// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantKernelpult | VTable: 0x245b8e8 (121 virtual slots) | type_info 0x245bcb0 | sizeof: 0x18 (24 bytes)
// C++ name: PlantKernelpult
// Inheritance (RTTI primary bases): PlantKernelpult -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantKernelpult : public PlantFramework {
public:
    // Member Fields (2 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    bool m_launchingButter; // +0x10 (PlantKernelpult :: bool)

    // vtable[0] @ 0xea9070 (104 bytes, 26 instructions)
    // strings: ["PlantKernelpult"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586d88));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586d88) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantKernelpult", call_1_2, &PlantKernelpult_construct_0xea90d8);
            PlantKernelpult_registerClass_0xea9128();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586d88));
        }
        return x0;
        // 0xea9070..0xea90d8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xea91ec (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xea91ec..0xea91f4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10196f8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x10196f8..0x101971c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xea93ec (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_launchingButter = 0;
        return;
        // 0xea93ec..0xea93f4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xea9e8c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_ea9e90(this);
        // 0xea9e8c..0xea9e90: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0xea9834 (820 bytes, 205 instructions)
    // floats: [2.1219957954e-314,32,800]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x21 = 0;
        float s1 = 0.0f, s2 = 0.0f;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg2)));
        if (((vcall_0_1) & 1) != 0) {
            this->vfunc_16() /* PlantKernelpult::vfunc_16 */;
            x19 = 0;
        } else {
            this->m_plant->m_currentPlantActionIdx = ((int32_t)(this->m_launchingButter));
            auto call_2_1 = sub_1276144(this->m_plant, arg1, ((int32_t)x21));
            x19 = (int64_t)(call_2_1);
            if (((int32_t)(this->m_launchingButter)) != 0) {
                sub_ea9b68(this, x19);
            }
            auto vcall_4_1 = this->vfunc_112(0) /* PlantFramework::vfunc_112 */;
            local_20 = (int64_t)(vcall_4_1);
            this->vfunc_74(0, /* sret_x8= */ &local_10) /* PlantFramework::vfunc_74 */;
            this->vfunc_21(&local_10, 0, &local_20, /* sret_x8= */ &local_8) /* PlantFramework::vfunc_21 */;
            *(double*)(&local_18) = 2.1219957954e-314;
            local_10 = (int64_t)(((int32_t)(this->m_plant->m_column)));
            local_14 = (int64_t)(((int32_t)(this->m_plant->m_row)));
            this->vfunc_24(&local_10, ((int32_t)x21), /* sret_x8= */ &local_20) /* PlantFramework::vfunc_24 */;
            x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            local_10 = 0;
            local_18 = 0;
            auto call_8_3 = sub_5d8abc(&local_8);
            if (((call_8_3) & 1) != 0) {
                auto call_9_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_9_1, &local_8, /* sret_x8= */ &local_20);
                auto call_9_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                x21 = (int64_t)(call_9_1);
                if (((call_9_3) & 1) != 0) goto loc_ea9a30;
                auto call_10_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                auto call_10_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_10_1)));
                x0 = (int64_t)(call_10_2);
                if (x0 == 0) goto loc_ea9a30;
                auto call_11_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x21 = (int64_t)(call_11_1);
                goto loc_ea9a34;
            }
            if (x21 != 0) {
                auto call_13_1 = sub_ea9720(this);
                auto vcall_13_2 = x21->vfunc_58(*(float*)((char*)(call_13_1) + 0x1dc));
                *(float*)(&local_10) = vcall_13_2;
                *(float*)(&local_14) = s1;
                *(float*)(&local_18) = s2;
            } else {
                *(float*)(&local_10) = (this->m_plant->m_position + 800.0f);
                local_14 = (int64_t)(((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x1c))));
                local_18 = 0;
            }
            loc_ea9aa4:
            auto call_18_1 = sub_ea9720(this);
            auto call_18_2 = sub_ea9720(this);
            sub_ca2d50(x19, &local_10, *(float*)((char*)(call_18_1) + 0x1e0), *(float*)((char*)(call_18_2) + 0x1dc));
            RtWeakPtr_Reset_0x14d9154(&local_8);
        }
        return x19;
        loc_ea9a30:
        x21 = 0;
        loc_ea9a34:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_15_2 = sub_ea9720(this);
        auto vcall_15_3 = x21->vfunc_90(*(float*)((char*)(call_15_2) + 0x1dc));
        *(float*)(&local_10) = vcall_15_3;
        *(float*)(&local_14) = s1;
        *(float*)(&local_18) = s2;
        nzcv = arm64_fcmp_nzcv(vcall_15_3, this->m_plant->m_position); // 0xea9a68
        s1 = (float)(this->m_plant->m_position);
        if (vcall_15_3 < s1) {
            *(float*)(&local_10) = (s1 + 32.0f);
        }
        goto loc_ea9aa4;
        // 0xea9834..0xea9b68: 205 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 32 basic blocks (6 unwind)
    }

    // vtable[40] @ 0xea9e50 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xea9e50..0xea9e58: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xea9e58 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PlantFramework_vfunc_41_0x7c8834(this);
        // 0xea9e58..0xea9e5c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0xea9e5c (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantFramework_vfunc_42_0x7c8cc4(this);
        PlantAnimRig* props_0_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        return props_0_2->vfunc_33();
        // 0xea9e5c..0xea9e8c: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[59] @ 0xea93f4 (812 bytes, 203 instructions)
    // strings: ["Play_Plant_KernelPult_Attack","PlantAnimRig_Kernelpult"]
    // floats: [0,2.3283064e-10,0]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_59(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_70 = 0, local_78 = 0, local_88 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xc) = *(__int128*)((char*)("Play_Plant_KernelPult_Attack") + 0xc);
        *(__int128*)(call_0_1) = *(__int128*)("Play_Plant_KernelPult_Attack");
        *(uint8_t*)((char*)(call_0_1) + 0x1c) = 0;
        sub_10b0608(this->m_plant, sp, 0.0f);
        x19 = (int64_t)(this);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_2_1 = sub_14ceebc();
        auto v2_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_2_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v2_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_2_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v2_4 = *(int64_t*)((char*)(call_2_1) + (((*(int64_t*)((char*)(call_2_1) + 0x1380) + 1) - (((uint64_t)(v2_2) >> 1) * 624)) << 3));
        auto v2_5 = *(int64_t*)((char*)(call_2_1) + (((*(int64_t*)((char*)(call_2_1) + 0x1380) + 397) - (((uint64_t)(v2_3) >> 1) * 624)) << 3));
        auto v2_6 = ((v2_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v2_4)) & 1)))) & 0x9908b0df) ^ v2_5) ^ ((uint64_t)(v2_6) >> 1));
        *(int64_t*)((char*)(call_2_1) + 0x1380) = ((*(int64_t*)((char*)(call_2_1) + 0x1380) + 1) - (((uint64_t)(v2_2) >> 1) * 624));
        auto v2_7 = (((uint64_t)(*(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v2_8 = (0x9d2c5680 & ((v2_7 ^ *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3))) << 7));
        auto v2_9 = (0xefc60000 & ((v2_8 ^ (v2_7 ^ *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)))) << 15));
        auto v2_10 = (v2_9 ^ (v2_8 ^ (v2_7 ^ *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)))));
        auto call_2_11 = sub_ea9720(this, (((float)((uint64_t)((v2_10 ^ ((uint64_t)(v2_10) >> 18))))) * 2.3283064e-10f), 0.0f);
        nzcv = arm64_fcmp_nzcv(((((float)((uint64_t)((v2_10 ^ ((uint64_t)(v2_10) >> 18))))) * 2.3283064e-10f) + 0.0f), *(float*)((char*)(call_2_11) + 0x1c4)); // 0xea9558
        auto v2_12 = (((((float)((uint64_t)((v2_10 ^ ((uint64_t)(v2_10) >> 18))))) * 2.3283064e-10f) + 0.0f) < *(float*)((char*)(call_2_11) + 0x1c4));
        this->m_launchingButter = ((int32_t)(v2_12));
        PlantAnimRig* props_2_13 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        nzcv = arm64_fcmp_nzcv(((((float)((uint64_t)((v2_10 ^ ((uint64_t)(v2_10) >> 18))))) * 2.3283064e-10f) + 0.0f), *(float*)((char*)(call_2_11) + 0x1c4)); // 0xea9568
        x19 = (int64_t)(props_2_13);
        if (((((float)((uint64_t)((v2_10 ^ ((uint64_t)(v2_10) >> 18))))) * 2.3283064e-10f) + 0.0f) < *(float*)((char*)(call_2_11) + 0x1c4)) {
            PlantAnimRig_Kernelpult* cast_vcall_5_1 = rt_dynamic_cast<PlantAnimRig_Kernelpult>((void*)(x19));
            sub_14d90e4(&local_70, 0);
            local_78 = 0;
            local_88 = 0;
            ((RtObject*)(((((vcall_5_1) & 1) != 0) ? x19 : 0)))->vfunc_68(&local_70);
            if (((local_78) & 1) != 0) {
                operator_delete@plt(local_88);
            }
            goto loc_ea9684;
        }
        sub_14d90e4(&local_18, 0);
        local_20 = 0;
        local_30 = 0;
        x19->vfunc_34(&local_18);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        loc_ea9684:
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154();
        x0 = (int64_t)(call_11_1);
        return x0;
        // 0xea93f4..0xea9720: 203 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x62867c (184 bytes, 46 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62867c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0, local_c = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x68))) & (1ULL << 2)) == 0) {
            arg0->vfunc_20(/* sret_x8= */ &local_8);
            *(int32_t*)((char*)(arg0) + 0x58) = ((int32_t)(local_8));
            *(int32_t*)((char*)(arg0) + 0x5c) = ((int32_t)(local_c));
            *(int32_t*)((char*)(arg0) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x68))) | 4)));
            *(int32_t*)((char*)(arg0) + 0x60) = ((int32_t)(local_10));
            *(int32_t*)((char*)(arg0) + 0x64) = ((int32_t)(local_14));
            x8 = (int64_t)(local_c);
            x9 = (int64_t)(local_8);
            x10 = (int64_t)(local_10);
            x11 = (int64_t)(local_14);
        } else {
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x5c));
            x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x58));
            x10 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x60));
            x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x64));
        }
        auto v3_1 = (((int32_t)((((int32_t)((((int32_t)x10) + ((int32_t)x9)))) + 25))) | ((int32_t)((((int32_t)x8) + ((int32_t)x11)))));
        x8 = (int64_t)((((int32_t)x8) < 601));
        x9 = (int64_t)((((int32_t)x9) < 826));
        x10 = (int64_t)((((int32_t)(v3_1)) >= 0));
        return (((int32_t)x8) & ((int32_t)((((int32_t)x9) & ((int32_t)x10)))));
        // 0x62867c..0x628734: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xea9008 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto PlantKernelpult_getRtClass_0xea9008(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586d88));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586d88) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantKernelpult", call_1_2, &PlantKernelpult_construct_0xea90d8);
            PlantKernelpult_registerClass_0xea9128();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586d88));
        }
        return x0;
        // 0xea9008..0xea9070: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xea90d8 (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto PlantKernelpult_construct_0xea90d8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(24);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_PlantKernelpult;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        return call_0_1;
        // 0xea90d8..0xea9128: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xea9128 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto PlantKernelpult_registerClass_0xea9128(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantKernelpult";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantKernelpult_buildSymbols_0xea91f4, 24, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xea9128..0xea91ec: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xea91f4 (504 bytes, 126 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto PlantKernelpult_buildSymbols_0xea91f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586d88));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586d88) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantKernelpult", call_1_2, &PlantKernelpult_construct_0xea90d8);
            PlantKernelpult_registerClass_0xea9128();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2586d88));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586d88));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586d88) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantKernelpult", call_3_2, &PlantKernelpult_construct_0xea90d8);
            PlantKernelpult_registerClass_0xea9128();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2586d88));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_launchingButter";
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 16, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0xea91f4..0xea93ec: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xea9720 (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_ea9720(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            auto call_5_1 = KernelpultProps_getRtClass_0x61600c();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xea9720..0xea9834: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xea9b68 (660 bytes, 165 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_ea9b68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        local_30 = 0;
        local_20 = 0;
        x21 = (int64_t)(this);
        x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x100));
        x23 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x108) - *(int64_t*)((char*)(arg1) + 0x100)));
        x26 = 0x1555555555555555;
        if ((*(int64_t*)((char*)(arg1) + 0x108) - x22) != 0) {
            x27 = (int64_t)((((int64_t)(x23) >> 2) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x27) > (uint64_t)(x26)) goto loc_ea9d90;
            auto call_2_1 = operator_new@plt(x23);
            local_30 = (int64_t)((call_2_1 + (x27 * 12)));
            x20 = (int64_t)(call_2_1);
            x24 = (int64_t)(((char*)(&local_20) + 8));
            if (x23 < 1) goto loc_ea9c50;
            auto v3_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x23) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
            memcpy@plt(x20, x22, x23);
            x22 = (int64_t)((x20 + (((uint64_t)(v3_1) >> 3) * 12)));
            if (x20 != x22) goto loc_ea9c5c;
            goto loc_ea9c8c;
        }
        x20 = 0;
        x22 = 0;
        x24 = (int64_t)(((char*)(&local_20) + 8));
        if (0 == 0) {
        } else {
            loc_ea9c5c: // loop header
            if (((int32_t)(*(int32_t*)(x20))) == 3) {
                auto call_9_1 = sub_ea9720(this);
                *(int32_t*)((char*)(x20) + 0x4) = ((int32_t)(*(int32_t*)((char*)(call_9_1) + 0x1d8)));
                *(int32_t*)((char*)(x20) + 0x8) = ((int32_t)(*(int32_t*)((char*)(call_9_1) + 0x1d8)));
                x22 = (int64_t)(*(int64_t*)(x24));
            }
            x20 = (int64_t)((x20 + 12));
            if (x20 != x22) goto loc_ea9c5c;
        }
        loc_ea9c8c:
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        x0 = (int64_t)((x22 - x20));
        if (x0 != 0) {
            x23 = (int64_t)((((int64_t)(x0) >> 2) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x23) > (uint64_t)(x26)) goto loc_ea9d98;
            auto call_14_1 = operator_new@plt(x0);
            local_18 = (int64_t)((call_14_1 + (x23 * 12)));
            x2 = (int64_t)((x22 - x20));
            x21 = (int64_t)(call_14_1);
            if (x2 < 1) goto loc_ea9d18;
            auto v15_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x2) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
            memcpy@plt(x21, x20);
            local_10 = (int64_t)((x21 + (((uint64_t)(v15_1) >> 3) * 12)));
            x1 = (int64_t)(x21);
            goto loc_ea9d20;
        }
        x1 = 0;
        x21 = 0;
        loc_ea9d20:
        if ((arg1 + 256) != &local_8) {
            sub_7635c0();
            x1 = (int64_t)(x21);
        }
        if (x1 != 0) {
            local_10 = (int64_t)(x1);
            operator_delete@plt(x21);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            *(int64_t*)(x24) = x0;
            auto call_23_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_23_1);
        }
        return x0;
        loc_ea9c50:
        x22 = (int64_t)(x20);
        if (x22 == x22) goto loc_ea9c8c;
        goto loc_ea9c5c;
        loc_ea9d18:
        x1 = (int64_t)(x21);
        goto loc_ea9d20;
        loc_ea9d90:
        throw_length_error_0x5ac8b8(&local_20);
        loc_ea9d98:
        throw_length_error_0x5ac8b8(&local_8);
        // 0xea9b68..0xea9dfc: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 39 basic blocks (3 unwind)
    }

    // helper @ 0xea9e90 (3232 bytes, 808 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_ea9e90(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_78 = 0;
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        sub_ea9720(this);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x24 = (int64_t)(this);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(x25) + 0xd8) = call_1_1;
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
            x19 = (int64_t)((call_1_1 + 0x80));
            x20 = (int64_t)(call_1_1);
        }
        sub_11beef0(x20, 67, /* sret_x8= */ &local_68);
        x20 = (int64_t)(((char*)(&local_30) + 8));
        x26 = 0xaaaaaaaaaaaaaaab;
        x28 = 0x555555555555555;
        loc_ea9f74: // loop header
        auto call_3_1 = sub_14ea3cc(&local_68);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_68, /* sret_x8= */ &local_30);
            RtWeakPtr_InitNull_0x14d90dc(&local_48);
            RtWeakPtr_CopyAssign_0x14d920c(&local_48, &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_48);
            auto call_8_2 = sub_c56b90(x21, 517, *(int64_t*)((char*)(x24) + 0x8));
            if (((call_8_2) & 1) == 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_28);
                RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_48);
                RtWeakPtr_InitNull_0x14d90dc(&local_30);
                RtWeakPtr_InitNull_0x14d90dc(x20);
                local_40 = 0;
                RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_28);
                if ((uint64_t)(x21) < (uint64_t)(x8)) {
                    sub_14d90ec(x21, &local_30);
                    sub_14d90ec((x21 + 8), x20);
                    *(int64_t*)((char*)(x21) + 0x10) = local_40;
                    local_58 = (int64_t)((local_58 + 24));
                } else {
                    x9 = (int64_t)(((((int64_t)((x21 - local_50)) >> 3) * x26) + 1));
                    x10 = (int64_t)(local_50);
                    x19 = (int64_t)((((int64_t)((x21 - local_50)) >> 3) * x26));
                    x27 = 0xaaaaaaaaaaaaaaa;
                    if ((uint64_t)(x9) > (uint64_t)(x27)) goto loc_eaa804;
                    x8 = (int64_t)((((int64_t)((x8 - x10)) >> 3) * x26));
                    if ((uint64_t)(x8) < (uint64_t)(x28)) {
                        x27 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                        if (x27 == 0) goto loc_eaa214;
                    }
                    auto call_14_1 = operator_new@plt(((x27 + (x27 << 1)) << 3));
                    x22 = (int64_t)(call_14_1);
                    x28 = (int64_t)(call_14_1);
                    loc_eaa0e0: // loop header
                    sub_14d90ec((x28 + (x19 * 24)), &local_30);
                    sub_14d90ec(((x28 + (x19 * 24)) + 8), x20);
                    *(int64_t*)((char*)((x28 + (x19 * 24))) + 0x10) = local_40;
                    x21 = (int64_t)((x28 + (x19 * 24)));
                    if (x20 != x19) {
                        do {
                            RtWeakPtr_InitNull_0x14d90dc((x21 - 24));
                            RtWeakPtr_CopyAssign_0x14d920c((x21 - 24), (x20 - 24));
                            RtWeakPtr_InitNull_0x14d90dc((x21 - 16));
                            RtWeakPtr_CopyAssign_0x14d920c((x21 - 16), (x20 - 16));
                            *(int64_t*)((char*)(x21) - 0x8) = *(int64_t*)((char*)(x20) - 0x8);
                            int64_t prev_x20_17 = x20;
                            x20 = (int64_t)((x20 - 24));
                            x21 = (int64_t)((x21 - 24));
                            x24 = (int64_t)((prev_x20_17 - 24));
                        } while (x19 != x20);
                        goto loc_eaa188;
                    }
                    x22 = (int64_t)(x19);
                    loc_eaa188:
                    local_60 = (int64_t)((x28 + (x27 * 24)));
                    if (x19 != x22) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x19 - 16));
                            RtWeakPtr_Reset_0x14d9154((x19 - 24));
                            int64_t prev_x19_21 = x19;
                            x19 = (int64_t)((x19 - 24));
                            x21 = (int64_t)((prev_x19_21 - 24));
                        } while (x22 != x19);
                    }
                    x26 = 0xaaaaaaaaaaaaaaab;
                    x28 = 0x555555555555555;
                    if (x22 != 0) {
                        operator_delete@plt(x22);
                    }
                }
                RtWeakPtr_Reset_0x14d9154(x20);
                RtWeakPtr_Reset_0x14d9154(&local_30);
                RtWeakPtr_Reset_0x14d9154(&local_28);
            }
            RtWeakPtr_Reset_0x14d9154(&local_48);
            sub_14ea3b0(&local_68);
            goto loc_ea9f74;
        }
        sub_14ea1fc(&local_68);
        x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0xd8));
        if (x20 == 0) {
            auto call_28_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_28_1) + 0x8) = 100;
            *(int64_t*)((char*)(x25) + 0xd8) = call_28_1;
            *(int64_t*)((char*)(call_28_1) + 0x88) = 0;
            *(int64_t*)(call_28_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_28_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_28_1 + 0x80)) = 0;
            memset@plt((call_28_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_28_1) + 0x78) = (call_28_1 + 0x80);
            *(int64_t*)((call_28_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_28_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_28_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_28_1) + 0x90) = (call_28_1 + 0x98);
            *(int32_t*)((char*)(call_28_1) + 0xa8) = 141;
            x19 = (int64_t)((call_28_1 + 0x80));
            x20 = (int64_t)(call_28_1);
        }
        sub_11beef0(x20, 73, /* sret_x8= */ &local_68);
        x20 = (int64_t)(((char*)(&local_30) + 8));
        x25 = 0xaaaaaaaaaaaaaaab;
        x26 = 0x555555555555555;
        x28 = 24;
        loc_eaa2d0: // loop header
        auto call_30_1 = sub_14ea3cc(&local_68);
        if (((call_30_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_68, /* sret_x8= */ &local_30);
            RtWeakPtr_InitNull_0x14d90dc(&local_48);
            RtWeakPtr_CopyAssign_0x14d920c(&local_48, &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_48);
            auto vcall_35_2 = x21->vfunc_52();
            if (((vcall_35_2) & 1) != 0) {
                x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x24));
                x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x24) + 0x8)) + 0x24));
                if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                    if ((((int32_t)x8) & 1) != 0) goto loc_eaa38c;
                }
                if ((((int32_t)x9) & 1) != 0) {
                    if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                        loc_eaa38c:
                        auto call_40_1 = sub_62867c(x21);
                        if (((call_40_1) & 1) != 0) {
                            RtWeakPtr_InitNull_0x14d90dc(&local_20);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_48);
                            RtWeakPtr_InitNull_0x14d90dc(&local_30);
                            RtWeakPtr_InitNull_0x14d90dc(x20);
                            local_40 = 0;
                            RtWeakPtr_CopyAssign_0x14d920c(x20, &local_20);
                            if ((uint64_t)(x21) < (uint64_t)(x8)) {
                                sub_14d90ec(x21, &local_30);
                                sub_14d90ec((x21 + 8), x20);
                                *(int64_t*)((char*)(x21) + 0x10) = local_40;
                                local_58 = (int64_t)((local_58 + 24));
                            } else {
                                x9 = (int64_t)(((((int64_t)((x21 - local_50)) >> 3) * x25) + 1));
                                x10 = (int64_t)(local_50);
                                x19 = (int64_t)((((int64_t)((x21 - local_50)) >> 3) * x25));
                                x27 = 0xaaaaaaaaaaaaaaa;
                                if ((uint64_t)(x9) > (uint64_t)(x27)) goto loc_eaa80c;
                                x8 = (int64_t)((((int64_t)((x8 - x10)) >> 3) * x25));
                                if ((uint64_t)(x8) < (uint64_t)(x26)) {
                                    x27 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                                    if (x27 == 0) goto loc_eaa594;
                                }
                                auto call_46_1 = operator_new@plt(((x27 + (x27 << 1)) << 3));
                                local_10 = (int64_t)(call_46_1);
                                x26 = (int64_t)(call_46_1);
                                loc_eaa46c: // loop header
                                sub_14d90ec((x26 + (x19 * x28)), &local_30);
                                sub_14d90ec(((x26 + (x19 * x28)) + 8), x20);
                                *(int64_t*)((char*)((x26 + (x19 * x28))) + 0x10) = local_40;
                                x21 = (int64_t)((x26 + (x19 * x28)));
                                if (x22 != x19) {
                                    do {
                                        RtWeakPtr_InitNull_0x14d90dc((x21 - 24));
                                        RtWeakPtr_CopyAssign_0x14d920c((x21 - 24), (x22 - 24));
                                        RtWeakPtr_InitNull_0x14d90dc((x21 - 16));
                                        RtWeakPtr_CopyAssign_0x14d920c((x21 - 16), (x22 - 16));
                                        *(int64_t*)((char*)(x21) - 0x8) = *(int64_t*)((char*)(x22) - 0x8);
                                        x21 = (int64_t)((x21 - 24));
                                        int64_t prev_x22_49 = x22;
                                        x22 = (int64_t)((x22 - 24));
                                        x24 = (int64_t)((prev_x22_49 - 24));
                                    } while (x19 != x22);
                                    goto loc_eaa50c;
                                }
                                x22 = (int64_t)(x19);
                                loc_eaa50c:
                                local_60 = (int64_t)((x26 + (x27 * 24)));
                                if (x19 != x22) {
                                    do {
                                        RtWeakPtr_Reset_0x14d9154((x19 - 16));
                                        RtWeakPtr_Reset_0x14d9154((x19 - 24));
                                        int64_t prev_x19_53 = x19;
                                        x19 = (int64_t)((x19 - 24));
                                        x21 = (int64_t)((prev_x19_53 - 24));
                                    } while (x22 != x19);
                                }
                                x25 = 0xaaaaaaaaaaaaaaab;
                                x26 = 0x555555555555555;
                                x28 = 24;
                                if (x22 != 0) {
                                    operator_delete@plt(x22);
                                }
                            }
                            RtWeakPtr_Reset_0x14d9154(x20);
                            RtWeakPtr_Reset_0x14d9154(&local_30);
                            RtWeakPtr_Reset_0x14d9154(&local_20);
                        }
                    }
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_48);
            sub_14ea3b0(&local_68);
            goto loc_eaa2d0;
        }
        auto call_59_1 = sub_14ea1fc(&local_68);
        x0 = (int64_t)(call_59_1);
        x26 = (int64_t)((x19 - x20));
        if (x26 >= 25) {
            *(__int128*)(&local_30) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
            std_rs_get@plt(/* sret_x8= */ &local_48);
            x27 = (int64_t)((x19 - 24));
            if ((uint64_t)(x27) > (uint64_t)(x20)) {
                auto v61_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x26) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
                x21 = (int64_t)(((char*)(&local_68) + 8));
                x28 = (int64_t)((((uint64_t)(v61_1) >> 4) - 1));
                do {
                    local_68 = 0;
                    auto call_62_1 = sub_5ff2b8(&local_30, &local_48, &local_68);
                    x22 = (int64_t)(call_62_1);
                    if (x22 != 0) {
                        sub_14d90ec(&local_68, x20);
                        sub_14d90ec(x21, (x20 + 8));
                        local_78 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                        sub_14d91c8(x20, (x20 + (x22 * 24)));
                        sub_14d91c8((x20 + 8), ((x20 + (x22 * 24)) + 8));
                        *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)((x20 + (x22 * 24))) + 0x10);
                        sub_14d91c8((x20 + (x22 * 24)), &local_68);
                        sub_14d91c8(((x20 + (x22 * 24)) + 8), x21);
                        *(int64_t*)((char*)((x20 + (x22 * 24))) + 0x10) = local_78;
                        RtWeakPtr_Reset_0x14d9154(x21);
                        RtWeakPtr_Reset_0x14d9154(&local_68);
                        x19 = (int64_t)((x20 + (x22 * 24)));
                        x24 = (int64_t)((x20 + 8));
                    }
                    x20 = (int64_t)((x20 + 24));
                    x28 = (int64_t)((x28 - 1));
                } while ((uint64_t)(x27) > (uint64_t)(x20));
            }
            auto call_65_1 = std_rs_default_rs_default_dtor@plt(&local_48);
            x0 = (int64_t)(call_65_1);
        }
        x8 = (int64_t)((((int64_t)(x26) >> 3) * 0xaaaaaaaaaaaaaaab));
        if (((int32_t)(x8)) >= 1) {
            x21 = 0;
            x22 = (int64_t)(((int32_t)(x8)));
            x23 = 8;
            do {
                x20 = (int64_t)RtWeakPtr_Resolve(((x24 + x23) - 8));
                sub_eaab30(x19, &local_18, x20, ((x24 + x23) + 8));
                auto call_72_3 = RtWeakPtr_Reset_0x14d9154(&local_18);
                x0 = (int64_t)(call_72_3);
                x21 = (int64_t)((x21 + 1));
                x23 = (int64_t)((x23 + 24));
            } while (x21 < x22);
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_58);
            if (x8 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x8 - 16));
                    RtWeakPtr_Reset_0x14d9154((x8 - 24));
                    x8 = (int64_t)((x8 - 24));
                } while (x20 != x8);
                x0 = (int64_t)(local_50);
                goto loc_eaa7cc;
            }
            x0 = (int64_t)(x20);
            loc_eaa7cc:
            auto call_78_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_78_1);
        }
        return x0;
        loc_eaa214:
        x22 = 0;
        x28 = 0;
        goto loc_eaa0e0;
        loc_eaa594:
        local_10 = 0;
        x26 = 0;
        goto loc_eaa46c;
        loc_eaa804:
        throw_length_error_0x5ac8b8(&local_50);
        loc_eaa80c:
        throw_length_error_0x5ac8b8(&local_50);
        // 0xea9e90..0xeaab30: 808 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 46 stack-frame save/restore/adjust; 173 basic blocks (41 unwind)
    }

    // helper @ 0xeaab30 (1276 bytes, 319 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_eaab30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d1 = 0.0, d8 = 0.0, d9 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_4 = 0;
        auto call_0_1 = sub_ea9720(arg0);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        auto call_0_3 = sub_5d8abc(arg1);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(arg2);
        x23 = (int64_t)(arg3);
        if (((call_0_3) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(arg1);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            s8 = (float)(fv5_5);
            s9 = (float)(fv5_6);
        } else {
            if (arg3 == 0) goto loc_eaaf38;
            s8 = (float)(*(float*)(arg3));
            s9 = (float)(*(float*)((char*)(arg3) + 0x4));
        }
        loc_eaaca8:
        nzcv = arm64_fcmp_nzcv(s9, -1.0f); // 0xeaacac
        s0 = (float)(-1.0f);
        if (s9 != s0) {
            nzcv = arm64_fcmp_nzcv(s8, s0); // 0xeaacb4
            if (s8 != s0) {
                if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2586d90), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_eaaf74;
                loc_eaaccc: // loop header
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, (*(int64_t*)((char*)(x20) + 0x98) + 248));
                auto call_14_3 = sub_aae5b4(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_10, *(int64_t*)((char*)(arg0) + 0x8), (*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x18) + 0.0f), *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1c), (*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x20) + *(float*)(&g_data_0x2588e60)));
                RtWeakPtr_Reset_0x14d9154(&local_10);
                auto call_14_5 = sub_ea9720(arg0);
                auto call_14_6 = sub_ea9720(arg0);
                auto call_14_7 = sub_14ceebc();
                auto v14_8 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_14_7) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                auto v14_9 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_14_7) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                auto v14_10 = *(int64_t*)((char*)(call_14_7) + (((*(int64_t*)((char*)(call_14_7) + 0x1380) + 1) - (((uint64_t)(v14_8) >> 1) * 624)) << 3));
                auto v14_11 = *(int64_t*)((char*)(call_14_7) + (((*(int64_t*)((char*)(call_14_7) + 0x1380) + 397) - (((uint64_t)(v14_9) >> 1) * 624)) << 3));
                auto v14_12 = ((v14_10 & 0x7ffffffe) | (*(int64_t*)((char*)(call_14_7) + (*(int64_t*)((char*)(call_14_7) + 0x1380) << 3)) & 0xffffffff80000000));
                *(int64_t*)((char*)(call_14_7) + (*(int64_t*)((char*)(call_14_7) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v14_10)) & 1)))) & 0x9908b0df) ^ v14_11) ^ ((uint64_t)(v14_12) >> 1));
                *(int64_t*)((char*)(call_14_7) + 0x1380) = ((*(int64_t*)((char*)(call_14_7) + 0x1380) + 1) - (((uint64_t)(v14_8) >> 1) * 624));
                auto call_14_13 = sub_14ceebc();
                auto v14_14 = (((uint64_t)(*(int64_t*)((char*)(call_14_7) + (*(int64_t*)((char*)(call_14_7) + 0x1380) << 3))) >> 11) & 0xffffffff);
                auto v14_15 = (0x9d2c5680 & ((v14_14 ^ *(int64_t*)((char*)(call_14_7) + (*(int64_t*)((char*)(call_14_7) + 0x1380) << 3))) << 7));
                auto v14_16 = (0xefc60000 & ((v14_15 ^ (v14_14 ^ *(int64_t*)((char*)(call_14_7) + (*(int64_t*)((char*)(call_14_7) + 0x1380) << 3)))) << 15));
                auto v14_17 = (v14_16 ^ (v14_15 ^ (v14_14 ^ *(int64_t*)((char*)(call_14_7) + (*(int64_t*)((char*)(call_14_7) + 0x1380) << 3)))));
                auto v14_18 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_14_13) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                auto v14_19 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_14_13) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                auto v14_20 = *(int64_t*)((char*)(call_14_13) + (((*(int64_t*)((char*)(call_14_13) + 0x1380) + 1) - (((uint64_t)(v14_18) >> 1) * 624)) << 3));
                auto v14_21 = *(int64_t*)((char*)(call_14_13) + (((*(int64_t*)((char*)(call_14_13) + 0x1380) + 397) - (((uint64_t)(v14_19) >> 1) * 624)) << 3));
                auto v14_22 = (*(int64_t*)((char*)(call_14_13) + (*(int64_t*)((char*)(call_14_13) + 0x1380) << 3)) & 0xffffffff80000000);
                auto v14_23 = ((((-((int32_t)((((int32_t)(v14_20)) & 1)))) & 0x9908b0df) ^ v14_21) ^ ((uint64_t)(((v14_20 & 0x7ffffffe) | v14_22)) >> 1));
                *(int64_t*)((char*)(call_14_13) + (*(int64_t*)((char*)(call_14_13) + 0x1380) << 3)) = v14_23;
                float fv14_24 = (fmaxf((*(float*)((char*)(call_14_6) + 0x1dc) * 0.15f), 0.0f) - fminf((*(float*)((char*)(call_14_6) + 0x1dc) * 0.15f), 0.0f));
                float fv14_25 = (fmaxf(*(float*)((char*)(call_14_5) + 0x1e0), 0.0f) - fminf(*(float*)((char*)(call_14_5) + 0x1e0), 0.0f));
                *(int64_t*)((char*)(call_14_13) + 0x1380) = ((*(int64_t*)((char*)(call_14_13) + 0x1380) + 1) - (((uint64_t)(v14_18) >> 1) * 624));
                auto v14_26 = (((uint64_t)(*(int64_t*)((char*)(call_14_13) + (*(int64_t*)((char*)(call_14_13) + 0x1380) << 3))) >> 11) & 0xffffffff);
                auto v14_27 = (0x9d2c5680 & ((v14_26 ^ *(int64_t*)((char*)(call_14_13) + (*(int64_t*)((char*)(call_14_13) + 0x1380) << 3))) << 7));
                auto v14_28 = (v14_27 ^ (v14_26 ^ *(int64_t*)((char*)(call_14_13) + (*(int64_t*)((char*)(call_14_13) + 0x1380) << 3))));
                auto v14_29 = (((0xefc60000 & (v14_28 << 15)) ^ v14_28) ^ ((uint64_t)(((0xefc60000 & (v14_28 << 15)) ^ v14_28)) >> 18));
                float fv14_30 = (fminf((*(float*)((char*)(call_14_6) + 0x1dc) * 0.15f), 0.0f) + (fv14_24 * (((float)((uint64_t)(v14_29))) * 2.3283064e-10f)));
                float fv14_31 = (fminf(*(float*)((char*)(call_14_5) + 0x1e0), 0.0f) + (fv14_25 * (((float)((uint64_t)((v14_17 ^ ((uint64_t)(v14_17) >> 18))))) * 2.3283064e-10f)));
                *(float*)(&local_0) = s8;
                *(float*)(&local_4) = s9;
                float fv14_32 = ((*(float*)((char*)(call_14_6) + 0x1dc) + fv14_30) + ((*(float*)((char*)(call_14_6) + 0x1dc) * 0.15f) * -0.5f));
                sub_ca2d50(call_14_3, sp, (*(float*)((char*)(call_14_5) + 0x1e0) + fv14_31), fv14_32, (*(float*)((char*)(call_14_6) + 0x1dc) + fv14_30), fv14_24);
                RtWeakPtr_CopyAssign_0x14d920c((call_14_3 + 304), &local_20);
                *(int64_t*)((char*)(call_14_3) + 0xf8) = (*(int64_t*)((char*)(call_14_3) + 0xf8) | 0x1000);
                sub_ea9b68(arg0, call_14_3);
            }
        }
        loc_eaaf38:
        auto call_15_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_15_1);
        return x0;
        loc_eaac40:
        x22 = 0;
        loc_eaac44:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_7_2 = sub_c3e204(x22);
        if (((call_7_2) & 1) == 0) {
            auto call_8_1 = sub_ea9720(arg0);
            auto vcall_8_2 = x22->vfunc_89(*(float*)((char*)(call_8_1) + 0x1dc));
            sub_14d90fc(sp, arg1);
            sub_14d91c8(&local_20, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            d8 = (double)(vcall_8_2);
            d9 = (double)(d1);
            goto loc_eaaca8;
        }
        goto loc_eaaf38;
        loc_eaaf74:
        auto call_17_1 = __cxa_guard_acquire@plt(g_data_0x2586d90);
        if (((int32_t)(call_17_1)) == 0) goto loc_eaaccc;
        *(int32_t*)(&g_data_0x2588e60) = 0x42200000;
        __cxa_guard_release@plt(g_data_0x2586d90);
        goto loc_eaaccc;
        // 0xeaab30..0xeab02c: 319 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 17 stack-frame save/restore/adjust; 39 basic blocks (13 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x245b8e8) ---
    //   [0] 0xea9070  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xea91ec  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x10196f8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xea93ec  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0x7c9588  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [15] 0x7c8778  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [16] 0xea9e8c  own implementation (rendered above); introduced by PlantFramework
    //   [17] 0x7c8820  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [18] 0xea9834  own implementation (rendered above); introduced by PlantFramework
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
    //   [40] 0xea9e50  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xea9e58  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xea9e5c  own implementation (rendered above); introduced by PlantFramework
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
    //   [59] 0xea93f4  own implementation (rendered above); introduced by PlantFramework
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
    //   [77] 0x7c9f68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0x7c8e18  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0x7ca078  inherited, implemented by PlantFramework; introduced by PlantFramework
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
