// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantEMPea | VTable: 0x2451b38 (121 virtual slots) | type_info 0x2451f00 | sizeof: 0x28 (40 bytes)
// C++ name: PlantEMPea
// Inheritance (RTTI primary bases): PlantEMPea -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantEMPea : public PlantFramework {
public:
    // Member Fields (4 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int64_t m_affectedZombieTypes; // +0x10 (PlantEMPea :: std::vector<RtWeakPtr<RtObject>>, default=[])
    int64_t m_affectedZombieTypes_end; // +0x18 (PlantEMPea::m_affectedZombieTypes.__end_ :: int64_t)
    int64_t m_affectedZombieTypes_cap; // +0x20 (PlantEMPea::m_affectedZombieTypes.__end_cap_ :: int64_t)

    // vtable[0] @ 0xe4baec (104 bytes, 26 instructions)
    // strings: ["PlantEMPea"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586508));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586508) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantEMPea", call_1_2, &PlantEMPea_construct_0xe4bb54);
            PlantEMPea_registerClass_0xe4bbac();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586508));
        }
        return x0;
        // 0xe4baec..0xe4bb54: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe4bc74 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe4bc74..0xe4bc7c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1015168 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantEMPea;
        x21 = (int64_t)(this->m_affectedZombieTypes);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_affectedZombieTypes_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_affectedZombieTypes);
                goto loc_10151c0;
            }
            x0 = (int64_t)(x21);
            loc_10151c0:
            this->m_affectedZombieTypes_end = x21;
            operator_delete@plt(x0);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x1015168..0x10151dc: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10151dc (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantEMPea;
        x21 = (int64_t)(this->m_affectedZombieTypes);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_affectedZombieTypes_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_affectedZombieTypes);
                goto loc_1015234;
            }
            x0 = (int64_t)(x21);
            loc_1015234:
            this->m_affectedZombieTypes_end = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x10151dc..0x1015258: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xe4bee8 (580 bytes, 145 instructions)
    // strings: ["\\W^","PlantAnimRig_EMPea"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_e4c12c(this);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x1c8));
        x20 = (int64_t)(call_0_1);
        if (*(int64_t*)((char*)(x20) + 0x1d0) != x8) {
            local_8 = (int64_t)(&this->m_affectedZombieTypes);
            x21 = 0xaaaaaaaaaaaaaaab;
            x25 = 0;
            x26 = 0;
            x28 = (int64_t)(&vtable_ObjectTypeDirectory_ZombieType);
            do {
                x22 = (int64_t)(*(int64_t*)((char*)(x27) + 0x620));
                if (x22 == 0) {
                    auto call_3_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
                    *(int64_t*)((call_3_1 + 0x10)) = 0;
                    *(int64_t*)(call_3_1) = x28;
                    *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
                    *(int64_t*)((char*)(x27) + 0x620) = call_3_1;
                    *(uint8_t*)((char*)(call_3_1) + 0x38) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
                    *(int32_t*)((char*)(call_3_1) + 0x3c) = -1;
                    x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x1c8));
                    x22 = (int64_t)(call_3_1);
                }
                auto call_4_1 = sub_5e5924((x22 + 8), (x8 + x25));
                x23 = (int64_t)(call_4_1);
                if ((x22 + 16) != x23) {
                    RtWeakPtr_InitNull_0x14d90dc();
                    RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x23 + 56));
                } else {
                    RtWeakPtr_InitNull_0x14d90dc();
                }
                auto call_7_1 = sub_5d8abc(&local_10);
                if (((call_7_1) & 1) != 0) {
                    x22 = (int64_t)(this->m_affectedZombieTypes_end);
                    if (x22 != this->m_affectedZombieTypes_cap) {
                        RtWeakPtr_InitNull_0x14d90dc(x22);
                        RtWeakPtr_CopyAssign_0x14d920c(x22, &local_10);
                        this->m_affectedZombieTypes_end = (this->m_affectedZombieTypes_end + 8);
                    } else {
                        sub_95d428(local_8, &local_10);
                    }
                }
                RtWeakPtr_Reset_0x14d9154(&local_10);
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x1c8));
                x25 = (int64_t)((x25 + 24));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x1d0) - x8)) >> 3) * x21)) > (uint64_t)(x26));
        }
        this->m_plant->m_state = 10;
        PlantAnimRig* props_12_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x21 = (int64_t)(props_12_1);
        PlantAnimRig_EMPea* cast_vcall_14_1 = rt_dynamic_cast<PlantAnimRig_EMPea>((void*)(x21));
        ((RtObject*)cast_vcall_14_1)->vfunc_33();
        auto call_14_3 = sub_127323c(this->m_plant);
        x0 = (int64_t)(call_14_3);
        if (((x0) & 1) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x1e0))) != 0) {
                auto call_16_1 = sub_e4c240(this);
                x0 = (int64_t)(call_16_1);
            }
        }
        return x0;
        // 0xe4bee8..0xe4c12c: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // vtable[36] @ 0xe4cbe8 (272 bytes, 68 instructions)
    // floats: [5e-324]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x21 = (int64_t)(this->m_plant->m_state);
        do {
            if (((int32_t)x21) != 11) {
                if (((int32_t)x21) != 10) goto loc_e4cca4;
                auto call_3_1 = sub_e4c12c(this);
                if (((int32_t)(*(uint8_t*)((char*)(call_3_1) + 0x1e1))) != 0) goto loc_e4cca4;
                this->vfunc_22(this->m_plant->m_row, 0, 0, &local_10, /* sret_x8= */ &local_8) /* PlantFramework::vfunc_22 */;
                auto call_4_2 = sub_5d8abc(&local_8);
                if (((call_4_2) & 1) != 0) {
                    sub_e4c240(this);
                }
                RtWeakPtr_Reset_0x14d9154(&local_8);
                goto loc_e4cca4;
            }
            Plant_GetAnimRig_0x783f8c();
            auto call_7_2 = sub_9dc500();
            if (((call_7_2) & 1) == 0) {
                sub_1273244(this->m_plant, 0x800000000, 0);
            }
            loc_e4cca4:
            bool cond_9 = (((int32_t)x21) != ((int32_t)(this->m_plant->m_state)));
            x0 = (int64_t)(this->m_plant);
            x21 = (int64_t)(((int32_t)(this->m_plant->m_state)));
        } while (cond_9);
        return x0;
        // 0xe4cbe8..0xe4ccf8: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[57] @ 0xe4c3c8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xe4c3c8..0xe4c3d0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[60] @ 0x1015258 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1015258..0x1015260: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0x1015260 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1015260..0x1015268: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[81] @ 0x1015268 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_81(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1015268..0x101526c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[86] @ 0xe4c568 (108 bytes, 27 instructions)
    // strings: ["use_action"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v0_1 == 10) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "use_action", 10);
            if (((int32_t)(call_1_1)) == 0) goto loc_e4c5bc;
        }
        x0 = 0;
        loc_e4c5c8:
        return x0;
        loc_e4c5bc:
        sub_e4c5d4(this);
        x0 = 1;
        goto loc_e4c5c8;
        // 0xe4c568..0xe4c5d4: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[87] @ 0x101526c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_87(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x101526c..0x1015274: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[110] @ 0xe4c3d0 (228 bytes, 57 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_110(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        if (this->m_affectedZombieTypes_end == this->m_affectedZombieTypes) {
            loc_e4c404: // loop header
            x0 = 0;
            loc_e4c408: // loop header
            return x0;
        }
        x20 = (int64_t)((x1 + 160));
        x23 = 0;
        x24 = 0;
        loc_e4c43c: // loop header
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, x20);
        auto call_5_3 = sub_5ab660(sp, (this->m_affectedZombieTypes + x23));
        RtWeakPtr_Reset_0x14d9154(sp);
        if ((((int32_t)(((int32_t)(call_5_3)))) & 1) == 0) {
            x23 = (int64_t)((x23 + 8));
            x24 = (int64_t)((x24 + 1));
            if ((uint64_t)(((int64_t)((this->m_affectedZombieTypes_end - this->m_affectedZombieTypes)) >> 3)) > (uint64_t)(x24)) goto loc_e4c43c;
            goto loc_e4c404;
        }
        x0 = 1;
        goto loc_e4c408;
        // 0xe4c3d0..0xe4c4b4: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x86ee00 (372 bytes, 93 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_86ee00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        local_10 = 0;
        local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x86ef74);
        local_28 = (int64_t)(*(int64_t*)(arg2));
        *(float*)(&local_30) = (farg0 * farg0);
        sub_8721ec(((char*)(&local_8) + 8), &local_38, /* sret_x8= */ &local_8);
        auto call_0_2 = sub_86dc1c(arg0, ((int32_t)(((int32_t)(arg1)))), &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (arg0 != 0) {
            if (x19 != arg0) {
                do {
                    ((RtObject*)((x19 - 0x30)))->vfunc_2();
                    x19 = (int64_t)((x19 - 0x30));
                } while (arg0 != x19);
                x0 = (int64_t)(local_10);
                goto loc_86eeec;
            }
            x0 = (int64_t)(arg0);
            loc_86eeec:
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x86ee00..0x86ef74: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x86ef74 (48 bytes, 12 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_86ef74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            double fv1_1 = simd_pack_f32x2((*(float*)((char*)(x1) + 0x18) - *(float*)(x0)), (*(float*)((char*)(x1) + 0x1c) - *(float*)((char*)(x0) + 0x4)));
            float vl1_2_x = ((*(float*)((char*)(x1) + 0x18) - *(float*)(x0)) * (*(float*)((char*)(x1) + 0x18) - *(float*)(x0)));
            float vl1_3_y = ((*(float*)((char*)(x1) + 0x1c) - *(float*)((char*)(x0) + 0x4)) * (*(float*)((char*)(x1) + 0x1c) - *(float*)((char*)(x0) + 0x4)));
            nzcv = arm64_fcmp_nzcv((vl1_2_x + vl1_3_y), *(float*)((char*)(x0) + 0x8)); // 0x86ef90
            return ((vl1_2_x + vl1_3_y) <= *(float*)((char*)(x0) + 0x8));
        }
        return 0;
        // 0x86ef74..0x86efa4: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8727a8 (28 bytes, 7 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_8727a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x8727a8..0x8727c4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x95d428 (520 bytes, 130 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_95d428(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_95d59c;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_95d4d4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_95d4d4:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_95d4e0: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x20 << 3)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x20 << 3)), arg1);
            x0 = (int64_t)(call_7_2);
            int64_t prev_x20_7 = x20;
            x20 = (int64_t)((x19 + (x20 << 3)));
            x22 = (int64_t)(((x19 + (prev_x20_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_95d53c;
            }
            x24 = (int64_t)(x23);
            loc_95d53c:
            *(int64_t*)(arg0) = x20;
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
        loc_95d59c:
        x19 = 0;
        goto loc_95d4e0;
        // 0x95d428..0x95d630: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0xe4ba84 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto PlantEMPea_getRtClass_0xe4ba84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586508));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586508) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantEMPea", call_1_2, &PlantEMPea_construct_0xe4bb54);
            PlantEMPea_registerClass_0xe4bbac();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586508));
        }
        return x0;
        // 0xe4ba84..0xe4baec: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe4bb54 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto PlantEMPea_construct_0xe4bb54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(40);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_PlantEMPea;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        return call_0_1;
        // 0xe4bb54..0xe4bbac: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xe4bbac (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto PlantEMPea_registerClass_0xe4bbac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantEMPea";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantEMPea_buildSymbols_0xe4bc7c, 40, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe4bbac..0xe4bc74: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe4bc7c (620 bytes, 155 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto PlantEMPea_buildSymbols_0xe4bc7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586508));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586508) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantEMPea", call_1_2, &PlantEMPea_construct_0xe4bb54);
            PlantEMPea_registerClass_0xe4bbac();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2586508));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586508));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586508) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantEMPea", call_3_2, &PlantEMPea_construct_0xe4bb54);
            PlantEMPea_registerClass_0xe4bbac();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2586508));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_affectedZombieTypes";
        local_0 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_6_2);
        *(uint8_t*)((char*)(call_6_2) + 0x20) = 62;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<RtWeakPtr<RtObject> >");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<RtObject> >") + 0x10);
        *(uint8_t*)((char*)(call_6_2) + 0x21) = 0;
        auto call_6_3 = sub_63fcbc(arg0, sp);
        auto vcall_6_4 = arg0->vfunc_13(arg1, &sso_20, 16, call_6_3);
        x0 = (int64_t)(vcall_6_4);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0xe4bc7c..0xe4bee8: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0xe4c12c (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto sub_e4c12c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            auto call_5_1 = EMPeaProps_getRtClass_0x619338();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xe4c12c..0xe4c240: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xe4c240 (392 bytes, 98 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto sub_e4c240(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0;
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        sub_14d90e4(&local_20, 0);
        local_28 = 0;
        local_38 = 0;
        props_0_1->vfunc_34(&local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        PlantAnimRig* props_2_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x0 = (int64_t)(props_2_2);
        if (((int32_t)(x0->m_state)) != 14) {
            *(double*)((x0 + 588)) = 7e-323;
        }
        auto call_4_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_4_1) + 0x9) = *(__int128*)((char*)("Play_Plant_EMPeach_Attack") + 0x9);
        *(__int128*)(call_4_1) = *(__int128*)("Play_Plant_EMPeach_Attack");
        *(uint8_t*)((char*)(call_4_1) + 0x19) = 0;
        auto call_4_2 = sub_10b0608(this->m_plant, sp, 0.0f);
        x0 = (int64_t)(call_4_2);
        if (((local_0) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_5_1);
        }
        x8 = (int64_t)(this->m_plant);
        if (((int32_t)(x8->m_state)) != 11) {
            *(int32_t*)((char*)(x8) + 0x9c) = 11;
        }
        return x0;
        // 0xe4c240..0xe4c3c8: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xe4c5d4 (1556 bytes, 389 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto sub_e4c5d4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_18 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_0_1 = sub_e4c12c(this);
        local_20 = (int64_t)(((int32_t)(std::bit_cast<int32_t>(this->m_plant->m_position))));
        *(float*)(&local_24) = (this->m_plant->m_position_mY - this->m_plant->m_position_mZ);
        sub_86ee00(&local_38, 2, &local_20, *(float*)((char*)(call_0_1) + 0x1e4), (this->m_plant->m_position_mY - this->m_plant->m_position_mZ), this->m_plant->m_position_mZ);
        auto call_0_3 = sub_64be3c(this->m_plant);
        x8 = (int64_t)(local_38);
        x19 = (int64_t)(((int32_t)(call_0_3)));
        x20 = (int64_t)(this);
        if (local_40 == x8) {
            loc_e4c65c: // loop header
            auto call_1_1 = sub_abb938(414000, this->m_plant->m_row, 0);
            auto call_1_2 = sub_ce4d8c();
            auto call_1_3 = Effect_PopAnim_getRtClass_0x1230edc();
            auto call_1_4 = sub_aa1efc(call_1_2, call_1_3);
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            auto call_1_5 = operator_new@plt(32);
            local_30 = (int64_t)(call_1_5);
            *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
            *(__int128*)((char*)(call_1_5) + 0xd) = *(__int128*)((char*)("POPANIM_EFFECTS_EMPEACH_BLAST") + 0xd);
            *(__int128*)(call_1_5) = *(__int128*)("POPANIM_EFFECTS_EMPEACH_BLAST");
            *(uint8_t*)((char*)(call_1_5) + 0x1d) = 0;
            sub_105cef0(&local_20, /* sret_x8= */ &local_18);
            auto call_1_7 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_7, &local_18, /* sret_x8= */ &local_50);
            auto call_1_9 = RtWeakPtr_IsNull_0x14d926c(&local_50);
            x21 = (int64_t)(call_1_4);
            x22 = (int64_t)(((int32_t)(call_1_1)));
            x23 = (int64_t)(call_1_7);
            if (((call_1_9) & 1) != 0) goto loc_e4c854;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_e4c854;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
            x23 = (int64_t)(call_3_1);
            goto loc_e4c858;
        }
        x25 = 0;
        x27 = (int64_t)((&local_20 | 1));
        do {
            auto call_5_1 = sub_c56b90(*(int64_t*)((char*)(x8) + (x25 << 3)), 5, this->m_plant);
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + (x25 << 3)));
            if (((call_5_1) & 1) == 0) {
                x23 = (int64_t)(this->m_affectedZombieTypes);
                if (x23_end != x23) goto loc_e4c774;
            }
            loc_e4c758: // loop header
            x8 = (int64_t)(local_38);
            x25 = (int64_t)((x25 + 1));
        } while ((uint64_t)(((int64_t)((local_40 - x8)) >> 3)) > (uint64_t)(x25));
        goto loc_e4c65c;
        loc_e4c774:
        x22 = (int64_t)((x21 + 160));
        x26 = 0;
        x28 = 0;
        loc_e4c780: // loop header
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, x22);
        auto call_10_3 = sub_5ab660((x23 + x26), &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if ((((int32_t)(((int32_t)(call_10_3)))) & 1) == 0) {
            x23 = (int64_t)(this->m_affectedZombieTypes);
            x26 = (int64_t)((x26 + 8));
            x28 = (int64_t)((x28 + 1));
            if ((uint64_t)(((int64_t)((x23_end - x23)) >> 3)) > (uint64_t)(x28)) goto loc_e4c780;
            goto loc_e4c758;
        }
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 32;
        *(__int128*)(x27) = *(__int128*)("EmpStun Variable");
        sub_c4643c(x21, this->m_plant, &local_50, &local_18, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_15_1 = sub_e4c12c(this);
        nzcv = arm64_fcmp_nzcv((*(float*)((char*)(call_15_1) + 0x1ec) * *(float*)(&local_18)), 0.0f); // 0xe4c834
        if ((*(float*)((char*)(call_15_1) + 0x1ec) * *(float*)(&local_18)) <= 0.0f) goto loc_e4c758;
        x21->vfunc_69(((int32_t)x19));
        goto loc_e4c758;
        loc_e4c854:
        x23 = 0;
        loc_e4c858:
        RtWeakPtr_Reset_0x14d9154(&local_50);
        sub_123251c(x21, x23, 0);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        s8 = (float)(this->m_plant->m_position);
        x23 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        s9 = (float)(this->m_plant->m_position_mY);
        s10 = (float)(*(float*)((char*)(x23) + 0xe0));
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        local_28 = 0;
        *(float*)(&local_20) = (s8 - s10);
        *(float*)(&local_24) = (s9 - *(float*)((char*)(x20) + 0xe4));
        sub_ac46dc(x21, &local_20, -1);
        *(int32_t*)((char*)(x21) + 0x1c) = ((int32_t)x22);
        auto v28_5 = *(int64_t*)((char*)(0x1b8e7e4) + (((((int32_t)x19) > 0) ? ((int32_t)(((((int32_t)x19) < 1) ? ((int32_t)x19) : (0 + 1)))) : 0) << 3));
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_28_6 = strlen@plt(v28_5);
        x19 = (int64_t)(v28_5);
        x20 = (int64_t)(call_28_6);
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_20 | 1));
                if (x20 != 0) goto loc_e4ca28;
                goto loc_e4ca38;
            }
            auto call_32_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_32_1);
            loc_e4ca28:
            memcpy@plt(x22, x19, x20);
            loc_e4ca38:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            sub_1232824(x21, &local_20, 0);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            auto call_36_1 = sub_ce4d8c();
            Get_ShakeBoard_0xabb580(call_36_1, 3, 0xfffffffc, 0.0f);
            x0 = (int64_t)(local_38);
            if (x0 != 0) {
                local_40 = (int64_t)(x0);
                auto call_37_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_37_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(&local_20);
        // 0xe4c5d4..0xe4cbe8: 389 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 83 basic blocks (21 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x2451b38) ---
    //   [0] 0xe4baec  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe4bc74  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1015168  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10151dc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xe4bee8  own implementation (rendered above); introduced by PlantFramework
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
    //   [36] 0xe4cbe8  own implementation (rendered above); introduced by PlantFramework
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
    //   [57] 0xe4c3c8  own implementation (rendered above); introduced by PlantFramework
    //   [58] 0x7c9eec  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [59] 0x7c9ef4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [60] 0x1015258  own implementation (rendered above); introduced by PlantFramework
    //   [61] 0x1015260  own implementation (rendered above); introduced by PlantFramework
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
    //   [81] 0x1015268  own implementation (rendered above); introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0xe4c568  own implementation (rendered above); introduced by PlantFramework
    //   [87] 0x101526c  own implementation (rendered above); introduced by PlantFramework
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
    //   [110] 0xe4c3d0  own implementation (rendered above); introduced by PlantFramework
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
