// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantMarigold | VTable: 0x24549e8 (121 virtual slots) | type_info 0x2454db0
// C++ name: PlantMarigold
// Inheritance (RTTI primary bases): PlantMarigold -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantMarigold : public PlantFramework {
public:
    // Member Fields (1 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)

    // vtable[0] @ 0xe66ca8 (104 bytes, 26 instructions)
    // strings: ["PlantMarigold"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25866e0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25866e0) = call_1_1;
            auto call_1_2 = sub_7c6f38();
            call_1_1->vfunc_8("PlantMarigold", call_1_2, g_data_0xe66d10);
            sub_e66d60();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25866e0));
        }
        return x0;
        // 0xe66ca8..0xe66d10: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe66e28 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe66e28..0xe66e30: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1015c74 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x1015c74..0x1015c98: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xe66fb8 (308 bytes, 77 instructions)
    // strings: ["MarigoldGameSystem"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x20 = (int64_t)(this);
        if (*(int64_t*)(&g_data_0x25866d8) == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25866d8) = call_1_1;
            auto call_1_2 = sub_d84eec();
            call_1_1->vfunc_8("MarigoldGameSystem", call_1_2, g_data_0xe668ac);
            sub_e668fc();
        }
        auto call_2_1 = sub_aab864(x19);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_plant->m_thisPtr);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        call_2_1->vfunc_15(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_2_8 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_2_8);
        return x0;
        // 0xe66fb8..0xe670ec: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (2 unwind)
    }

    // vtable[36] @ 0xe670ec (720 bytes, 180 instructions)
    // strings: ["MarigoldGameSystem","PlantAnimRig_Sunflower","Play_Plant_Marigold_Attack","PlantAnimRig_Sunflower"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c));
        x19 = (int64_t)(this);
        x20 = (int64_t)(this->m_plant);
        if (((int32_t)(*(int32_t*)((char*)(x0->m_plant) + 0x9c))) != 10) {
            if (((int32_t)x8) != 4) goto loc_e6736c;
            x21 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x21))->m_curTime, *(float*)((char*)(x20) + 0xd0)); // 0xe67174
            if (((TimeMgr*)(x21))->m_curTime <= *(float*)((char*)(x20) + 0xd0)) goto loc_e6736c;
            x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            x23 = 0x2593760;
            if (*(int64_t*)(&g_data_0x25866d8) == 0) {
                auto call_6_1 = sub_163a068();
                *(int64_t*)((char*)(x24) + 0x6d8) = call_6_1;
                auto call_6_2 = sub_d84eec();
                call_6_1->vfunc_8("MarigoldGameSystem", call_6_2, g_data_0xe668ac);
                sub_e668fc();
            }
            auto call_7_1 = sub_aab864(x20);
            auto call_7_2 = sub_ab5ab4(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8));
            x23 = (int64_t)(*(int32_t*)((char*)(call_7_1) + 0x10));
            x24 = (int64_t)(*(int32_t*)((char*)(call_7_1) + 0x14));
            if (((call_7_2) & 1) == 0) {
                if (((int32_t)x23) < ((int32_t)x24)) {
                    PlantAnimRig* props_9_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                    x20 = (int64_t)(props_9_1);
                    PlantAnimRig_Sunflower* cast_vcall_11_1 = rt_dynamic_cast<PlantAnimRig_Sunflower>((void*)(x20));
                    ((RtObject*)cast_vcall_11_1)->vfunc_68();
                    auto call_11_3 = operator_new@plt(32);
                    local_10 = (int64_t)(call_11_3);
                    *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                    *(__int128*)((char*)(call_11_3) + 0xa) = *(__int128*)((char*)("Play_Plant_Marigold_Attack") + 0xa);
                    *(__int128*)(call_11_3) = *(__int128*)("Play_Plant_Marigold_Attack");
                    *(uint8_t*)((char*)(call_11_3) + 0x1a) = 0;
                    sub_10b0608(this->m_plant, sp, 0.0f);
                    if (((local_0) & 1) != 0) {
                        operator_delete@plt(local_10);
                    }
                }
            }
            auto call_13_1 = sub_12714fc(this->m_plant, 0);
            x0 = (int64_t)(call_13_1);
            if (((int32_t)x23) < ((int32_t)x24)) goto loc_e6736c;
            *(int32_t*)((char*)(this->m_plant) + 0x9c) = 10;
            goto loc_e6736c;
        }
        *(int32_t*)((char*)(x20) + 0x9c) = 11;
        PlantAnimRig* props_15_1 = Plant_GetAnimRig_0x783f8c(x20);
        x19 = (int64_t)(props_15_1);
        PlantAnimRig_Sunflower* cast_vcall_17_1 = rt_dynamic_cast<PlantAnimRig_Sunflower>((void*)(x19));
        auto vcall_17_2 = ((RtObject*)cast_vcall_17_1)->vfunc_69();
        x0 = (int64_t)(vcall_17_2);
        loc_e6736c:
        return x0;
        // 0xe670ec..0xe673bc: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // vtable[40] @ 0xe67530 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xe67530..0xe67538: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xe67538 (1956 bytes, 489 instructions)
    // strings: ["AnimationController"]
    // floats: [3.1415927,1.5707964,100,-100,0.3,0.5]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        double d8 = 0.0;
        int64_t local_1c = 0, local_28 = 0, local_2c = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0;
        PlantFramework_vfunc_41_0x7c8834(this);
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = 5;
        x21 = (int64_t)(__tp_idr_el0());
        x22 = (int64_t)(this);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x20 != 0) {
            auto call_5_1 = sub_61ae4c();
            auto vcall_5_2 = x20->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x20 : 0));
        } else {
            x19 = 0;
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_58);
        RtWeakPtr_CopyAssign_0x14d920c(&local_58, &this->m_plant->m_propertySheet);
        auto call_7_4 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_4, &local_58, /* sret_x8= */ &local_60);
        auto call_7_6 = RtWeakPtr_IsNull_0x14d926c(&local_60);
        *(float*)(&local_1c) = *(float*)((char*)(this->m_plant) + 0x18);
        x20 = (int64_t)(call_7_4);
        x24 = (int64_t)(*(int32_t*)((char*)(x19) + 0x1c4));
        if (((call_7_6) & 1) == 0) {
            auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(&local_60);
            auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_8_1)));
            x0 = (int64_t)(call_8_2);
            if (x0 != 0) {
                auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_60);
                x20 = (int64_t)(call_9_1);
                goto loc_e6769c;
            }
        }
        x20 = 0;
        loc_e6769c:
        RtWeakPtr_Reset_0x14d9154(&local_60);
        local_2c = (int64_t)(((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x1c))));
        RtWeakPtr_InitNull_0x14d90dc(&local_50);
        RtWeakPtr_CopyAssign_0x14d920c(&local_50, &this->m_plant->m_propertySheet);
        auto call_11_4 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_11_4, &local_50, /* sret_x8= */ &local_60);
        auto call_11_6 = RtWeakPtr_IsNull_0x14d926c(&local_60);
        int64_t prev_x20_11 = x20;
        x20 = (int64_t)(call_11_4);
        s10 = (float)(*(float*)((char*)(*(int64_t*)((char*)(prev_x20_11) + 0x98)) + 0x70));
        if (((call_11_6) & 1) == 0) {
            auto call_12_1 = RtWeakPtr_GetTableId_0x14d9178(&local_60);
            auto call_12_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_12_1)));
            x0 = (int64_t)(call_12_2);
            if (x0 != 0) {
                auto call_13_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_60);
                x20 = (int64_t)(call_13_1);
                goto loc_e67724;
            }
        }
        x20 = 0;
        loc_e67724:
        RtWeakPtr_Reset_0x14d9154(&local_60);
        local_28 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x20) + 0x98)) + 0x74))));
        RtWeakPtr_Reset_0x14d9154(&local_50);
        RtWeakPtr_Reset_0x14d9154(&local_58);
        local_38 = 0;
        local_40 = 0;
        if (((int32_t)x24) >= 1) {
            x19 = (int64_t)(x24);
            x21 = 0;
            x22 = 0;
            x25 = 1;
            x26 = 0xaaaaaaaaaaaaaaab;
            x27 = 0xaaaaaaaaaaaaaa9;
            x28 = 12;
            s11 = (float)(((float)((int32_t)(((int32_t)((((int32_t)x24) + 1)))))));
            s12 = (float)(3.1415927f);
            s13 = (float)(1.5707964f);
            s14 = (float)(100.0f);
            s15 = (float)(-100.0f);
            loc_e677b4:
            auto call_18_1 = sinf@plt((((((float)((int32_t)x25)) * s12) / s11) + s13));
            auto call_18_2 = cosf@plt((((((float)((int32_t)x25)) * s12) / s11) + s13));
            s8 = (float)((call_18_2 * s15));
            s9 = (float)((call_18_1 * s14));
            if ((uint64_t)(x21) < (uint64_t)(x22)) {
                *(float*)(x21) = s9;
                *(int32_t*)((char*)(x21) + 0x4) = 0;
                *(float*)((char*)(x21) + 0x8) = s8;
                local_40 = (int64_t)((local_40 + 12));
                if (((int32_t)x25) < ((int32_t)x24)) goto loc_e677ac;
                goto loc_e678d8;
            }
            x8 = (int64_t)(((((int64_t)((x21 - x20)) >> 2) * x26) + 1));
            int64_t prev_x21_21 = x21;
            x21 = (int64_t)((x21 - x20));
            x23 = (int64_t)((((int64_t)((prev_x21_21 - x20)) >> 2) * x26));
            if ((uint64_t)(x8) > (uint64_t)(0x1555555555555555)) goto loc_e67ba8;
            bool cond_22 = ((uint64_t)((((int64_t)((x22 - x20)) >> 2) * x26)) > (uint64_t)(x27));
            x9 = (int64_t)((((int64_t)((x22 - x20)) >> 2) * x26));
            x22 = 0x1555555555555555;
            if (!cond_22) {
                x22 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x22 == 0) goto loc_e678d0;
            }
            auto call_24_1 = operator_new@plt(((x22 + (x22 << 1)) << 2));
            x0 = (int64_t)(call_24_1);
            loc_e67864: // loop header
            auto v25_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x21) * (__int128)0xd555555555555555) >> 64))) >> 1);
            auto v25_2 = (v25_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x21) * (__int128)0xd555555555555555) >> 64))) >> 63));
            *(float*)((x0 + (x23 * x28))) = s9;
            *(int32_t*)((char*)((x0 + (x23 * x28))) + 0x4) = 0;
            *(float*)((char*)((x0 + (x23 * x28))) + 0x8) = s8;
            x22 = (int64_t)(((x0 + (x23 * x28)) + (v25_2 * x28)));
            if (x21 >= 1) {
                memcpy@plt(x22, x20, x21);
            }
            x24 = (int64_t)(x19);
            if (x20 != 0) {
                operator_delete@plt(x20);
            }
            if (((int32_t)x25) < ((int32_t)x24)) goto loc_e677ac;
        }
        loc_e678d8:
        x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(x21) + 0x8) + 312));
        PlantAnimRig* props_36_3 = Plant_GetAnimRig_0x783f8c(*(int64_t*)((char*)(x21) + 0x8));
        auto vcall_36_4 = props_36_3->vfunc_49(((int32_t)(*(int32_t*)((char*)(x20) + 0x58))));
        d8 = (double)(vcall_36_4);
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 800));
        x27 = (int64_t)(&local_60);
        if (((int32_t)x24) >= 1) {
            int64_t prev_x19_41 = x19;
            x19 = (int64_t)((x27 | 1));
            x23 = 0;
            x25 = 25964;
            x26 = (int64_t)("AnimationController");
            x28 = 0;
            s8 = (float)(((s8 / ((float)((int32_t)x24))) * 0.5f));
            s9 = (float)((*(float*)(&local_1c) + s10));
            s10 = (float)(*(float*)((char*)(prev_x19_41) + 0x10));
            s11 = (float)(0.3f);
            do {
                auto call_42_1 = sub_e6666c();
                auto call_42_2 = sub_8ae4cc(call_42_1, 65, 1);
                *(uint8_t*)((char*)(call_42_2) + 0x1c) = 1;
                *(int32_t*)((char*)(call_42_2) + 0x18) = 0;
                *(int64_t*)((char*)(call_42_2) + 0x10) = 0;
                local_60 = 0;
                local_60 = 38;
                local_70 = 0;
                *(uint8_t*)((char*)(x19) + 0x12) = 114;
                *(uint16_t*)((char*)(x19) + 0x10) = ((int32_t)x25);
                *(__int128*)(x19) = *(__int128*)(x26);
                x0 = (int64_t)((call_42_2 + 32));
                x20 = (int64_t)(call_42_2);
                x21 = (int64_t)(*(int32_t*)((char*)((local_38 + x28)) + 0x8));
                x22 = (int64_t)(*(int64_t*)((local_38 + x28)));
                if (x27 != x0) {
                    sub_5afa28(x0, x19, 19);
                    if (((local_60) & 1) != 0) {
                        operator_delete@plt(local_70);
                    }
                }
                *(float*)((char*)(x20) + 0x38) = s9;
                *(int64_t*)((char*)(x20) + 0x44) = x22;
                *(int32_t*)((char*)(x20) + 0x4c) = ((int32_t)x21);
                *(int32_t*)((char*)(x20) + 0x3c) = ((int32_t)(local_2c));
                *(int32_t*)((char*)(x20) + 0x40) = ((int32_t)(local_28));
                x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 800));
                sub_14456ec(x21, x20, &local_60, (s10 + s11));
                x23 = (int64_t)((x23 + 1));
                x28 = (int64_t)((x28 + 12));
                s11 = (float)((s8 + s11));
            } while (x23 < x24);
        }
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            local_40 = (int64_t)(x0);
            auto call_51_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_51_1);
        }
        return x0;
        loc_e677ac: // loop header
        x25 = (int64_t)((((int32_t)x25) + 1));
        goto loc_e677b4;
        loc_e678d0:
        x0 = 0;
        goto loc_e67864;
        loc_e67ba8:
        throw_length_error_0x5ac8b8(&local_38);
        // 0xe67538..0xe67cdc: 489 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 30 stack-frame save/restore/adjust; 94 basic blocks (16 unwind)
    }

    // vtable[42] @ 0xe67cdc (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantFramework_vfunc_42_0x7c8cc4(this);
        return sub_1273244(this->m_plant, 0x800000000, 0);
        // 0xe67cdc..0xe67d08: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[69] @ 0xe673cc (356 bytes, 89 instructions)
    // strings: ["coin_silver","MarigoldGameSystem"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_69(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0;
        *(float*)(&local_18) = (*(float*)((char*)(this->m_plant) + 0x18) + *(float*)((char*)(arg1) + 0x70));
        *(float*)(&local_20) = (*(float*)((char*)(this->m_plant) + 0x20) - *(float*)((char*)(arg1) + 0x74));
        std::string sso_0 = "coin_silver";
        auto call_0_1 = sub_aa4180(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp, &local_18, (*(float*)((char*)(this->m_plant) + 0x20) - *(float*)((char*)(arg1) + 0x74)), *(float*)((char*)(this->m_plant) + 0x20), *(float*)((char*)(arg1) + 0x70));
        x19 = (int64_t)(call_0_1);
        x20 = 0x2593760;
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x9a8));
        if (*(int64_t*)(&g_data_0x25866d8) == 0) {
            auto call_3_1 = sub_163a068();
            *(int64_t*)((char*)(x23) + 0x6d8) = call_3_1;
            auto call_3_2 = sub_d84eec();
            call_3_1->vfunc_8("MarigoldGameSystem", call_3_2, g_data_0xe668ac);
            sub_e668fc();
        }
        auto call_4_1 = sub_aab864(x20);
        auto call_4_2 = sub_9c8fdc(x19);
        *(int32_t*)((char*)(call_4_1) + 0x10) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_4_1) + 0x10))) + ((int32_t)(call_4_2)))));
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xe673cc..0xe67530: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x61ae4c (176 bytes, 44 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_61ae4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ae88));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256ae88) = call_1_1;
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
            ((auto(*)(...))(x22))(x19, "PlantCoinDispenserProps", x2, g_data_0x61af00);
            sub_61af58();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ae88));
        }
        return x0;
        // 0x61ae4c..0x61aefc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x61af58 (224 bytes, 56 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_61af58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("PlantCoinDispenserProps") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("PlantCoinDispenserProps");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x61b040, 456, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x61af58..0x61b038: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x64e250 (464 bytes, 116 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64e250(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_64e2c8;
            }
        }
        x21 = 0;
        loc_64e2c8:
        RtWeakPtr_Reset_0x14d9154(sp);
        x8 = (int64_t)(*(uint8_t*)((char*)(x21) + 0xe8));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_64e2ec;
            goto loc_64e35c;
        }
        if (*(int64_t*)((char*)(x21) + 0xf0) != 0) {
            loc_64e2ec:
            x22 = (int64_t)(call_8_1);
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            sub_abb968(x21, (x22 + 232));
        }
        loc_64e35c:
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 128), arg1);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x8c) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        sub_64e420(arg0);
        sub_64e628(arg0);
        sub_64e76c(arg0, 0);
        auto vcall_15_4 = arg0->vfunc_53();
        x0 = (int64_t)(vcall_15_4);
        return x0;
        // 0x64e250..0x64e420: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0x9c8fdc (236 bytes, 59 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9c8fdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 128));
        x19 = (int64_t)(*(int32_t*)((char*)(x19) + 0x15c));
        return ((int32_t)x19);
        // 0x9c8fdc..0x9c90c8: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0xaa4180 (48 bytes, 12 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa4180(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_aa3bc0();
        sub_628058(call_0_1, arg2);
        return call_0_1;
        // 0xaa4180..0xaa41b0: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xab5ab4 (52 bytes, 13 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab5ab4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xe0));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(11)) {
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 3200) != 0) {
                return 1;
            }
        }
        return (((int32_t)x8) == 13);
        // 0xab5ab4..0xab5ae8: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xe20028 (192 bytes, 48 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e20028(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantAnimRig_Sunflower";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xe200f0, 1064, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe20028..0xe200e8: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe6666c (272 bytes, 68 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e6666c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        if (*(int64_t*)(&g_data_0x25866d0) != 0) {
            loc_e66698: // loop header
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25866d0));
            return x0;
        }
        auto call_3_1 = sub_163a068();
        *(int64_t*)(&g_data_0x25866d0) = call_3_1;
        auto call_3_2 = sub_14444ec();
        call_3_1->vfunc_8("AddCoin", call_3_2, g_data_0xe6677c);
        auto call_3_4 = sub_1624024();
        if (call_3_4 == 0) goto loc_e66698;
        auto call_4_1 = sub_162413c();
        x0 = (int64_t)(call_4_1);
        if (x0 == 0) goto loc_e66698;
        local_0 = 0;
        local_0 = 14;
        local_10 = 0;
        x0->vfunc_5(sp, g_data_0x102d02c, 80, 0);
        if (((local_0) & 1) == 0) goto loc_e66698;
        operator_delete@plt(local_10);
        goto loc_e66698;
        // 0xe6666c..0xe6677c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xe668fc (200 bytes, 50 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e668fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "MarigoldGameSystem";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xe669cc, 24, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe668fc..0xe669c4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe66d60 (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e66d60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantMarigold";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xe66e30, 16, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe66d60..0xe66e28: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12714fc (380 bytes, 95 instructions, role=helper_d1, classCallers=15)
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

    // helper @ 0x14456ec (220 bytes, 55 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14456ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        sub_14454e0(arg0, &local_10, arg2, farg0);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return arg0;
        // 0x14456ec..0x14457c8: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // helper @ 0x14466e8 (520 bytes, 130 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14466e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_144685c;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_1446794;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_1446794:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_14467a0: // loop header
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
                goto loc_14467fc;
            }
            x24 = (int64_t)(x23);
            loc_14467fc:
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
        loc_144685c:
        x19 = 0;
        goto loc_14467a0;
        // 0x14466e8..0x14468f0: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x24549e8) ---
    //   [0] 0xe66ca8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe66e28  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x1015c74  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xe66fb8  own implementation (rendered above); introduced by PlantFramework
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
    //   [36] 0xe670ec  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xe67530  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xe67538  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xe67cdc  own implementation (rendered above); introduced by PlantFramework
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
    //   [69] 0xe673cc  own implementation (rendered above); introduced by PlantFramework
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
