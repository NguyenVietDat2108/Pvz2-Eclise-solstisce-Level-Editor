// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantPowerVine | VTable: 0x2443588 (201 virtual slots) | type_info 0x2483ed0 | sizeof: 0x118 (280 bytes)
// C++ name: PlantPowerVine
// Inheritance (RTTI primary bases): PlantPowerVine -> PlantStatefulFramework -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantPowerVine : public PlantStatefulFramework {
public:
    // Member Fields (12 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    uint8_t u8_a8; // +0xa8
    int64_t ptr_b8; // +0xb8
    int64_t ptr_c8; // +0xc8
    int64_t ptr_e0; // +0xe0
    int64_t m_networkedPowerVines; // +0xf0 (PlantPowerVine :: std::vector<RtWeakPtr<Plant>>, default=[])
    int64_t m_networkedPowerVines_end; // +0xf8 (PlantPowerVine::m_networkedPowerVines.__end_ :: int64_t)
    int32_t i32_108; // +0x108
    int32_t i32_10c; // +0x10c
    int32_t i32_110; // +0x110
    bool m_isNetworked; // +0x114 (PlantPowerVine :: bool, default=false)
    uint8_t u8_115; // +0x115

    // vtable[0] @ 0xfea814 (104 bytes, 26 instructions)
    // strings: ["PlantPowerVine"]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2588170));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2588170) = call_1_1;
            auto call_1_2 = PlantStatefulFramework_getRtClass_0xca38c0();
            call_1_1->vfunc_8("PlantPowerVine", call_1_2, &PlantPowerVine_construct_0xfea87c);
            PlantPowerVine_registerClass_0xfea8bc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2588170));
        }
        return x0;
        // 0xfea814..0xfea87c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xfeaed0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xfeaed0..0xfeaed8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xfebfec (220 bytes, 55 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantPowerVine;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        x21 = (int64_t)(this->m_networkedPowerVines);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_networkedPowerVines_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_networkedPowerVines);
                goto loc_fec058;
            }
            x0 = (int64_t)(x21);
            loc_fec058:
            this->m_networkedPowerVines_end = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_PlantStatefulFramework;
        sub_ca6f84((this + 216), this->ptr_e0);
        sub_ca6fd0((this + 192), this->ptr_c8);
        if (((this->u8_a8) & 1) != 0) {
            operator_delete@plt(this->ptr_b8);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0xfebfec..0xfec0c8: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xfec0c8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantPowerVine_vfunc_2_0xfebfec(this);
        return operator_delete@plt(this);
        // 0xfec0c8..0xfec0ec: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xfec0ec (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        this->i32_108 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        this->i32_110 = 0;
        this->i32_10c = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        if (((int32_t)(this->u8_115)) == 0) {
            sub_ca66cc(this, 4, 0);
            sub_fec180(this, this->m_plant);
        }
        return sub_fec2f4(this);
        // 0xfec0ec..0xfec180: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[14] @ 0xfed294 (192 bytes, 48 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        PlantFramework_vfunc_14_0x7c9588(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xfed3bc);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_float);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0xfed354);
        local_38 = (int64_t)(&vtable_Sexy_Delegate1_float);
        auto call_0_2 = sub_5c70e8(arg1, &local_38, &local_8);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0xfed294..0xfed354: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[28] @ 0xfed464 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PowerVineProps* props_0_1 = Get_PowerVineProps_0xfec4a4(this);
        return *(int32_t*)(((((int32_t)(this->m_isNetworked)) == 0) ? (props_0_1 + 88) : (props_0_1 + 460)));
        // 0xfed464..0xfed49c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[40] @ 0xfed1a0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xfed1a0..0xfed1a8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xfecb3c (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_fecb60(this);
        return PlantFramework_vfunc_41_0x7c8834(this);
        // 0xfecb3c..0xfecb60: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0xfed0f4 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0;
        this->i32_108 = 0;
        if (((int32_t)(this->m_isNetworked)) != 0) {
            x1 = 13;
        } else {
            x1 = 4;
        }
        sub_ca66cc(this, x1, 0);
        return PlantFramework_vfunc_42_0x7c8cc4(this);
        // 0xfed0f4..0xfed138: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[110] @ 0xfed138 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_110(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(arg1);
        if (x8 != 0) {
            auto call_1_1 = sub_c3e44c(x8, 23);
            if (((call_1_1) & 1) != 0) {
                return 0;
            }
        }
        return 1;
        // 0xfed138..0xfed16c: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[141] @ 0xfed958 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_141(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xfed958..0xfed95c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[142] @ 0xfed95c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_142(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xfed95c..0xfed960: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[143] @ 0xfed960 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_143(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xfed960..0xfed964: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[176] @ 0xfed964 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_176(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xfed964..0xfed968: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[177] @ 0xfed968 (380 bytes, 95 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_177(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        Get_PowerVineProps_0xfec4a4(this);
        auto vcall_0_2 = this->vfunc_112(0) /* PlantFramework::vfunc_112 */;
        local_10 = (int64_t)(vcall_0_2);
        this->vfunc_74(0, /* sret_x8= */ &local_18) /* PlantFramework::vfunc_74 */;
        this->vfunc_21(&local_18, 0, &local_10, /* sret_x8= */ &local_8) /* PlantFramework::vfunc_21 */;
        x21 = (int64_t)(call_0_5);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (x21 != 0) {
            auto call_5_1 = sub_c3e44c(x21, 23);
            x0 = (int64_t)(call_5_1);
            if (((x0) & 1) != 0) goto loc_feda8c;
        }
        this->m_plant->m_currentPlantActionIdx = 0;
        auto call_6_1 = sub_1276144(this->m_plant, x21, 0);
        s0 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)((char*)(x20) + 0x98)) + 0x2c))); // 0xfeda7c
        *(float*)((char*)(call_6_1) + 0xec) = s0;
        auto call_6_2 = sub_ca66cc(this, 4, 0);
        x0 = (int64_t)(call_6_2);
        loc_feda8c:
        return x0;
        // 0xfed968..0xfedae4: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // vtable[178] @ 0xfedae4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_178(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xfedae4..0xfedae8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[179] @ 0xfedaec (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_179(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xfedaec..0xfedaf0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[180] @ 0xfedae8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_180(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xfedae8..0xfedaec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[181] @ 0xfedaf0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_181(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xfedaf0..0xfedaf4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[182] @ 0xfedaf4 (604 bytes, 151 instructions)
    // floats: [3.1415927,180,0]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_182(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d1 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        auto vcall_0_1 = this->vfunc_112(1) /* PlantFramework::vfunc_112 */;
        local_10 = (int64_t)(vcall_0_1);
        this->vfunc_74(1, /* sret_x8= */ &local_18) /* PlantFramework::vfunc_74 */;
        this->vfunc_21(&local_18, 1, &local_10, /* sret_x8= */ &local_8) /* PlantFramework::vfunc_21 */;
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        PowerVineProps* props_4_3 = Get_PowerVineProps_0xfec4a4(this);
        x0 = (int64_t)(props_4_3);
        x21 = (int64_t)(props_4_3);
        if (((int32_t)(this->i32_108)) == 0) {
            nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x21) + 0x1d8) - *(float*)((char*)(x21) + 0x1d4)), 0.0f); // 0xfedbfc
            x25 = 1;
            s0 = (float)(*(float*)((char*)(x21) + 0x1d8));
            s8 = (float)((*(float*)((char*)(x21) + 0x1d8) - *(float*)((char*)(x21) + 0x1d4)));
            if ((s0 - *(float*)((char*)(x21) + 0x1d4)) >= 0.0f) {
                x26 = -1;
                x27 = 1;
                s1 = (float)(0.0f);
                s9 = (float)(3.1415927f);
                s10 = (float)(180.0f);
                loc_fedc2c:
                PowerVineProps* props_8_1 = Get_PowerVineProps_0xfec4a4(this, (s0 - s1));
                this->m_plant->m_currentPlantActionIdx = ((int32_t)x25);
                auto vcall_8_2 = this->vfunc_18(x20, 1) /* PlantFramework::vfunc_18 */;
                this->m_plant->m_currentPlantActionIdx = ((int32_t)x26);
                float fv8_3 = ((*(float*)((char*)(vcall_8_2) + 0x90) * *(float*)((char*)(vcall_8_2) + 0x90)) + (*(float*)((char*)(vcall_8_2) + 0x94) * *(float*)((char*)(vcall_8_2) + 0x94)));
                float fv8_4 = ((props_8_1->PFRotationAngleDegrees * ((float)((int32_t)(((int32_t)(((int32_t)((s0 - s1))))))))) * s9);
                nzcv = arm64_fcmp_nzcv(sqrtf((fv8_3 + (*(float*)((char*)(vcall_8_2) + 0x98) * *(float*)((char*)(vcall_8_2) + 0x98)))), sqrtf((fv8_3 + (*(float*)((char*)(vcall_8_2) + 0x98) * *(float*)((char*)(vcall_8_2) + 0x98))))); // 0xfedca0
                *(float*)((char*)(vcall_8_2) + 0xd8) = (fv8_4 / s10);
                x22 = (int64_t)(props_8_1);
                x23 = (int64_t)(vcall_8_2);
                s1 = (float)((fv8_3 + (*(float*)((char*)(vcall_8_2) + 0x98) * *(float*)((char*)(vcall_8_2) + 0x98))));
                if __overflow(sqrtf((fv8_3 + (*(float*)((char*)(x23) + 0x98) * *(float*)((char*)(x23) + 0x98)))), sqrtf((fv8_3 + (*(float*)((char*)(x23) + 0x98) * *(float*)((char*)(x23) + 0x98))))) {
                    sqrtf@plt(d1);
                }
                auto call_10_1 = sub_ca327c(x23);
                nzcv = arm64_fcmp_nzcv(s8, ((float)((int32_t)x27))); // 0xfedcc4
                s0 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)((char*)(x22) + 0x98)) + 0xa4))); // 0xfedccc
                *(float*)((char*)(x23) + 0xec) = s0;
                x0 = (int64_t)(call_10_1);
                s1 = (float)(((float)((int32_t)x27)));
                if (s8 >= s1) goto loc_fedc24;
                x25 = (int64_t)((((int32_t)(this->i32_108)) + 1));
            }
            this->i32_108 = ((int32_t)x25);
        }
        return x0;
        loc_fedc24: // loop header
        x27 = (int64_t)((((int32_t)x27) + 1));
        s0 = (float)(*(float*)((char*)(x21) + 0x1d8));
        goto loc_fedc2c;
        // 0xfedaf4..0xfedd50: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // vtable[183] @ 0xfedd50 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_183(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->i32_108 = 0;
        return;
        // 0xfedd50..0xfedd58: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[184] @ 0xfedd5c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_184(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xfedd5c..0xfedd60: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[185] @ 0xfedd58 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_185(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xfedd58..0xfedd5c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[186] @ 0xfedd60 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_186(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xfedd60..0xfedd64: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[187] @ 0xfedd64 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_187(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xfedd64..0xfedd68: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[188] @ 0xfedd68 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_188(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xfedd68..0xfedd6c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[189] @ 0xfedd70 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_189(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xfedd70..0xfedd74: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[190] @ 0xfedd6c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_190(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xfedd6c..0xfedd70: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[191] @ 0xfedd74 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_191(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xfedd74..0xfedd78: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[192] @ 0xfedd78 (572 bytes, 143 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_192(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_10c); // 0xfedde0
        if (((TimeMgr*)(x20))->m_curTime > this->f32_10c) {
            Get_PowerVineProps_0xfec4a4(this);
            auto vcall_3_2 = this->vfunc_112(0) /* PlantFramework::vfunc_112 */;
            local_10 = (int64_t)(vcall_3_2);
            this->vfunc_74(0, /* sret_x8= */ &local_18) /* PlantFramework::vfunc_74 */;
            this->vfunc_21(&local_18, 0, &local_10, /* sret_x8= */ &local_8) /* PlantFramework::vfunc_21 */;
            x21 = (int64_t)(call_3_5);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            if (x21 != 0) {
                auto call_8_1 = sub_c3e44c(x21, 23);
                x0 = (int64_t)(call_8_1);
                if (((x0) & 1) != 0) {
                    x8 = (int64_t)(this->i32_110);
                    goto loc_fedf38;
                }
            }
            this->m_plant->m_currentPlantActionIdx = 0;
            auto call_10_1 = sub_1276144(this->m_plant, x21, 0);
            x0 = (int64_t)(call_10_1);
            x21 = (int64_t)(call_10_1);
            x22 = (int64_t)TimeMgr::GetInstance();
            this->f32_10c = (((TimeMgr*)(x22))->m_curTime + *(float*)((char*)(x20) + 0x1dc));
            s0 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)((char*)(x20) + 0x98)) + 0x2c))); // 0xfedf24
            *(float*)((char*)(x21) + 0xec) = s0;
            this->i32_110 = ((int32_t)((((int32_t)(this->i32_110)) + 1)));
            x8 = (int64_t)((((int32_t)(this->i32_110)) + 1));
            loc_fedf38:
            if (((int32_t)x8) == ((int32_t)(*(int32_t*)((char*)(x20) + 0x1c4)))) {
                this->i32_110 = 0;
                auto call_14_1 = sub_ca66cc(this, 13, 0);
                x0 = (int64_t)(call_14_1);
            }
        }
        return x0;
        // 0xfedd78..0xfedfb4: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // vtable[193] @ 0xfedfb4 (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_193(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        PowerVineProps* props_0_1 = Get_PowerVineProps_0xfec4a4(this);
        x0 = (int64_t)(props_0_1);
        x20 = (int64_t)(props_0_1);
        x21 = (int64_t)TimeMgr::GetInstance();
        this->f32_10c = (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(*(int64_t*)((char*)(x20) + 0x98)) + 0x28));
        return (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(*(int64_t*)((char*)(x20) + 0x98)) + 0x28));
        // 0xfedfb4..0xfee02c: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[194] @ 0xfee030 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_194(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xfee030..0xfee034: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[195] @ 0xfee02c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_195(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xfee02c..0xfee030: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[196] @ 0xfee034 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_196(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xfee034..0xfee038: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[197] @ 0xfee038 (604 bytes, 151 instructions)
    // floats: [3.1415927,180,0]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_197(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d1 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        auto vcall_0_1 = this->vfunc_112(1) /* PlantFramework::vfunc_112 */;
        local_10 = (int64_t)(vcall_0_1);
        this->vfunc_74(1, /* sret_x8= */ &local_18) /* PlantFramework::vfunc_74 */;
        this->vfunc_21(&local_18, 1, &local_10, /* sret_x8= */ &local_8) /* PlantFramework::vfunc_21 */;
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        PowerVineProps* props_4_3 = Get_PowerVineProps_0xfec4a4(this);
        x0 = (int64_t)(props_4_3);
        x21 = (int64_t)(props_4_3);
        if (((int32_t)(this->i32_108)) == 0) {
            nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x21) + 0x1d8) - *(float*)((char*)(x21) + 0x1d4)), 0.0f); // 0xfee140
            x25 = 1;
            s0 = (float)(*(float*)((char*)(x21) + 0x1d8));
            s8 = (float)((*(float*)((char*)(x21) + 0x1d8) - *(float*)((char*)(x21) + 0x1d4)));
            if ((s0 - *(float*)((char*)(x21) + 0x1d4)) >= 0.0f) {
                x26 = -1;
                x27 = 1;
                s1 = (float)(0.0f);
                s9 = (float)(3.1415927f);
                s10 = (float)(180.0f);
                loc_fee170:
                PowerVineProps* props_8_1 = Get_PowerVineProps_0xfec4a4(this, (s0 - s1));
                this->m_plant->m_currentPlantActionIdx = ((int32_t)x25);
                auto vcall_8_2 = this->vfunc_18(x20, 1) /* PlantFramework::vfunc_18 */;
                this->m_plant->m_currentPlantActionIdx = ((int32_t)x26);
                float fv8_3 = ((*(float*)((char*)(vcall_8_2) + 0x90) * *(float*)((char*)(vcall_8_2) + 0x90)) + (*(float*)((char*)(vcall_8_2) + 0x94) * *(float*)((char*)(vcall_8_2) + 0x94)));
                float fv8_4 = ((props_8_1->PFRotationAngleDegrees * ((float)((int32_t)(((int32_t)(((int32_t)((s0 - s1))))))))) * s9);
                nzcv = arm64_fcmp_nzcv(sqrtf((fv8_3 + (*(float*)((char*)(vcall_8_2) + 0x98) * *(float*)((char*)(vcall_8_2) + 0x98)))), sqrtf((fv8_3 + (*(float*)((char*)(vcall_8_2) + 0x98) * *(float*)((char*)(vcall_8_2) + 0x98))))); // 0xfee1e4
                *(float*)((char*)(vcall_8_2) + 0xd8) = (fv8_4 / s10);
                x22 = (int64_t)(props_8_1);
                x23 = (int64_t)(vcall_8_2);
                s1 = (float)((fv8_3 + (*(float*)((char*)(vcall_8_2) + 0x98) * *(float*)((char*)(vcall_8_2) + 0x98))));
                if __overflow(sqrtf((fv8_3 + (*(float*)((char*)(x23) + 0x98) * *(float*)((char*)(x23) + 0x98)))), sqrtf((fv8_3 + (*(float*)((char*)(x23) + 0x98) * *(float*)((char*)(x23) + 0x98))))) {
                    sqrtf@plt(d1);
                }
                auto call_10_1 = sub_ca327c(x23);
                nzcv = arm64_fcmp_nzcv(s8, ((float)((int32_t)x27))); // 0xfee208
                s0 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)((char*)(x22) + 0x98)) + 0xa4))); // 0xfee210
                *(float*)((char*)(x23) + 0xec) = s0;
                x0 = (int64_t)(call_10_1);
                s1 = (float)(((float)((int32_t)x27)));
                if (s8 >= s1) goto loc_fee168;
                x25 = (int64_t)((((int32_t)(this->i32_108)) + 1));
            }
            this->i32_108 = ((int32_t)x25);
        }
        return x0;
        loc_fee168: // loop header
        x27 = (int64_t)((((int32_t)x27) + 1));
        s0 = (float)(*(float*)((char*)(x21) + 0x1d8));
        goto loc_fee170;
        // 0xfee038..0xfee294: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // vtable[198] @ 0xfee294 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_198(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->i32_108 = 0;
        return;
        // 0xfee294..0xfee29c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[199] @ 0xfee2a0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_199(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xfee2a0..0xfee2a4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[200] @ 0xfee29c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_200(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xfee29c..0xfee2a0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x63d010 (496 bytes, 124 instructions, role=helper_d3, classCallers=10)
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

    // helper @ 0x9bceac (520 bytes, 130 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9bceac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_9bd020;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_9bcf58;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_9bcf58:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_9bcf64: // loop header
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
                goto loc_9bcfc0;
            }
            x24 = (int64_t)(x23);
            loc_9bcfc0:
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
        loc_9bd020:
        x19 = 0;
        goto loc_9bcf64;
        // 0x9bceac..0x9bd0b4: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0xca327c (80 bytes, 20 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca327c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = cosf@plt(arg0, *(float*)((char*)(arg0) + 0xd8), *(float*)((char*)(arg0) + 0xd8));
        auto call_0_2 = sinf@plt(*(float*)((char*)(arg0) + 0xd8), *(float*)((char*)(arg0) + 0xd8));
        *(float*)((char*)(arg0) + 0x90) = (call_0_1 * farg0);
        *(float*)((char*)(arg0) + 0x94) = (-(call_0_2 * farg0));
        *(int32_t*)((char*)(arg0) + 0x98) = 0;
        return call_0_2;
        // 0xca327c..0xca32cc: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xca4a90 (476 bytes, 119 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca4a90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = operator_new@plt(24);
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x20) + 0x18))) {
            *(int64_t*)(x8) = x19;
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        } else {
            sub_5c31cc((arg0 + 8), sp);
        }
        x24 = (int64_t)((arg0 + 0x28));
        x25 = (int64_t)(*(int64_t*)((arg0 + 0x28)));
        if (*(int64_t*)(x24) != 0) {
            x24 = (int64_t)((arg0 + 40));
            loc_ca4b20: // loop header
            if ((uint64_t)(*(int64_t*)((char*)(x25) + 0x20)) > (uint64_t)(x21)) {
                x8 = (int64_t)(*(int64_t*)(x25));
                if (x8 != 0) goto loc_ca4b18;
                goto loc_ca4b90;
            }
            if ((nzcv & 2u) != 0u) goto loc_ca4b54;
            x8 = (int64_t)(*(int64_t*)((x25 + 0x8)));
            x24 = (int64_t)((x25 + 0x8));
            if (x8 == 0) goto loc_ca4b54;
            x25 = (int64_t)(x8);
            goto loc_ca4b20;
        }
        x25 = (int64_t)(x24);
        loc_ca4b54:
        x22 = (int64_t)(*(int64_t*)(x24));
        if (x22 == 0) {
            loc_ca4b5c: // loop header
            auto call_14_1 = operator_new@plt(48);
            *(int64_t*)((char*)(call_14_1) + 0x20) = x21;
            *(int64_t*)((char*)(call_14_1) + 0x28) = 0;
            *(int64_t*)(call_14_1) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x10) = x25;
            *(int64_t*)(x24) = call_14_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x20) + 0x20)));
            x22 = (int64_t)(call_14_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(x20) + 0x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(x20) + 0x28));
            *(int64_t*)((char*)(x20) + 0x30) = (*(int64_t*)((char*)(x20) + 0x30) + 1);
        }
        loc_ca4bb8:
        *(int64_t*)((char*)(x22) + 0x28) = x19;
        x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
        if (x22 != 0) {
            loc_ca4bc4: // loop header
            auto call_21_1 = sub_ca65e4(x20, x22);
            x21 = (int64_t)(call_21_1);
            if (x21 == 0) {
                x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x22 != 0) goto loc_ca4bc4;
                goto loc_ca4c38;
            }
            x8 = (int64_t)(*(int64_t*)(x21));
            if (*(int64_t*)((char*)(x21) + 0x8) != x8) {
                x20 = 0;
                x22 = 0;
                x24 = 0x2e8ba2e8ba2e8ba3;
                do {
                    sub_ca4c6c(x19, ((int32_t)x20), (x8 + x22));
                    x8 = (int64_t)(*(int64_t*)(x21));
                    x20 = (int64_t)((x20 + 1));
                    x22 = (int64_t)((x22 + 176));
                } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x21) + 0x8) - x8)) >> 4) * x24)) > (uint64_t)(x20));
            }
        }
        loc_ca4c38:
        return x19;
        loc_ca4b18: // loop header
        x24 = (int64_t)(x25);
        x25 = (int64_t)(x8);
        goto loc_ca4b20;
        loc_ca4b90:
        x22 = (int64_t)(*(int64_t*)(x25));
        x24 = (int64_t)(x25);
        if (x22 == 0) {
            goto loc_ca4b5c;
        }
        goto loc_ca4bb8;
        // 0xca4a90..0xca4c6c: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // helper @ 0xca4c6c (372 bytes, 93 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca4c6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_DelegateBase;
            *(int32_t*)(x24) = ((int32_t)(*(int32_t*)(x2)));
            *(__int128*)((char*)(x24) + 0x1c) = *(__int128*)((char*)(x2) + 0x1c);
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_Delegate1_PlantState;
            *(__int128*)((char*)(x24) + 0x10) = *(__int128*)((char*)(x2) + 0x10);
            *(int64_t*)((char*)(x24) + 0x30) = *(int64_t*)((char*)(x2) + 0x30);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x4c) = *(__int128*)((char*)(x2) + 0x4c);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)(x24) + 0x40) = *(__int128*)((char*)(x2) + 0x40);
            *(int64_t*)((char*)(x24) + 0x60) = *(int64_t*)((char*)(x2) + 0x60);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x7c) = *(__int128*)((char*)(x2) + 0x7c);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_Delegate1_PlantState;
            *(__int128*)((char*)(x24) + 0x70) = *(__int128*)((char*)(x2) + 0x70);
            *(int64_t*)((x24 + 0x98)) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x8) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x10) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) - 0x8) = *(int64_t*)((char*)(x2) + 0x90);
            x8 = (int64_t)((x2 + 0x98));
            x20 = (int64_t)((x24 + 0x98));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_ca4d5c;
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
            goto loc_ca4db8;
        }
        return sub_ca705c(arg0, x2);
        loc_ca4d5c:
        x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa0));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa8));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_ca4da4;
                goto loc_ca4db4;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x24) + 0xa0) = x21;
            *(int64_t*)((char*)(x24) + 0xa8) = call_8_1;
            *(int64_t*)((char*)(x24) + 0x98) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_8_1);
            loc_ca4da4:
            auto call_9_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_9_1);
            loc_ca4db4:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_ca4db8:
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 176);
            return x0;
        }
        throw_length_error_0x5ac64c(x20);
        // 0xca4c6c..0xca4de0: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0xca4de0 (5472 bytes, 1368 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca4de0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        auto call_0_1 = Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int32_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int32_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((char*)(arg0) + 0x90) = 0;
        *(int32_t*)((char*)(arg0) + 0x98) = 0;
        *(int64_t*)((char*)(arg0) + 0xb0) = 0;
        *(int64_t*)((char*)(arg0) + 0xb8) = 0;
        *(int64_t*)(arg0) = &vtable_PlantStatefulFramework;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = &vtable_Sexy_Delegate1_PlantState;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x78) = &vtable_Sexy_Delegate1_PlantState;
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        *(int64_t*)((arg0 + 0xa8)) = 0;
        *(int32_t*)((char*)(arg0) + 0x10) = -1;
        *(int64_t*)((arg0 + 0xc8)) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = (arg0 + 0xc8);
        *(int64_t*)((arg0 + 0xe0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xe0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xe0)) - 0x8) = (arg0 + 0xe0);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((arg0 + 0xe0) - 8));
        x21 = (int64_t)((arg0 + 192));
        x22 = 0;
        x24 = (int64_t)((arg0 + 0xc8));
        x25 = (int64_t)((arg0 + 0xe0));
        if (0 == 0) {
            auto call_1_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int32_t*)((char*)(call_1_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            *(int64_t*)(call_1_1) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = arg0;
            *(int64_t*)((char*)(call_1_1) + 0x28) = &vtable_Sexy_Delegate1_std_string_const;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)((char*)(arg0) + 0xc0) = call_1_1;
            *(int64_t*)((char*)(arg0) + 0xc8) = call_1_1;
            auto call_1_2 = sub_5ad004(call_1_1, call_1_1);
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 1);
            x0 = (int64_t)(call_1_2);
            x22 = (int64_t)(call_1_1);
        }
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1ba7f40) /* rodata 0x1ba7f40: i32x4={992, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = g_data_0xca73b8;
        x26 = (int64_t)(g_data_0xca73b8);
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x27 != 0) {
            x28 = (int64_t)(arg0);
            loc_ca4f1c: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(2)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca4f14;
                goto loc_ca4fac;
            }
            if (((int32_t)x8) != 0) goto loc_ca4f54;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca4f54;
            x27 = (int64_t)(x8);
            goto loc_ca4f1c;
        }
        x27 = (int64_t)(arg0);
        x28 = (int64_t)(arg0);
        loc_ca4f54:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca4f5c: // loop header
            auto call_13_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_13_1) + 0x20) = 1;
            *(int32_t*)((char*)(call_13_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x40) = 0;
            *(int64_t*)(call_13_1) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_13_1) + 0x28) = &vtable_Sexy_Delegate1_std_string_const;
            *(int64_t*)((char*)(call_13_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_13_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
            x22 = (int64_t)(call_13_1);
            if (x8 != 0) {
                *(int64_t*)(x21) = x8;
            } else {
            }
            auto call_18_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xc8));
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 1);
            x0 = (int64_t)(call_18_1);
        }
        loc_ca4fd4:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1bbef90) /* rodata 0x1bbef90: i32x4={1032, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x27 != 0) {
            x28 = (int64_t)(x24);
            loc_ca5008: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(3)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca5000;
                goto loc_ca509c;
            }
            if (((int32_t)x8) == 2) goto loc_ca5044;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca5044;
            x27 = (int64_t)(x8);
            goto loc_ca5008;
        }
        x27 = (int64_t)(x24);
        x28 = (int64_t)(x24);
        loc_ca5044:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca504c: // loop header
            auto call_30_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_30_1) + 0x20) = 2;
            *(int32_t*)((char*)(call_30_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x40) = 0;
            *(int64_t*)(call_30_1) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_30_1) + 0x28) = &vtable_Sexy_Delegate1_std_string_const;
            *(int64_t*)((char*)(call_30_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_30_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
            x22 = (int64_t)(call_30_1);
            if (x8 != 0) {
                *(int64_t*)(x21) = x8;
            } else {
            }
            auto call_35_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xc8));
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 1);
            x0 = (int64_t)(call_35_1);
        }
        loc_ca50c4:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be0fb0) /* rodata 0x1be0fb0: i32x4={1072, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x27 != 0) {
            x28 = (int64_t)(x24);
            loc_ca50f8: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(4)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca50f0;
                goto loc_ca518c;
            }
            if (((int32_t)x8) == 3) goto loc_ca5134;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca5134;
            x27 = (int64_t)(x8);
            goto loc_ca50f8;
        }
        x27 = (int64_t)(x24);
        x28 = (int64_t)(x24);
        loc_ca5134:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca513c: // loop header
            auto call_47_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_47_1) + 0x20) = 3;
            *(int32_t*)((char*)(call_47_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_47_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_47_1) + 0x40) = 0;
            *(int64_t*)(call_47_1) = 0;
            *(int64_t*)((char*)(call_47_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_47_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_47_1) + 0x28) = &vtable_Sexy_Delegate1_std_string_const;
            *(int64_t*)((char*)(call_47_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_47_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
            x22 = (int64_t)(call_47_1);
            if (x8 != 0) {
                *(int64_t*)(x21) = x8;
            } else {
            }
            auto call_52_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xc8));
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 1);
            x0 = (int64_t)(call_52_1);
        }
        loc_ca51b4:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be1000) /* rodata 0x1be1000: i32x4={1112, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x27 != 0) {
            x28 = (int64_t)(x24);
            loc_ca51e8: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(5)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca51e0;
                goto loc_ca527c;
            }
            if (((int32_t)x8) == 4) goto loc_ca5224;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca5224;
            x27 = (int64_t)(x8);
            goto loc_ca51e8;
        }
        x27 = (int64_t)(x24);
        x28 = (int64_t)(x24);
        loc_ca5224:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca522c: // loop header
            auto call_64_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_64_1) + 0x20) = 4;
            *(int32_t*)((char*)(call_64_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_64_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_64_1) + 0x40) = 0;
            *(int64_t*)(call_64_1) = 0;
            *(int64_t*)((char*)(call_64_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_64_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_64_1) + 0x28) = &vtable_Sexy_Delegate1_std_string_const;
            *(int64_t*)((char*)(call_64_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_64_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
            x22 = (int64_t)(call_64_1);
            if (x8 != 0) {
                *(int64_t*)(x21) = x8;
            } else {
            }
            auto call_69_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xc8));
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 1);
            x0 = (int64_t)(call_69_1);
        }
        loc_ca52a4:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be1050) /* rodata 0x1be1050: i32x4={1152, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x27 != 0) {
            x28 = (int64_t)(x24);
            loc_ca52d8: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(6)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca52d0;
                goto loc_ca536c;
            }
            if (((int32_t)x8) == 5) goto loc_ca5314;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca5314;
            x27 = (int64_t)(x8);
            goto loc_ca52d8;
        }
        x27 = (int64_t)(x24);
        x28 = (int64_t)(x24);
        loc_ca5314:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca531c: // loop header
            auto call_81_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_81_1) + 0x20) = 5;
            *(int32_t*)((char*)(call_81_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_81_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_81_1) + 0x40) = 0;
            *(int64_t*)(call_81_1) = 0;
            *(int64_t*)((char*)(call_81_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_81_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_81_1) + 0x28) = &vtable_Sexy_Delegate1_std_string_const;
            *(int64_t*)((char*)(call_81_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_81_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
            x22 = (int64_t)(call_81_1);
            if (x8 != 0) {
                *(int64_t*)(x21) = x8;
            } else {
            }
            auto call_86_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xc8));
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 1);
            x0 = (int64_t)(call_86_1);
        }
        loc_ca5394:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be1160) /* rodata 0x1be1160: i32x4={1192, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x27 != 0) {
            x28 = (int64_t)(x24);
            loc_ca53c8: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(7)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca53c0;
                goto loc_ca545c;
            }
            if (((int32_t)x8) == 6) goto loc_ca5404;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca5404;
            x27 = (int64_t)(x8);
            goto loc_ca53c8;
        }
        x27 = (int64_t)(x24);
        x28 = (int64_t)(x24);
        loc_ca5404:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca540c: // loop header
            auto call_98_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_98_1) + 0x20) = 6;
            *(int32_t*)((char*)(call_98_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_98_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_98_1) + 0x40) = 0;
            *(int64_t*)(call_98_1) = 0;
            *(int64_t*)((char*)(call_98_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_98_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_98_1) + 0x28) = &vtable_Sexy_Delegate1_std_string_const;
            *(int64_t*)((char*)(call_98_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_98_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
            x22 = (int64_t)(call_98_1);
            if (x8 != 0) {
                *(int64_t*)(x21) = x8;
            } else {
            }
            auto call_103_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xc8));
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 1);
            x0 = (int64_t)(call_103_1);
        }
        loc_ca5484:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be11b0) /* rodata 0x1be11b0: i32x4={1232, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x27 != 0) {
            x28 = (int64_t)(x24);
            loc_ca54b8: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(8)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca54b0;
                goto loc_ca554c;
            }
            if (((int32_t)x8) == 7) goto loc_ca54f4;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca54f4;
            x27 = (int64_t)(x8);
            goto loc_ca54b8;
        }
        x27 = (int64_t)(x24);
        x28 = (int64_t)(x24);
        loc_ca54f4:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca54fc: // loop header
            auto call_115_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_115_1) + 0x20) = 7;
            *(int32_t*)((char*)(call_115_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_115_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_115_1) + 0x40) = 0;
            *(int64_t*)(call_115_1) = 0;
            *(int64_t*)((char*)(call_115_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_115_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_115_1) + 0x28) = &vtable_Sexy_Delegate1_std_string_const;
            *(int64_t*)((char*)(call_115_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_115_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
            x22 = (int64_t)(call_115_1);
            if (x8 != 0) {
                *(int64_t*)(x21) = x8;
            } else {
            }
            auto call_120_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xc8));
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 1);
            x0 = (int64_t)(call_120_1);
        }
        loc_ca5574:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be10b0) /* rodata 0x1be10b0: i32x4={1272, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x27 != 0) {
            x28 = (int64_t)(x24);
            loc_ca55a8: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(9)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca55a0;
                goto loc_ca563c;
            }
            if (((int32_t)x8) == 8) goto loc_ca55e4;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca55e4;
            x27 = (int64_t)(x8);
            goto loc_ca55a8;
        }
        x27 = (int64_t)(x24);
        x28 = (int64_t)(x24);
        loc_ca55e4:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca55ec: // loop header
            auto call_132_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_132_1) + 0x20) = 8;
            *(int32_t*)((char*)(call_132_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_132_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_132_1) + 0x40) = 0;
            *(int64_t*)(call_132_1) = 0;
            *(int64_t*)((char*)(call_132_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_132_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_132_1) + 0x28) = &vtable_Sexy_Delegate1_std_string_const;
            *(int64_t*)((char*)(call_132_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_132_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
            x22 = (int64_t)(call_132_1);
            if (x8 != 0) {
                *(int64_t*)(x21) = x8;
            } else {
            }
            auto call_137_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xc8));
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 1);
            x0 = (int64_t)(call_137_1);
        }
        loc_ca5664:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be1100) /* rodata 0x1be1100: i32x4={1312, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x27 != 0) {
            x28 = (int64_t)(x24);
            loc_ca5698: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(10)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca5690;
                goto loc_ca572c;
            }
            if (((int32_t)x8) == 9) goto loc_ca56d4;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca56d4;
            x27 = (int64_t)(x8);
            goto loc_ca5698;
        }
        x27 = (int64_t)(x24);
        x28 = (int64_t)(x24);
        loc_ca56d4:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca56dc: // loop header
            auto call_149_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_149_1) + 0x20) = 9;
            *(int32_t*)((char*)(call_149_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_149_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_149_1) + 0x40) = 0;
            *(int64_t*)(call_149_1) = 0;
            *(int64_t*)((char*)(call_149_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_149_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_149_1) + 0x28) = &vtable_Sexy_Delegate1_std_string_const;
            *(int64_t*)((char*)(call_149_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_149_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
            x22 = (int64_t)(call_149_1);
            if (x8 != 0) {
                *(int64_t*)(x21) = x8;
            } else {
            }
            auto call_154_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xc8));
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 1);
            x0 = (int64_t)(call_154_1);
        }
        loc_ca5754:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be75b0) /* rodata 0x1be75b0: i32x4={1352, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x27 != 0) {
            x28 = (int64_t)(x24);
            loc_ca5788: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(11)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca5780;
                goto loc_ca581c;
            }
            if (((int32_t)x8) == 10) goto loc_ca57c4;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca57c4;
            x27 = (int64_t)(x8);
            goto loc_ca5788;
        }
        x27 = (int64_t)(x24);
        x28 = (int64_t)(x24);
        loc_ca57c4:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca57cc: // loop header
            auto call_166_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_166_1) + 0x20) = 10;
            *(int32_t*)((char*)(call_166_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_166_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_166_1) + 0x40) = 0;
            *(int64_t*)(call_166_1) = 0;
            *(int64_t*)((char*)(call_166_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_166_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_166_1) + 0x28) = &vtable_Sexy_Delegate1_std_string_const;
            *(int64_t*)((char*)(call_166_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_166_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
            x22 = (int64_t)(call_166_1);
            if (x8 != 0) {
                *(int64_t*)(x21) = x8;
            } else {
            }
            auto call_171_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xc8));
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 1);
            x0 = (int64_t)(call_171_1);
        }
        loc_ca5844:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be75c0) /* rodata 0x1be75c0: i32x4={1392, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x26 != 0) {
            if (((int32_t)(*(int32_t*)((char*)(x26) + 0x20))) == 0) goto loc_ca5894;
            do {
                int64_t prev_x26_174 = x26;
                x26 = (int64_t)(*(int64_t*)(x26));
                x27 = (int64_t)(prev_x26_174);
                if (x27 == 0) goto loc_ca58a4;
            } while (((int32_t)(*(int32_t*)((char*)(x26) + 0x20))) != 0);
            x22 = (int64_t)(*(int64_t*)(x27));
            if (x22 != 0) goto loc_ca5914;
            goto loc_ca58b0;
        }
        x26 = (int64_t)(x25);
        loc_ca5894:
        x22 = (int64_t)(*(int64_t*)(x25));
        x27 = (int64_t)(x25);
        if (x22 == 0) {
            loc_ca58b0:
            auto call_182_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_182_1) + 0x20) = 0;
            *(int32_t*)((char*)(call_182_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_182_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_182_1) + 0x40) = 0;
            *(int64_t*)(call_182_1) = 0;
            *(int64_t*)((char*)(call_182_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_182_1) + 0x10) = x26;
            *(int64_t*)((char*)(call_182_1) + 0x28) = &vtable_Sexy_Delegate2_std_string_const_std_string_const;
            *(int64_t*)((char*)(call_182_1) + 0x30) = 0;
            *(int64_t*)(x27) = call_182_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x22 = (int64_t)(call_182_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            auto call_185_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xe0));
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 1);
            x0 = (int64_t)(call_185_1);
        }
        loc_ca5914:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1bbef60) /* rodata 0x1bbef60: i32x4={1000, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = g_data_0xca73d4;
        x26 = (int64_t)(g_data_0xca73d4);
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x27 != 0) {
            x28 = (int64_t)(x25);
            loc_ca5950: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(2)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca5948;
                goto loc_ca59e0;
            }
            if (((int32_t)x8) != 0) goto loc_ca5988;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca5988;
            x27 = (int64_t)(x8);
            goto loc_ca5950;
        }
        x27 = (int64_t)(x25);
        x28 = (int64_t)(x25);
        loc_ca5988:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca5990: // loop header
            auto call_197_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_197_1) + 0x20) = 1;
            *(int32_t*)((char*)(call_197_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_197_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_197_1) + 0x40) = 0;
            *(int64_t*)(call_197_1) = 0;
            *(int64_t*)((char*)(call_197_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_197_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_197_1) + 0x28) = &vtable_Sexy_Delegate2_std_string_const_std_string_const;
            *(int64_t*)((char*)(call_197_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_197_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x22 = (int64_t)(call_197_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            auto call_202_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xe0));
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 1);
            x0 = (int64_t)(call_202_1);
        }
        loc_ca5a08:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1bbefa0) /* rodata 0x1bbefa0: i32x4={1040, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x27 != 0) {
            x28 = (int64_t)(x25);
            loc_ca5a3c: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(3)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca5a34;
                goto loc_ca5ad0;
            }
            if (((int32_t)x8) == 2) goto loc_ca5a78;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca5a78;
            x27 = (int64_t)(x8);
            goto loc_ca5a3c;
        }
        x27 = (int64_t)(x25);
        x28 = (int64_t)(x25);
        loc_ca5a78:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca5a80: // loop header
            auto call_214_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_214_1) + 0x20) = 2;
            *(int32_t*)((char*)(call_214_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_214_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_214_1) + 0x40) = 0;
            *(int64_t*)(call_214_1) = 0;
            *(int64_t*)((char*)(call_214_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_214_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_214_1) + 0x28) = &vtable_Sexy_Delegate2_std_string_const_std_string_const;
            *(int64_t*)((char*)(call_214_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_214_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x22 = (int64_t)(call_214_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            auto call_219_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xe0));
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 1);
            x0 = (int64_t)(call_219_1);
        }
        loc_ca5af8:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be0fc0) /* rodata 0x1be0fc0: i32x4={1080, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x27 != 0) {
            x28 = (int64_t)(x25);
            loc_ca5b2c: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(4)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca5b24;
                goto loc_ca5bc0;
            }
            if (((int32_t)x8) == 3) goto loc_ca5b68;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca5b68;
            x27 = (int64_t)(x8);
            goto loc_ca5b2c;
        }
        x27 = (int64_t)(x25);
        x28 = (int64_t)(x25);
        loc_ca5b68:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca5b70: // loop header
            auto call_231_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_231_1) + 0x20) = 3;
            *(int32_t*)((char*)(call_231_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_231_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_231_1) + 0x40) = 0;
            *(int64_t*)(call_231_1) = 0;
            *(int64_t*)((char*)(call_231_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_231_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_231_1) + 0x28) = &vtable_Sexy_Delegate2_std_string_const_std_string_const;
            *(int64_t*)((char*)(call_231_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_231_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x22 = (int64_t)(call_231_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            auto call_236_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xe0));
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 1);
            x0 = (int64_t)(call_236_1);
        }
        loc_ca5be8:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be1010) /* rodata 0x1be1010: i32x4={1120, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x27 != 0) {
            x28 = (int64_t)(x25);
            loc_ca5c1c: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(5)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca5c14;
                goto loc_ca5cb0;
            }
            if (((int32_t)x8) == 4) goto loc_ca5c58;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca5c58;
            x27 = (int64_t)(x8);
            goto loc_ca5c1c;
        }
        x27 = (int64_t)(x25);
        x28 = (int64_t)(x25);
        loc_ca5c58:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca5c60: // loop header
            auto call_248_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_248_1) + 0x20) = 4;
            *(int32_t*)((char*)(call_248_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_248_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_248_1) + 0x40) = 0;
            *(int64_t*)(call_248_1) = 0;
            *(int64_t*)((char*)(call_248_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_248_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_248_1) + 0x28) = &vtable_Sexy_Delegate2_std_string_const_std_string_const;
            *(int64_t*)((char*)(call_248_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_248_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x22 = (int64_t)(call_248_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            auto call_253_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xe0));
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 1);
            x0 = (int64_t)(call_253_1);
        }
        loc_ca5cd8:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be1060) /* rodata 0x1be1060: i32x4={1160, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x27 != 0) {
            x28 = (int64_t)(x25);
            loc_ca5d0c: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(6)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca5d04;
                goto loc_ca5da0;
            }
            if (((int32_t)x8) == 5) goto loc_ca5d48;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca5d48;
            x27 = (int64_t)(x8);
            goto loc_ca5d0c;
        }
        x27 = (int64_t)(x25);
        x28 = (int64_t)(x25);
        loc_ca5d48:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca5d50: // loop header
            auto call_265_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_265_1) + 0x20) = 5;
            *(int32_t*)((char*)(call_265_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_265_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_265_1) + 0x40) = 0;
            *(int64_t*)(call_265_1) = 0;
            *(int64_t*)((char*)(call_265_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_265_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_265_1) + 0x28) = &vtable_Sexy_Delegate2_std_string_const_std_string_const;
            *(int64_t*)((char*)(call_265_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_265_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x22 = (int64_t)(call_265_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            auto call_270_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xe0));
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 1);
            x0 = (int64_t)(call_270_1);
        }
        loc_ca5dc8:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be1170) /* rodata 0x1be1170: i32x4={1200, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x27 != 0) {
            x28 = (int64_t)(x25);
            loc_ca5dfc: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(7)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca5df4;
                goto loc_ca5e90;
            }
            if (((int32_t)x8) == 6) goto loc_ca5e38;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca5e38;
            x27 = (int64_t)(x8);
            goto loc_ca5dfc;
        }
        x27 = (int64_t)(x25);
        x28 = (int64_t)(x25);
        loc_ca5e38:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca5e40: // loop header
            auto call_282_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_282_1) + 0x20) = 6;
            *(int32_t*)((char*)(call_282_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_282_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_282_1) + 0x40) = 0;
            *(int64_t*)(call_282_1) = 0;
            *(int64_t*)((char*)(call_282_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_282_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_282_1) + 0x28) = &vtable_Sexy_Delegate2_std_string_const_std_string_const;
            *(int64_t*)((char*)(call_282_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_282_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x22 = (int64_t)(call_282_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            auto call_287_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xe0));
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 1);
            x0 = (int64_t)(call_287_1);
        }
        loc_ca5eb8:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be11c0) /* rodata 0x1be11c0: i32x4={1240, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x27 != 0) {
            x28 = (int64_t)(x25);
            loc_ca5eec: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(8)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca5ee4;
                goto loc_ca5f80;
            }
            if (((int32_t)x8) == 7) goto loc_ca5f28;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca5f28;
            x27 = (int64_t)(x8);
            goto loc_ca5eec;
        }
        x27 = (int64_t)(x25);
        x28 = (int64_t)(x25);
        loc_ca5f28:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca5f30: // loop header
            auto call_299_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_299_1) + 0x20) = 7;
            *(int32_t*)((char*)(call_299_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_299_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_299_1) + 0x40) = 0;
            *(int64_t*)(call_299_1) = 0;
            *(int64_t*)((char*)(call_299_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_299_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_299_1) + 0x28) = &vtable_Sexy_Delegate2_std_string_const_std_string_const;
            *(int64_t*)((char*)(call_299_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_299_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x22 = (int64_t)(call_299_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            auto call_304_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xe0));
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 1);
            x0 = (int64_t)(call_304_1);
        }
        loc_ca5fa8:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be10c0) /* rodata 0x1be10c0: i32x4={1280, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x27 != 0) {
            x28 = (int64_t)(x25);
            loc_ca5fdc: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(9)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca5fd4;
                goto loc_ca6070;
            }
            if (((int32_t)x8) == 8) goto loc_ca6018;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca6018;
            x27 = (int64_t)(x8);
            goto loc_ca5fdc;
        }
        x27 = (int64_t)(x25);
        x28 = (int64_t)(x25);
        loc_ca6018:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca6020: // loop header
            auto call_316_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_316_1) + 0x20) = 8;
            *(int32_t*)((char*)(call_316_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_316_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_316_1) + 0x40) = 0;
            *(int64_t*)(call_316_1) = 0;
            *(int64_t*)((char*)(call_316_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_316_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_316_1) + 0x28) = &vtable_Sexy_Delegate2_std_string_const_std_string_const;
            *(int64_t*)((char*)(call_316_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_316_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x22 = (int64_t)(call_316_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            auto call_321_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xe0));
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 1);
            x0 = (int64_t)(call_321_1);
        }
        loc_ca6098:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be1110) /* rodata 0x1be1110: i32x4={1320, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x27 != 0) {
            x28 = (int64_t)(x25);
            loc_ca60cc: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(10)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca60c4;
                goto loc_ca6160;
            }
            if (((int32_t)x8) == 9) goto loc_ca6108;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca6108;
            x27 = (int64_t)(x8);
            goto loc_ca60cc;
        }
        x27 = (int64_t)(x25);
        x28 = (int64_t)(x25);
        loc_ca6108:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca6110: // loop header
            auto call_333_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_333_1) + 0x20) = 9;
            *(int32_t*)((char*)(call_333_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_333_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_333_1) + 0x40) = 0;
            *(int64_t*)(call_333_1) = 0;
            *(int64_t*)((char*)(call_333_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_333_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_333_1) + 0x28) = &vtable_Sexy_Delegate2_std_string_const_std_string_const;
            *(int64_t*)((char*)(call_333_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_333_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x22 = (int64_t)(call_333_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            auto call_338_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xe0));
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 1);
            x0 = (int64_t)(call_338_1);
        }
        loc_ca6188:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be1200) /* rodata 0x1be1200: i32x4={1360, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x27 != 0) {
            x28 = (int64_t)(x25);
            loc_ca61bc: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(11)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca61b4;
                goto loc_ca6250;
            }
            if (((int32_t)x8) == 10) goto loc_ca61f8;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca61f8;
            x27 = (int64_t)(x8);
            goto loc_ca61bc;
        }
        x27 = (int64_t)(x25);
        x28 = (int64_t)(x25);
        loc_ca61f8:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca6200: // loop header
            auto call_350_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_350_1) + 0x20) = 10;
            *(int32_t*)((char*)(call_350_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_350_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_350_1) + 0x40) = 0;
            *(int64_t*)(call_350_1) = 0;
            *(int64_t*)((char*)(call_350_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_350_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_350_1) + 0x28) = &vtable_Sexy_Delegate2_std_string_const_std_string_const;
            *(int64_t*)((char*)(call_350_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_350_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x22 = (int64_t)(call_350_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            auto call_355_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xe0));
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 1);
            x0 = (int64_t)(call_355_1);
        }
        loc_ca6278:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be75d0) /* rodata 0x1be75d0: i32x4={1400, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        return *(__int128*)(&g_data_0x1be75d0) /* rodata 0x1be75d0: i32x4={1400, 0, 1, 0} */;
        loc_ca4f14: // loop header
        int64_t prev_x27_4 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_4);
        goto loc_ca4f1c;
        loc_ca4fac:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca4f5c;
        }
        goto loc_ca4fd4;
        loc_ca5000: // loop header
        int64_t prev_x27_21 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_21);
        goto loc_ca5008;
        loc_ca509c:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca504c;
        }
        goto loc_ca50c4;
        loc_ca50f0: // loop header
        int64_t prev_x27_38 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_38);
        goto loc_ca50f8;
        loc_ca518c:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca513c;
        }
        goto loc_ca51b4;
        loc_ca51e0: // loop header
        int64_t prev_x27_55 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_55);
        goto loc_ca51e8;
        loc_ca527c:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca522c;
        }
        goto loc_ca52a4;
        loc_ca52d0: // loop header
        int64_t prev_x27_72 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_72);
        goto loc_ca52d8;
        loc_ca536c:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca531c;
        }
        goto loc_ca5394;
        loc_ca53c0: // loop header
        int64_t prev_x27_89 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_89);
        goto loc_ca53c8;
        loc_ca545c:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca540c;
        }
        goto loc_ca5484;
        loc_ca54b0: // loop header
        int64_t prev_x27_106 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_106);
        goto loc_ca54b8;
        loc_ca554c:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca54fc;
        }
        goto loc_ca5574;
        loc_ca55a0: // loop header
        int64_t prev_x27_123 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_123);
        goto loc_ca55a8;
        loc_ca563c:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca55ec;
        }
        goto loc_ca5664;
        loc_ca5690: // loop header
        int64_t prev_x27_140 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_140);
        goto loc_ca5698;
        loc_ca572c:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca56dc;
        }
        goto loc_ca5754;
        loc_ca5780: // loop header
        int64_t prev_x27_157 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_157);
        goto loc_ca5788;
        loc_ca581c:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca57cc;
        }
        goto loc_ca5844;
        loc_ca58a4:
        x22 = (int64_t)(*(int64_t*)(x27));
        x26 = (int64_t)(x27);
        if (x22 != 0) goto loc_ca5914;
        goto loc_ca58b0;
        loc_ca5948: // loop header
        int64_t prev_x27_188 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_188);
        goto loc_ca5950;
        loc_ca59e0:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca5990;
        }
        goto loc_ca5a08;
        loc_ca5a34: // loop header
        int64_t prev_x27_205 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_205);
        goto loc_ca5a3c;
        loc_ca5ad0:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca5a80;
        }
        goto loc_ca5af8;
        loc_ca5b24: // loop header
        int64_t prev_x27_222 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_222);
        goto loc_ca5b2c;
        loc_ca5bc0:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca5b70;
        }
        goto loc_ca5be8;
        loc_ca5c14: // loop header
        int64_t prev_x27_239 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_239);
        goto loc_ca5c1c;
        loc_ca5cb0:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca5c60;
        }
        goto loc_ca5cd8;
        loc_ca5d04: // loop header
        int64_t prev_x27_256 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_256);
        goto loc_ca5d0c;
        loc_ca5da0:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca5d50;
        }
        goto loc_ca5dc8;
        loc_ca5df4: // loop header
        int64_t prev_x27_273 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_273);
        goto loc_ca5dfc;
        loc_ca5e90:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca5e40;
        }
        goto loc_ca5eb8;
        loc_ca5ee4: // loop header
        int64_t prev_x27_290 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_290);
        goto loc_ca5eec;
        loc_ca5f80:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca5f30;
        }
        goto loc_ca5fa8;
        loc_ca5fd4: // loop header
        int64_t prev_x27_307 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_307);
        goto loc_ca5fdc;
        loc_ca6070:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca6020;
        }
        goto loc_ca6098;
        loc_ca60c4: // loop header
        int64_t prev_x27_324 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_324);
        goto loc_ca60cc;
        loc_ca6160:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca6110;
        }
        goto loc_ca6188;
        loc_ca61b4: // loop header
        int64_t prev_x27_341 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_341);
        goto loc_ca61bc;
        loc_ca6250:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca6200;
        }
        goto loc_ca6278;
        // 0xca4de0..0xca6340: 1368 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 381 basic blocks (21 unwind)
    }

    // helper @ 0xca65e4 (144 bytes, 36 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca65e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        x9 = (int64_t)((arg0 + 0x28));
        x10 = (int64_t)(*(int64_t*)((arg0 + 0x28)));
        if (*(int64_t*)(x9) != 0) {
            x8 = (int64_t)(x9);
            do {
                x8 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(x10) + 0x20)) < (uint64_t)(arg1)) ? x8 : x10));
                x10 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x10) + 0x20)) < (uint64_t)(arg1)) ? (x10 + 8) : x10)));
            } while (x10 != 0);
            if (x8 != x9) {
                if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x20)) <= (uint64_t)(arg1)) goto loc_ca6664;
            }
        }
        if (*(int64_t*)((char*)(arg1) + 0x10) != 0) {
            auto call_6_1 = sub_ca65e4(arg0);
            x0 = (int64_t)(call_6_1);
            if (x0 == 0) {
                loc_ca6668:
                return x0;
            }
            auto call_7_1 = sub_ca4a90(arg0, arg1);
            x0 = (int64_t)(call_7_1);
            goto loc_ca6668;
        }
        x0 = 0;
        goto loc_ca6668;
        loc_ca6664:
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_ca6668;
        // 0xca65e4..0xca6674: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xca66cc (640 bytes, 160 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca66cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_24 = 0, local_48 = 0, local_54 = 0, local_78 = 0, local_8 = 0, local_84 = 0, local_a0 = 0, local_b0 = 0;
        x19 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(56);
            *(int64_t*)((char*)(x23) + 0xe0) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)(call_1_1) = &vtable_StateMachineTableBuilder;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            x22 = (int64_t)(call_1_1);
        }
        auto vcall_2_1 = arg0->vfunc_0();
        auto call_2_2 = sub_ca65e4(x22, vcall_2_1);
        local_8 = (int64_t)(((int32_t)(*(int32_t*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x19)) * (int64_t)(int32_t)(176)))))));
        double fv2_3 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x19)) * (int64_t)(int32_t)(176)))) + 0x1c);
        *(__int128*)(&local_24) = fv2_3;
        double fv2_4 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x19)) * (int64_t)(int32_t)(176)))) + 0x10);
        *(__int128*)(&local_18) = fv2_4;
        auto v2_5 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x19)) * (int64_t)(int32_t)(176)))) + 0x30);
        double fv2_6 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x19)) * (int64_t)(int32_t)(176)))) + 0x4c);
        *(__int128*)(&local_54) = fv2_6;
        double fv2_7 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x19)) * (int64_t)(int32_t)(176)))) + 0x40);
        *(__int128*)(&local_48) = fv2_7;
        auto v2_8 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x19)) * (int64_t)(int32_t)(176)))) + 0x60);
        double fv2_9 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x19)) * (int64_t)(int32_t)(176)))) + 0x7c);
        *(__int128*)(&local_84) = fv2_9;
        double fv2_10 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x19)) * (int64_t)(int32_t)(176)))) + 0x70);
        *(__int128*)(&local_78) = fv2_10;
        auto v2_11 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x19)) * (int64_t)(int32_t)(176)))) + 0x90);
        local_b0 = 0;
        local_a0 = 0;
        auto v2_12 = *(uint8_t*)(((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x19)) * (int64_t)(int32_t)(176))) + 0x98));
        x0 = (int64_t)(((char*)(&local_8) + 152));
        x8 = (int64_t)(*(int64_t*)(call_2_2));
        x9 = (int64_t)(((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x19)) * (int64_t)(int32_t)(176))) + 0x98));
        if (((v2_12) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x9);
        } else {
            int64_t prev_x8_4 = x8;
            x8 = (int64_t)((x8 + (((int32_t)(x19)) * 176)));
            x22 = (int64_t)(*(int64_t*)((char*)((prev_x8_4 + (((int32_t)(x19)) * 176))) + 0xa0));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0xa0)) >= (uint64_t)(-16)) goto loc_ca692c;
            x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0xa8));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_a0 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((x0 + 1));
                if (x22 != 0) goto loc_ca685c;
                goto loc_ca686c;
            }
            auto call_8_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_a0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_8_1);
            loc_ca685c:
            memcpy@plt(x24, x23, x22);
            loc_ca686c:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        x0 = (int64_t)((arg0 + 0x10));
        if (((int32_t)(*(int32_t*)(x0))) == ((int32_t)x19)) {
            if ((((int32_t)x19) & (1ULL << 31)) != 0) goto loc_ca68e0;
            if ((((int32_t)x21) & 1) == 0) goto loc_ca68e0;
            if (*(int64_t*)((char*)(arg0) + 0x90) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x80) == 0) goto loc_ca68b4;
            }
            auto vcall_16_1 = ((RtObject*)((arg0 + 120)))->vfunc_20(((int32_t)x19));
            x0 = (int64_t)(vcall_16_1);
            loc_ca68b4:
            if (*(int64_t*)((char*)(arg0) + 0x30) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x20) == 0) goto loc_ca68e0;
            }
            auto vcall_19_1 = ((RtObject*)((arg0 + 24)))->vfunc_8(*(int32_t*)((char*)(arg0) + 0x10));
            x0 = (int64_t)(vcall_19_1);
            goto loc_ca68e0;
        }
        auto call_20_1 = sub_ca694c(x0, &local_8);
        x0 = (int64_t)(call_20_1);
        loc_ca68e0:
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x9c) = ((int32_t)x19);
        if (((local_a0) & 1) != 0) {
            auto call_22_1 = operator_delete@plt(local_b0);
            x0 = (int64_t)(call_22_1);
        }
        return x0;
        loc_ca692c:
        throw_length_error_0x5ac64c();
        // 0xca66cc..0xca694c: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0xca694c (256 bytes, 64 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca694c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        x1 = (int64_t)(*(int32_t*)(arg1));
        x19 = (int64_t)(*(int32_t*)(arg0));
        if (((int32_t)(x19)) == ((int32_t)(x1))) {
            x0 = 0;
        } else {
            if ((((int32_t)x19) & (1ULL << 31)) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x80) == 0) {
                    if (*(int64_t*)((char*)(arg0) + 0x70) == 0) goto loc_ca69a0;
                }
                ((RtObject*)((arg0 + 104)))->vfunc_18();
                x1 = (int64_t)(*(int32_t*)(arg1));
            }
            loc_ca69a0:
            *(int32_t*)(arg0) = ((int32_t)x1);
            *(__int128*)((char*)(arg0) + 0x1c) = *(__int128*)((char*)(arg1) + 0x1c);
            *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)(arg0) + 0x4c) = *(__int128*)((char*)(arg1) + 0x4c);
            *(__int128*)((char*)(arg0) + 0x40) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)(arg0) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
            *(__int128*)((char*)(arg0) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
            *(__int128*)((char*)(arg0) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
            *(int64_t*)((char*)(arg0) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
            if (arg0 != arg1) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0xa8) : ((arg1 + 152) + 1));
                auto v7_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x98)) >> 1) : *(int64_t*)((char*)(arg1) + 0xa0));
                sub_5afa28((arg0 + 152), v7_1, v7_2);
            }
            if (*(int64_t*)((char*)(arg0) + 0x20) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x10) == 0) goto loc_ca6a38;
            }
            ((RtObject*)((arg0 + 8)))->vfunc_6(((int32_t)x19));
            loc_ca6a38:
            x0 = 1;
        }
        return x0;
        // 0xca694c..0xca6a4c: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0xca6f84 (76 bytes, 19 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca6f84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_ca6f84(arg0, *(int64_t*)(arg1));
            sub_ca6f84(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0xca6f84..0xca6fd0: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xca6fd0 (76 bytes, 19 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca6fd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_ca6fd0(arg0, *(int64_t*)(arg1));
            sub_ca6fd0(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0xca6fd0..0xca701c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xca705c (804 bytes, 201 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca705c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0x2e8ba2e8ba2e8ba3) + 1));
        x9 = 0x2e8ba2e8ba2e8ba3;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x26 = 0x1745d1745d1745d;
        x27 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0x2e8ba2e8ba2e8ba3));
        if ((uint64_t)(((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) * x9) + 1)) <= (uint64_t)(x26)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 4) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0xba2e8ba2e8ba2d)) {
                x26 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x26 == 0) goto loc_ca7350;
            }
            auto call_3_1 = operator_new@plt((x26 * 176));
            x0 = (int64_t)(call_3_1);
            x21 = (int64_t)(call_3_1);
            loc_ca7104: // loop header
            *(int32_t*)((x21 + (x27 * 176))) = ((int32_t)(*(int32_t*)(arg1)));
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x1c) = *(__int128*)((char*)(arg1) + 0x1c);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x8) = &vtable_Sexy_Delegate1_PlantState;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x4c) = *(__int128*)((char*)(arg1) + 0x4c);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x40) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x68) = &vtable_Sexy_Delegate1_PlantState;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
            *(int64_t*)(((x21 + (x27 * 176)) + 0x98)) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa0) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa8) = 0;
            x8 = (int64_t)((arg1 + 0x98));
            x12 = (int64_t)(&vtable_Sexy_Delegate1_PlantState);
            x14 = (int64_t)(&vtable_Sexy_Delegate0);
            x23 = (int64_t)(((x21 + (x27 * 176)) + 0x98));
            x25 = (int64_t)((x21 + (x27 * 176)));
            x28 = 176;
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x23) = *(__int128*)(x8);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_ca7360;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa8));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x23) = ((int32_t)((x20 << 1)));
                    x23 = (int64_t)((x23 + 0x1));
                    if (x20 != 0) goto loc_ca71f8;
                    goto loc_ca7208;
                }
                auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa0) = x20;
                *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa8) = call_10_1;
                *(int64_t*)(x23) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x23 = (int64_t)(call_10_1);
                loc_ca71f8:
                auto call_11_1 = memcpy@plt(x23, x22, x20);
                x0 = (int64_t)(call_11_1);
                loc_ca7208:
                *(uint8_t*)((char*)(x23) + x20) = 0;
                x12 = (int64_t)(&vtable_Sexy_Delegate1_PlantState);
                x14 = (int64_t)(&vtable_Sexy_Delegate0);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            x8 = (int64_t)((x21 + (x26 * x28)));
            x9 = (int64_t)((x25 + 176));
            if (x24 != x20) {
                x10 = 0;
                x11 = (int64_t)((x20 - x24));
                x12 = (int64_t)((x12 + 16));
                x13 = (int64_t)(&vtable_Sexy_DelegateBase);
                x14 = (int64_t)((x14 + 16));
                do {
                    *(int64_t*)((char*)((x25 + x10)) - 0xa8) = x13;
                    *(int32_t*)((char*)((x25 + x10)) - 0xb0) = ((int32_t)(*(int32_t*)((char*)((x24 + x10)) - 0xb0)));
                    *(__int128*)((char*)((x25 + x10)) - 0x94) = *(__int128*)((char*)((x24 + x10)) - 0x94);
                    *(int64_t*)((char*)((x25 + x10)) - 0xa8) = x12;
                    *(__int128*)((char*)((x25 + x10)) - 0xa0) = *(__int128*)((char*)((x24 + x10)) - 0xa0);
                    *(int64_t*)((char*)((x25 + x10)) - 0x80) = *(int64_t*)((char*)((x24 + x10)) - 0x80);
                    *(int64_t*)((char*)((x25 + x10)) - 0x78) = x13;
                    *(__int128*)((char*)((x25 + x10)) - 0x64) = *(__int128*)((char*)((x24 + x10)) - 0x64);
                    *(int64_t*)((char*)((x25 + x10)) - 0x78) = x14;
                    *(__int128*)((char*)((x25 + x10)) - 0x70) = *(__int128*)((char*)((x24 + x10)) - 0x70);
                    *(int64_t*)((char*)((x25 + x10)) - 0x50) = *(int64_t*)((char*)((x24 + x10)) - 0x50);
                    *(int64_t*)((char*)((x25 + x10)) - 0x48) = x13;
                    *(__int128*)((char*)((x25 + x10)) - 0x34) = *(__int128*)((char*)((x24 + x10)) - 0x34);
                    *(int64_t*)((char*)((x25 + x10)) - 0x48) = x12;
                    *(__int128*)((char*)((x25 + x10)) - 0x40) = *(__int128*)((char*)((x24 + x10)) - 0x40);
                    *(int64_t*)((char*)((x25 + x10)) - 0x20) = *(int64_t*)((char*)((x24 + x10)) - 0x20);
                    *(int64_t*)((char*)((x25 + x10)) - 0x8) = *(int64_t*)((char*)((x24 + x10)) - 0x8);
                    *(__int128*)((char*)((x25 + x10)) - 0x18) = *(__int128*)((char*)((x24 + x10)) - 0x18);
                    *(int64_t*)((char*)((x24 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x24 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x24 + x10)) - 0x8) = 0;
                    x10 = (int64_t)((x10 - 176));
                } while (x11 != x10);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x25 = (int64_t)((x25 + x10));
            }
            *(int64_t*)(arg0) = x25;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x24 != x20) {
                do {
                    x19 = (int64_t)((x24 - 176));
                    if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x18))) & 1) != 0) {
                        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x8));
                        x0 = (int64_t)(call_19_1);
                    }
                    x24 = (int64_t)(x19);
                } while (x20 != x24);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_ca7350:
        x21 = 0;
        goto loc_ca7104;
        loc_ca7360:
        throw_length_error_0x5ac64c(x23);
        // 0xca705c..0xca7380: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0xca73b8 (28 bytes, 7 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca73b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xca73b8..0xca73d4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xca73d4 (28 bytes, 7 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca73d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0xca73d4..0xca73f0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xfea7ac (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto PlantPowerVine_getRtClass_0xfea7ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2588170));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2588170) = call_1_1;
            auto call_1_2 = PlantStatefulFramework_getRtClass_0xca38c0();
            call_1_1->vfunc_8("PlantPowerVine", call_1_2, &PlantPowerVine_construct_0xfea87c);
            PlantPowerVine_registerClass_0xfea8bc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2588170));
        }
        return x0;
        // 0xfea7ac..0xfea814: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xfea87c (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto PlantPowerVine_construct_0xfea87c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(280);
        sub_feb1b4();
        return call_0_1;
        // 0xfea87c..0xfea8bc: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xfea8bc (1556 bytes, 389 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto PlantPowerVine_registerClass_0xfea8bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_28 = "PlantPowerVine";
                x0->vfunc_5(&sso_28, &PlantPowerVine_buildSymbols_0xfeaed8, 280, 0);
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
        x22 = (int64_t)(&local_28);
        if (*(int64_t*)(&g_data_0x2588170) == 0) {
            auto call_7_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x170) = call_7_1;
            auto call_7_2 = PlantStatefulFramework_getRtClass_0xca38c0();
            call_7_1->vfunc_8("PlantPowerVine", call_7_2, &PlantPowerVine_construct_0xfea87c);
            PlantPowerVine_registerClass_0xfea8bc();
        }
        auto call_8_1 = sub_ca4a90(x19);
        std::string sso_10 = "POWERVINE_ATTACKING";
        local_10 = 38;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bf7a10) /* rodata 0x1bf7a10: i32x4={1408, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bf7a20) /* rodata 0x1bf7a20: i32x4={1416, 0, 1, 0} */;
        local_28 = 11;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)(&vtable_Sexy_Delegate1_PlantState);
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bf7a30) /* rodata 0x1bf7a30: i32x4={1424, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 19);
        sub_ca4c6c(call_8_1, 11, &local_28);
        x19 = (int64_t)(call_8_1);
        x25 = (int64_t)(&vtable_Sexy_Delegate1_PlantState);
        x26 = (int64_t)(&vtable_Sexy_Delegate0);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "POWERVINE_PFATTACKING";
        local_28 = 12;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bf7a40) /* rodata 0x1bf7a40: i32x4={1448, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bf7a50) /* rodata 0x1bf7a50: i32x4={1456, 0, 1, 0} */;
        local_10 = 42;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bf7a60) /* rodata 0x1bf7a60: i32x4={1464, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 21);
        sub_ca4c6c(x19, 12, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "POWERVINE_NETWORK_IDLE";
        local_28 = 13;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bf7a70) /* rodata 0x1bf7a70: i32x4={1488, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bf7a80) /* rodata 0x1bf7a80: i32x4={1496, 0, 1, 0} */;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bf7a90) /* rodata 0x1bf7a90: i32x4={1504, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 22);
        sub_ca4c6c(x19, 13, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        auto call_20_1 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_20_1) + 0x1b) = 0;
        *(__int128*)((char*)(call_20_1) + 0xb) = *(__int128*)((char*)("POWERVINE_NETWORK_ATTACKING") + 0xb);
        local_28 = 14;
        *(__int128*)(call_20_1) = *(__int128*)("POWERVINE_NETWORK_ATTACKING");
        local_48 = 0;
        local_50 = 1;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bf7aa0) /* rodata 0x1bf7aa0: i32x4={1528, 0, 1, 0} */;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bf7ab0) /* rodata 0x1bf7ab0: i32x4={1536, 0, 1, 0} */;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bf7ac0) /* rodata 0x1bf7ac0: i32x4={1544, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), call_20_1, 27, /* sret_x8= */ &local_28);
        sub_ca4c6c(x19, 14, &local_28);
        x20 = (int64_t)(call_20_1);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        operator_delete@plt(x20);
        auto call_22_2 = operator_new@plt(32);
        *(__int128*)((char*)(call_22_2) + 0xd) = *(__int128*)((char*)("POWERVINE_NETWORK_PFATTACKING") + 0xd);
        local_28 = 15;
        *(__int128*)(call_22_2) = *(__int128*)("POWERVINE_NETWORK_PFATTACKING");
        *(uint8_t*)((char*)(call_22_2) + 0x1d) = 0;
        local_48 = 0;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bf7ad0) /* rodata 0x1bf7ad0: i32x4={1568, 0, 1, 0} */;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bf7ae0) /* rodata 0x1bf7ae0: i32x4={1576, 0, 1, 0} */;
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bf7af0) /* rodata 0x1bf7af0: i32x4={1584, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), call_22_2, 29, /* sret_x8= */ &local_28);
        sub_ca4c6c(x19, 15, &local_28);
        x20 = (int64_t)(call_22_2);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        auto call_24_1 = operator_delete@plt(x20);
        x0 = (int64_t)(call_24_1);
        return x0;
        // 0xfea8bc..0xfeaed0: 389 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 30 stack-frame save/restore/adjust; 45 basic blocks (9 unwind)
    }

    // helper @ 0xfeaed8 (732 bytes, 183 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto PlantPowerVine_buildSymbols_0xfeaed8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2588170));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2588170) = call_1_1;
            auto call_1_2 = PlantStatefulFramework_getRtClass_0xca38c0();
            call_1_1->vfunc_8("PlantPowerVine", call_1_2, &PlantPowerVine_construct_0xfea87c);
            PlantPowerVine_registerClass_0xfea8bc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2588170));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2588170));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2588170) = call_3_1;
            auto call_3_2 = PlantStatefulFramework_getRtClass_0xca38c0();
            call_3_1->vfunc_8("PlantPowerVine", call_3_2, &PlantPowerVine_construct_0xfea87c);
            PlantPowerVine_registerClass_0xfea8bc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2588170));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "PlantStatefulFramework";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_isNetworked";
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 276, vcall_6_2);
        sso_20 = "m_networkedPowerVines";
        local_0 = 0;
        local_10 = 0;
        auto call_8_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_8_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_8_1) + 0xd) = *(__int128*)((char*)("std::vector<RtWeakPtr<Plant>>") + 0xd);
        *(__int128*)(call_8_1) = *(__int128*)("std::vector<RtWeakPtr<Plant>>");
        *(uint8_t*)((char*)(call_8_1) + 0x1d) = 0;
        auto call_8_2 = sub_63c500(arg0, sp);
        auto vcall_8_3 = arg0->vfunc_13(arg1, &sso_20, 240, call_8_2);
        x0 = (int64_t)(vcall_8_3);
        if (((local_0) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0xfeaed8..0xfeb1b4: 183 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0xfeb1b4 (3556 bytes, 889 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_feb1b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        sub_ca4de0(arg0);
        *(int32_t*)((char*)(arg0) + 0x108) = 0;
        *(int64_t*)((char*)(arg0) + 0xf8) = 0;
        *(int64_t*)((char*)(arg0) + 0x100) = 0;
        *(int64_t*)(arg0) = &vtable_PlantPowerVine;
        *(int64_t*)((arg0 + 0xf0)) = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)((arg0 + 0xc8)) + 0x44) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        *(int32_t*)((char*)((arg0 + 0xc8)) + 0x48) = 0;
        *(uint16_t*)((char*)((arg0 + 0xc8)) + 0x4c) = 0;
        x23 = (int64_t)((arg0 + 0xc8));
        x24 = (int64_t)(*(int64_t*)((arg0 + 0xc8)));
        if (*(int64_t*)(x23) != 0) {
            x25 = (int64_t)((arg0 + 200));
            loc_feb268: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x24) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(5)) {
                x8 = (int64_t)(*(int64_t*)(x24));
                if (x8 != 0) goto loc_feb260;
                goto loc_feb2fc;
            }
            if (((int32_t)x8) == 4) goto loc_feb2a4;
            x8 = (int64_t)(*(int64_t*)((x24 + 0x8)));
            x25 = (int64_t)((x24 + 0x8));
            if (x8 == 0) goto loc_feb2a4;
            x24 = (int64_t)(x8);
            goto loc_feb268;
        }
        x24 = (int64_t)(x23);
        x25 = (int64_t)(x23);
        loc_feb2a4:
        x20 = (int64_t)(*(int64_t*)(x25));
        if (x20 == 0) {
            loc_feb2ac: // loop header
            auto call_13_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_13_1) + 0x20) = 4;
            *(int32_t*)((char*)(call_13_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x40) = 0;
            *(int64_t*)(call_13_1) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x10) = x24;
            *(int64_t*)((char*)(call_13_1) + 0x28) = &vtable_Sexy_Delegate1_std_string_const;
            *(int64_t*)((char*)(call_13_1) + 0x30) = 0;
            *(int64_t*)(x25) = call_13_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0xc0)));
            x20 = (int64_t)(call_13_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(arg0) + 0xc0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0xc8));
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 1);
        }
        loc_feb324:
        *(int64_t*)((char*)(x20) + 0x40) = arg0;
        *(int32_t*)((char*)(x20) + 0x48) = 1;
        *(__int128*)((char*)(x20) + 0x30) = *(__int128*)(&g_data_0x1be1050) /* rodata 0x1be1050: i32x4={1152, 0, 1, 0} */;
        *(int64_t*)((char*)(x20) + 0x50) = g_data_0x103eadc;
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x25 != 0) {
            x24 = (int64_t)((arg0 + 200));
            loc_feb360: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x25) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(12)) {
                x8 = (int64_t)(*(int64_t*)(x25));
                if (x8 != 0) goto loc_feb358;
                goto loc_feb3f4;
            }
            if (((int32_t)x8) == 11) goto loc_feb39c;
            x8 = (int64_t)(*(int64_t*)((x25 + 0x8)));
            x24 = (int64_t)((x25 + 0x8));
            if (x8 == 0) goto loc_feb39c;
            x25 = (int64_t)(x8);
            goto loc_feb360;
        }
        x24 = (int64_t)(x23);
        x25 = (int64_t)(x23);
        loc_feb39c:
        x20 = (int64_t)(*(int64_t*)(x24));
        if (x20 == 0) {
            loc_feb3a4: // loop header
            auto call_30_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_30_1) + 0x20) = 11;
            *(int32_t*)((char*)(call_30_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x40) = 0;
            *(int64_t*)(call_30_1) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x10) = x25;
            *(int64_t*)((char*)(call_30_1) + 0x28) = &vtable_Sexy_Delegate1_std_string_const;
            *(int64_t*)((char*)(call_30_1) + 0x30) = 0;
            *(int64_t*)(x24) = call_30_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0xc0)));
            x20 = (int64_t)(call_30_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(arg0) + 0xc0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0xc8));
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 1);
        }
        loc_feb41c:
        *(int64_t*)((char*)(x20) + 0x40) = arg0;
        *(int32_t*)((char*)(x20) + 0x48) = 1;
        *(__int128*)((char*)(x20) + 0x30) = *(__int128*)(&g_data_0x1bf7b10) /* rodata 0x1bf7b10: i32x4={1432, 0, 1, 0} */;
        *(int64_t*)((char*)(x20) + 0x50) = g_data_0x103eaf8;
        x24 = (int64_t)(g_data_0x103eaf8);
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x26 != 0) {
            x25 = (int64_t)((arg0 + 200));
            loc_feb458: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x26) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(13)) {
                x8 = (int64_t)(*(int64_t*)(x26));
                if (x8 != 0) goto loc_feb450;
                goto loc_feb4ec;
            }
            if (((int32_t)x8) == 12) goto loc_feb494;
            x8 = (int64_t)(*(int64_t*)((x26 + 0x8)));
            x25 = (int64_t)((x26 + 0x8));
            if (x8 == 0) goto loc_feb494;
            x26 = (int64_t)(x8);
            goto loc_feb458;
        }
        x25 = (int64_t)(x23);
        x26 = (int64_t)(x23);
        loc_feb494:
        x20 = (int64_t)(*(int64_t*)(x25));
        if (x20 == 0) {
            loc_feb49c: // loop header
            auto call_47_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_47_1) + 0x20) = 12;
            *(int32_t*)((char*)(call_47_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_47_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_47_1) + 0x40) = 0;
            *(int64_t*)(call_47_1) = 0;
            *(int64_t*)((char*)(call_47_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_47_1) + 0x10) = x26;
            *(int64_t*)((char*)(call_47_1) + 0x28) = &vtable_Sexy_Delegate1_std_string_const;
            *(int64_t*)((char*)(call_47_1) + 0x30) = 0;
            *(int64_t*)(x25) = call_47_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0xc0)));
            x20 = (int64_t)(call_47_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(arg0) + 0xc0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0xc8));
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 1);
        }
        loc_feb514:
        *(int64_t*)((char*)(x20) + 0x40) = arg0;
        *(int32_t*)((char*)(x20) + 0x48) = 1;
        *(__int128*)((char*)(x20) + 0x30) = *(__int128*)(&g_data_0x1bf7b20) /* rodata 0x1bf7b20: i32x4={1472, 0, 1, 0} */;
        *(int64_t*)((char*)(x20) + 0x50) = x24;
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x26 != 0) {
            x25 = (int64_t)((arg0 + 200));
            loc_feb548: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x26) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(14)) {
                x8 = (int64_t)(*(int64_t*)(x26));
                if (x8 != 0) goto loc_feb540;
                goto loc_feb5dc;
            }
            if (((int32_t)x8) == 13) goto loc_feb584;
            x8 = (int64_t)(*(int64_t*)((x26 + 0x8)));
            x25 = (int64_t)((x26 + 0x8));
            if (x8 == 0) goto loc_feb584;
            x26 = (int64_t)(x8);
            goto loc_feb548;
        }
        x25 = (int64_t)(x23);
        x26 = (int64_t)(x23);
        loc_feb584:
        x20 = (int64_t)(*(int64_t*)(x25));
        if (x20 == 0) {
            loc_feb58c: // loop header
            auto call_64_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_64_1) + 0x20) = 13;
            *(int32_t*)((char*)(call_64_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_64_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_64_1) + 0x40) = 0;
            *(int64_t*)(call_64_1) = 0;
            *(int64_t*)((char*)(call_64_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_64_1) + 0x10) = x26;
            *(int64_t*)((char*)(call_64_1) + 0x28) = &vtable_Sexy_Delegate1_std_string_const;
            *(int64_t*)((char*)(call_64_1) + 0x30) = 0;
            *(int64_t*)(x25) = call_64_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0xc0)));
            x20 = (int64_t)(call_64_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(arg0) + 0xc0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0xc8));
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 1);
        }
        loc_feb604:
        *(int64_t*)((char*)(x20) + 0x40) = arg0;
        *(int32_t*)((char*)(x20) + 0x48) = 1;
        *(__int128*)((char*)(x20) + 0x30) = *(__int128*)(&g_data_0x1bf7d40) /* rodata 0x1bf7d40: i32x4={1512, 0, 1, 0} */;
        *(int64_t*)((char*)(x20) + 0x50) = x24;
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x26 != 0) {
            x25 = (int64_t)((arg0 + 200));
            loc_feb638: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x26) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(15)) {
                x8 = (int64_t)(*(int64_t*)(x26));
                if (x8 != 0) goto loc_feb630;
                goto loc_feb6cc;
            }
            if (((int32_t)x8) == 14) goto loc_feb674;
            x8 = (int64_t)(*(int64_t*)((x26 + 0x8)));
            x25 = (int64_t)((x26 + 0x8));
            if (x8 == 0) goto loc_feb674;
            x26 = (int64_t)(x8);
            goto loc_feb638;
        }
        x25 = (int64_t)(x23);
        x26 = (int64_t)(x23);
        loc_feb674:
        x20 = (int64_t)(*(int64_t*)(x25));
        if (x20 == 0) {
            loc_feb67c: // loop header
            auto call_81_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_81_1) + 0x20) = 14;
            *(int32_t*)((char*)(call_81_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_81_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_81_1) + 0x40) = 0;
            *(int64_t*)(call_81_1) = 0;
            *(int64_t*)((char*)(call_81_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_81_1) + 0x10) = x26;
            *(int64_t*)((char*)(call_81_1) + 0x28) = &vtable_Sexy_Delegate1_std_string_const;
            *(int64_t*)((char*)(call_81_1) + 0x30) = 0;
            *(int64_t*)(x25) = call_81_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0xc0)));
            x20 = (int64_t)(call_81_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(arg0) + 0xc0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0xc8));
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 1);
        }
        loc_feb6f4:
        *(int64_t*)((char*)(x20) + 0x40) = arg0;
        *(int32_t*)((char*)(x20) + 0x48) = 1;
        *(__int128*)((char*)(x20) + 0x30) = *(__int128*)(&g_data_0x1bf7b30) /* rodata 0x1bf7b30: i32x4={1552, 0, 1, 0} */;
        *(int64_t*)((char*)(x20) + 0x50) = x24;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x8 != 0) {
            x25 = (int64_t)((arg0 + 200));
            loc_feb724:
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0x20));
            if ((uint64_t)(((int32_t)(x9))) >= (uint64_t)(16)) {
                x9 = (int64_t)(*(int64_t*)(x8));
                if (x9 == 0) goto loc_feb774;
                x25 = (int64_t)(x8);
                goto loc_feb720;
            }
            if (((int32_t)x9) != 15) {
                x9 = (int64_t)(*(int64_t*)((x8 + 0x8)));
                x25 = (int64_t)((x8 + 0x8));
                if (x9 != 0) goto loc_feb720;
            }
            x20 = (int64_t)(*(int64_t*)(x25));
            x23 = (int64_t)(x8);
            if (x20 != 0) goto loc_feb7ec;
            goto loc_feb784;
        }
        x20 = (int64_t)(*(int64_t*)(x23));
        x25 = (int64_t)(x23);
        if (x20 == 0) {
            loc_feb784:
            auto call_100_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_100_1) + 0x20) = 15;
            *(int32_t*)((char*)(call_100_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_100_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_100_1) + 0x40) = 0;
            *(int64_t*)(call_100_1) = 0;
            *(int64_t*)((char*)(call_100_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_100_1) + 0x10) = x23;
            *(int64_t*)((char*)(call_100_1) + 0x28) = &vtable_Sexy_Delegate1_std_string_const;
            *(int64_t*)((char*)(call_100_1) + 0x30) = 0;
            *(int64_t*)(x25) = call_100_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0xc0)));
            x20 = (int64_t)(call_100_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(arg0) + 0xc0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0xc8));
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 1);
        }
        loc_feb7ec:
        *(int64_t*)((char*)(x20) + 0x40) = arg0;
        *(int32_t*)((char*)(x20) + 0x48) = 1;
        *(__int128*)((char*)(x20) + 0x30) = *(__int128*)(&g_data_0x1bf7b40) /* rodata 0x1bf7b40: i32x4={1592, 0, 1, 0} */;
        *(int64_t*)((char*)(x20) + 0x50) = x24;
        x23 = (int64_t)((arg0 + 0xe0));
        x24 = (int64_t)(*(int64_t*)((arg0 + 0xe0)));
        if (*(int64_t*)(x23) != 0) {
            x25 = (int64_t)((arg0 + 224));
            loc_feb824: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x24) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(5)) {
                x8 = (int64_t)(*(int64_t*)(x24));
                if (x8 != 0) goto loc_feb81c;
                goto loc_feb8b8;
            }
            if (((int32_t)x8) == 4) goto loc_feb860;
            x8 = (int64_t)(*(int64_t*)((x24 + 0x8)));
            x25 = (int64_t)((x24 + 0x8));
            if (x8 == 0) goto loc_feb860;
            x24 = (int64_t)(x8);
            goto loc_feb824;
        }
        x24 = (int64_t)(x23);
        x25 = (int64_t)(x23);
        loc_feb860:
        x20 = (int64_t)(*(int64_t*)(x25));
        if (x20 == 0) {
            loc_feb868: // loop header
            auto call_115_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_115_1) + 0x20) = 4;
            *(int32_t*)((char*)(call_115_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_115_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_115_1) + 0x40) = 0;
            *(int64_t*)(call_115_1) = 0;
            *(int64_t*)((char*)(call_115_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_115_1) + 0x10) = x24;
            *(int64_t*)((char*)(call_115_1) + 0x28) = &vtable_Sexy_Delegate2_std_string_const_std_string_const;
            *(int64_t*)((char*)(call_115_1) + 0x30) = 0;
            *(int64_t*)(x25) = call_115_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0xd8)));
            x20 = (int64_t)(call_115_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(arg0) + 0xd8) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0xe0));
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 1);
        }
        loc_feb8e0:
        *(int64_t*)((char*)(x20) + 0x40) = arg0;
        *(int32_t*)((char*)(x20) + 0x48) = 1;
        *(__int128*)((char*)(x20) + 0x30) = *(__int128*)(&g_data_0x1be1060) /* rodata 0x1be1060: i32x4={1160, 0, 1, 0} */;
        *(int64_t*)((char*)(x20) + 0x50) = g_data_0x103eb14;
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x25 != 0) {
            x24 = (int64_t)((arg0 + 224));
            loc_feb91c: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x25) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(12)) {
                x8 = (int64_t)(*(int64_t*)(x25));
                if (x8 != 0) goto loc_feb914;
                goto loc_feb9b0;
            }
            if (((int32_t)x8) == 11) goto loc_feb958;
            x8 = (int64_t)(*(int64_t*)((x25 + 0x8)));
            x24 = (int64_t)((x25 + 0x8));
            if (x8 == 0) goto loc_feb958;
            x25 = (int64_t)(x8);
            goto loc_feb91c;
        }
        x24 = (int64_t)(x23);
        x25 = (int64_t)(x23);
        loc_feb958:
        x20 = (int64_t)(*(int64_t*)(x24));
        if (x20 == 0) {
            loc_feb960: // loop header
            auto call_132_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_132_1) + 0x20) = 11;
            *(int32_t*)((char*)(call_132_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_132_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_132_1) + 0x40) = 0;
            *(int64_t*)(call_132_1) = 0;
            *(int64_t*)((char*)(call_132_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_132_1) + 0x10) = x25;
            *(int64_t*)((char*)(call_132_1) + 0x28) = &vtable_Sexy_Delegate2_std_string_const_std_string_const;
            *(int64_t*)((char*)(call_132_1) + 0x30) = 0;
            *(int64_t*)(x24) = call_132_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0xd8)));
            x20 = (int64_t)(call_132_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(arg0) + 0xd8) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0xe0));
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 1);
        }
        loc_feb9d8:
        *(int64_t*)((char*)(x20) + 0x40) = arg0;
        *(int32_t*)((char*)(x20) + 0x48) = 1;
        *(__int128*)((char*)(x20) + 0x30) = *(__int128*)(&g_data_0x1bf7b50) /* rodata 0x1bf7b50: i32x4={1440, 0, 1, 0} */;
        *(int64_t*)((char*)(x20) + 0x50) = g_data_0x103eb30;
        x24 = (int64_t)(g_data_0x103eb30);
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x26 != 0) {
            x25 = (int64_t)((arg0 + 224));
            loc_feba14: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x26) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(13)) {
                x8 = (int64_t)(*(int64_t*)(x26));
                if (x8 != 0) goto loc_feba0c;
                goto loc_febaa8;
            }
            if (((int32_t)x8) == 12) goto loc_feba50;
            x8 = (int64_t)(*(int64_t*)((x26 + 0x8)));
            x25 = (int64_t)((x26 + 0x8));
            if (x8 == 0) goto loc_feba50;
            x26 = (int64_t)(x8);
            goto loc_feba14;
        }
        x25 = (int64_t)(x23);
        x26 = (int64_t)(x23);
        loc_feba50:
        x20 = (int64_t)(*(int64_t*)(x25));
        if (x20 == 0) {
            loc_feba58: // loop header
            auto call_149_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_149_1) + 0x20) = 12;
            *(int32_t*)((char*)(call_149_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_149_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_149_1) + 0x40) = 0;
            *(int64_t*)(call_149_1) = 0;
            *(int64_t*)((char*)(call_149_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_149_1) + 0x10) = x26;
            *(int64_t*)((char*)(call_149_1) + 0x28) = &vtable_Sexy_Delegate2_std_string_const_std_string_const;
            *(int64_t*)((char*)(call_149_1) + 0x30) = 0;
            *(int64_t*)(x25) = call_149_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0xd8)));
            x20 = (int64_t)(call_149_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(arg0) + 0xd8) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0xe0));
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 1);
        }
        loc_febad0:
        *(int64_t*)((char*)(x20) + 0x40) = arg0;
        *(int32_t*)((char*)(x20) + 0x48) = 1;
        *(__int128*)((char*)(x20) + 0x30) = *(__int128*)(&g_data_0x1bf7b60) /* rodata 0x1bf7b60: i32x4={1480, 0, 1, 0} */;
        *(int64_t*)((char*)(x20) + 0x50) = x24;
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x26 != 0) {
            x25 = (int64_t)((arg0 + 224));
            loc_febb04: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x26) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(14)) {
                x8 = (int64_t)(*(int64_t*)(x26));
                if (x8 != 0) goto loc_febafc;
                goto loc_febb98;
            }
            if (((int32_t)x8) == 13) goto loc_febb40;
            x8 = (int64_t)(*(int64_t*)((x26 + 0x8)));
            x25 = (int64_t)((x26 + 0x8));
            if (x8 == 0) goto loc_febb40;
            x26 = (int64_t)(x8);
            goto loc_febb04;
        }
        x25 = (int64_t)(x23);
        x26 = (int64_t)(x23);
        loc_febb40:
        x20 = (int64_t)(*(int64_t*)(x25));
        if (x20 == 0) {
            loc_febb48: // loop header
            auto call_166_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_166_1) + 0x20) = 13;
            *(int32_t*)((char*)(call_166_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_166_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_166_1) + 0x40) = 0;
            *(int64_t*)(call_166_1) = 0;
            *(int64_t*)((char*)(call_166_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_166_1) + 0x10) = x26;
            *(int64_t*)((char*)(call_166_1) + 0x28) = &vtable_Sexy_Delegate2_std_string_const_std_string_const;
            *(int64_t*)((char*)(call_166_1) + 0x30) = 0;
            *(int64_t*)(x25) = call_166_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0xd8)));
            x20 = (int64_t)(call_166_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(arg0) + 0xd8) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0xe0));
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 1);
        }
        loc_febbc0:
        *(int64_t*)((char*)(x20) + 0x40) = arg0;
        *(int32_t*)((char*)(x20) + 0x48) = 1;
        *(__int128*)((char*)(x20) + 0x30) = *(__int128*)(&g_data_0x1bf7d50) /* rodata 0x1bf7d50: i32x4={1520, 0, 1, 0} */;
        *(int64_t*)((char*)(x20) + 0x50) = x24;
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x26 != 0) {
            x25 = (int64_t)((arg0 + 224));
            loc_febbf4: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x26) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(15)) {
                x8 = (int64_t)(*(int64_t*)(x26));
                if (x8 != 0) goto loc_febbec;
                goto loc_febc88;
            }
            if (((int32_t)x8) == 14) goto loc_febc30;
            x8 = (int64_t)(*(int64_t*)((x26 + 0x8)));
            x25 = (int64_t)((x26 + 0x8));
            if (x8 == 0) goto loc_febc30;
            x26 = (int64_t)(x8);
            goto loc_febbf4;
        }
        x25 = (int64_t)(x23);
        x26 = (int64_t)(x23);
        loc_febc30:
        x20 = (int64_t)(*(int64_t*)(x25));
        if (x20 == 0) {
            loc_febc38: // loop header
            auto call_183_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_183_1) + 0x20) = 14;
            *(int32_t*)((char*)(call_183_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_183_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_183_1) + 0x40) = 0;
            *(int64_t*)(call_183_1) = 0;
            *(int64_t*)((char*)(call_183_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_183_1) + 0x10) = x26;
            *(int64_t*)((char*)(call_183_1) + 0x28) = &vtable_Sexy_Delegate2_std_string_const_std_string_const;
            *(int64_t*)((char*)(call_183_1) + 0x30) = 0;
            *(int64_t*)(x25) = call_183_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0xd8)));
            x20 = (int64_t)(call_183_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(arg0) + 0xd8) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0xe0));
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 1);
        }
        loc_febcb0:
        *(int64_t*)((char*)(x20) + 0x40) = arg0;
        *(int32_t*)((char*)(x20) + 0x48) = 1;
        *(__int128*)((char*)(x20) + 0x30) = *(__int128*)(&g_data_0x1bf7b70) /* rodata 0x1bf7b70: i32x4={1560, 0, 1, 0} */;
        *(int64_t*)((char*)(x20) + 0x50) = x24;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x8 != 0) {
            x25 = (int64_t)((arg0 + 224));
            loc_febce0:
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0x20));
            if ((uint64_t)(((int32_t)(x9))) >= (uint64_t)(16)) {
                x9 = (int64_t)(*(int64_t*)(x8));
                if (x9 == 0) goto loc_febd30;
                x25 = (int64_t)(x8);
                goto loc_febcdc;
            }
            if (((int32_t)x9) != 15) {
                x9 = (int64_t)(*(int64_t*)((x8 + 0x8)));
                x25 = (int64_t)((x8 + 0x8));
                if (x9 != 0) goto loc_febcdc;
            }
            x20 = (int64_t)(*(int64_t*)(x25));
            x23 = (int64_t)(x8);
            if (x20 != 0) goto loc_febda8;
            goto loc_febd40;
        }
        x20 = (int64_t)(*(int64_t*)(x23));
        x25 = (int64_t)(x23);
        if (x20 == 0) {
            loc_febd40:
            auto call_202_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_202_1) + 0x20) = 15;
            *(int32_t*)((char*)(call_202_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_202_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_202_1) + 0x40) = 0;
            *(int64_t*)(call_202_1) = 0;
            *(int64_t*)((char*)(call_202_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_202_1) + 0x10) = x23;
            *(int64_t*)((char*)(call_202_1) + 0x28) = &vtable_Sexy_Delegate2_std_string_const_std_string_const;
            *(int64_t*)((char*)(call_202_1) + 0x30) = 0;
            *(int64_t*)(x25) = call_202_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0xd8)));
            x20 = (int64_t)(call_202_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(arg0) + 0xd8) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0xe0));
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 1);
        }
        loc_febda8:
        *(int64_t*)((char*)(x20) + 0x40) = arg0;
        *(int64_t*)((char*)(x20) + 0x50) = x24;
        *(__int128*)((char*)(x20) + 0x30) = *(__int128*)(&g_data_0x1bf7b80) /* rodata 0x1bf7b80: i32x4={1600, 0, 1, 0} */;
        *(int32_t*)((char*)(x20) + 0x48) = 1;
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xfebf98);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x126b950, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xfebfe4);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x126b934, &local_8);
        local_28 = 1;
        local_8 = (int64_t)(&vtable_Sexy_Delegate2_Plant_Sexy_Point);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xfebfe8);
        auto call_206_3 = sub_96c4d8(*(int64_t*)(0x2513070), 0x126b954, &local_8);
        x0 = (int64_t)(call_206_3);
        return x0;
        loc_feb260: // loop header
        int64_t prev_x24_4 = x24;
        x24 = (int64_t)(x8);
        x25 = (int64_t)(prev_x24_4);
        goto loc_feb268;
        loc_feb2fc:
        x20 = (int64_t)(*(int64_t*)(x24));
        x25 = (int64_t)(x24);
        if (x20 == 0) {
            goto loc_feb2ac;
        }
        goto loc_feb324;
        loc_feb358: // loop header
        x24 = (int64_t)(x25);
        x25 = (int64_t)(x8);
        goto loc_feb360;
        loc_feb3f4:
        x20 = (int64_t)(*(int64_t*)(x25));
        x24 = (int64_t)(x25);
        if (x20 == 0) {
            goto loc_feb3a4;
        }
        goto loc_feb41c;
        loc_feb450: // loop header
        x25 = (int64_t)(x26);
        x26 = (int64_t)(x8);
        goto loc_feb458;
        loc_feb4ec:
        x20 = (int64_t)(*(int64_t*)(x26));
        x25 = (int64_t)(x26);
        if (x20 == 0) {
            goto loc_feb49c;
        }
        goto loc_feb514;
        loc_feb540: // loop header
        x25 = (int64_t)(x26);
        x26 = (int64_t)(x8);
        goto loc_feb548;
        loc_feb5dc:
        x20 = (int64_t)(*(int64_t*)(x26));
        x25 = (int64_t)(x26);
        if (x20 == 0) {
            goto loc_feb58c;
        }
        goto loc_feb604;
        loc_feb630: // loop header
        x25 = (int64_t)(x26);
        x26 = (int64_t)(x8);
        goto loc_feb638;
        loc_feb6cc:
        x20 = (int64_t)(*(int64_t*)(x26));
        x25 = (int64_t)(x26);
        if (x20 == 0) {
            goto loc_feb67c;
        }
        goto loc_feb6f4;
        loc_feb720: // loop header
        x8 = (int64_t)(x9);
        goto loc_feb724;
        loc_feb774:
        x20 = (int64_t)(*(int64_t*)(x8));
        x23 = (int64_t)(x8);
        x25 = (int64_t)(x8);
        if (x20 != 0) goto loc_feb7ec;
        goto loc_feb784;
        loc_feb81c: // loop header
        int64_t prev_x24_106 = x24;
        x24 = (int64_t)(x8);
        x25 = (int64_t)(prev_x24_106);
        goto loc_feb824;
        loc_feb8b8:
        x20 = (int64_t)(*(int64_t*)(x24));
        x25 = (int64_t)(x24);
        if (x20 == 0) {
            goto loc_feb868;
        }
        goto loc_feb8e0;
        loc_feb914: // loop header
        x24 = (int64_t)(x25);
        x25 = (int64_t)(x8);
        goto loc_feb91c;
        loc_feb9b0:
        x20 = (int64_t)(*(int64_t*)(x25));
        x24 = (int64_t)(x25);
        if (x20 == 0) {
            goto loc_feb960;
        }
        goto loc_feb9d8;
        loc_feba0c: // loop header
        x25 = (int64_t)(x26);
        x26 = (int64_t)(x8);
        goto loc_feba14;
        loc_febaa8:
        x20 = (int64_t)(*(int64_t*)(x26));
        x25 = (int64_t)(x26);
        if (x20 == 0) {
            goto loc_feba58;
        }
        goto loc_febad0;
        loc_febafc: // loop header
        x25 = (int64_t)(x26);
        x26 = (int64_t)(x8);
        goto loc_febb04;
        loc_febb98:
        x20 = (int64_t)(*(int64_t*)(x26));
        x25 = (int64_t)(x26);
        if (x20 == 0) {
            goto loc_febb48;
        }
        goto loc_febbc0;
        loc_febbec: // loop header
        x25 = (int64_t)(x26);
        x26 = (int64_t)(x8);
        goto loc_febbf4;
        loc_febc88:
        x20 = (int64_t)(*(int64_t*)(x26));
        x25 = (int64_t)(x26);
        if (x20 == 0) {
            goto loc_febc38;
        }
        goto loc_febcb0;
        loc_febcdc: // loop header
        x8 = (int64_t)(x9);
        goto loc_febce0;
        loc_febd30:
        x20 = (int64_t)(*(int64_t*)(x8));
        x23 = (int64_t)(x8);
        x25 = (int64_t)(x8);
        if (x20 != 0) goto loc_febda8;
        goto loc_febd40;
        // 0xfeb1b4..0xfebf98: 889 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 232 basic blocks (14 unwind)
    }

    // helper @ 0xfebf98 (76 bytes, 19 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_febf98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_ca66cc(arg0, 4, 0);
        x0 = (int64_t)(call_0_1);
        if (*(int64_t*)((char*)(arg0) + 0x8) != arg1) {
            return x0;
        }
        return sub_fec180(arg0, arg1);
        // 0xfebf98..0xfebfe4: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xfebfe4 (4 bytes, 1 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_febfe4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_fed49c(arg0);
        // 0xfebfe4..0xfebfe8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xfebfe8 (4 bytes, 1 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_febfe8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_fed49c(arg0);
        // 0xfebfe8..0xfebfec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xfec180 (372 bytes, 93 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto sub_fec180(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(this);
        if (x0->m_plant == arg1) {
            PowerVineProps* props_1_1 = Get_PowerVineProps_0xfec4a4(this);
            x20 = (int64_t)(props_1_1);
            x21 = (int64_t)(this->m_networkedPowerVines_end);
            x23 = (int64_t)(this->m_networkedPowerVines);
            if (x21 != x23) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x21 = (int64_t)((x21 - 8));
                } while (x23 != x21);
            }
            this->m_networkedPowerVines_end = x23;
            auto call_3_1 = sub_fec600(this);
            x0 = (int64_t)(call_3_1);
            x8 = (int64_t)(this->m_networkedPowerVines_end);
            x24 = (int64_t)(this->m_networkedPowerVines);
            if ((uint64_t)(((int64_t)((x8 - x24)) >> 3)) < (uint64_t)(*(int32_t*)((char*)(x20) + 0x1c8))) {
                auto call_4_1 = sub_fec848(this, 0, this->m_plant);
                x0 = (int64_t)(call_4_1);
            } else {
                if (x8 != x24) {
                    x21 = 0;
                    x23 = 0;
                    do {
                        x20 = (int64_t)RtWeakPtr_Resolve((x24 + x21));
                        auto call_11_2 = sub_fec848(*(int64_t*)((char*)(x20) + 0x80), 1, this->m_plant);
                        x0 = (int64_t)(call_11_2);
                        x21 = (int64_t)((x21 + 8));
                        x23 = (int64_t)((x23 + 1));
                        x24 = (int64_t)(this->m_networkedPowerVines);
                    } while ((uint64_t)(((int64_t)((x24_end - x24)) >> 3)) > (uint64_t)(x23));
                }
            }
            this->u8_115 = 1;
        }
        return x0;
        // 0xfec180..0xfec2f4: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0xfec2f4 (432 bytes, 108 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto sub_fec2f4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x19 = (int64_t)(props_0_1);
        x20 = (int64_t)(this);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<PlantAnimRig_PowerVine>((void*)(x19));
        }
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)(((((int32_t)(this->m_isNetworked)) == 0) ? g_data_0x2588190 : g_data_0x2588178));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_fec480;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_fec420;
                goto loc_fec430;
            }
            auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_10_1);
            loc_fec420:
            memcpy@plt(x22, x21, x20);
            loc_fec430:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_13_1 = sub_fed7e4(x19, sp);
        x0 = (int64_t)(call_13_1);
        if (((local_0) & 1) != 0) {
            auto call_14_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_14_1);
        }
        return x0;
        loc_fec480:
        throw_length_error_0x5ac64c(sp);
        // 0xfec2f4..0xfec4a4: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0xfec4a4 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto Get_PowerVineProps_0xfec4a4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<PowerVineProps>((void*)(x19));
        }
        return x19;
        // 0xfec4a4..0xfec600: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xfec600 (584 bytes, 146 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_fec600(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(40);
        *(int32_t*)((char*)(call_0_1) + 0x8) = ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xbc)));
        *(int32_t*)((char*)(call_0_1) + 0xc) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xb8))) - 1)));
        *(int32_t*)((char*)(call_0_1) + 0x18) = ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xbc)));
        *(int32_t*)((char*)(call_0_1) + 0x1c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xb8))) + 1)));
        *(int32_t*)((char*)(call_0_1) + 0x20) = ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xbc)));
        *(int32_t*)((char*)(call_0_1) + 0x24) = ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xb8)));
        *(int32_t*)((char*)(call_0_1) + 0x10) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xbc))) + 1)));
        *(int32_t*)((char*)(call_0_1) + 0x14) = ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xb8)));
        *(int32_t*)(call_0_1) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xbc))) - 1)));
        *(int32_t*)((char*)(call_0_1) + 0x4) = ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xb8)));
        local_0 = (int64_t)((arg0 + 240));
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xbc))) - 1));
        x22 = (int64_t)("powervine");
        x26 = (int64_t)((call_0_1 + 40));
        x28 = (int64_t)(call_0_1);
        loc_fec68c:
        local_8 = (int64_t)(((int32_t)x21));
        x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0xd20));
        if (x0 == 0) {
            auto call_3_1 = operator_new@plt(8);
            sub_9b9a50(call_3_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0xd20));
        }
        auto call_4_1 = sub_9b9c18(x0, &local_8);
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x90));
            x23 = (int64_t)(*(int64_t*)((char*)(x0) + 0x88));
            if (x23 != x21) {
                do {
                    x24 = (int64_t)RtWeakPtr_Resolve(x23);
                    auto vcall_10_2 = x24->vfunc_48();
                    auto v10_3 = (((((int32_t)(*(uint8_t*)(vcall_10_2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(vcall_10_2)) >> 1) : *(int64_t*)((char*)(vcall_10_2) + 0x8));
                    x0 = (int64_t)(vcall_10_2);
                    x8 = (int64_t)(*(uint8_t*)(vcall_10_2));
                    if (v10_3 == 9) {
                        auto call_11_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), x22, 9);
                        if (((int32_t)(call_11_1)) == 0) {
                            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
                            if (x24 != *(int64_t*)((char*)(arg0) + 0x100)) {
                                RtWeakPtr_InitNull_0x14d90dc(x24);
                                RtWeakPtr_CopyAssign_0x14d920c(x24, x23);
                                *(int64_t*)((char*)(arg0) + 0xf8) = (*(int64_t*)((char*)(arg0) + 0xf8) + 8);
                            } else {
                                sub_9bceac(local_0, x23);
                            }
                        }
                    }
                    x23 = (int64_t)((x23 + 8));
                } while (x21 != x23);
            }
        }
        x28 = (int64_t)((x28 + 8));
        if (x28 != x26) goto loc_fec688;
        auto call_17_1 = operator_delete@plt(x19);
        x0 = (int64_t)(call_17_1);
        return x0;
        loc_fec688: // loop header
        x21 = (int64_t)(*(int32_t*)(x28));
        goto loc_fec68c;
        // 0xfec600..0xfec848: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0xfec848 (756 bytes, 189 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_fec848(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_8 = 0;
        PowerVineProps* props_0_1 = Get_PowerVineProps_0xfec4a4(arg0);
        x0 = (int64_t)(props_0_1);
        x20 = (int64_t)(props_0_1);
        x23 = (int64_t)(arg2);
        x25 = (int64_t)((((int32_t)(((int32_t)(arg1)))) & 1));
        if (x25 != 0) {
            sub_ca66cc(arg0, 13, 0);
            *(uint8_t*)((char*)(arg0) + 0x114) = ((int32_t)x25);
            auto call_1_2 = sub_fec2f4(arg0);
            x0 = (int64_t)(call_1_2);
            if (*(int64_t*)((char*)(arg0) + 0x8) == arg2) goto loc_fecab8;
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (arg2 + 8));
            x20 = (int64_t)((arg0 + 0xf0));
            x21 = (int64_t)((arg2 + 8));
            x22 = (int64_t)(*(int64_t*)((arg0 + 0xf0)));
            x25 = (int64_t)(*(int64_t*)((char*)((arg0 + 0xf0)) + 0x8));
            loc_fec8e4:
            if (x25 != x22) {
                auto call_5_1 = sub_5ab660(x22, &local_10);
                if (((call_5_1) & 1) == 0) goto loc_fec8e0;
            }
            auto call_6_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
            x0 = (int64_t)(call_6_1);
            if (*(int64_t*)((char*)(arg0) + 0xf8) != x22) goto loc_fecab8;
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, x21);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
            if ((uint64_t)(x0) >= (uint64_t)(*(int64_t*)((char*)(arg0) + 0x100))) goto loc_feca9c;
            sub_14d90ec(x0, &local_10);
            *(int64_t*)((char*)(arg0) + 0xf8) = (*(int64_t*)((char*)(arg0) + 0xf8) + 8);
            goto loc_fecaa8;
        }
        if (*(int64_t*)((char*)(arg0) + 0x8) != arg2) {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (arg2 + 8));
            x21 = (int64_t)(*(int64_t*)((char*)((arg0 + 0xf8)) - 0x8));
            x22 = (int64_t)((arg2 + 8));
            x26 = (int64_t)((arg0 + 0xf8));
            x27 = (int64_t)(*(int64_t*)((arg0 + 0xf8)));
            loc_fec994:
            if (x27 != x21) {
                auto call_13_1 = sub_5ab660(x21, &local_10);
                if (((call_13_1) & 1) == 0) goto loc_fec990;
            }
            auto call_14_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
            x0 = (int64_t)(call_14_1);
            x23 = (int64_t)(*(int64_t*)(x26));
            if (x23 == x21) goto loc_feca60;
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, x22);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf0));
            loc_fec9e0:
            if (x23 != x21) {
                auto call_18_1 = sub_5ab660(x21, &local_10);
                if (((call_18_1) & 1) == 0) goto loc_fec9dc;
            }
            x22 = (int64_t)((x21 + 8));
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
            if (x22 != x27) {
                do {
                    sub_14d91c8(x21, (x21 + 8));
                    int64_t prev_x21_20 = x21;
                    x21 = (int64_t)((x21 + 8));
                    x23 = (int64_t)((prev_x21_20 + 8));
                } while (x23 != x27);
                x21 = (int64_t)(x23);
                x22 = (int64_t)(*(int64_t*)(x26));
                if (x22 == x21) goto loc_feca4c;
            }
            do {
                RtWeakPtr_Reset_0x14d9154((x22 - 8));
                x22 = (int64_t)((x22 - 8));
            } while (x21 != x22);
            loc_feca4c:
            *(int64_t*)(x26) = x21;
            auto call_23_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
            x0 = (int64_t)(call_23_1);
            goto loc_feca60;
        }
        x26 = (int64_t)((arg0 + 248));
        loc_feca60:
        if ((uint64_t)(((int64_t)((*(int64_t*)(x26) - *(int64_t*)((char*)(arg0) + 0xf0))) >> 3)) < (uint64_t)(*(int32_t*)((char*)(x20) + 0x1c8))) {
            *(uint8_t*)((char*)(arg0) + 0x114) = ((int32_t)x25);
            sub_ca66cc(arg0, 4, 0);
            auto call_26_2 = sub_fec2f4(arg0);
            x0 = (int64_t)(call_26_2);
        }
        loc_fecab8:
        return x0;
        loc_fec8e0: // loop header
        x22 = (int64_t)((x22 + 8));
        goto loc_fec8e4;
        loc_fec990: // loop header
        x21 = (int64_t)((x21 + 8));
        goto loc_fec994;
        loc_fec9dc: // loop header
        x21 = (int64_t)((x21 + 8));
        goto loc_fec9e0;
        loc_feca9c:
        sub_63d010(x20, &local_10);
        loc_fecaa8:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_28_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_28_2);
        goto loc_fecab8;
        // 0xfec848..0xfecb3c: 189 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 44 basic blocks (8 unwind)
    }

    // helper @ 0xfecb60 (1428 bytes, 357 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto sub_fecb60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_18 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0;
        local_38 = 0;
        local_40 = 0;
        PowerVineProps* props_0_1 = Get_PowerVineProps_0xfec4a4(this);
        local_20 = (int64_t)(((int32_t)(std::bit_cast<int32_t>(this->m_plant->m_position))));
        *(float*)(&local_24) = (this->m_plant->m_position_mY - this->m_plant->m_position_mZ);
        sub_86ee00(&local_38, 2, &local_20, props_0_1->EmpBurstActivationRadius, (this->m_plant->m_position_mY - this->m_plant->m_position_mZ), this->m_plant->m_position_mZ);
        auto call_0_3 = sub_64be3c(this->m_plant);
        x8 = (int64_t)(local_38);
        x19 = (int64_t)(((int32_t)(call_0_3)));
        x20 = (int64_t)(this);
        if (local_40 != x8) {
            x22 = 0;
            x23 = 32;
            x25 = (int64_t)((&local_20 | 1));
            x26 = (int64_t)("EmpStun Variable");
            do {
                auto call_2_1 = sub_c56b90(*(int64_t*)((char*)(x8) + (x22 << 3)), 5, this->m_plant);
                x21 = (int64_t)(*(int64_t*)((char*)(x8) + (x22 << 3)));
                if (((call_2_1) & 1) == 0) {
                    PowerVineProps* props_3_1 = Get_PowerVineProps_0xfec4a4(this);
                    auto call_3_2 = sub_1365acc((props_3_1 + 480), x21);
                    if (((call_3_2) & 1) != 0) {
                        local_18 = 0;
                        local_20 = 0;
                        local_28 = 0;
                        local_30 = 0;
                        local_20 = (int64_t)(((int32_t)x23));
                        *(__int128*)(x25) = *(__int128*)(x26);
                        sub_c4643c(x21, this->m_plant, &local_50, &local_18, &local_20);
                        if (((local_20) & 1) != 0) {
                            operator_delete@plt(local_30);
                        }
                        PowerVineProps* props_6_1 = Get_PowerVineProps_0xfec4a4(this);
                        nzcv = arm64_fcmp_nzcv((props_6_1->EmpBurstStunTime * *(float*)(&local_18)), 0.0f); // 0xfecc84
                        if ((props_6_1->EmpBurstStunTime * *(float*)(&local_18)) > 0.0f) {
                            x21->vfunc_69(((int32_t)x19));
                        }
                    }
                }
                x8 = (int64_t)(local_38);
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)(((int64_t)((local_40 - x8)) >> 3)) > (uint64_t)(x22));
        }
        auto call_9_1 = sub_abb938(414000, this->m_plant->m_row, 0);
        auto call_9_2 = sub_ce4d8c();
        auto call_9_3 = Effect_PopAnim_getRtClass_0x1230edc();
        sub_aa1efc(call_9_2, call_9_3);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_9_5 = operator_new@plt(32);
        local_30 = (int64_t)(call_9_5);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_9_5) + 0xd) = *(__int128*)((char*)("POPANIM_EFFECTS_EMPEACH_BLAST") + 0xd);
        *(__int128*)(call_9_5) = *(__int128*)("POPANIM_EFFECTS_EMPEACH_BLAST");
        *(uint8_t*)((char*)(call_9_5) + 0x1d) = 0;
        sub_105cef0(&local_20, /* sret_x8= */ &local_18);
        x22 = (int64_t)(((int32_t)(call_9_1)));
        x23 = (int64_t)(call_9_7);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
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
        auto v23_5 = *(int64_t*)((char*)(0x1b8e7e4) + (((((int32_t)x19) > 0) ? ((int32_t)(((((int32_t)x19) < 1) ? ((int32_t)x19) : (0 + 1)))) : 0) << 3));
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_23_6 = strlen@plt(v23_5);
        x19 = (int64_t)(v23_5);
        x20 = (int64_t)(call_23_6);
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_20 | 1));
                if (x20 != 0) goto loc_fecf58;
                goto loc_fecf68;
            }
            auto call_27_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_27_1);
            loc_fecf58:
            memcpy@plt(x22, x19, x20);
            loc_fecf68:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            sub_1232824(x21, &local_20, 0);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            auto call_31_1 = sub_ce4d8c();
            Get_ShakeBoard_0xabb580(call_31_1, 3, 0xfffffffc, 0.0f);
            x0 = (int64_t)(local_38);
            if (x0 != 0) {
                local_40 = (int64_t)(x0);
                auto call_32_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_32_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(&local_20);
        // 0xfecb60..0xfed0f4: 357 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 74 basic blocks (19 unwind)
    }

    // helper @ 0xfed354 (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_fed354(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xb8))) != -1) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0xbc))) != -1) {
                auto call_2_1 = sub_1271f48();
                x0 = (int64_t)(call_2_1);
                if (((x0) & 1) != 0) {
                    if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x114))) == 0) goto loc_fed3a4;
                    x1 = 15;
                    goto loc_fed3a8;
                }
            }
        }
        return x0;
        loc_fed3a4:
        x1 = 12;
        loc_fed3a8:
        return sub_ca66cc(arg0, x1, 1);
        // 0xfed354..0xfed3bc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xfed3bc (168 bytes, 42 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_fed3bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xb8))) != -1) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0xbc))) != -1) {
                auto call_2_1 = sub_1271f48();
                x0 = (int64_t)(call_2_1);
                if (((x0) & 1) == 0) {
                    if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x114))) != 0) {
                        x1 = 14;
                    } else {
                        x1 = 11;
                    }
                    auto call_6_1 = sub_ca66cc(arg0, x1, 0);
                    x0 = (int64_t)(call_6_1);
                    x20 = (int64_t)TimeMgr::GetInstance();
                    *(int32_t*)((char*)(arg0) + 0x10c) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
                }
            }
        }
        return x0;
        // 0xfed3bc..0xfed464: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xfed49c (832 bytes, 208 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_fed49c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 != 0) {
                auto call_2_1 = sub_5d8abc((x8 + 8));
                x0 = (int64_t)(call_2_1);
                if (((x0) & 1) != 0) {
                    if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xc3))) == 0) {
                        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xe0))) == 5) {
                            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x114))) != 0) {
                                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf0));
                                if (*(int64_t*)((char*)(arg0) + 0xf8) != x8) goto loc_fed54c;
                            }
                        }
                    }
                }
            }
        }
        loc_fed520: // loop header
        return x0;
        loc_fed54c:
        x25 = 0;
        do {
            auto call_15_1 = sub_5d8abc((x8 + (x25 << 3)));
            if (((call_15_1) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0xf0) + (x25 << 3)));
                auto call_20_2 = sub_5d8abc((x21 + 8));
                if (((call_20_2) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0xf0) + (x25 << 3)));
                    if (((int32_t)(*(uint8_t*)((char*)(x21) + 0xc3))) == 0) goto loc_fed554;
                }
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf0));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
            if (x21 != x8) {
                x22 = (int64_t)(x8);
                x23 = (int64_t)((x8 + (x25 << 3)));
                loc_fed6a0: // loop header
                auto call_28_1 = sub_5ab660(x22, x23);
                if (((call_28_1) & 1) == 0) {
                    x22 = (int64_t)((x22 + 8));
                    if (x21 != x22) goto loc_fed6a0;
                }
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf0));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
                goto loc_fed6c8;
            }
            x22 = (int64_t)(x8);
            loc_fed6c8:
            x22 = (int64_t)((x8 + (x22 - x8)));
            if ((x22 + 8) != x21) {
                do {
                    sub_14d91c8(x22, (x22 + 8));
                    bool cond_33 = ((x22 + 16) != x21);
                    int64_t prev_x22_33 = x22;
                    x22 = (int64_t)((x22 + 8));
                    x23 = (int64_t)((prev_x22_33 + 8));
                } while (cond_33);
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
                x22 = (int64_t)(x23);
                if (x21 == x22) goto loc_fed720;
            }
            do {
                RtWeakPtr_Reset_0x14d9154((x21 - 8));
                x21 = (int64_t)((x21 - 8));
            } while (x22 != x21);
            loc_fed720:
            *(int64_t*)((char*)(arg0) + 0xf8) = x22;
            x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0xf0) + (x25 << 3)));
            loc_fed788:
            auto call_41_1 = sub_fec848();
            x0 = (int64_t)(call_41_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf0));
            x25 = (int64_t)((x25 + 1));
        } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xf8) - x8)) >> 3)) > (uint64_t)(x25));
        goto loc_fed520;
        loc_fed554: // loop header
        x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0xf0) + (x25 << 3)));
        goto loc_fed788;
        // 0xfed49c..0xfed7dc: 208 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 51 basic blocks (6 unwind)
    }

    // helper @ 0xfed7e4 (288 bytes, 72 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_fed7e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x1 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x1);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_fed8e0;
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_fed880;
                goto loc_fed890;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_fed880:
            memcpy@plt(x22, x21, x20);
            loc_fed890:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_9_1 = sub_dc4e24((arg0 + 1064), arg0, sp);
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_fed8e0:
        throw_length_error_0x5ac64c(sp);
        // 0xfed7e4..0xfed904: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x103eaa4 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103eaa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x103eaa4..0x103eac0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x103eac0 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103eac0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x103eac0..0x103eadc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x103eadc (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103eadc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x103eadc..0x103eaf8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x103eaf8 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103eaf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x103eaf8..0x103eb14: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x103eb14 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103eb14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0x103eb14..0x103eb30: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x103eb30 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103eb30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0x103eb30..0x103eb4c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x103eb4c (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103eb4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x103eb4c..0x103eb68: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x103eb68 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103eb68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0x103eb68..0x103eb84: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x103eb84 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103eb84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x103eb84..0x103eba0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1365acc (444 bytes, 111 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1365acc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve((arg1 + 160));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x24 != x23) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x8)) >> 1) : *(int64_t*)((char*)(x20) + 0x10));
            auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : ((x20 + 8) + 1));
            x20 = (int64_t)(v5_1);
            x21 = (int64_t)(v5_2);
            do {
                auto v6_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x23));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                if (v6_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) goto loc_1365c0c;
                        x8 = (int64_t)((x23 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_1365c00;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_1365c0c;
                    }
                    if (x20 == 0) goto loc_1365c0c;
                    auto call_14_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_14_1)) == 0) goto loc_1365c0c;
                }
                loc_1365c00:
                x23 = (int64_t)((x23 + 24));
            } while (x23 != x24);
        }
        loc_1365c0c:
        auto v16_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0) ? ((int32_t)((x24 == x23))) : ((int32_t)((x24 != x23))));
        x19 = (int64_t)(v16_1);
        return ((int32_t)x19);
        // 0x1365acc..0x1365c88: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (201 slots of 0x2443588) ---
    //   [0] 0xfea814  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xfeaed0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xfebfec  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xfec0c8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xfec0ec  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0xfed294  own implementation (rendered above); introduced by PlantFramework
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
    //   [28] 0xfed464  own implementation (rendered above); introduced by PlantFramework
    //   [29] 0x7c9c80  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [30] 0x7c9dac  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [31] 0x7c9db0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xca6674  inherited, implemented by PlantStatefulFramework; introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xfed1a0  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xfecb3c  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xfed0f4  own implementation (rendered above); introduced by PlantFramework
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
    //   [77] 0x7c9f68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0x7c8e18  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0xca6a4c  inherited, implemented by PlantStatefulFramework; introduced by PlantFramework
    //   [87] 0x7ca080  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0xca6acc  inherited, implemented by PlantStatefulFramework; introduced by PlantFramework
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
    //   [110] 0xfed138  own implementation (rendered above); introduced by PlantFramework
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
    //   [121] 0xca6bdc  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [122] 0xca6be0  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [123] 0xca6be4  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [124] 0xca6be8  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [125] 0xca6bec  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [126] 0xca6bf0  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [127] 0xca6bf4  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [128] 0xca6bf8  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [129] 0xca6bfc  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [130] 0xca6c00  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [131] 0xca6c04  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [132] 0xca6c08  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [133] 0xca6c0c  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [134] 0xca6c10  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [135] 0xca6c14  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [136] 0xca6c18  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [137] 0xca6c1c  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [138] 0xca6c20  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [139] 0xca6c24  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [140] 0xca6c28  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [141] 0xfed958  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [142] 0xfed95c  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [143] 0xfed960  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [144] 0xca6c38  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [145] 0xca6c3c  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [146] 0xca6c40  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [147] 0xca6c44  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [148] 0xca6c48  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [149] 0xca6c4c  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [150] 0xca6c50  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [151] 0xca6c54  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [152] 0xca6c58  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [153] 0xca6c5c  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [154] 0xca6c60  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [155] 0xca6c64  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [156] 0xca6c68  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [157] 0xca6c6c  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [158] 0xca6c70  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [159] 0xca6c74  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [160] 0xca6c78  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [161] 0xca6c7c  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [162] 0xca6c80  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [163] 0xca6c84  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [164] 0xca6c88  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [165] 0xca6c8c  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [166] 0xca6c90  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [167] 0xca6c94  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [168] 0xca6c98  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [169] 0xca6c9c  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [170] 0xca6ca0  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [171] 0xca6ca4  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [172] 0xca6ca8  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [173] 0xca6cac  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [174] 0xca6cb0  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [175] 0xca6cb4  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [176] 0xfed964  own implementation (rendered above); introduced by PlantPowerVine
    //   [177] 0xfed968  own implementation (rendered above); introduced by PlantPowerVine
    //   [178] 0xfedae4  own implementation (rendered above); introduced by PlantPowerVine
    //   [179] 0xfedaec  own implementation (rendered above); introduced by PlantPowerVine
    //   [180] 0xfedae8  own implementation (rendered above); introduced by PlantPowerVine
    //   [181] 0xfedaf0  own implementation (rendered above); introduced by PlantPowerVine
    //   [182] 0xfedaf4  own implementation (rendered above); introduced by PlantPowerVine
    //   [183] 0xfedd50  own implementation (rendered above); introduced by PlantPowerVine
    //   [184] 0xfedd5c  own implementation (rendered above); introduced by PlantPowerVine
    //   [185] 0xfedd58  own implementation (rendered above); introduced by PlantPowerVine
    //   [186] 0xfedd60  own implementation (rendered above); introduced by PlantPowerVine
    //   [187] 0xfedd64  own implementation (rendered above); introduced by PlantPowerVine
    //   [188] 0xfedd68  own implementation (rendered above); introduced by PlantPowerVine
    //   [189] 0xfedd70  own implementation (rendered above); introduced by PlantPowerVine
    //   [190] 0xfedd6c  own implementation (rendered above); introduced by PlantPowerVine
    //   [191] 0xfedd74  own implementation (rendered above); introduced by PlantPowerVine
    //   [192] 0xfedd78  own implementation (rendered above); introduced by PlantPowerVine
    //   [193] 0xfedfb4  own implementation (rendered above); introduced by PlantPowerVine
    //   [194] 0xfee030  own implementation (rendered above); introduced by PlantPowerVine
    //   [195] 0xfee02c  own implementation (rendered above); introduced by PlantPowerVine
    //   [196] 0xfee034  own implementation (rendered above); introduced by PlantPowerVine
    //   [197] 0xfee038  own implementation (rendered above); introduced by PlantPowerVine
    //   [198] 0xfee294  own implementation (rendered above); introduced by PlantPowerVine
    //   [199] 0xfee2a0  own implementation (rendered above); introduced by PlantPowerVine
    //   [200] 0xfee29c  own implementation (rendered above); introduced by PlantPowerVine
};
