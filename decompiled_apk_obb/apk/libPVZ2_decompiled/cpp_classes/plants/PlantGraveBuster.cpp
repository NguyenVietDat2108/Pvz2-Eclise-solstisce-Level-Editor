// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantGraveBuster | VTable: 0x244d4d8 (121 virtual slots) | type_info 0x244d8a0
// C++ name: PlantGraveBuster
// Inheritance (RTTI primary bases): PlantGraveBuster -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantGraveBuster : public PlantFramework {
public:
    // Member Fields (6 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int32_t i32_10; // +0x10
    float f32_14; // +0x14
    int32_t i32_18; // +0x18
    float f32_1c; // +0x1c
    int32_t i32_20; // +0x20

    // vtable[0] @ 0xe29b84 (104 bytes, 26 instructions)
    // strings: ["PlantGraveBuster"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25862e0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25862e0) = call_1_1;
            auto call_1_2 = sub_7c6f38();
            call_1_1->vfunc_8("PlantGraveBuster", call_1_2, g_data_0xe29bec);
            sub_e29c54();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25862e0));
        }
        return x0;
        // 0xe29b84..0xe29bec: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe29d14 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe29d14..0xe29d1c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1013fc8 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantGraveBuster;
        RtWeakPtr_Reset_0x14d9154((this + 0x28));
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x1013fc8..0x1013ffc: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1013ffc (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantGraveBuster;
        RtWeakPtr_Reset_0x14d9154((this + 0x28));
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x1013ffc..0x1014038: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xe2a22c (924 bytes, 231 instructions)
    // strings: ["ExplodeRadius"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        this->i32_10 = -1;
        this->i32_18 = 0x7f7fffff;
        this->i32_20 = 0x7f7fffff;
        auto call_0_1 = sub_127323c(this->m_plant);
        x20 = (int64_t)(this);
        if (((call_0_1) & 1) != 0) {
            if (((int32_t)(this->i32_10)) != 0) {
                this->i32_10 = 0;
                sub_e2aa9c(this);
            }
        }
        auto call_3_1 = sub_b9285c(this->m_plant);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, &this->m_plant->m_thisPtr);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_28);
        std::string sso_10 = "ExplodeRadius";
        auto call_3_6 = sub_e22fa4(call_3_1, &local_30, &sso_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, (call_3_6 + 8));
        sub_14d90fc(&local_40, &local_38);
        sub_14d91c8((this + 40), &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x19 = (int64_t)((this + 40));
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x21 = (int64_t)RtWeakPtr_Resolve(x19);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_plant->m_propertySheet);
        x20 = (int64_t)RtWeakPtr_Resolve(sp);
        sub_cb7fa0((x20 + 176), 5, /* sret_x8= */ &local_8);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x20 != 0) {
            auto call_18_1 = sub_13bc0bc();
            auto vcall_18_2 = x20->vfunc_4(call_18_1);
            x8 = (int64_t)(((((vcall_18_2) & 1) != 0) ? x20 : 0));
        } else {
            x8 = 0;
        }
        sub_cfb730(x19, (x8 + 64));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_20_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_20_3);
        return x0;
        // 0xe2a22c..0xe2a5c8: 231 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 46 basic blocks (11 unwind)
    }

    // vtable[10] @ 0xe2b25c (1152 bytes, 288 instructions)
    // strings: ["gravebuster_dirt"]
    // floats: [255,1]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_51 = 0, local_58 = 0, local_60 = 0;
        auto call_0_1 = sub_1274fc8(this->m_plant);
        x0 = (int64_t)(call_0_1);
        if ((uint64_t)(((int32_t)((((int32_t)(this->i32_10)) - 1)))) <= (uint64_t)(1)) {
            sub_154e9ac(arg1);
            local_48 = 0;
            PlantAnimRig* props_1_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            local_50 = 32;
            *(__int128*)(&local_0) = *(__int128*)("gravebuster_dirt");
            std::string sso_50 = "gravebuster_dirt";
            sub_9df8cc(props_1_2, &sso_50, &local_4c, &local_48);
            auto call_3_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)((char*)(this->m_plant) + 0x18));
            float fv3_2 = (*(float*)((char*)(arg1) + 0x20) + floorf(((call_3_1 - *(float*)((char*)(arg1) + 0x20)) * *(float*)((char*)(arg1) + 0x18))));
            *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + fv3_2);
            auto call_3_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)((char*)(this->m_plant) + 0x1c), *(float*)((char*)(arg1) + 0x20), *(float*)((char*)(arg1) + 0x18), *(float*)((char*)(arg1) + 0x10));
            float fv3_4 = (*(float*)((char*)(arg1) + 0x24) + floorf(((call_3_3 - *(float*)((char*)(arg1) + 0x24)) * *(float*)((char*)(arg1) + 0x1c))));
            *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + fv3_4);
            RtWeakPtr_InitNull_0x14d90dc(&local_40, (*(float*)((char*)(arg1) + 0x14) + fv3_4), *(float*)((char*)(arg1) + 0x14), *(float*)((char*)(arg1) + 0x1c));
            RtWeakPtr_CopyAssign_0x14d920c(&local_40, &this->m_plant->m_propertySheet);
            x22 = 0x25a4618;
            x21 = (int64_t)RtWeakPtr_Resolve(&local_40);
            auto call_7_2 = sub_6d0dd4(*(int64_t*)(x22), (*(float*)((char*)(x21) + 0xe0) * *(float*)((char*)(arg1) + 0x18)), *(float*)((char*)(arg1) + 0x18));
            d8 = (double)(call_7_2);
            x21 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
            auto call_11_2 = sub_6d0dd4(*(int64_t*)(x22), (*(float*)((char*)(x21) + 0xe4) * *(float*)((char*)(arg1) + 0x1c)), *(float*)((char*)(arg1) + 0x1c));
            double fv11_3 = simd_insert_u32(std::bit_cast<float>(((int32_t)(((int32_t)((-s8)))))), 1, ((int32_t)(((int32_t)((-call_11_2))))));
            d0 = (double)(simd_scvtf_2s(fv11_3)); // 0xe2b4a0
            double fv11_4 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1)));
            *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0));
            *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1));
            RtWeakPtr_Reset_0x14d9154(&local_38, fv11_4, *(double*)((char*)(arg1) + 0x10));
            RtWeakPtr_Reset_0x14d9154(&local_40);
            Plant_GetAnimRig_0x783f8c(this->m_plant);
            sub_9e06cc(/* sret_x8= */ &local_28);
            if (((int32_t)(this->i32_10)) == 2) {
                auto call_12_1 = sub_e2ae48(this);
                x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                s8 = (float)(*(float*)((char*)(call_12_1) + 0x1c8));
                s9 = (float)(this->f32_1c);
                if (x21 == 0) {
                    auto call_13_1 = operator_new@plt(104);
                    memset@plt(call_13_1, 0, 104);
                    *(int64_t*)((char*)(x22) + 0x10) = call_13_1;
                    *(int64_t*)(call_13_1) = &vtable_TimeMgr;
                    x21 = (int64_t)(call_13_1);
                }
                PlantAnimRig* props_14_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                sub_153bc20(&local_50, local_28, local_2c, local_30, ((int32_t)(((1.0f - ((*(float*)((char*)(x21) + 0x24) - (s9 - s8)) / s8)) * 255.0f))), ((1.0f - ((*(float*)((char*)(x21) + 0x24) - (s9 - s8)) / s8)) * 255.0f), 255.0f, 1.0f);
                sub_9e06dc(props_14_1, &local_50);
            }
            local_18 = 0;
            PlantAnimRig* props_15_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            local_50 = 32;
            *(__int128*)(&local_51) = *(__int128*)(&local_0);
            auto call_15_2 = sub_9e02a8(props_15_1, &local_50, &local_18);
            x21 = (int64_t)(call_15_2);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            PlantAnimRig* props_17_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            sub_14cd32c(&local_50);
            sub_14cd340(&local_50);
            sub_9dd8f8(props_17_1, arg1, x21, &local_50);
            PlantAnimRig* props_17_5 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            sub_9e06dc(props_17_5, &local_28);
            auto call_17_7 = sub_154eb48(arg1);
            x0 = (int64_t)(call_17_7);
        }
        return x0;
        // 0xe2b25c..0xe2b6dc: 288 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 44 basic blocks (13 unwind)
    }

    // vtable[13] @ 0xe2a7d4 (164 bytes, 41 instructions)
    // floats: [80,80,0]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->i32_10);
        if (((int32_t)(x0->i32_10)) != 2) {
            if (((int32_t)x8) != 1) goto loc_e2a860;
            x19 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            s8 = (float)(*(float*)((char*)(x0) + 0x14));
            s9 = (float)((*(float*)((char*)(x0) + 0x18) - *(float*)((char*)(x0) + 0x14)));
            if (x19 == 0) {
                auto call_3_1 = operator_new@plt(104);
                auto call_3_2 = memset@plt(call_3_1, 0, 104);
                *(int64_t*)((char*)(x21) + 0x10) = call_3_1;
                *(int64_t*)(call_3_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_3_2);
                x19 = (int64_t)(call_3_1);
            }
            goto loc_e2a864;
        }
        loc_e2a864:
        return x0;
        loc_e2a860:
        goto loc_e2a864;
        // 0xe2a7d4..0xe2a878: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[31] @ 0xe2a980 (268 bytes, 67 instructions)
    // floats: [1,0,0.5]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_31(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_4 = 0;
        auto call_0_1 = sub_afb7f8(*(int32_t*)((char*)(this->m_plant) + 0xbc), *(int32_t*)((char*)(this->m_plant) + 0xb8));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(this);
        if (x0 != 0) {
            x8 = (int64_t)(this->i32_10);
            if (((int32_t)(x8)) != 2) {
                if (((int32_t)x8) != 1) goto loc_e2aa28;
                x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                s8 = (float)(this->f32_14);
                s9 = (float)((this->f32_18 - this->f32_14));
                if (x20 == 0) {
                    auto call_4_1 = operator_new@plt(104);
                    memset@plt(call_4_1, 0, 104);
                    *(int64_t*)((char*)(x22) + 0x10) = call_4_1;
                    *(int64_t*)(call_4_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_4_1);
                }
                s0 = (float)(((*(float*)((char*)(x20) + 0x24) - s9) / s8));
                goto loc_e2aa2c;
            }
            s0 = (float)(1.0f);
            loc_e2aa2c:
            nzcv = arm64_fcmp_nzcv(s0, 0.5f); // 0xe2aa3c
            *(float*)(&local_4) = s0;
            *(int32_t*)((char*)(x19) + 0x168) = ((int32_t)(*(int32_t*)(((s0 < 0.5f) ? sp : &local_4))));
            auto call_8_1 = sub_1266de4(x19, 5, s0, 0.5f);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        loc_e2aa28:
        s0 = (float)(0.0f);
        goto loc_e2aa2c;
        // 0xe2a980..0xe2aa8c: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[36] @ 0xe2a5e0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_e2a5e4(this);
        // 0xe2a5e0..0xe2a5e4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[60] @ 0xe2a73c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe2a73c..0xe2a744: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[76] @ 0x1014038 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1014038..0x1014040: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[87] @ 0xe2aa8c (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_87(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(this->i32_10)) == 2);
        // 0xe2aa8c..0xe2aa9c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[102] @ 0xe2a878 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_102(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(arg1)) == 2) {
            x20 = (int64_t)TimeMgr::GetInstance();
            this->i32_20 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        }
        return x0;
        // 0xe2a878..0xe2a8e4: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[103] @ 0xe2a8e4 (156 bytes, 39 instructions)
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_103(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f;
        x0 = (int64_t)(this);
        if (((int32_t)(arg1)) == 2) {
            nzcv = arm64_fcmp_nzcv(this->f32_20, 3.4028235e+38f); // 0xe2a910
            s8 = (float)(this->f32_20);
            if (s8 != 3.4028235e+38f) {
                x20 = (int64_t)TimeMgr::GetInstance();
                this->i32_20 = 0x7f7fffff;
                this->f32_18 = (this->f32_18 + (((TimeMgr*)(x20))->m_curTime - s8));
            }
        }
        return x0;
        // 0xe2a8e4..0xe2a980: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x61571c (176 bytes, 44 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_61571c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ae08));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256ae08) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256ade0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xde0) = call_2_1;
                auto call_2_2 = sub_d1faf8();
                call_2_1->vfunc_8("PlantPropertySheet", call_2_2, g_data_0x60fda0);
                sub_60fde0();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xde0));
            }
            ((auto(*)(...))(x22))(x19, "GraveBusterProps", x2, g_data_0x6157d0);
            sub_615820();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ae08));
        }
        return x0;
        // 0x61571c..0x6157cc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x615820 (192 bytes, 48 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_615820(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GraveBusterProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x6158e8, 464, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x615820..0x6158e0: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x8050d4 (276 bytes, 69 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_8050d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 296));
        if (x19 != 0) {
            auto call_5_1 = sub_1265c10();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0x8050d4..0x8051e8: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x9066c4 (856 bytes, 214 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_9066c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573680));
        x20 = (int64_t)(arg0);
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2573680) = call_1_1;
            auto call_1_2 = sub_1230edc();
            call_1_1->vfunc_8("Effect_GroundEffectTide", call_1_2, g_data_0x907754);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573680));
        }
        auto call_2_1 = sub_8ae4cc(x0, 75, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (call_2_1 + 8));
        sub_14d90fc(&local_8, &local_20);
        sub_14d91c8(sret_x8, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        auto call_6_2 = sub_5ec290(g_data_0x25735b8);
        sub_123251c(x21, call_6_2, 0);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_ac4898(x21, arg0, g_data_0x2573630, 1);
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        local_18 = 0;
        local_8 = 12;
        sub_12328b8(x20, &local_8, 0, 3.4028235e+38f);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_5ec398(x20);
        auto call_20_3 = sub_9de0d4();
        x0 = (int64_t)(call_20_3);
        return x0;
        // 0x9066c4..0x906a1c: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 40 basic blocks (10 unwind)
    }

    // helper @ 0x906a1c (856 bytes, 214 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_906a1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573680));
        x20 = (int64_t)(arg0);
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2573680) = call_1_1;
            auto call_1_2 = sub_1230edc();
            call_1_1->vfunc_8("Effect_GroundEffectTide", call_1_2, g_data_0x907754);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573680));
        }
        auto call_2_1 = sub_8ae4cc(x0, 75, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (call_2_1 + 8));
        sub_14d90fc(&local_8, &local_20);
        sub_14d91c8(sret_x8, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        auto call_6_2 = sub_5ec290(g_data_0x25735e0);
        sub_123251c(x21, call_6_2, 0);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_ac4898(x21, arg0, g_data_0x2573630, 1);
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        local_18 = 0;
        local_8 = 12;
        sub_12328b8(x20, &local_8, 0, 3.4028235e+38f);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_5ec398(x20);
        auto call_20_3 = sub_9de0d4();
        x0 = (int64_t)(call_20_3);
        return x0;
        // 0x906a1c..0x906d74: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 40 basic blocks (10 unwind)
    }

    // helper @ 0x906d74 (856 bytes, 214 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_906d74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573680));
        x20 = (int64_t)(arg0);
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2573680) = call_1_1;
            auto call_1_2 = sub_1230edc();
            call_1_1->vfunc_8("Effect_GroundEffectTide", call_1_2, g_data_0x907754);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573680));
        }
        auto call_2_1 = sub_8ae4cc(x0, 75, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (call_2_1 + 8));
        sub_14d90fc(&local_8, &local_20);
        sub_14d91c8(sret_x8, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        auto call_6_2 = sub_5ec290(g_data_0x2573608);
        sub_123251c(x21, call_6_2, 0);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_ac4898(x21, arg0, g_data_0x2573630, 1);
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        local_18 = 0;
        local_8 = 12;
        sub_12328b8(x20, &local_8, 0, 3.4028235e+38f);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_5ec398(x20);
        auto call_20_3 = sub_9de0d4();
        x0 = (int64_t)(call_20_3);
        return x0;
        // 0x906d74..0x9070cc: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 40 basic blocks (10 unwind)
    }

    // helper @ 0x9070cc (496 bytes, 124 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_9070cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_20 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = sub_1230edc();
        sub_aa1efc(call_0_1, call_0_2);
        sub_aa317c(call_0_1);
        sub_822c14(/* sret_x8= */ &local_20);
        x22 = (int64_t)(call_0_6);
        s8 = (float)(*(float*)((char*)(arg0) + 0x18));
        s9 = (float)(*(float*)((char*)(arg0) + 0x1c));
        x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_123251c(x21, x22, 0);
        s1 = (float)(simd_scvtf(*(float*)((char*)(g_data_0x2573678) + 0x4))); // 0x9071b4
        s0 = (float)(simd_scvtf(*(float*)(g_data_0x2573678))); // 0x9071b8
        *(float*)(&local_8) = (s8 + s0);
        *(float*)(&local_c) = ((s9 + s1) + -10.0f);
        sub_ac46dc(x21, &local_8, -1, (s8 + s0), ((s9 + s1) + -10.0f), -10.0f);
        auto vcall_4_5 = arg0->vfunc_23();
        *(int32_t*)((char*)(x21) + 0x1c) = ((int32_t)((((int32_t)(vcall_4_5)) + 1)));
        std::string sso_8 = "tomb_dirt_anim";
        sub_1232824(x21, &sso_8, 0);
        auto call_6_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x9070cc..0x9072bc: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x9072bc (976 bytes, 244 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_9072bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573688));
        x20 = (int64_t)(arg0);
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2573688) = call_1_1;
            auto call_1_2 = sub_1230edc();
            call_1_1->vfunc_8("Effect_GroundEffectSurf", call_1_2, g_data_0x9079a4);
            sub_907a00();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573688));
        }
        auto call_2_1 = sub_8ae4cc(x0, 75, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (call_2_1 + 8));
        sub_14d90fc(&local_8, &local_20);
        sub_14d91c8(sret_x8, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        auto call_6_2 = sub_5ec290(g_data_0x2573640);
        sub_123251c(x21, call_6_2, 0);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_ac4898(x21, arg0, g_data_0x2573668, 1);
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_1232604(x20, 1.0f, 1.0f);
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        std::string sso_8 = "animation";
        sub_12328b8(x20, &sso_8, 0, 3.4028235e+38f);
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_5ec398(x20);
        auto call_24_3 = sub_9de0d4();
        x0 = (int64_t)(call_24_3);
        return x0;
        // 0x9072bc..0x90768c: 244 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 46 basic blocks (12 unwind)
    }

    // helper @ 0x9dd6e8 (528 bytes, 132 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9dd6e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_38 = 0, local_60 = 0, local_64 = 0, local_68 = 0, local_6c = 0, local_70 = 0, local_74 = 0;
        local_70 = 0x3f800000;
        *(__int128*)(&local_60) = *(__int128*)(&g_data_0x1bc2740) /* rodata 0x1bc2740: f32x4={1.0f, 0.0f, 0.0f, 0.0f} */;
        auto v0_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg3) + 0x18)) + 0x20) + ((int64_t)(int32_t)(((int32_t)(((int32_t)(*(float*)((char*)(arg3) + 0xc)))))) * (int64_t)(int32_t)(56)));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(v0_1));
        x9 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x18));
        x26 = (int64_t)(v0_1);
        x27 = (int64_t)((v0_1 + 0x8));
        if (((int32_t)(((uint64_t)((*(int64_t*)((x26 + 0x8)) - x8)) >> 2))) >= 1) {
            x24 = 36;
            x28 = 0;
            loc_9dd780:
            auto v3_1 = *(uint8_t*)((char*)((*(int64_t*)((char*)(x9) + 0x70) + (*(int32_t*)((char*)(x8) + (x28 << 2)) * x24))) + 0x6);
            int64_t prev_x8_3 = x8;
            x8 = (int64_t)(*(int64_t*)((char*)(x9) + 0x70));
            x10 = (int64_t)(*(int32_t*)((char*)(prev_x8_3) + (x28 << 2)));
            if (((int32_t)(v3_1)) != 0) {
                auto v4_1 = *(int64_t*)((char*)((*(int64_t*)((char*)(arg3) + 0x48) + (*(int32_t*)((char*)(x8) + (x10 * x24)) << 6))) + 0x8);
                sub_14cd32c(&local_10);
                *(__int128*)(&local_10) = *(__int128*)((char*)(v4_1) + 0x30);
                local_20 = (int64_t)(((int32_t)(*(int32_t*)((char*)(v4_1) + 0x40))));
                local_28 = 0;
                local_24 = (int64_t)(((int32_t)(*(int32_t*)((char*)(v4_1) + 0x44))));
                local_30 = 0x3f800000;
                sub_14cd32c(&local_38);
                float vl4_4_x = (*(float*)(&local_10) * *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x7c));
                float vl4_5_y = (*(float*)(&local_14) * *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x7c));
                float vl4_6_x = (*(float*)(&local_1c) * *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x80));
                float vl4_7_y = (*(float*)(&local_20) * *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x80));
                float vl4_8_x = (*(float*)(&local_10) * *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x88));
                float vl4_9_y = (*(float*)(&local_14) * *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x88));
                float vl4_10_x = (*(float*)(&local_1c) * *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8c));
                float vl4_11_y = (*(float*)(&local_20) * *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8c));
                float vl4_12_x = (*(float*)(&local_28) * *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x84));
                float vl4_13_y = (*(float*)(&local_2c) * *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x84));
                float vl4_14_x = (*(float*)(&local_28) * *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x90));
                float vl4_15_y = (*(float*)(&local_2c) * *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x90));
                float fv4_16 = ((*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x7c) * *(float*)(&local_18)) + (*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x80) * *(float*)(&local_24)));
                float fv4_17 = ((*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x88) * *(float*)(&local_18)) + (*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8c) * *(float*)(&local_24)));
                *(float*)(&local_60) = ((vl4_4_x + vl4_6_x) + vl4_12_x);
                *(float*)(&local_64) = ((vl4_5_y + vl4_7_y) + vl4_13_y);
                *(float*)(&local_68) = (fv4_16 + (*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x84) * *(float*)(&local_30)));
                *(float*)(&local_6c) = ((vl4_8_x + vl4_10_x) + vl4_14_x);
                *(float*)(&local_70) = ((vl4_9_y + vl4_11_y) + vl4_15_y);
                *(float*)(&local_74) = (fv4_17 + (*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x90) * *(float*)(&local_30)));
                x23 = (int64_t)(v4_1);
                if (x23 != arg2) {
                    auto call_5_1 = sub_9dd6e8(arg0, arg1, arg2, x23);
                    x0 = (int64_t)(call_5_1);
                } else {
                    auto call_6_1 = sub_1546fd0(*(int64_t*)((char*)(arg0) + 0x20), arg1, arg2, &local_60, (*(int64_t*)((char*)(arg0) + 0x20) + 160), 0);
                    x0 = (int64_t)(call_6_1);
                }
            }
            x8 = (int64_t)(*(int64_t*)(x26));
            x28 = (int64_t)((x28 + 1));
            if (x28 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)(x27) - x8)) >> 2)))))) goto loc_9dd77c;
        }
        return x0;
        loc_9dd77c: // loop header
        x9 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x18));
        goto loc_9dd780;
        // 0x9dd6e8..0x9dd8f8: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 15 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x9dd8f8 (1124 bytes, 281 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9dd8f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x8 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_14 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        local_60 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x9c))));
        *(__int128*)(&local_50) = *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8c);
        *(__int128*)(&local_40) = *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x7c);
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x9c) = ((int32_t)(*(int32_t*)((char*)(arg3) + 0x20)));
        *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8c) = *(__int128*)((char*)(arg3) + 0x10);
        *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x7c) = *(__int128*)(arg3);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x81))) != 0) {
            *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x7c) = (-*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x7c));
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x28), 1.0f); // 0x9dd988
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        s0 = (float)(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x28));
        if (*(float*)((char*)(x0) + 0x28) != 1.0f) {
            *(float*)((char*)(x0) + 0x7c) = (*(float*)((char*)(x0) + 0x7c) * s0);
            *(float*)((char*)(x0) + 0x80) = (*(float*)((char*)(x0) + 0x80) * s0);
            *(float*)((char*)(x0) + 0x88) = (*(float*)((char*)(x0) + 0x88) * s0);
            *(float*)((char*)(x0) + 0x8c) = (*(float*)((char*)(x0) + 0x8c) * s0);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        }
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xb1))) != 0) {
            sub_1545b60();
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0xb1) = 0;
        }
        auto vcall_6_1 = arg0->vfunc_30();
        if (((vcall_6_1) & 1) != 0) {
            if (*(int64_t*)((char*)(arg1) + 0x70) != 0) {
                arg0->vfunc_29(/* sret_x8= */ &local_18);
                auto call_8_2 = sub_9dd5a8(g_data_0x2575fd0);
                auto call_8_3 = sub_1554b20(*(int64_t*)((char*)(arg1) + 0x70), call_8_2);
                local_0 = 0;
                local_8 = 0;
                local_0 = 14;
                local_10 = 0;
                local_1 = 0x746c7561666544;
                call_8_3->vfunc_7(sp, 1);
                x23 = (int64_t)(call_8_3);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                auto call_10_1 = sub_153bd44(&local_18);
                nzcv = arm64_fcmp_nzcv((((float)((int32_t)(((int32_t)(call_10_1))))) / 255.0f), 255.0f); // 0x9dda78
                local_28 = 0x437f0000;
                *(float*)(&local_0) = (((float)((int32_t)(((int32_t)(call_10_1))))) / 255.0f);
                local_30 = (int64_t)(((int32_t)(*(int32_t*)((((((float)((int32_t)(((int32_t)(call_10_1))))) / 255.0f) > 255.0f) ? &local_28 : sp)))));
                auto call_10_2 = sub_153bd4c(&local_18);
                nzcv = arm64_fcmp_nzcv((((float)((int32_t)(((int32_t)(call_10_2))))) / 255.0f), 255.0f); // 0x9ddaa4
                local_28 = 0x437f0000;
                *(float*)(&local_0) = (((float)((int32_t)(((int32_t)(call_10_2))))) / 255.0f);
                auto call_10_3 = sub_153bd54(&local_18);
                nzcv = arm64_fcmp_nzcv((((float)((int32_t)(((int32_t)(call_10_3))))) / 255.0f), 255.0f); // 0x9ddacc
                local_28 = 0x437f0000;
                *(float*)(&local_0) = (((float)((int32_t)(((int32_t)(call_10_3))))) / 255.0f);
                auto call_10_4 = sub_153bd5c(&local_18);
                nzcv = arm64_fcmp_nzcv((((float)((int32_t)(((int32_t)(call_10_4))))) / 255.0f), 255.0f); // 0x9ddaf4
                local_28 = 0x437f0000;
                *(float*)(&local_0) = (((float)((int32_t)(((int32_t)(call_10_4))))) / 255.0f);
                local_8 = 0;
                local_10 = 0;
                local_0 = 12;
                local_1 = 0x61726150;
                x23->vfunc_4(sp, &local_30, 4);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                *(double*)(&local_10) = 5e-324;
                local_28 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x68));
                auto vcall_12_1 = x23->vfunc_9((sp + 8), &local_28);
                local_10 = (int64_t)(((int32_t)(vcall_12_1)));
                x0 = (int64_t)(vcall_12_1);
                x2 = (int64_t)(local_14);
                x22 = (int64_t)((sp + 8));
                if (((int32_t)(x2)) < ((int32_t)(x0))) {
                    local_0->vfunc_10(x22);
                    x0 = (int64_t)(local_10);
                    x2 = (int64_t)(local_14);
                }
                if (((int32_t)x2) < ((int32_t)x0)) {
                    do {
                        sub_9dd6e8(arg0, arg1, arg2, *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60));
                        x0 = (int64_t)(local_0);
                        x2 = (int64_t)(local_14);
                        if (x0 != 0) {
                            x8 = (int64_t)(local_10);
                            if (((int32_t)x2) >= ((int32_t)(x8))) goto loc_9ddc34;
                            x0->vfunc_11(x22);
                            local_14 = (int64_t)(((int32_t)((((int32_t)(local_14)) + 1))));
                            x0 = (int64_t)(local_0);
                            x2 = (int64_t)((((int32_t)(local_14)) + 1));
                            if (x0 == 0) goto loc_9ddc58;
                            if (((int32_t)x2) < ((int32_t)(local_10))) goto loc_9ddc44;
                            goto loc_9ddc58;
                        }
                        local_14 = (int64_t)(((int32_t)((((int32_t)x2) + 1))));
                        x2 = (int64_t)((((int32_t)x2) + 1));
                        loc_9ddc58:
                    } while (((int32_t)x2) < ((int32_t)(local_10)));
                }
                x0 = (int64_t)(local_0);
                if (x0 == 0) goto loc_9ddc98;
                auto vcall_25_1 = x0->vfunc_12(x22);
                x0 = (int64_t)(vcall_25_1);
                goto loc_9ddc98;
            }
        }
        auto call_26_1 = sub_9dd6e8(arg0, arg1, arg2, *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60));
        x0 = (int64_t)(call_26_1);
        loc_9ddc98:
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x9c) = ((int32_t)(local_60));
        *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8c) = *(__int128*)(&local_50);
        *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x7c) = *(__int128*)(&local_40);
        return x0;
        loc_9ddc34:
        local_14 = (int64_t)(((int32_t)((((int32_t)x2) + 1))));
        x2 = (int64_t)((((int32_t)x2) + 1));
        if (((int32_t)(x2)) < ((int32_t)x8)) {
            loc_9ddc44:
            x0->vfunc_10(x22);
            x2 = (int64_t)(local_14);
        }
        goto loc_9ddc58;
        // 0x9dd8f8..0x9ddd5c: 281 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 36 basic blocks (1 unwind)
    }

    // helper @ 0x9df8cc (124 bytes, 31 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9df8cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_4 = 0;
        local_0 = 0;
        auto call_0_1 = sub_9df948(arg0, arg1, &local_4, sp, 0);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            *(int32_t*)(arg2) = ((int32_t)(local_4));
            *(int32_t*)(arg3) = ((int32_t)(local_0));
            x0 = 1;
        }
        return x0;
        // 0x9df8cc..0x9df948: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x9dfc3c (1644 bytes, 411 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9dfc3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s5 = 0.0f, s6 = 0.0f, s8 = 0.0f;
        double d0 = 0.0;
        int64_t local_10 = 0, local_100 = 0, local_104 = 0, local_108 = 0, local_110 = 0, local_114 = 0, local_120 = 0, local_130 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_5c = 0, local_60 = 0, local_64 = 0, local_68 = 0, local_6c = 0, local_70 = 0, local_80 = 0, local_84 = 0, local_88 = 0, local_8c = 0, local_90 = 0, local_94 = 0, local_98 = 0, local_9c = 0, local_a0 = 0, local_a8 = 0, local_ac = 0, local_b0 = 0, local_b4 = 0, local_b8 = 0, local_bc = 0, local_c0 = 0, local_c4 = 0, local_c8 = 0, local_d0 = 0, local_d4 = 0, local_e0 = 0;
        local_28 = (int64_t)(arg1);
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(arg3);
        x22 = (int64_t)(arg2);
        x24 = (int64_t)(((int32_t)(arg5)));
        x25 = (int64_t)(arg4);
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x19) + 0x20)) + 0xb1))) != 0) {
            sub_1545b60();
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0xb1) = 0;
        }
        local_130 = 0x3f800000;
        *(__int128*)(&local_120) = *(__int128*)(&g_data_0x1bc2740) /* rodata 0x1bc2740: f32x4={1.0f, 0.0f, 0.0f, 0.0f} */;
        auto v2_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg3) + 0x18)) + 0x20) + ((int64_t)(int32_t)(((int32_t)(((int32_t)(*(float*)((char*)(arg3) + 0xc)))))) * (int64_t)(int32_t)(56)));
        local_20 = (int64_t)((v2_1 + 0x8));
        x20 = (int64_t)(v2_1);
        if (((int32_t)(((uint64_t)((*(int64_t*)((x20 + 0x8)) - *(int64_t*)(x20))) >> 2))) >= 1) {
            local_10 = (int64_t)((local_28 + 1));
            x8 = (int64_t)(*(int64_t*)(x20));
            x19 = 0;
            x26 = 36;
            s8 = (float)(0.0f);
            do {
                auto v4_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x18)) + 0x70) + (*(int32_t*)((char*)(x8) + (x19 << 2)) * x26));
                x10 = (int64_t)(*(int32_t*)((char*)(x8) + (x19 << 2)));
                x23 = (int64_t)(v4_1);
                x27 = (int64_t)((v4_1 + 0x6));
                x28 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x18)) + 0x70));
                if (((int32_t)(*(uint8_t*)((x23 + 0x6)))) != 0) {
                    auto v5_1 = *(int64_t*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(x21) + 0x48) + (*(int32_t*)(x23) << 6))) + 0x8)) + 0x40);
                    local_130 = (int64_t)(v5_1);
                    double fv5_2 = *(__int128*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(x21) + 0x48) + (*(int32_t*)(x23) << 6))) + 0x8)) + 0x30);
                    d0 = (double)(fv5_2);
                } else {
                    local_130 = (int64_t)(*(int64_t*)((char*)((x28 + (x10 * x26))) + 0x1c));
                    d0 = (double)(*(__int128*)((char*)((x28 + (x10 * x26))) + 0xc));
                }
                *(__int128*)(&local_120) = d0;
                local_40 = (int64_t)(x10);
                if (x25 != 0) {
                    if (((int32_t)(*(uint8_t*)(x27))) == 0) {
                        sub_153fe88(x25, &local_120, /* sret_x8= */ &local_d0);
                        local_110 = (int64_t)(local_e0);
                        *(__int128*)(&local_100) = *(__int128*)(&local_d0);
                        goto loc_9dff70;
                    }
                }
                local_110 = (int64_t)(local_130);
                *(__int128*)(&local_100) = *(__int128*)(&local_120);
                sub_14cd32c(&local_a8);
                local_a8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x28))));
                local_ac = 0;
                local_b8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x28))));
                local_bc = 0;
                local_b0 = 0;
                local_c8 = 0x3f800000;
                sub_14cd32c(&local_80);
                float vl10_3_x = (*(float*)(&local_a8) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x7c));
                float vl10_4_y = (*(float*)(&local_ac) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x7c));
                float vl10_5_x = (*(float*)(&local_b4) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x80));
                float vl10_6_y = (*(float*)(&local_b8) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x80));
                float vl10_7_x = (*(float*)(&local_a8) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x88));
                float vl10_8_y = (*(float*)(&local_ac) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x88));
                float vl10_9_x = (*(float*)(&local_b4) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x8c));
                float vl10_10_y = (*(float*)(&local_b8) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x8c));
                float vl10_11_x = (*(float*)(&local_a8) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x94));
                float vl10_12_y = (*(float*)(&local_ac) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x94));
                float vl10_13_x = (*(float*)(&local_b4) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x98));
                float vl10_14_y = (*(float*)(&local_b8) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x98));
                float vl10_15_x = (*(float*)(&local_c0) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x84));
                float vl10_16_y = (*(float*)(&local_c4) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x84));
                float vl10_17_x = (*(float*)(&local_c0) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x90));
                float vl10_18_y = (*(float*)(&local_c4) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x90));
                float vl10_19_x = (*(float*)(&local_c0) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x9c));
                float vl10_20_y = (*(float*)(&local_c4) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x9c));
                float fv10_21 = ((*(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x7c) * *(float*)(&local_b0)) + (*(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x80) * *(float*)(&local_bc)));
                float fv10_22 = ((*(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x88) * *(float*)(&local_b0)) + (*(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x8c) * *(float*)(&local_bc)));
                float fv10_23 = ((*(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x94) * *(float*)(&local_b0)) + (*(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x98) * *(float*)(&local_bc)));
                float fv10_24 = (fv10_21 + (*(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x84) * *(float*)(&local_c8)));
                float fv10_25 = (fv10_22 + (*(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x90) * *(float*)(&local_c8)));
                float fv10_26 = (fv10_23 + (*(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x9c) * *(float*)(&local_c8)));
                *(float*)(&local_80) = ((vl10_3_x + vl10_5_x) + vl10_15_x);
                *(float*)(&local_84) = ((vl10_4_y + vl10_6_y) + vl10_16_y);
                *(float*)(&local_88) = fv10_24;
                *(float*)(&local_8c) = ((vl10_7_x + vl10_9_x) + vl10_17_x);
                *(float*)(&local_90) = ((vl10_8_y + vl10_10_y) + vl10_18_y);
                *(float*)(&local_94) = fv10_25;
                *(float*)(&local_98) = ((vl10_11_x + vl10_13_x) + vl10_19_x);
                *(float*)(&local_9c) = ((vl10_12_y + vl10_14_y) + vl10_20_y);
                *(float*)(&local_a0) = fv10_26;
                sub_14cd32c(&local_50, fv10_24, simd_pack_f32x2(((vl10_7_x + vl10_9_x) + vl10_17_x), ((vl10_8_y + vl10_10_y) + vl10_18_y)), fv10_25, simd_pack_f32x2(((vl10_11_x + vl10_13_x) + vl10_19_x), ((vl10_12_y + vl10_14_y) + vl10_20_y)));
                local_70 = 0x3f800000;
                *(__int128*)(&local_50) = *(__int128*)(&local_100);
                local_60 = (int64_t)(((int32_t)(local_110)));
                local_64 = (int64_t)(((int32_t)(local_114)));
                sub_14cd32c(&local_d0);
                double fv10_29 = simd_pack_f32x2((*(float*)(&local_50) * *(float*)(&local_80)), (*(float*)(&local_54) * *(float*)(&local_80)));
                double fv10_30 = simd_pack_f32x2((*(float*)(&local_5c) * *(float*)(&local_84)), (*(float*)(&local_60) * *(float*)(&local_84)));
                double fv10_31 = simd_pack_f32x2((*(float*)(&local_50) * *(float*)(&local_8c)), (*(float*)(&local_54) * *(float*)(&local_8c)));
                double fv10_32 = simd_pack_f32x2((*(float*)(&local_5c) * *(float*)(&local_90)), (*(float*)(&local_60) * *(float*)(&local_90)));
                double fv10_33 = simd_pack_f32x2((*(float*)(&local_68) * *(float*)(&local_88)), (*(float*)(&local_6c) * *(float*)(&local_88)));
                double fv10_34 = simd_pack_f32x2((*(float*)(&local_68) * *(float*)(&local_94)), (*(float*)(&local_6c) * *(float*)(&local_94)));
                float vl10_35_x = ((*(float*)(&local_50) * *(float*)(&local_80)) + (*(float*)(&local_5c) * *(float*)(&local_84)));
                float vl10_36_y = ((*(float*)(&local_54) * *(float*)(&local_80)) + (*(float*)(&local_60) * *(float*)(&local_84)));
                float vl10_37_x = ((*(float*)(&local_50) * *(float*)(&local_8c)) + (*(float*)(&local_5c) * *(float*)(&local_90)));
                float vl10_38_y = ((*(float*)(&local_54) * *(float*)(&local_8c)) + (*(float*)(&local_60) * *(float*)(&local_90)));
                double fv10_39 = simd_pack_f32x2((vl10_35_x + (*(float*)(&local_68) * *(float*)(&local_88))), (vl10_36_y + (*(float*)(&local_6c) * *(float*)(&local_88))));
                float fv10_40 = (((*(float*)(&local_80) * *(float*)(&local_58)) + (*(float*)(&local_84) * *(float*)(&local_64))) + (*(float*)(&local_88) * *(float*)(&local_70)));
                double fv10_41 = simd_pack_f32x2((vl10_37_x + (*(float*)(&local_68) * *(float*)(&local_94))), (vl10_38_y + (*(float*)(&local_6c) * *(float*)(&local_94))));
                float fv10_42 = (((*(float*)(&local_8c) * *(float*)(&local_58)) + (*(float*)(&local_90) * *(float*)(&local_64))) + (*(float*)(&local_94) * *(float*)(&local_70)));
                *(float*)(&local_100) = (vl10_35_x + (*(float*)(&local_68) * *(float*)(&local_88)));
                *(float*)(&local_104) = (vl10_36_y + (*(float*)(&local_6c) * *(float*)(&local_88)));
                *(float*)(&local_108) = fv10_40;
                *(float*)((char*)(&local_d0) + 0x3c) = (vl10_37_x + (*(float*)(&local_68) * *(float*)(&local_94)));
                *(float*)((char*)(&local_d0) + 0x40) = (vl10_38_y + (*(float*)(&local_6c) * *(float*)(&local_94)));
                *(float*)(&local_114) = fv10_42;
                x20 = 0x3f800000;
                x24 = (int64_t)(((int32_t)x24));
                x26 = 36;
                loc_9dff70:
                x10 = (int64_t)(local_40);
                if (((int32_t)(*(uint8_t*)(x27))) != 0) {
                    x26 = (int64_t)(*(int64_t*)((char*)((*(int64_t*)((char*)(x21) + 0x48) + (*(int32_t*)(x23) << 6))) + 0x8));
                    if ((((int32_t)x24) & 1) == 0) goto loc_9e00a4;
                    goto loc_9e0150;
                }
                if ((((int32_t)x24) & 1) != 0) {
                    auto v15_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x68)) + 0x38) + (*(int16_t*)((char*)((x28 + (x10 * x26))) + 0x4) * 80));
                    local_e0 = (int64_t)(*(int64_t*)((char*)(v15_1) + 0x44));
                    *(__int128*)(&local_d0) = *(__int128*)((char*)(v15_1) + 0x34);
                    float vl15_2_x = (*(float*)(&local_d0) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x2c));
                    float vl15_3_y = (*(float*)(&local_d4) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x2c));
                    *(float*)(&local_d0) = vl15_2_x;
                    *(float*)(&local_d4) = vl15_3_y;
                    float vl15_4_x = (*(float*)((char*)(&local_d0) + 0xc) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x2c));
                    float vl15_5_y = (*(float*)((char*)(&local_d0) + 0x10) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x2c));
                    *(float*)((char*)(&local_d0) + 0xc) = vl15_4_x;
                    *(float*)((char*)(&local_d0) + 0x10) = vl15_5_y;
                    sub_153fe88(&local_100, &local_d0, simd_pack_f32x2(vl15_4_x, vl15_5_y), *(double*)((char*)(&local_d0) + 0xc), /* sret_x8= */ &local_a8);
                    s0 = (float)(simd_scvtf(*(float*)((char*)(v15_1) + 0x8))); // 0x9e0020
                    s1 = (float)(simd_scvtf(*(float*)((char*)(v15_1) + 0xc))); // 0x9e0024
                    auto v15_7 = (((int32_t)((((int32_t)(*(int32_t*)(x22))) | ((int32_t)(*(int32_t*)((char*)(x22) + 0x4)))))) | ((int32_t)(*(int32_t*)((char*)(x22) + 0x8))));
                    x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x4));
                    x10 = (int64_t)(*(int32_t*)(x22));
                    x11 = (int64_t)(*(int32_t*)((char*)(x22) + 0xc));
                    x12 = (int64_t)(*(int32_t*)((char*)(x22) + 0x8));
                    x13 = (int64_t)(((int32_t)((((*(float*)(&local_a8) * s8) + (*(float*)(&local_ac) * s8)) + *(float*)(&local_b0)))));
                    x20 = (int64_t)(v15_1);
                    float prev_s0_15 = s0;
                    s0 = (float)((((*(float*)(&local_b4) * s8) + (*(float*)(&local_b8) * s1)) + *(float*)(&local_bc)));
                    float prev_s1_15 = s1;
                    s1 = (float)((((*(float*)(&local_a8) * s8) + (*(float*)(&local_ac) * s1)) + *(float*)(&local_b0)));
                    s2 = (float)((((*(float*)(&local_b4) * prev_s0_15) + (*(float*)(&local_b8) * prev_s1_15)) + *(float*)(&local_bc)));
                    s3 = (float)((((*(float*)(&local_a8) * prev_s0_15) + (*(float*)(&local_ac) * prev_s1_15)) + *(float*)(&local_b0)));
                    s4 = (float)((((*(float*)(&local_a8) * prev_s0_15) + (*(float*)(&local_ac) * s8)) + *(float*)(&local_b0)));
                    s5 = (float)((((*(float*)(&local_b4) * s8) + (*(float*)(&local_b8) * s8)) + *(float*)(&local_bc)));
                    s6 = (float)((((*(float*)(&local_b4) * prev_s0_15) + (*(float*)(&local_b8) * s8)) + *(float*)(&local_bc)));
                    if (((int32_t)((((int32_t)(v15_7)) | ((int32_t)(x11))))) != 0) {
                        x9 = (int64_t)(((int32_t)(s6)));
                    } else {
                        *(int32_t*)(x22) = ((int32_t)x13);
                        *(int32_t*)((char*)(x22) + 0x4) = ((int32_t)(((int32_t)(s6))));
                        x8 = (int64_t)(((int32_t)(((int32_t)(s6)))));
                        x9 = (int64_t)(((int32_t)(s6)));
                        x10 = (int64_t)(((int32_t)x13));
                    }
                    auto v30_1 = ((((int32_t)((((int32_t)x12) + ((int32_t)x10)))) < ((int32_t)x13)) ? ((int32_t)x13) : ((int32_t)((((int32_t)x12) + ((int32_t)x10)))));
                    auto v30_2 = ((((int32_t)((((int32_t)x11) + ((int32_t)x8)))) < ((int32_t)(((int32_t)(s5))))) ? ((int32_t)(((int32_t)(s5)))) : ((int32_t)((((int32_t)x11) + ((int32_t)x8)))));
                    auto v30_3 = ((((int32_t)(((((int32_t)x10) > ((int32_t)x13)) ? ((int32_t)x13) : ((int32_t)x10)))) > ((int32_t)(((int32_t)(s4))))) ? ((int32_t)(((int32_t)(s4)))) : ((int32_t)(((((int32_t)x10) > ((int32_t)x13)) ? ((int32_t)x13) : ((int32_t)x10)))));
                    auto v30_4 = ((((int32_t)(v30_1)) < ((int32_t)(((int32_t)(s4))))) ? ((int32_t)(((int32_t)(s4)))) : ((int32_t)(v30_1)));
                    auto v30_5 = ((((int32_t)(((((int32_t)x8) > ((int32_t)(((int32_t)(s5))))) ? ((int32_t)(((int32_t)(s5)))) : ((int32_t)x8)))) > ((int32_t)x9)) ? ((int32_t)x9) : ((int32_t)(((((int32_t)x8) > ((int32_t)(((int32_t)(s5))))) ? ((int32_t)(((int32_t)(s5)))) : ((int32_t)x8)))));
                    auto v30_6 = ((((int32_t)(v30_3)) > ((int32_t)(((int32_t)(s3))))) ? ((int32_t)(((int32_t)(s3)))) : ((int32_t)(v30_3)));
                    auto v30_7 = ((((int32_t)(v30_4)) < ((int32_t)(((int32_t)(s3))))) ? ((int32_t)(((int32_t)(s3)))) : ((int32_t)(v30_4)));
                    auto v30_8 = ((((int32_t)(v30_5)) > ((int32_t)(((int32_t)(s2))))) ? ((int32_t)(((int32_t)(s2)))) : ((int32_t)(v30_5)));
                    auto v30_9 = ((((int32_t)(((((int32_t)(v30_2)) < ((int32_t)x9)) ? ((int32_t)x9) : ((int32_t)(v30_2))))) < ((int32_t)(((int32_t)(s2))))) ? ((int32_t)(((int32_t)(s2)))) : ((int32_t)(((((int32_t)(v30_2)) < ((int32_t)x9)) ? ((int32_t)x9) : ((int32_t)(v30_2))))));
                    auto v30_10 = ((((int32_t)(v30_6)) > ((int32_t)(((int32_t)(s1))))) ? ((int32_t)(((int32_t)(s1)))) : ((int32_t)(v30_6)));
                    auto v30_11 = ((((int32_t)(v30_7)) < ((int32_t)(((int32_t)(s1))))) ? ((int32_t)(((int32_t)(s1)))) : ((int32_t)(v30_7)));
                    auto v30_12 = ((((int32_t)(v30_8)) > ((int32_t)(((int32_t)(s0))))) ? ((int32_t)(((int32_t)(s0)))) : ((int32_t)(v30_8)));
                    auto v30_13 = ((((int32_t)(v30_9)) < ((int32_t)(((int32_t)(s0))))) ? ((int32_t)(((int32_t)(s0)))) : ((int32_t)(v30_9)));
                    *(int32_t*)(x22) = ((int32_t)(v30_10));
                    *(int32_t*)((char*)(x22) + 0x4) = ((int32_t)(v30_12));
                    *(int32_t*)((char*)(x22) + 0x8) = ((int32_t)((((int32_t)(v30_11)) - ((int32_t)(v30_10)))));
                    *(int32_t*)((char*)(x22) + 0xc) = ((int32_t)((((int32_t)(v30_13)) - ((int32_t)(v30_12)))));
                }
                loc_9e0240:
                x8 = (int64_t)(*(int64_t*)(x20));
                x19 = (int64_t)((x19 + 1));
            } while (x19 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)(local_20) - x8)) >> 2))))));
            goto loc_9e0268;
        }
        local_38 = 0;
        loc_9e0268:
        return local_38;
        loc_9e00a4:
        auto v17_1 = (((((int32_t)(*(uint8_t*)((*(int64_t*)((char*)(x26) + 0x18) + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((*(int64_t*)((char*)(x26) + 0x18) + 0x8))) >> 1) : *(int64_t*)((char*)(*(int64_t*)((char*)(x26) + 0x18)) + 0x10));
        auto v17_2 = (((((int32_t)(*(uint8_t*)(local_28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(local_28)) >> 1) : *(int64_t*)((char*)(local_28) + 0x8));
        x2 = (int64_t)(v17_1);
        x8 = (int64_t)((*(int64_t*)((char*)(x26) + 0x18) + 0x8));
        x9 = (int64_t)(*(uint8_t*)((*(int64_t*)((char*)(x26) + 0x18) + 0x8)));
        x10 = (int64_t)(((uint64_t)(*(uint8_t*)((*(int64_t*)((char*)(x26) + 0x18) + 0x8))) >> 1));
        x11 = (int64_t)(*(int64_t*)((char*)(x26) + 0x18));
        x12 = (int64_t)(*(uint8_t*)(local_28));
        if (x2 == v17_2) {
            x1 = (int64_t)((((((int32_t)x12) & 1) == 0) ? local_10 : *(int64_t*)((char*)(local_28) + 0x10)));
            if ((((int32_t)x9) & 1) == 0) {
                if (x2 == 0) goto loc_9e0148;
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((-x10));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_9e0140;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_9e0148;
            }
            if (x2 == 0) goto loc_9e0148;
            auto call_25_1 = memcmp@plt();
            if (((int32_t)(call_25_1)) == 0) goto loc_9e0148;
        }
        loc_9e0140:
        loc_9e0150:
        auto call_28_1 = sub_9dfc3c(local_30, local_28, x22, x26, &local_100);
        local_38 = (int64_t)(((local_38 == 0) ? call_28_1 : local_38));
        x26 = 36;
        goto loc_9e0240;
        loc_9e0148:
        goto loc_9e0150;
        // 0x9dfc3c..0x9e02a8: 411 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 23 stack-frame save/restore/adjust; 37 basic blocks (0 unwind)
    }

    // helper @ 0x9e02a8 (264 bytes, 66 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e02a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        local_50 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x9c))));
        *(__int128*)(&local_40) = *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8c);
        *(__int128*)(&local_30) = *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x7c);
        sub_14cd32c(&local_8);
        sub_14cd340(&local_8);
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x9c) = ((int32_t)(local_28));
        *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8c) = *(__int128*)(&local_18);
        *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x7c) = *(__int128*)(&local_8);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x81))) != 0) {
            *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x7c) = (-*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x7c));
        }
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0xb1) = 1;
        auto call_2_1 = sub_9dfc3c(arg0, arg1, arg2, *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60), 0, 0);
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x9c) = ((int32_t)(local_50));
        *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8c) = *(__int128*)(&local_40);
        *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x7c) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0xb1) = 1;
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x9e02a8..0x9e03b0: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x9e06cc (16 bytes, 4 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e06cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        return sub_153bb9c(sret_x8, (*(int64_t*)((char*)(arg0) + 0x20) + 160));
        // 0x9e06cc..0x9e06dc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xafb7f8 (248 bytes, 62 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_afb7f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        sub_86f2ec(sp, 4, ((int32_t)(((int32_t)(arg0)))), ((int32_t)(((int32_t)(arg1)))));
        if (x19 != x22) {
            do {
                x20 = (int64_t)(*(int64_t*)(x19));
                if (x20 != 0) {
                    auto call_2_1 = sub_12663d4();
                    auto vcall_2_2 = x20->vfunc_4(call_2_1);
                    if (((vcall_2_2) & 1) != 0) goto loc_afb880;
                }
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
            x20 = 0;
            loc_afb880:
            if (x19 != 0) goto loc_afb894;
            goto loc_afb8a0;
        }
        x20 = 0;
        if (x19 != 0) {
            loc_afb894:
            operator_delete@plt(x19);
        }
        loc_afb8a0:
        return x20;
        // 0xafb7f8..0xafb8f0: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xcfab64 (104 bytes, 26 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfab64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2583568));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2583568) = call_1_1;
            auto call_1_2 = sub_1123990();
            call_1_1->vfunc_8("ComponentDamageRadius", call_1_2, g_data_0xcfac34);
            sub_cfacf4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2583568));
        }
        return x0;
        // 0xcfab64..0xcfabcc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xcfacf4 (336 bytes, 84 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfacf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("ComponentDamageRadiusProps") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("ComponentDamageRadiusProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                x19->vfunc_5(sp, g_data_0xcfae4c, 336, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                std::string sso_0 = "ComponentDamageRadius";
                auto vcall_6_1 = x0->vfunc_5(sp, g_data_0xcfb1c0, 712, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0xcfacf4..0xcfae44: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xcfb434 (44 bytes, 11 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfb434(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1125828(arg0);
        return arg0->vfunc_14();
        // 0xcfb434..0xcfb460: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcfb730 (44 bytes, 11 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfb730(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1124ac4(arg0);
        return sub_cfb75c((arg0 + 376), arg1);
        // 0xcfb730..0xcfb75c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcfb75c (388 bytes, 97 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfb75c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)));
        *(__int128*)(arg0) = *(__int128*)(arg1);
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x28) : ((arg1 + 24) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x18)) >> 1) : *(int64_t*)((char*)(arg1) + 0x20));
            sub_5afa28((arg0 + 24), v1_1, v1_2);
            *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(arg1) + 0x30);
            *(int32_t*)((char*)(arg0) + 0x40) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x40)));
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 80), (arg1 + 80));
            sub_763274((arg0 + 88), *(int64_t*)((char*)(arg1) + 0x58), *(int64_t*)((char*)(arg1) + 0x60));
            *(int64_t*)((char*)(arg0) + 0x70) = *(int64_t*)((char*)(arg1) + 0x70);
            sub_7638cc((arg0 + 120), *(int64_t*)((char*)(arg1) + 0x78), *(int64_t*)((char*)(arg1) + 0x80));
            sub_763a24((arg0 + 144), *(int64_t*)((char*)(arg1) + 0x90), *(int64_t*)((char*)(arg1) + 0x98));
        } else {
            *(int32_t*)((char*)(arg0) + 0x40) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x40)));
            *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(arg1) + 0x30);
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 80), (arg1 + 80));
        }
        *(uint8_t*)((char*)(arg0) + 0xa8) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0xa8)));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 176), (arg1 + 176));
        if (arg0 != arg1) {
            auto v4_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xb8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0xc8) : ((arg1 + 184) + 1));
            auto v4_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xb8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0xb8)) >> 1) : *(int64_t*)((char*)(arg1) + 0xc0));
            sub_5afa28((arg0 + 184), v4_1, v4_2);
            *(int64_t*)((char*)(arg0) + 0xd0) = *(int64_t*)((char*)(arg1) + 0xd0);
            auto v4_4 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xd8))) & 1) == 0) ? (arg1 + 217) : *(int64_t*)((char*)(arg1) + 0xe8));
            auto v4_5 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xd8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0xd8)) >> 1) : *(int64_t*)((char*)(arg1) + 0xe0));
            sub_5afa28((arg0 + 216), v4_4, v4_5);
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 248), (arg1 + 248));
            sub_763274((arg0 + 256), *(int64_t*)((char*)(arg1) + 0x100), *(int64_t*)((char*)(arg1) + 0x108));
            *(int32_t*)((char*)(arg0) + 0x118) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x118)));
            sub_7635c0((arg0 + 288), *(int64_t*)((char*)(arg1) + 0x120), *(int64_t*)((char*)(arg1) + 0x128));
            sub_763774((arg0 + 312), *(int64_t*)((char*)(arg1) + 0x138), *(int64_t*)((char*)(arg1) + 0x140));
        } else {
            *(int64_t*)((char*)(arg0) + 0xd0) = *(int64_t*)((char*)(arg1) + 0xd0);
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 248), (arg1 + 248));
        }
        return arg0;
        // 0xcfb75c..0xcfb8e0: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xcfb8e0 (32 bytes, 8 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfb8e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x190))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x190)) >> 1) : *(int64_t*)((char*)(arg0) + 0x198));
        return (v0_1 != 0);
        // 0xcfb8e0..0xcfb900: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xe22fa4 (188 bytes, 47 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e22fa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        auto call_0_1 = sub_cfab64(arg0);
        auto call_0_2 = sub_8ae4cc(call_0_1, 65, 0);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_63ede0(arg0, call_0_2, sp, arg2);
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)(call_0_2);
        return x20;
        // 0xe22fa4..0xe23060: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xe29c54 (192 bytes, 48 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e29c54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantGraveBuster";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xe29d1c, 48, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe29c54..0xe29d14: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe2a5e4 (344 bytes, 86 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto sub_e2a5e4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->i32_10);
        if (((int32_t)(x0->i32_10)) != 2) {
            if (((int32_t)x8) == 1) goto loc_e2a698;
            if (((int32_t)x8) != 0) {
                loc_e2a710:
                return x0;
            }
            Plant_GetAnimRig_0x783f8c(this->m_plant);
            auto call_3_2 = sub_9dc500();
            x0 = (int64_t)(call_3_2);
            if (((x0) & 1) != 0) goto loc_e2a710;
            if (((int32_t)(this->i32_10)) == 1) goto loc_e2a710;
            x8 = 1;
            goto loc_e2a724;
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_1c); // 0xe2a674
        if (((TimeMgr*)(x20))->m_curTime > this->f32_1c) {
            return sub_1273244(this->m_plant, 0x800000000, 0);
        }
        goto loc_e2a710;
        loc_e2a698:
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_18); // 0xe2a6d8
        if (((TimeMgr*)(x20))->m_curTime > this->f32_18) {
            auto call_13_1 = sub_afb7f8(*(int32_t*)((char*)(this->m_plant) + 0xbc), *(int32_t*)((char*)(this->m_plant) + 0xb8));
            x0 = (int64_t)(call_13_1);
            if (x0 != 0) {
                x0->vfunc_56();
            }
            auto call_15_1 = sub_e2af5c(this);
            x0 = (int64_t)(call_15_1);
            if (((int32_t)(this->i32_10)) != 2) goto loc_e2a720;
        }
        goto loc_e2a710;
        loc_e2a720:
        x8 = 2;
        loc_e2a724:
        this->i32_10 = ((int32_t)x8);
        return sub_e2aa9c(this);
        // 0xe2a5e4..0xe2a73c: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0xe2aa9c (864 bytes, 216 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto sub_e2aa9c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->i32_10);
        if (((int32_t)(x0->i32_10)) != 2) {
            if (((int32_t)x8) != 1) {
                if (((int32_t)x8) != 0) goto loc_e2ad88;
                PlantAnimRig* props_3_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                x20 = (int64_t)(props_3_1);
                PlantAnimRig_GraveBuster* cast_vcall_5_1 = rt_dynamic_cast<PlantAnimRig_GraveBuster>((void*)(x20));
                sub_14d90e4(&local_20, 0);
                local_28 = 0;
                local_38 = 0;
                ((RtObject*)(((((vcall_5_1) & 1) != 0) ? x20 : 0)))->vfunc_68(&local_20);
                if (((local_28) & 1) != 0) {
                    operator_delete@plt(local_38);
                }
                RtWeakPtr_Reset_0x14d9154(&local_20);
                PlantAnimRig* props_7_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                x0 = (int64_t)(props_7_2);
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x24c))) != 14) {
                    *(double*)((x0 + 588)) = 7e-323;
                }
                std::string sso_8 = "Play_GraveBusterChomp";
                auto call_9_1 = sub_10b0608(this->m_plant, &sso_8, 0.0f);
                x0 = (int64_t)(call_9_1);
                if (((local_8) & 1) == 0) goto loc_e2ad88;
                auto call_10_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_10_1);
                goto loc_e2ad88;
            }
            auto call_11_1 = sub_afb7f8(*(int32_t*)((char*)(this->m_plant) + 0xbc), *(int32_t*)((char*)(this->m_plant) + 0xb8));
            x20 = (int64_t)(call_11_1);
            if (x20 == 0) goto loc_e2aca0;
            auto call_12_1 = sub_1267b98(x20);
            if (((call_12_1) & 1) == 0) goto loc_e2aca0;
            auto call_13_1 = sub_1267bbc(x20);
            d8 = (double)(call_13_1);
            goto loc_e2acac;
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_16_1 = sub_e2ae48(this);
        this->f32_1c = (((TimeMgr*)(x20))->m_curTime + *(float*)((char*)(call_16_1) + 0x1c8));
        x0 = (int64_t)(call_16_1);
        loc_e2ad88:
        return x0;
        loc_e2aca0:
        auto call_17_1 = sub_e2ae48(this);
        s8 = (float)(*(float*)((char*)(call_17_1) + 0x1c4));
        loc_e2acac:
        this->f32_14 = s8;
        x21 = (int64_t)TimeMgr::GetInstance();
        this->f32_18 = (s8 + ((TimeMgr*)(x21))->m_curTime);
        PlantAnimRig* props_20_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x21 = (int64_t)(props_20_1);
        PlantAnimRig_GraveBuster* cast_vcall_22_1 = rt_dynamic_cast<PlantAnimRig_GraveBuster>((void*)(x21));
        auto vcall_22_2 = ((RtObject*)cast_vcall_22_1)->vfunc_69();
        *(int32_t*)((char*)(this->m_plant) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x28))) | 1)));
        x0 = (int64_t)(vcall_22_2);
        if (x20 != 0) {
            auto call_23_1 = sub_1266de4(x20, 4);
            x0 = (int64_t)(call_23_1);
        }
        goto loc_e2ad88;
        // 0xe2aa9c..0xe2adfc: 216 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // helper @ 0xe2ae48 (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto sub_e2ae48(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            auto call_5_1 = sub_61571c();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xe2ae48..0xe2af5c: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xe2af5c (768 bytes, 192 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e2af5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 40), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 40));
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_e2afd4;
            }
        }
        x21 = 0;
        loc_e2afd4:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_cfb434(x21);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_8_2 = sub_cfb8e0(x20);
        x0 = (int64_t)(call_8_2);
        if (((x0) & 1) != 0) {
            auto call_9_1 = sub_ce4d8c();
            auto call_9_2 = sub_1230edc();
            sub_aa1efc(call_9_1, call_9_2);
            auto call_9_4 = operator_new@plt(48);
            local_10 = (int64_t)(call_9_4);
            *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
            *(int64_t*)((char*)(call_9_4) + 0x1e) = *(int64_t*)((char*)("POPANIM_EFFECTS_GENERIC_EXPLOSION_BACK") + 0x1e);
            *(__int128*)(call_9_4) = *(__int128*)("POPANIM_EFFECTS_GENERIC_EXPLOSION_BACK");
            *(__int128*)((char*)(call_9_4) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_GENERIC_EXPLOSION_BACK") + 0x10);
            *(uint8_t*)((char*)(call_9_4) + 0x26) = 0;
            sub_105cef0(sp, /* sret_x8= */ &local_18);
            x20 = (int64_t)(call_9_6);
            d8 = (double)(*(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x18));
            x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
            sub_123251c(x19, x20, 0);
            double prev_d8_13_3 = d8;
            d8 = (double)(simd_fcvtzs_2s(simd_pack_f32x2((s8 + -95.0f), (simd_lane_f32(d8, 1) + -120.0f)))); // 0xe2b120
            RtWeakPtr_Reset_0x14d9154(&local_18, simd_pack_f32x2((s8 + -95.0f), (simd_lane_f32(prev_d8_13_3, 1) + -120.0f)));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            d0 = (double)(simd_scvtf_2s(d8)); // 0xe2b138
            *(double*)(&local_0) = d0;
            sub_ac46dc(x19, sp, -1);
            *(int32_t*)((char*)(x19) + 0x1c) = 300000;
            std::string sso_0 = "animation";
            auto call_15_2 = sub_1232824(x19, sp, 0);
            x0 = (int64_t)(call_15_2);
        }
        return x0;
        // 0xe2af5c..0xe2b25c: 192 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (6 unwind)
    }

    // helper @ 0x1266de4 (512 bytes, 128 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1266de4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x140))) != ((int32_t)(x20))) {
            if ((uint64_t)(((int32_t)x20)) <= (uint64_t)(5)) {
                switch (((uint32_t)(((int32_t)x20)))) { // jump table @ 0x1c2bc98
                    case 0: case 4: goto loc_1266e24;
                    case 1: goto loc_1266e2c;
                    case 2: goto loc_1266f24;
                    case 3: goto loc_1266f98;
                    case 5: goto loc_1266f54;
                    default: goto loc_1266fd0;
                }
                loc_1266e24:
                x8 = (int64_t)(*(int64_t*)(arg0));
                loc_1266f08:
                auto vcall_5_1 = arg0->vfunc_26(1, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) >> 2) & 0x1));
                x0 = (int64_t)(vcall_5_1);
                loc_1266f8c:
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) | 4));
                loc_1266fcc:
                *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)x8);
            }
            loc_1266fd0:
            *(int32_t*)((char*)(arg0) + 0x140) = ((int32_t)x20);
            *(int32_t*)((char*)(arg0) + 0x160) = 0;
        }
        return x0;
        loc_1266e2c:
        auto call_4_1 = sub_14ceebc();
        auto v4_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_4_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v4_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_4_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v4_4 = *(int64_t*)((char*)(call_4_1) + (((*(int64_t*)((char*)(call_4_1) + 0x1380) + 1) - (((uint64_t)(v4_2) >> 1) * 624)) << 3));
        auto v4_5 = *(int64_t*)((char*)(call_4_1) + (((*(int64_t*)((char*)(call_4_1) + 0x1380) + 397) - (((uint64_t)(v4_3) >> 1) * 624)) << 3));
        auto v4_6 = ((v4_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_4_1) + (*(int64_t*)((char*)(call_4_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_4_1) + (*(int64_t*)((char*)(call_4_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v4_4)) & 1)))) & 0x9908b0df) ^ v4_5) ^ ((uint64_t)(v4_6) >> 1));
        *(int64_t*)((char*)(call_4_1) + 0x1380) = ((*(int64_t*)((char*)(call_4_1) + 0x1380) + 1) - (((uint64_t)(v4_2) >> 1) * 624));
        auto v4_7 = (((uint64_t)(*(int64_t*)((char*)(call_4_1) + (*(int64_t*)((char*)(call_4_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v4_8 = (0x9d2c5680 & ((v4_7 ^ *(int64_t*)((char*)(call_4_1) + (*(int64_t*)((char*)(call_4_1) + 0x1380) << 3))) << 7));
        auto v4_9 = (0xefc60000 & ((v4_8 ^ (v4_7 ^ *(int64_t*)((char*)(call_4_1) + (*(int64_t*)((char*)(call_4_1) + 0x1380) << 3)))) << 15));
        auto v4_10 = (v4_9 ^ (v4_8 ^ (v4_7 ^ *(int64_t*)((char*)(call_4_1) + (*(int64_t*)((char*)(call_4_1) + 0x1380) << 3)))));
        *(float*)((char*)(arg0) + 0x164) = (((((float)((uint64_t)((v4_10 ^ ((uint64_t)(v4_10) >> 18))))) * 2.3283064e-10f) * 0.5f) + 0.0f);
        x8 = (int64_t)(*(int64_t*)(arg0));
        goto loc_1266f08;
        loc_1266f24:
        *(int32_t*)((char*)(arg0) + 0x164) = 0x3f800000;
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) | 1)));
        auto vcall_6_1 = arg0->vfunc_26(0, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) >> 2) & 0x1));
        x0 = (int64_t)(vcall_6_1);
        loc_1266fc4:
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) & 0xfffffffb));
        goto loc_1266fcc;
        loc_1266f54:
        sub_13eef00((arg0 + 328), arg0, 3, 1);
        *(int32_t*)((char*)(arg0) + 0x164) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x168)));
        auto vcall_7_2 = arg0->vfunc_26(1, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) >> 2) & 0x1));
        x0 = (int64_t)(vcall_7_2);
        goto loc_1266f8c;
        loc_1266f98:
        sub_126742c(arg0, 1000.0f);
        auto vcall_9_2 = arg0->vfunc_26(0, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) >> 2) & 0x1));
        x0 = (int64_t)(vcall_9_2);
        goto loc_1266fc4;
        // 0x1266de4..0x1266fe4: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x126742c (584 bytes, 146 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_126742c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_1c = 0, local_20 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (arg0 + 312));
        auto call_0_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_20);
        x20 = (int64_t)((arg0 + 312));
        if (((call_0_3) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &local_20, /* sret_x8= */ &local_10);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x21 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_12674d4;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_12674d4;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x21 = (int64_t)(call_3_1);
            goto loc_12674d8;
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        loc_1267550:
        s0 = (float)(0.0f);
        loc_12675d4:
        *(float*)(&local_18) = s0;
        local_10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        auto vcall_17_1 = arg0->vfunc_13(&local_10);
        x0 = (int64_t)(vcall_17_1);
        return x0;
        loc_12674d4:
        x21 = 0;
        loc_12674d8:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (x21 != 0) {
            local_10 = 0;
            local_18 = 0;
            x20 = (int64_t)RtWeakPtr_Resolve(x20);
        x20->vfunc_16(&local_10);
        nzcv = arm64_fcmp_nzcv((farg0 / 1000.0f), 0.0f); // 0x1267590
        x20 = (int64_t)(local_1c);
        s0 = (float)((farg0 / 1000.0f));
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x126759c
            if (s0 < 1.0f) {
                auto call_14_1 = sub_7ca638(4);
                float fv14_2 = ((call_14_1 * ((float)((int32_t)(((int32_t)((-((int32_t)x20)))))))) + ((float)((int32_t)x20)));
                x20 = (int64_t)(((int32_t)(fv14_2)));
            } else {
                x20 = 0;
            }
        }
        s0 = (float)(((float)((int32_t)(((int32_t)((-((int32_t)x20))))))));
        goto loc_12675d4;
        // 0x126742c..0x1267674: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // helper @ 0x1267b98 (36 bytes, 9 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1267b98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        auto call_0_1 = sub_8050d4();
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(call_0_1) + 0x144), -1.0f); // 0x1267bac
        return (*(float*)((char*)(call_0_1) + 0x144) != -1.0f);
        // 0x1267b98..0x1267bbc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1267bbc (24 bytes, 6 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1267bbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8050d4();
        return call_0_1;
        // 0x1267bbc..0x1267bd4: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1274fc8 (2828 bytes, 707 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1274fc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_7c = 0, local_80 = 0, local_84 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x28))) & (1ULL << 2)) == 0) {
            sub_154e9ac(arg1);
            arg0->vfunc_30(arg1);
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x148))) != 0) {
                x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                s8 = (float)(*(float*)((char*)(arg0) + 0x154));
                s9 = (float)(*(float*)((char*)(arg0) + 0x158));
                s10 = (float)(*(float*)((char*)(arg0) + 0x14c));
                s11 = (float)(*(float*)((char*)(arg0) + 0x150));
                if (x21 == 0) {
                    auto call_3_1 = operator_new@plt(104);
                    memset@plt(call_3_1, 0, 104);
                    *(int64_t*)((char*)(x22) + 0x10) = call_3_1;
                    *(int64_t*)(call_3_1) = &vtable_TimeMgr;
                    x21 = (int64_t)(call_3_1);
                }
                float fv4_1 = ((*(float*)((char*)(x21) + 0x24) - *(float*)((char*)(arg0) + 0x168)) / (*(float*)((char*)(arg0) + 0x16c) - *(float*)((char*)(arg0) + 0x168)));
                auto call_4_2 = sinf@plt((fv4_1 * 3.1415927f), (*(float*)((char*)(x21) + 0x24) - *(float*)((char*)(arg0) + 0x168)), (*(float*)((char*)(arg0) + 0x16c) - *(float*)((char*)(arg0) + 0x168)), *(float*)((char*)(arg0) + 0x168));
                *(float*)((char*)(arg0) + 0x160) = (-(floorf((s8 - s10)) * (1.0f - fv4_1)));
                *(float*)((char*)(arg0) + 0x164) = ((-(floorf((s9 - s11)) * (1.0f - fv4_1))) - (call_4_2 * *(float*)((char*)(arg0) + 0x15c)));
                float prev_s8_4_3 = s8;
                s8 = (float)(((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) == 2) ? (fv4_1 * 12.566371f) : 0.0f)); // 0x127510c
                auto call_4_4 = sub_6d0dd4(*(int64_t*)(0x25a4618), (*(float*)((char*)(arg0) + 0x154) - (floorf((prev_s8_4_3 - s10)) * (1.0f - fv4_1))), (fv4_1 * 12.566371f), (1.0f - fv4_1), 0.0f);
                *(float*)((char*)(arg1) + 0x10) = ((*(float*)((char*)(arg1) + 0x20) + call_4_4) + *(float*)((char*)(arg1) + 0x10));
                auto call_4_5 = sub_6d0dd4(*(int64_t*)(0x25a4618), (*(float*)((char*)(arg0) + 0x158) + *(float*)((char*)(arg0) + 0x164)), *(float*)((char*)(arg0) + 0x164));
                s0 = (float)(call_4_5);
                s9 = (float)(*(float*)((char*)(arg1) + 0x24));
                goto loc_12751a4;
            }
            auto call_5_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)((char*)(arg0) + 0x18));
            float fv5_2 = (*(float*)((char*)(arg1) + 0x20) + floorf(((call_5_1 - *(float*)((char*)(arg1) + 0x20)) * *(float*)((char*)(arg1) + 0x18))));
            *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + fv5_2);
            auto call_5_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)((char*)(arg0) + 0x1c), *(float*)((char*)(arg1) + 0x20), *(float*)((char*)(arg1) + 0x18), *(float*)((char*)(arg1) + 0x10));
            s0 = (float)(floorf(((call_5_3 - *(float*)((char*)(arg1) + 0x24)) * *(float*)((char*)(arg1) + 0x1c))));
            s8 = (float)(0.0f);
            s9 = (float)(*(float*)((char*)(arg1) + 0x24));
            loc_12751a4:
            *(float*)((char*)(arg1) + 0x14) = ((s9 + s0) + *(float*)((char*)(arg1) + 0x14));
            auto call_6_1 = RtObjectIdMgr_GetInstance_0x14ead90(((s9 + s0) + *(float*)((char*)(arg1) + 0x14)), *(float*)((char*)(arg1) + 0x14));
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_1, (arg0 + 288), /* sret_x8= */ &local_70);
            auto call_6_3 = RtWeakPtr_IsNull_0x14d926c(&local_70);
            x21 = (int64_t)((arg0 + 288));
            x22 = (int64_t)(call_6_1);
            if (((call_6_3) & 1) == 0) {
                auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(&local_70);
                auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_7_1)));
                x0 = (int64_t)(call_7_2);
                if (x0 != 0) {
                    auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_70);
                    x22 = (int64_t)(call_8_1);
                    goto loc_1275208;
                }
            }
            x22 = 0;
            loc_1275208:
            RtWeakPtr_Reset_0x14d9154(&local_70);
            if (((int32_t)(*(int32_t*)((char*)(x22) + 0x24c))) != 0) {
                auto call_11_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), -68.0f);
                auto call_11_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), -160.0f);
                sub_14cd32c(&local_70);
                sub_14cd340(&local_70);
                double fv11_5 = simd_pack_f32x2((*(float*)(&local_70) * (*(float*)((char*)(arg1) + 0x18) * 1.5f)), (*(float*)(&local_74) * (*(float*)((char*)(arg1) + 0x18) * 1.5f)));
                *(float*)(&local_70) = (*(float*)(&local_70) * (*(float*)((char*)(arg1) + 0x18) * 1.5f));
                *(float*)(&local_74) = (*(float*)(&local_74) * (*(float*)((char*)(arg1) + 0x18) * 1.5f));
                double fv11_6 = simd_pack_f32x2((*(float*)(&local_7c) * (*(float*)((char*)(arg1) + 0x1c) * 1.5f)), (*(float*)(&local_80) * (*(float*)((char*)(arg1) + 0x1c) * 1.5f)));
                *(float*)(&local_7c) = (*(float*)(&local_7c) * (*(float*)((char*)(arg1) + 0x1c) * 1.5f));
                *(float*)(&local_80) = (*(float*)(&local_80) * (*(float*)((char*)(arg1) + 0x1c) * 1.5f));
                float fv11_7 = (((call_11_1 * *(float*)((char*)(arg1) + 0x18)) * 1.5f) + ((*(float*)((char*)(arg1) + 0x18) * 1.5f) * *(float*)(&local_78)));
                *(float*)(&local_78) = fv11_7;
                float fv11_8 = (((call_11_2 * *(float*)((char*)(arg1) + 0x1c)) * 1.5f) + ((*(float*)((char*)(arg1) + 0x1c) * 1.5f) * *(float*)(&local_84)));
                *(float*)(&local_84) = fv11_8;
                auto call_11_9 = RtObjectIdMgr_GetInstance_0x14ead90(fv11_8, ((call_11_2 * *(float*)((char*)(arg1) + 0x1c)) * 1.5f), ((*(float*)((char*)(arg1) + 0x1c) * 1.5f) * *(float*)(&local_84)), *(float*)(&local_84));
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_11_9, x21, /* sret_x8= */ &local_58);
                auto call_11_11 = RtWeakPtr_IsNull_0x14d926c(&local_58);
                x22 = (int64_t)(call_11_9);
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if (((call_11_11) & 1) == 0) {
                    auto call_12_1 = RtWeakPtr_GetTableId_0x14d9178(&local_58);
                    auto call_12_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_12_1)));
                    x0 = (int64_t)(call_12_2);
                    if (x0 != 0) {
                        auto call_13_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_58);
                        x21 = (int64_t)(call_13_1);
                        goto loc_127530c;
                    }
                }
                x21 = 0;
                loc_127530c:
                RtWeakPtr_Reset_0x14d9154(&local_58);
                sub_9dd6b0(x21, arg1, &local_70);
                *(int64_t*)((char*)(arg1) + 0x10) = x23;
            }
            x22 = (int64_t)((arg0 + 280));
            x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 280));
            if (x21 != 0) {
                sub_9e06cc(x21, /* sret_x8= */ &local_58);
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xe0), 3.4028235e+38f); // 0x12753a0
                s9 = (float)(3.4028235e+38f);
                s10 = (float)(*(float*)((char*)(arg0) + 0xe0));
                if (s10 < s9) {
                    x23 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                    s11 = (float)(*(float*)((char*)(arg0) + 0xdc));
                    if (x23 == 0) {
                        auto call_23_1 = operator_new@plt(104);
                        memset@plt(call_23_1, 0, 104);
                        *(int64_t*)((char*)(x25) + 0x10) = call_23_1;
                        *(int64_t*)(call_23_1) = &vtable_TimeMgr;
                        x23 = (int64_t)(call_23_1);
                    }
                    nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x23) + 0x24) - (s10 - s11)) / s11), 0.0f); // 0x12753fc
                    bool cond_24 = (((*(float*)((char*)(x23) + 0x24) - (s10 - s11)) / s11) <= 0.0f);
                    s0 = (float)(((*(float*)((char*)(x23) + 0x24) - (s10 - s11)) / s11));
                    s10 = (float)(0.0f);
                    if (!cond_24) {
                        nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x1275408
                        s10 = (float)(1.0f);
                        if (s0 < s10) {
                            auto call_26_1 = sub_7ca638(2);
                            s10 = (float)((call_26_1 + 0.0f));
                        }
                    }
                    sub_153bb9c(&local_70, &local_58);
                    local_7c = (int64_t)(((int32_t)(((int32_t)((s10 * 255.0f))))));
                    sub_9e06dc(x21, &local_70, (s10 * 255.0f));
                }
                auto vcall_28_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_13();
                auto call_28_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), (vcall_28_1 - *(float*)((char*)(arg0) + 0x20)), *(float*)((char*)(arg0) + 0x20));
                *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + (call_28_2 * *(float*)((char*)(arg1) + 0x1c)));
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xe8), s9); // 0x127548c
                x25 = 0x25a4618;
                s10 = (float)(*(float*)((char*)(arg0) + 0xe8));
                if (s10 < s9) {
                    x23 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                    s9 = (float)(*(float*)((char*)(arg0) + 0xe4));
                    if (x23 == 0) {
                        auto call_30_1 = operator_new@plt(104);
                        memset@plt(call_30_1, 0, 104);
                        *(int64_t*)((char*)(x26) + 0x10) = call_30_1;
                        *(int64_t*)(call_30_1) = &vtable_TimeMgr;
                        x23 = (int64_t)(call_30_1);
                    }
                    nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x23) + 0x24) - (s10 - s9)) / s9), 0.0f); // 0x12754e4
                    bool cond_31 = (((*(float*)((char*)(x23) + 0x24) - (s10 - s9)) / s9) <= 0.0f);
                    s0 = (float)(((*(float*)((char*)(x23) + 0x24) - (s10 - s9)) / s9));
                    s9 = (float)(0.0f);
                    if (!cond_31) {
                        nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x12754f4
                        s9 = (float)(1.0f);
                        if (s0 < s9) {
                            auto call_33_1 = sub_7ca638(2);
                            x23 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                            s9 = (float)((call_33_1 + 0.0f));
                        }
                    }
                    if (x23 == 0) {
                        auto call_35_1 = operator_new@plt(104);
                        memset@plt(call_35_1, 0, 104);
                        *(int64_t*)((char*)(x26) + 0x10) = call_35_1;
                        *(int64_t*)(call_35_1) = &vtable_TimeMgr;
                        x23 = (int64_t)(call_35_1);
                    }
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x23) + 0x24), *(float*)((char*)(arg0) + 0xe8)); // 0x127554c
                    if (*(float*)((char*)(x23) + 0x24) < *(float*)((char*)(arg0) + 0xe8)) goto loc_1275564;
                    *(int32_t*)((char*)(arg0) + 0xe8) = 0x7f7fffff;
                    goto loc_1275564;
                }
                s9 = (float)(1.0f);
                loc_1275564:
                sub_14cd32c(&local_70);
                sub_14cd340(&local_70);
                nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0x127557c
                s10 = (float)(*(float*)((char*)(arg0) + 0x98));
                s11 = (float)(*(float*)((char*)(arg1) + 0x18));
                if (s8 != 0.0f) {
                    local_48 = 0;
                    local_50 = 0;
                    x23 = (int64_t)RtWeakPtr_Resolve(x22);
                    x22->vfunc_16(&local_48);
                    s1 = (float)(simd_scvtf(*(float*)(&local_50))); // 0x1275604
                    s0 = (float)(simd_scvtf(*(float*)(&local_48))); // 0x1275608
                    float prev_s1_44_3 = s1;
                    s1 = (float)(simd_scvtf(*(float*)(&local_54))); // 0x1275618
                    *(float*)(&local_78) = (*(float*)(&local_78) - ((prev_s1_44_3 * 0.5f) + s0));
                    float prev_s0_44_4 = s0;
                    s0 = (float)(simd_scvtf(*(float*)(&local_4c))); // 0x127562c
                    *(float*)(&local_84) = (*(float*)(&local_84) - ((s1 * 0.5f) + s0));
                    sub_6b03c8(&local_70, d8, (s1 * 0.5f), 0.5f, *(float*)(&local_84));
                    *(float*)(&local_78) = (((prev_s1_44_3 * 0.5f) + prev_s0_44_4) + *(float*)(&local_78));
                    *(float*)(&local_84) = (((s1 * 0.5f) + s0) + *(float*)(&local_84));
                }
                *(__int128*)(&local_10) = (s9 * (s10 * s11));
                s2 = (float)((s9 * (s10 * s11)));
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc2))) != 0) {
                    double fv46_1 = simd_f32x4((*(float*)(&local_70) * (-s2)), (*(float*)(&local_74) * (-s2)), (*(float*)(&local_78) * (-s2)), (*(float*)(&local_7c) * s2));
                    *(__int128*)(&local_70) = fv46_1;
                    *(__int128*)(&local_0) = (-s2);
                    *(float*)(&local_80) = (s2 * *(float*)(&local_80));
                    *(float*)(&local_84) = (s2 * *(float*)(&local_84));
                    RtWeakPtr_InitNull_0x14d90dc(&local_30, (s2 * *(float*)(&local_84)), simd_insert_f32(simd_insert_f32(simd_pack_f32x2((-s2), (-s2)), 2, (-s2)), 3, s2));
                    RtWeakPtr_CopyAssign_0x14d920c(&local_30, (arg0 + 312));
                    x22 = (int64_t)(call_46_4);
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_30);
                    auto call_50_2 = sub_6d0dd4(*(int64_t*)(x25), (*(float*)((char*)(x22) + 0xe0) * *(__int128*)(&local_0)), *(__int128*)(&local_0));
                    d8 = (double)(call_50_2);
                    x20 = (int64_t)RtWeakPtr_Resolve(x20);
                    auto call_54_2 = sub_6d0dd4(*(int64_t*)(x25), (*(__int128*)(&local_10) * *(float*)((char*)(x20) + 0xe4)), *(__int128*)(&local_10));
                    *(float*)(&local_78) = (*(float*)(&local_78) - s8);
                    *(float*)(&local_84) = (*(float*)(&local_84) - call_54_2);
                    RtWeakPtr_Reset_0x14d9154(&local_28, (*(float*)(&local_84) - call_54_2), *(float*)(&local_84));
                    goto loc_1275930;
                }
                *(float*)(&local_70) = (*(float*)(&local_70) * s2);
                *(float*)(&local_74) = (*(float*)(&local_74) * s2);
                *(float*)(&local_78) = (*(float*)(&local_78) * s2);
                *(float*)(&local_7c) = (*(float*)(&local_7c) * s2);
                *(float*)(&local_80) = (*(float*)(&local_80) * s2);
                *(float*)(&local_84) = (*(float*)(&local_84) * s2);
                x22 = (int64_t)(call_55_3);
                x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 312));
                auto call_59_2 = sub_6d0dd4(*(int64_t*)(x25), (*(__int128*)(&local_10) * *(float*)((char*)(x22) + 0xe0)), *(__int128*)(&local_10));
                d8 = (double)(call_59_2);
                x20 = (int64_t)RtWeakPtr_Resolve(x20);
                auto call_63_2 = sub_6d0dd4(*(int64_t*)(x25), (*(__int128*)(&local_10) * *(float*)((char*)(x20) + 0xe4)), *(__int128*)(&local_10));
                *(float*)(&local_78) = (*(float*)(&local_78) - s8);
                *(float*)(&local_84) = (*(float*)(&local_84) - call_63_2);
                RtWeakPtr_Reset_0x14d9154(&local_38, (*(float*)(&local_84) - call_63_2), *(float*)(&local_84));
                loc_1275930:
                RtWeakPtr_Reset_0x14d9154();
                sub_9dd6b0(x21, arg1, &local_70);
                sub_9e06dc(x21, &local_58);
            }
            auto call_65_1 = sub_154eb48(arg1);
            x0 = (int64_t)(call_65_1);
        }
        return x0;
        // 0x1274fc8..0x1275ad4: 707 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 117 basic blocks (29 unwind)
    }

    // helper @ 0x13bc0bc (176 bytes, 44 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13bc0bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25937d0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25937d0) = call_1_1;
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
            ((auto(*)(...))(x22))(x19, "PowerPropsDamageRadius", x2, g_data_0x13bc170);
            sub_13bc1b0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25937d0));
        }
        return x0;
        // 0x13bc0bc..0x13bc16c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x13bc1b0 (192 bytes, 48 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13bc1b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PowerPropsDamageRadius";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x13bc3c0, 400, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x13bc1b0..0x13bc270: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x13eef00 (372 bytes, 93 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13eef00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x3 = (int64_t)(arg3);
        x21 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xc))) != ((int32_t)(x21))) {
            *(int32_t*)((char*)(arg0) + 0xc) = -1;
            *(uint8_t*)((char*)(arg0) + 0x8) = 0;
            auto call_1_1 = sub_13ef0ac(arg0);
            *(int32_t*)((char*)(arg1) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x28))) & 0xfffffffe)));
            *(int32_t*)((char*)(arg0) + 0xc) = ((int32_t)x21);
            *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)((((int32_t)x3) & 1)));
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(((int32_t)x21)) <= (uint64_t)(5)) {
                switch (((uint32_t)(((int32_t)x21)))) { // jump table @ 0x1c40728
                    case 0: goto loc_13eef88;
                    case 1: goto loc_13eefc0;
                    case 2: goto loc_13eefdc;
                    case 3: goto loc_13eefa4;
                    case 4: goto loc_13ef01c;
                    case 5: goto loc_13eeff8;
                    default: goto loc_13ef024;
                }
                loc_13eef88:
                sub_9066c4(arg1, /* sret_x8= */ sp);
                sub_14d91c8((arg0 + 16), sp);
                loc_13ef010:
                auto call_8_1 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_8_1);
                x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x28));
                loc_13ef01c:
                *(int32_t*)((char*)(arg1) + 0x28) = ((int32_t)((((int32_t)x8) | 1)));
            }
        }
        loc_13ef024:
        return x0;
        loc_13eefa4:
        sub_9070cc(arg1, /* sret_x8= */ sp);
        sub_14d91c8((arg0 + 16), sp);
        goto loc_13ef010;
        loc_13eefc0:
        sub_906a1c(arg1, /* sret_x8= */ sp);
        sub_14d91c8((arg0 + 16), sp);
        goto loc_13ef010;
        loc_13eefdc:
        sub_906d74(arg1, /* sret_x8= */ sp);
        sub_14d91c8((arg0 + 16), sp);
        goto loc_13ef010;
        loc_13eeff8:
        sub_9072bc(arg1, /* sret_x8= */ sp);
        sub_14d91c8((arg0 + 16), sp);
        goto loc_13ef010;
        // 0x13eef00..0x13ef074: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (3 unwind)
    }

    // helper @ 0x13ef0ac (300 bytes, 75 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ef0ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 16));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((arg0 + 16));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            x0 = (int64_t)(call_5_1);
            if (x20 != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_10_2 = sub_8aeb28(x19);
                x0 = (int64_t)(call_10_2);
            }
        }
        return x0;
        // 0x13ef0ac..0x13ef1d8: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x153fe88 (104 bytes, 26 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153fe88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        double fv0_1 = simd_pack_f32x2((*(float*)(arg1) * *(float*)(arg0)), (*(float*)((char*)(arg1) + 0x4) * *(float*)(arg0)));
        double fv0_2 = simd_pack_f32x2((*(float*)(arg1) * *(float*)((char*)(arg0) + 0xc)), (*(float*)((char*)(arg1) + 0x4) * *(float*)((char*)(arg0) + 0xc)));
        double fv0_3 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0xc) * *(float*)((char*)(arg0) + 0x4)), (*(float*)((char*)(arg1) + 0x10) * *(float*)((char*)(arg0) + 0x4)));
        double fv0_4 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0xc) * *(float*)((char*)(arg0) + 0x10)), (*(float*)((char*)(arg1) + 0x10) * *(float*)((char*)(arg0) + 0x10)));
        float fv0_5 = ((*(float*)(arg0) * *(float*)((char*)(arg1) + 0x8)) + (*(float*)((char*)(arg0) + 0x4) * *(float*)((char*)(arg1) + 0x14)));
        float fv0_6 = ((*(float*)((char*)(arg0) + 0xc) * *(float*)((char*)(arg1) + 0x8)) + (*(float*)((char*)(arg0) + 0x10) * *(float*)((char*)(arg1) + 0x14)));
        float vl0_7_x = ((*(float*)(arg1) * *(float*)(arg0)) + (*(float*)((char*)(arg1) + 0xc) * *(float*)((char*)(arg0) + 0x4)));
        float vl0_8_y = ((*(float*)((char*)(arg1) + 0x4) * *(float*)(arg0)) + (*(float*)((char*)(arg1) + 0x10) * *(float*)((char*)(arg0) + 0x4)));
        float vl0_9_x = ((*(float*)(arg1) * *(float*)((char*)(arg0) + 0xc)) + (*(float*)((char*)(arg1) + 0xc) * *(float*)((char*)(arg0) + 0x10)));
        float vl0_10_y = ((*(float*)((char*)(arg1) + 0x4) * *(float*)((char*)(arg0) + 0xc)) + (*(float*)((char*)(arg1) + 0x10) * *(float*)((char*)(arg0) + 0x10)));
        *(float*)(sret_x8) = vl0_7_x;
        *(float*)((char*)(sret_x8) + 0x4) = vl0_8_y;
        *(float*)((char*)(sret_x8) + 0xc) = vl0_9_x;
        *(float*)((char*)(sret_x8) + 0x10) = vl0_10_y;
        *(float*)((char*)(sret_x8) + 0x8) = (*(float*)((char*)(arg0) + 0x8) + fv0_5);
        *(float*)((char*)(sret_x8) + 0x14) = (fv0_6 + *(float*)((char*)(arg0) + 0x14));
        return;
        // 0x153fe88..0x153fef0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1546fd0 (1508 bytes, 377 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1546fd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s5 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_5c = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_7c = 0, local_8 = 0, local_80 = 0, local_84 = 0;
        local_24 = (int64_t)(((int32_t)(arg5)));
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0xa))) != 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) >= 6) {
                local_8 = (int64_t)(x9);
                local_80 = 0x3f800000;
                *(__int128*)(&local_70) = *(__int128*)(&g_data_0x1bc2740) /* rodata 0x1bc2740: f32x4={1.0f, 0.0f, 0.0f, 0.0f} */;
                auto call_2_1 = sub_153bb8c(&local_38, *(float*)((char*)(arg2) + 0xc));
                auto v2_2 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg2) + 0x18)) + 0x20) + ((int64_t)(int32_t)(((int32_t)(((int32_t)(*(float*)((char*)(arg2) + 0xc)))))) * (int64_t)(int32_t)(56)));
                local_18 = (int64_t)(*(int64_t*)((char*)(v2_2) + 0x8));
                x0 = (int64_t)(call_2_1);
                x28 = (int64_t)(*(int64_t*)(v2_2));
                if (x28 != *(int64_t*)((char*)(v2_2) + 0x8)) {
                    local_10 = (int64_t)((arg1 + 56));
                    x19 = 0x80808081;
                    x26 = 36;
                    s8 = (float)(0.5f);
                    do {
                        auto v5_1 = *(uint8_t*)((char*)((*(int64_t*)((char*)(*(int64_t*)((char*)(arg2) + 0x18)) + 0x70) + (*(int32_t*)(x28) * x26))) + 0x6);
                        x2 = (int64_t)((*(int64_t*)((char*)(*(int64_t*)((char*)(arg2) + 0x18)) + 0x70) + (*(int32_t*)(x28) * x26)));
                        x25 = (int64_t)(*(int32_t*)(x28));
                        x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg2) + 0x18)) + 0x70));
                        if (((int32_t)(v5_1)) != 0) {
                            double fv6_1 = *(double*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x30);
                            double fv6_2 = *(double*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x3c);
                            float fv6_3 = *(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x38);
                            float fv6_4 = *(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x44);
                            float vl6_5_x = (*(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x30) * *(float*)((char*)(arg0) + 0x7c));
                            float vl6_6_y = (*(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x34) * *(float*)((char*)(arg0) + 0x7c));
                            float vl6_7_x = (*(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x3c) * *(float*)((char*)(arg0) + 0x80));
                            float vl6_8_y = (*(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x40) * *(float*)((char*)(arg0) + 0x80));
                            float vl6_9_x = (*(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x30) * *(float*)((char*)(arg0) + 0x88));
                            float vl6_10_y = (*(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x34) * *(float*)((char*)(arg0) + 0x88));
                            float vl6_11_x = (*(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x3c) * *(float*)((char*)(arg0) + 0x8c));
                            float vl6_12_y = (*(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x40) * *(float*)((char*)(arg0) + 0x8c));
                            float fv6_13 = (*(float*)((char*)(arg0) + 0x84) + ((*(float*)((char*)(arg0) + 0x7c) * fv6_3) + (*(float*)((char*)(arg0) + 0x80) * fv6_4)));
                            float fv6_14 = (*(float*)((char*)(arg0) + 0x90) + ((*(float*)((char*)(arg0) + 0x88) * fv6_3) + (*(float*)((char*)(arg0) + 0x8c) * fv6_4)));
                            *(float*)(&local_70) = (vl6_5_x + vl6_7_x);
                            *(float*)(&local_74) = (vl6_6_y + vl6_8_y);
                            *(float*)(&local_78) = fv6_13;
                            *(float*)(&local_7c) = (vl6_9_x + vl6_11_x);
                            *(float*)(&local_80) = (vl6_10_y + vl6_12_y);
                            *(float*)(&local_84) = fv6_14;
                            auto v6_15 = *(int32_t*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x20);
                            auto v6_16 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)(arg4))) * ((int32_t)(v6_15)))))) * (int64_t)(int32_t)(((int32_t)x19)));
                            auto v6_17 = (((int32_t)(((uint64_t)(v6_16) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)(arg4))) * ((int32_t)(v6_15))))));
                            local_38 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v6_17))) >> 7))) + ((uint32_t)(((int32_t)(v6_17))) >> 31)))));
                            auto v6_18 = *(int32_t*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x24);
                            auto v6_19 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x4))) * ((int32_t)(v6_18)))))) * (int64_t)(int32_t)(((int32_t)x19)));
                            auto v6_20 = (((int32_t)(((uint64_t)(v6_19) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x4))) * ((int32_t)(v6_18))))));
                            local_3c = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v6_20))) >> 7))) + ((uint32_t)(((int32_t)(v6_20))) >> 31)))));
                            auto v6_21 = *(int32_t*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x28);
                            auto v6_22 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) * ((int32_t)(v6_21)))))) * (int64_t)(int32_t)(((int32_t)x19)));
                            auto v6_23 = (((int32_t)(((uint64_t)(v6_22) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) * ((int32_t)(v6_21))))));
                            local_40 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v6_23))) >> 7))) + ((uint32_t)(((int32_t)(v6_23))) >> 31)))));
                            auto v6_24 = *(int32_t*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x2c);
                            auto v6_25 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) * ((int32_t)(v6_24)))))) * (int64_t)(int32_t)(((int32_t)x19)));
                            auto v6_26 = (((int32_t)(((uint64_t)(v6_25) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) * ((int32_t)(v6_24))))));
                            local_44 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v6_26))) >> 7))) + ((uint32_t)(((int32_t)(v6_26))) >> 31)))));
                            auto v6_27 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x27 + (x25 * x26))) + 0x7))) != 0))) | ((int32_t)(local_24)));
                            auto call_6_28 = sub_1546fd0(arg0, arg1, *(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8), &local_70, &local_38, (((int32_t)(v6_27)) & 1), fv6_13, simd_pack_f32x2((vl6_9_x + vl6_11_x), (vl6_10_y + vl6_12_y)), fv6_14, ((*(float*)((char*)(arg0) + 0x88) * fv6_3) + (*(float*)((char*)(arg0) + 0x8c) * fv6_4)));
                            x0 = (int64_t)(call_6_28);
                        } else {
                            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x70), 0.0f); // 0x15472f8
                            if (*(float*)((char*)(arg0) + 0x70) != 0.0f) {
                                if (*(int64_t*)((char*)(arg0) + 0x60) == arg2) goto loc_154709c;
                            }
                            float fv9_1 = ((*(float*)(arg3) * *(float*)((char*)((x27 + (x25 * x26))) + 0x14)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)((char*)((x27 + (x25 * x26))) + 0x20)));
                            float fv9_2 = ((*(float*)((char*)(arg3) + 0xc) * *(float*)((char*)((x27 + (x25 * x26))) + 0xc)) + (*(float*)((char*)(arg3) + 0x10) * *(float*)((char*)((x27 + (x25 * x26))) + 0x18)));
                            float fv9_3 = ((*(float*)((char*)(arg3) + 0xc) * *(float*)((char*)((x27 + (x25 * x26))) + 0x14)) + (*(float*)((char*)(arg3) + 0x10) * *(float*)((char*)((x27 + (x25 * x26))) + 0x20)));
                            float fv9_4 = ((*(float*)(arg3) * *(float*)((char*)((x27 + (x25 * x26))) + 0xc)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)((char*)((x27 + (x25 * x26))) + 0x18)));
                            float fv9_5 = ((*(float*)(arg3) * *(float*)((char*)((x27 + (x25 * x26))) + 0x10)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)((char*)((x27 + (x25 * x26))) + 0x1c)));
                            float fv9_6 = ((*(float*)((char*)(arg3) + 0xc) * *(float*)((char*)((x27 + (x25 * x26))) + 0x10)) + (*(float*)((char*)(arg3) + 0x10) * *(float*)((char*)((x27 + (x25 * x26))) + 0x1c)));
                            *(float*)(&local_70) = fv9_4;
                            *(float*)(&local_74) = fv9_5;
                            *(float*)(&local_78) = (*(float*)((char*)(arg3) + 0x8) + fv9_1);
                            *(float*)(&local_7c) = fv9_2;
                            *(float*)(&local_80) = fv9_6;
                            *(float*)(&local_84) = (fv9_3 + *(float*)((char*)(arg3) + 0x14));
                            auto v9_7 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)(arg4))) * ((int32_t)(*(uint8_t*)((char*)((x27 + (x25 * x26))) + 0x8))))))) * (int64_t)(int32_t)(((int32_t)x19)));
                            auto v9_8 = (((int32_t)(((uint64_t)(v9_7) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)(arg4))) * ((int32_t)(*(uint8_t*)((char*)((x27 + (x25 * x26))) + 0x8)))))));
                            local_38 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v9_8))) >> 7))) + ((uint32_t)(((int32_t)(v9_8))) >> 31)))));
                            auto v9_9 = (((int32_t)(*(int32_t*)((char*)(arg4) + 0x4))) * ((int32_t)(*(uint8_t*)((char*)((x27 + (x25 * x26))) + 0x9))));
                            auto v9_10 = (((int32_t)(((uint64_t)(((int64_t)(int32_t)(((int32_t)(v9_9))) * (int64_t)(int32_t)(((int32_t)x19)))) >> 32))) + ((int32_t)(v9_9)));
                            local_3c = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v9_10))) >> 7))) + ((uint32_t)(((int32_t)(v9_10))) >> 31)))));
                            auto v9_11 = (((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) * ((int32_t)(*(uint8_t*)((char*)((x27 + (x25 * x26))) + 0xa))));
                            auto v9_12 = (((int32_t)(((uint64_t)(((int64_t)(int32_t)(((int32_t)(v9_11))) * (int64_t)(int32_t)(((int32_t)x19)))) >> 32))) + ((int32_t)(v9_11)));
                            local_40 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v9_12))) >> 7))) + ((uint32_t)(((int32_t)(v9_12))) >> 31)))));
                            x8 = (int64_t)(*(uint8_t*)((char*)((x27 + (x25 * x26))) + 0xb));
                            s0 = (float)((*(float*)((char*)(arg3) + 0x8) + fv9_1));
                            s1 = (float)(fv9_5);
                            s2 = (float)((fv9_3 + *(float*)((char*)(arg3) + 0x14)));
                            s3 = (float)(fv9_6);
                            s4 = (float)(fv9_4);
                            s5 = (float)(fv9_2);
                            loc_15473f4:
                            auto v10_1 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) * ((int32_t)x8))))) * (int64_t)(int32_t)(((int32_t)x19)));
                            auto v10_2 = (((int32_t)(((uint64_t)(v10_1) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) * ((int32_t)x8)))));
                            local_44 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v10_2))) >> 7))) + ((uint32_t)(((int32_t)(v10_2))) >> 31)))));
                            auto v10_3 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x68)) + 0x38) + (*(int16_t*)((char*)((x27 + (x25 * x26))) + 0x4) * 80));
                            *(uint8_t*)((char*)(arg1) + 0x54) = 1;
                            *(__int128*)(local_10) = *(__int128*)(&local_38);
                            x8 = (int64_t)(*(int16_t*)((char*)((x27 + (x25 * x26))) + 0x4));
                            x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x68)) + 0x38));
                            x10 = (int64_t)(v10_3);
                            x11 = 1;
                            s9 = (float)(((s5 * *(float*)((char*)(v10_3) + 0x38)) + (s3 * *(float*)((char*)(v10_3) + 0x44))));
                            s10 = (float)(((s5 * *(float*)((char*)(v10_3) + 0x34)) + (s3 * *(float*)((char*)(v10_3) + 0x40))));
                            s11 = (float)(((s4 * *(float*)((char*)(v10_3) + 0x38)) + (s1 * *(float*)((char*)(v10_3) + 0x44))));
                            s12 = (float)(((s4 * *(float*)((char*)(v10_3) + 0x34)) + (s1 * *(float*)((char*)(v10_3) + 0x40))));
                            s13 = (float)((s0 + ((s4 * *(float*)((char*)(v10_3) + 0x3c)) + (s1 * *(float*)((char*)(v10_3) + 0x48)))));
                            s14 = (float)((((s5 * *(float*)((char*)(v10_3) + 0x3c)) + (s3 * *(float*)((char*)(v10_3) + 0x48))) + s2));
                            if (((local_24) & 1) == 0) {
                                if (((int32_t)(*(uint8_t*)((char*)((x27 + (x25 * x26))) + 0x7))) != 0) {
                                    x11 = 1;
                                } else {
                                    x11 = (int64_t)(*(int32_t*)((char*)((x9 + (x8 * 80))) + 0x30));
                                }
                            }
                            *(int32_t*)((char*)(arg1) + 0x50) = ((int32_t)x11);
                            sub_152365c(*(int64_t*)(x10), 0, /* sret_x8= */ &local_28);
                            s0 = (float)(simd_scvtf(*(float*)(&local_30))); // 0x15474ec
                            s1 = (float)(simd_scvtf(*(float*)(&local_34))); // 0x15474f0
                            sub_14cd32c(&local_48, ((s10 * (s0 * s8)) + (s9 * (s1 * s8))), (s9 * (s1 * s8)), ((s12 * (s0 * s8)) + (s11 * (s1 * s8))), (s11 * (s1 * s8)));
                            *(float*)(&local_48) = s12;
                            *(float*)(&local_4c) = s11;
                            *(float*)(&local_50) = (s13 + ((s12 * (s0 * s8)) + (s11 * (s1 * s8))));
                            *(float*)(&local_54) = s10;
                            *(float*)(&local_58) = s9;
                            *(float*)(&local_5c) = (s14 + ((s10 * (s0 * s8)) + (s9 * (s1 * s8))));
                            auto call_14_3 = sub_155103c(arg1, *(int64_t*)(x10), &local_48, &local_28, 0.0f, 0.0f);
                            x0 = (int64_t)(call_14_3);
                        }
                        x28 = (int64_t)((x28 + 4));
                    } while (local_18 != x28);
                }
                *(uint8_t*)((char*)(arg1) + 0x54) = 0;
                *(int32_t*)((char*)(arg1) + 0x50) = 0;
                x9 = (int64_t)(local_8);
            }
        }
        return x0;
        loc_154709c: // loop header
        sub_1545b70(arg0, arg2, x2, &local_70, &local_38);
        float fv4_2 = ((*(float*)((char*)(arg3) + 0xc) * *(float*)(&local_74)) + (*(float*)((char*)(arg3) + 0x10) * *(float*)(&local_80)));
        float fv4_3 = ((*(float*)((char*)(arg3) + 0xc) * *(float*)(&local_78)) + (*(float*)((char*)(arg3) + 0x10) * *(float*)(&local_84)));
        float fv4_4 = ((*(float*)((char*)(arg3) + 0xc) * *(float*)(&local_70)) + (*(float*)((char*)(arg3) + 0x10) * *(float*)(&local_7c)));
        float fv4_5 = (*(float*)((char*)(arg3) + 0x8) + ((*(float*)(arg3) * *(float*)(&local_78)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)(&local_84))));
        *(float*)(&local_70) = ((*(float*)(arg3) * *(float*)(&local_70)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)(&local_7c)));
        *(float*)(&local_74) = ((*(float*)(arg3) * *(float*)(&local_74)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)(&local_80)));
        *(float*)(&local_78) = fv4_5;
        *(float*)(&local_7c) = fv4_4;
        *(float*)(&local_80) = fv4_2;
        *(float*)(&local_84) = (fv4_3 + *(float*)((char*)(arg3) + 0x14));
        auto v4_6 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)(arg4))) * ((int32_t)(local_38)))))) * (int64_t)(int32_t)(((int32_t)x19)));
        auto v4_7 = (((int32_t)(((uint64_t)(v4_6) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)(arg4))) * ((int32_t)(local_38))))));
        local_38 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v4_7))) >> 7))) + ((uint32_t)(((int32_t)(v4_7))) >> 31)))));
        auto v4_8 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x4))) * ((int32_t)(local_3c)))))) * (int64_t)(int32_t)(((int32_t)x19)));
        auto v4_9 = (((int32_t)(((uint64_t)(v4_8) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x4))) * ((int32_t)(local_3c))))));
        local_3c = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v4_9))) >> 7))) + ((uint32_t)(((int32_t)(v4_9))) >> 31)))));
        auto v4_10 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) * ((int32_t)(local_40)))))) * (int64_t)(int32_t)(((int32_t)x19)));
        auto v4_11 = (((int32_t)(((uint64_t)(v4_10) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) * ((int32_t)(local_40))))));
        local_40 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v4_11))) >> 7))) + ((uint32_t)(((int32_t)(v4_11))) >> 31)))));
        x8 = (int64_t)(local_44);
        s0 = (float)(fv4_5);
        s1 = (float)(((*(float*)(arg3) * *(float*)(&local_74)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)(&local_80))));
        s2 = (float)((fv4_3 + *(float*)((char*)(arg3) + 0x14)));
        s3 = (float)(fv4_2);
        s4 = (float)(((*(float*)(arg3) * *(float*)(&local_70)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)(&local_7c))));
        s5 = (float)(fv4_4);
        goto loc_15473f4;
        // 0x1546fd0..0x15475b4: 377 instructions, 0 as __asm__ (0 UNLIFTED_REG), 4 hint/nop, 23 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x244d4d8) ---
    //   [0] 0xe29b84  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe29d14  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1013fc8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x1013ffc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xe2a22c  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0xe2b25c  own implementation (rendered above); introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0xe2a7d4  own implementation (rendered above); introduced by PlantFramework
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
    //   [31] 0xe2a980  own implementation (rendered above); introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xe2a5e0  own implementation (rendered above); introduced by PlantFramework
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
    //   [57] 0x7c9ee4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [58] 0x7c9eec  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [59] 0x7c9ef4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [60] 0xe2a73c  own implementation (rendered above); introduced by PlantFramework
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
    //   [76] 0x1014038  own implementation (rendered above); introduced by PlantFramework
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
    //   [87] 0xe2aa8c  own implementation (rendered above); introduced by PlantFramework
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
    //   [102] 0xe2a878  own implementation (rendered above); introduced by PlantFramework
    //   [103] 0xe2a8e4  own implementation (rendered above); introduced by PlantFramework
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
