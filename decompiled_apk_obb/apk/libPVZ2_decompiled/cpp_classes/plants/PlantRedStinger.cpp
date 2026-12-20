// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantRedStinger | VTable: 0x243c180 (121 virtual slots) | type_info 0x2457cc0
// C++ name: PlantRedStinger
// Inheritance (RTTI primary bases): PlantRedStinger -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantRedStinger : public PlantFramework {
public:
    // Member Fields (3 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int32_t i32_10; // +0x10
    int32_t i32_14; // +0x14

    // vtable[0] @ 0xe7c570 (104 bytes, 26 instructions)
    // strings: ["PlantRedStinger"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25867b8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25867b8) = call_1_1;
            auto call_1_2 = sub_7c6f38();
            call_1_1->vfunc_8("PlantRedStinger", call_1_2, g_data_0xe7c5d8);
            sub_e7c648();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25867b8));
        }
        return x0;
        // 0xe7c570..0xe7c5d8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe7c70c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe7c70c..0xe7c714: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xe7e060 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantRedStinger;
        sub_e7df64(this);
        RtWeakPtr_Reset_0x14d9154((this + 24));
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0xe7e060..0xe7e0b8: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xe7e0b8 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantRedStinger;
        sub_e7df64(this);
        RtWeakPtr_Reset_0x14d9154((this + 24));
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0xe7e0b8..0xe7e118: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[7] @ 0xe7cad8 (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_e7cb34(this);
        auto call_0_2 = sub_e7cbe8(this, this->i32_10);
        *(float*)((char*)(this->m_plant) + 0xa4) = ((float)((int32_t)(((int32_t)(call_0_2)))));
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = 4;
        *(int32_t*)((char*)(this->m_plant) + 0x100) = ((int32_t)(((((int32_t)(this->i32_10)) == 2) ? 3 : 0)));
        this->i32_14 = ((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0xbc)));
        return call_0_2;
        // 0xe7cad8..0xe7cb34: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x1016c6c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_e7cbe8(this, this->i32_10);
        // 0x1016c6c..0x1016c74: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0xe7cdc0 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(this->i32_10)) == 2) {
            return 0;
        }
        return PlantFramework_vfunc_33_0x7c71e0();
        // 0xe7cdc0..0xe7cdd8: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[36] @ 0xe7cdd8 (324 bytes, 81 instructions)
    // strings: ["PlantAnimRig_RedStinger"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        if (((int32_t)(*(int32_t*)((char*)(x0->m_plant) + 0xbc))) == ((int32_t)(x0->i32_14))) {
            return x0;
        }
        sub_e7cb34(this);
        auto call_2_2 = sub_e7cf7c(this, this->i32_14);
        auto call_2_3 = sub_e7cbe8(this, ((int32_t)(call_2_2)));
        auto call_2_4 = sub_e7cbe8(this, this->i32_10, ((float)((int32_t)(((int32_t)(call_2_3))))));
        float fv2_5 = ((*(float*)((char*)(this->m_plant) + 0xa4) / ((float)((int32_t)(((int32_t)(call_2_3)))))) * ((float)((int32_t)(((int32_t)(call_2_4))))));
        *(float*)((char*)(this->m_plant) + 0xa4) = fv2_5;
        *(int32_t*)((char*)(this->m_plant) + 0x100) = ((int32_t)(((((int32_t)(this->i32_10)) == 2) ? 3 : 0)));
        this->i32_14 = ((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0xbc)));
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = 4;
        PlantAnimRig* props_2_6 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x19 = (int64_t)(props_2_6);
        PlantAnimRig_RedStinger* cast_vcall_4_1 = rt_dynamic_cast<PlantAnimRig_RedStinger>((void*)(x19));
        return ((RtObject*)cast_vcall_4_1)->vfunc_33();
        // 0xe7cdd8..0xe7cf1c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[40] @ 0xe7cdb8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xe7cdb8..0xe7cdc0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0xe7df40 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_e7df64(this);
        return PlantFramework_vfunc_42_0x7c8cc4(this);
        // 0xe7df40..0xe7df64: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[86] @ 0xe7d4d0 (2672 bytes, 668 instructions)
    // strings: ["use_attack","fire_laser","POPANIM_EFFECTS_REDSTINGER_BEAM","use_special","laser_beam"]
    // floats: [2.1219957984e-314,-193514148610048,3.4028235e+38,2.1219957984e-314,0]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d1 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x19 = (int64_t)(this);
        x20 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x24 = (int64_t)((((int32_t)(*(uint8_t*)(arg1))) & 1));
        x25 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
        if (v0_1 == 10) {
            auto call_1_1 = memcmp@plt(((((int32_t)x24) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "use_attack", 10);
            x21 = (int64_t)(((((int32_t)x24) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            if (((int32_t)(call_1_1)) == 0) {
                if (((int32_t)(this->i32_10)) <= 1) {
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_plant->m_propertySheet);
                    auto call_3_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_3, sp, /* sret_x8= */ &local_40);
                    auto call_3_5 = RtWeakPtr_IsNull_0x14d926c(&local_40);
                    x20 = (int64_t)(call_3_3);
                    if (((call_3_5) & 1) != 0) goto loc_e7d754;
                    auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(&local_40);
                    auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_4_1)));
                    x0 = (int64_t)(call_4_2);
                    if (x0 == 0) goto loc_e7d754;
                    auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_40);
                    x20 = (int64_t)(call_5_1);
                    goto loc_e7d758;
                }
            }
            auto call_6_1 = memcmp@plt(x21, "fire_laser", 10);
            if (((int32_t)(call_6_1)) == 0) {
                auto vcall_7_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
                if (((vcall_7_1) & 1) != 0) {
                    auto call_8_1 = sub_ce4d8c();
                    auto call_8_2 = sub_1230edc();
                    auto call_8_3 = sub_aa1efc(call_8_1, call_8_2);
                    auto call_8_4 = operator_new@plt(32);
                    local_50 = (int64_t)(call_8_4);
                    *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
                    *(__int128*)((char*)(call_8_4) + 0xf) = *(__int128*)((char*)("POPANIM_EFFECTS_REDSTINGER_BEAM") + 0xf);
                    *(__int128*)(call_8_4) = *(__int128*)("POPANIM_EFFECTS_REDSTINGER_BEAM");
                    *(uint8_t*)((char*)(call_8_4) + 0x1f) = 0;
                    sub_105cef0(&local_40, /* sret_x8= */ &local_18);
                    auto call_8_6 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_6, &local_18, /* sret_x8= */ sp);
                    auto call_8_8 = RtWeakPtr_IsNull_0x14d926c(sp);
                    x20 = (int64_t)(call_8_3);
                    x21 = (int64_t)(call_8_6);
                    if (((call_8_8) & 1) != 0) goto loc_e7d9a0;
                    auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_9_1)));
                    x0 = (int64_t)(call_9_2);
                    if (x0 == 0) goto loc_e7d9a0;
                    auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                    x21 = (int64_t)(call_10_1);
                    goto loc_e7d9a4;
                }
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                x24 = (int64_t)((((int32_t)(*(uint8_t*)(arg1))) & 1));
                x25 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
            }
        }
        if (((((int32_t)x24) == 0) ? x25 : x23) == 11) {
            auto call_13_1 = memcmp@plt(((((int32_t)x24) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "use_special", 11);
            if (((int32_t)(call_13_1)) == 0) {
                auto vcall_14_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
                if (((vcall_14_1) & 1) != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_28);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_28, &this->m_plant->m_propertySheet);
                    auto call_15_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_15_3, &local_28, /* sret_x8= */ &local_40);
                    auto call_15_5 = RtWeakPtr_IsNull_0x14d926c(&local_40);
                    x20 = (int64_t)(call_15_3);
                    if (((call_15_5) & 1) != 0) goto loc_e7d8f0;
                    auto call_16_1 = RtWeakPtr_GetTableId_0x14d9178(&local_40);
                    auto call_16_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_16_1)));
                    x0 = (int64_t)(call_16_2);
                    if (x0 == 0) goto loc_e7d8f0;
                    auto call_17_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_40);
                    x20 = (int64_t)(call_17_1);
                    goto loc_e7d8f4;
                }
            }
        }
        x0 = 0;
        loc_e7dcc4:
        return x0;
        loc_e7d754:
        x20 = 0;
        loc_e7d758:
        RtWeakPtr_Reset_0x14d9154(&local_40);
        auto call_20_2 = sub_ce4d8c();
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, ((*(int64_t*)((char*)(x20) + 0x98) + (this->i32_10 * 120)) + 8));
        float fv20_5 = (*(float*)((char*)((*(int64_t*)((char*)(x20) + 0x98) + (this->i32_10 * 120))) + 0x70) * *(float*)((char*)(this->m_plant) + 0x98));
        float fv20_6 = (-(*(float*)((char*)(this->m_plant) + 0x98) * *(float*)((char*)((*(int64_t*)((char*)(x20) + 0x98) + (this->i32_10 * 120))) + 0x74)));
        auto call_20_7 = sub_aae5b4(call_20_2, &local_38, this->m_plant, (*(float*)((char*)(this->m_plant) + 0x18) + fv20_5), *(float*)((char*)(this->m_plant) + 0x1c), fv20_6);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        sub_7d8838(&local_40, &this->m_plant->m_conditionTracker);
        local_40 = (int64_t)(&vtable_PlantConditionTracker);
        x8 = (int64_t)(&vtable_PlantConditionTracker);
        int64_t prev_x20_20 = x20;
        x20 = (int64_t)(call_20_7);
        x21 = (int64_t)(this->i32_10);
        x23 = (int64_t)(*(int64_t*)((char*)(prev_x20_20) + 0x98));
        s8 = (float)(*(float*)((char*)((*(int64_t*)((char*)(prev_x20_20) + 0x98) + (this->i32_10 * 120))) + 0x2c));
        if (((int32_t)(*(uint8_t*)(local_90))) != 0) {
            ((RtObject*)(&local_40))->vfunc_5();
            *(uint8_t*)(local_90) = 0;
        }
        s0 = (float)(simd_scvtf(s8)); // 0xe7d830
        local_40 = (int64_t)(&vtable_EntityConditionTracker_Plant_PlantConditions);
        RtWeakPtr_Reset_0x14d9154(((char*)(&local_40) + 136), s0, *(float*)(&local_88));
        x0 = (int64_t)(local_90);
        s8 = (float)((*(float*)(&local_88) * s0));
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_60);
        x19 = (int64_t)(((int32_t)(s8)));
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_48);
        if (x0 != 0) {
            local_50 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        if (((int32_t)x19) != 0) {
            *(float*)((char*)(x20) + 0xec) = ((float)((int32_t)x19));
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)((x23 + (x21 * 120))) + 0x34), 0.0f); // 0xe7d894
        s8 = (float)(*(float*)((char*)((x23 + (x21 * 120))) + 0x34));
        if (s8 != 0.0f) {
            float fv31_1 = ((*(float*)((char*)(x20) + 0x90) * *(float*)((char*)(x20) + 0x90)) + (*(float*)((char*)(x20) + 0x94) * *(float*)((char*)(x20) + 0x94)));
            nzcv = arm64_fcmp_nzcv(sqrtf((fv31_1 + (*(float*)((char*)(x20) + 0x98) * *(float*)((char*)(x20) + 0x98)))), sqrtf((fv31_1 + (*(float*)((char*)(x20) + 0x98) * *(float*)((char*)(x20) + 0x98))))); // 0xe7d8bc
            s0 = (float)(sqrtf((fv31_1 + (*(float*)((char*)(x20) + 0x98) * *(float*)((char*)(x20) + 0x98)))));
            s1 = (float)((fv31_1 + (*(float*)((char*)(x20) + 0x98) * *(float*)((char*)(x20) + 0x98))));
            s9 = (float)(*(float*)((char*)(x20) + 0x90));
            s10 = (float)(*(float*)((char*)(x20) + 0x94));
            s11 = (float)(*(float*)((char*)(x20) + 0x98));
            if __overflow(s0, s0) {
                auto call_32_1 = sqrtf@plt(d1);
                s0 = (float)(call_32_1);
            }
            *(float*)((char*)(x20) + 0x90) = (s9 * (s8 / s0));
            *(float*)((char*)(x20) + 0x94) = (s10 * (s8 / s0));
            *(float*)((char*)(x20) + 0x98) = (s11 * (s8 / s0));
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        loc_e7dcc0:
        x0 = 1;
        goto loc_e7dcc4;
        loc_e7d8f0:
        x20 = 0;
        loc_e7d8f4:
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        sub_1272260(this->m_plant, (*(int64_t*)((char*)(x20) + 0x98) + 240), /* sret_x8= */ &local_40);
        local_0 = 0;
        local_8 = 0;
        *(double*)(&local_20) = 2.1219957984e-314;
        local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0xbc))));
        sub_86f180(sp, 6, &local_18);
        x0 = (int64_t)(local_0);
        if (local_8 == x0) {
            loc_e7d958: // loop header
            if (x0 != 0) {
                local_8 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            if (this == 0) goto loc_e7dc90;
            x8 = (int64_t)(local_a8);
            if (x8 == this) goto loc_e7dc84;
            x20 = (int64_t)(x8);
            do {
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x20);
            } while (this != x8);
            x0 = (int64_t)(local_a0);
            goto loc_e7dc88;
        }
        x21 = 0;
        do {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + (x21 << 3)));
            if (x20 != 0) {
                auto call_66_1 = sub_c36fe4();
                auto vcall_66_2 = x20->vfunc_4(call_66_1);
                if (((vcall_66_2) & 1) != 0) {
                    auto call_67_1 = sub_c56b90(x20, 8197, this->m_plant);
                    if (((call_67_1) & 1) != 0) goto loc_e7dc68;
                }
            }
            x20 = (int64_t)(*(int64_t*)((char*)(local_0) + (x21 << 3)));
            if (x20 != 0) {
                auto call_69_1 = sub_8051ec();
                auto vcall_69_2 = x20->vfunc_4(call_69_1);
                if (((vcall_69_2) & 1) != 0) {
                    auto vcall_70_1 = x20->vfunc_52();
                    if (((vcall_70_1) & 1) == 0) goto loc_e7dc68;
                }
            }
            ((RtObject*)(*(int64_t*)((char*)(local_0) + (x21 << 3))))->vfunc_35(&local_40);
            loc_e7dc68:
            x0 = (int64_t)(local_0);
            x21 = (int64_t)((x21 + 1));
        } while ((uint64_t)(((int64_t)((local_8 - x0)) >> 3)) > (uint64_t)(x21));
        goto loc_e7d958;
        loc_e7d9a0:
        x21 = 0;
        loc_e7d9a4:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_123251c(x20, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_48 = 0;
        double fv49_1 = simd_pack_f32x2((*(float*)((char*)(this->m_plant) + 0x18) + -100.0f), (*(float*)((char*)(this->m_plant) + 0x1c) + -115.0f));
        *(float*)(&local_40) = (*(float*)((char*)(this->m_plant) + 0x18) + -100.0f);
        *(float*)(&local_44) = (*(float*)((char*)(this->m_plant) + 0x1c) + -115.0f);
        sub_ac46dc(x20, &local_40, -1, fv49_1, *(double*)((char*)(this->m_plant) + 0x18));
        auto call_49_3 = sub_abb938(412000, *(int32_t*)((char*)(this->m_plant) + 0xb8), 0);
        *(int32_t*)((char*)(x20) + 0x1c) = ((int32_t)(call_49_3));
        std::string sso_40 = "laser_beam";
        sub_12328b8(x20, &sso_40, 0, 3.4028235e+38f);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (x20 + 8));
        sub_14d90fc(&local_40, sp);
        sub_14d91c8((this + 24), &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(sp);
        local_40 = 0;
        local_48 = 0;
        *(double*)(&local_8) = 2.1219957984e-314;
        local_50 = 0;
        local_0 = (int64_t)(((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0xbc))));
        sub_86f180(&local_40, 2, sp);
        x0 = (int64_t)(local_40);
        if (local_48 != x0) {
            x23 = 0;
            do {
                x20 = (int64_t)(*(int64_t*)((char*)(x0) + (x23 << 3)));
                if (x20 != 0) {
                    auto call_54_1 = sub_c36fe4();
                    auto vcall_54_2 = x20->vfunc_4(call_54_1);
                    if (((vcall_54_2) & 1) != 0) {
                        auto call_55_1 = sub_c56b90(x20, 8197, this->m_plant);
                        if (((call_55_1) & 1) == 0) {
                            x21 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
                            sub_c40cc0(x20, 32, this->m_plant, *(float*)((char*)(x21) + 0x54), 0.0f);
                        }
                    }
                }
                x0 = (int64_t)(local_40);
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)(((int64_t)((local_48 - x0)) >> 3)) > (uint64_t)(x23));
        }
        if (x0 != 0) {
            local_48 = (int64_t)(x0);
            loc_e7dcbc:
            operator_delete@plt(x0);
        }
        goto loc_e7dcc0;
        loc_e7dc84:
        x0 = (int64_t)(this);
        loc_e7dc88:
        operator_delete@plt(x0);
        loc_e7dc90:
        x0 = (int64_t)(local_88);
        if (x0 != 0) {
            local_90 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_70);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_58);
        if (x0 != 0) {
            local_60 = (int64_t)(x0);
            goto loc_e7dcbc;
        }
        goto loc_e7dcc0;
        // 0xe7d4d0..0xe7df40: 668 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 149 basic blocks (19 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7d8838 (584 bytes, 146 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d8838(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)(arg0) = &vtable_EntityConditionTracker_Plant_PlantConditions;
        *(int64_t*)((arg0 + 0x8)) = 0;
        x20 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x10) - *(int64_t*)((char*)(arg1) + 0x8)));
        if (x23 != 0) {
            if ((x23 & (1ULL << 63)) != 0) goto loc_7d89cc;
            auto call_2_1 = operator_new@plt(x23);
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (call_2_1 + x23);
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(call_2_1);
            x23 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x10) - *(int64_t*)((char*)(arg1) + 0x8)));
            if ((*(int64_t*)((char*)(arg1) + 0x10) - x1) >= 1) {
                memcpy@plt(x21, x1, x23);
                *(int64_t*)((char*)(arg0) + 0x10) = (x21 + x23);
            }
        }
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x10) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x28) - *(int64_t*)((char*)(arg1) + 0x20)));
        x21 = (int64_t)((arg0 + 0x20));
        if (x0 != 0) {
            x24 = (int64_t)(((int64_t)(x0) >> 4));
            if (((uint64_t)(x24) >> 60) != 0) goto loc_7d89d4;
            auto call_6_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x20) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x28) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (call_6_1 + (x24 << 4));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            x23 = (int64_t)(call_6_1);
            x24 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x28) - *(int64_t*)((char*)(arg1) + 0x20)));
            if ((*(int64_t*)((char*)(arg1) + 0x28) - x1) >= 1) {
                memcpy@plt(x23, x1, x24);
                *(int64_t*)((char*)(arg0) + 0x28) = (x23 + x24);
            }
        }
        *(int64_t*)((arg0 + 0x50)) = 0;
        *(int64_t*)((char*)((arg0 + 0x50)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x50)) + 0x10) = 0;
        *(int32_t*)((char*)((arg0 + 0x50)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x48)));
        *(__int128*)((char*)((arg0 + 0x50)) - 0x18) = *(__int128*)((char*)(arg1) + 0x38);
        x23 = (int64_t)((arg0 + 0x50));
        x25 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x58) - *(int64_t*)((char*)(arg1) + 0x50)));
        if (x25 != 0) {
            if ((x25 & (1ULL << 63)) != 0) goto loc_7d89dc;
            auto call_10_1 = operator_new@plt(x25);
            *(int64_t*)((char*)(arg0) + 0x50) = call_10_1;
            *(int64_t*)((char*)(arg0) + 0x58) = call_10_1;
            *(int64_t*)((char*)(arg0) + 0x60) = (call_10_1 + x25);
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
            x24 = (int64_t)(call_10_1);
            x25 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x58) - *(int64_t*)((char*)(arg1) + 0x50)));
            if ((*(int64_t*)((char*)(arg1) + 0x58) - x1) >= 1) {
                memcpy@plt(x24, x1, x25);
                *(int64_t*)((char*)(arg0) + 0x58) = (x24 + x25);
            }
        }
        sub_153bb9c((arg0 + 104), (arg1 + 104));
        sub_153bb9c((arg0 + 120), (arg1 + 120));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 136));
        auto call_12_4 = RtWeakPtr_CopyAssign_0x14d920c((arg0 + 136), (arg1 + 136));
        return call_12_4;
        loc_7d89cc:
        throw_length_error_0x5ac8b8(arg0);
        loc_7d89d4:
        throw_length_error_0x5ac8b8(x21);
        loc_7d89dc:
        throw_length_error_0x5ac8b8(x23);
        // 0x7d8838..0x7d8a80: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 33 basic blocks (5 unwind)
    }

    // helper @ 0x9dcb20 (16 bytes, 4 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9dcb20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) == ((int32_t)(arg1)));
        // 0x9dcb20..0x9dcb30: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc9d514 (1508 bytes, 377 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c9d514(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 96));
        x21 = (int64_t)((arg0 + 96));
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 96));
        *(int64_t*)((char*)(arg0) + 0x58) = x20;
        if (x20 == 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            *(int64_t*)((char*)(arg0) + 0x58) = x20;
        }
        *(int64_t*)((char*)(arg0) + 0xf8) = *(int64_t*)((char*)(x20) + 0x50);
        *(int32_t*)((char*)(arg0) + 0xec) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x40)));
        x0 = (int64_t)((arg0 + 256));
        if (x0 != (x20 + 560)) {
            sub_7635c0(x0, *(int64_t*)((char*)(x20) + 0x230), *(int64_t*)((char*)(x20) + 0x238));
        }
        *(int64_t*)((char*)(arg0) + 0xf0) = *(int64_t*)((char*)(x20) + 0x58);
        x8 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x148));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_c9d6a0;
            loc_c9d648: // loop header
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
            if (x22 != 0) goto loc_c9d6cc;
            auto call_15_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_15_1, x21, /* sret_x8= */ &local_20);
            auto call_15_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            x22 = (int64_t)(call_15_1);
            if (((call_15_3) & 1) != 0) goto loc_c9d6bc;
            auto call_16_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_16_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_16_1)));
            x0 = (int64_t)(call_16_2);
            if (x0 == 0) goto loc_c9d6bc;
            auto call_17_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
            x22 = (int64_t)(call_17_1);
            goto loc_c9d6c0;
        }
        if (*(int64_t*)((char*)(x20) + 0x150) != 0) goto loc_c9d648;
        loc_c9d6a0:
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 200), &local_8);
        loc_c9d704:
        RtWeakPtr_Reset_0x14d9154();
        auto call_23_2 = sub_14ceebc();
        auto v23_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_23_2) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v23_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_23_2) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v23_5 = *(int64_t*)((char*)(call_23_2) + (((*(int64_t*)((char*)(call_23_2) + 0x1380) + 1) - (((uint64_t)(v23_3) >> 1) * 624)) << 3));
        auto v23_6 = *(int64_t*)((char*)(call_23_2) + (((*(int64_t*)((char*)(call_23_2) + 0x1380) + 397) - (((uint64_t)(v23_4) >> 1) * 624)) << 3));
        auto v23_7 = ((v23_5 & 0x7ffffffe) | (*(int64_t*)((char*)(call_23_2) + (*(int64_t*)((char*)(call_23_2) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_23_2) + (*(int64_t*)((char*)(call_23_2) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v23_5)) & 1)))) & 0x9908b0df) ^ v23_6) ^ ((uint64_t)(v23_7) >> 1));
        *(int64_t*)((char*)(call_23_2) + 0x1380) = ((*(int64_t*)((char*)(call_23_2) + 0x1380) + 1) - (((uint64_t)(v23_3) >> 1) * 624));
        auto v23_8 = (((uint64_t)(*(int64_t*)((char*)(call_23_2) + (*(int64_t*)((char*)(call_23_2) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v23_9 = (0x9d2c5680 & ((v23_8 ^ *(int64_t*)((char*)(call_23_2) + (*(int64_t*)((char*)(call_23_2) + 0x1380) << 3))) << 7));
        auto v23_10 = (0xefc60000 & ((v23_9 ^ (v23_8 ^ *(int64_t*)((char*)(call_23_2) + (*(int64_t*)((char*)(call_23_2) + 0x1380) << 3)))) << 15));
        auto v23_11 = (v23_10 ^ (v23_9 ^ (v23_8 ^ *(int64_t*)((char*)(call_23_2) + (*(int64_t*)((char*)(call_23_2) + 0x1380) << 3)))));
        float fv23_12 = ((*(float*)((char*)(x20) + 0xdc) - *(float*)((char*)(x20) + 0xd8)) * ((((float)((uint64_t)((v23_11 ^ ((uint64_t)(v23_11) >> 18))))) * 2.3283064e-10f) + 0.0f));
        *(float*)((char*)(arg0) + 0xd4) = (*(float*)((char*)(x20) + 0xd8) + fv23_12);
        auto call_23_13 = sub_14ceebc((*(float*)((char*)(x20) + 0xd8) + fv23_12), fv23_12, ((((float)((uint64_t)((v23_11 ^ ((uint64_t)(v23_11) >> 18))))) * 2.3283064e-10f) + 0.0f));
        auto v23_14 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_23_13) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v23_15 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_23_13) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v23_16 = *(int64_t*)((char*)(call_23_13) + (((*(int64_t*)((char*)(call_23_13) + 0x1380) + 1) - (((uint64_t)(v23_14) >> 1) * 624)) << 3));
        auto v23_17 = *(int64_t*)((char*)(call_23_13) + (((*(int64_t*)((char*)(call_23_13) + 0x1380) + 397) - (((uint64_t)(v23_15) >> 1) * 624)) << 3));
        auto v23_18 = (*(int64_t*)((char*)(call_23_13) + (*(int64_t*)((char*)(call_23_13) + 0x1380) << 3)) & 0xffffffff80000000);
        auto v23_19 = ((((-((int32_t)((((int32_t)(v23_16)) & 1)))) & 0x9908b0df) ^ v23_17) ^ ((uint64_t)(((v23_16 & 0x7ffffffe) | v23_18)) >> 1));
        *(int64_t*)((char*)(call_23_13) + (*(int64_t*)((char*)(call_23_13) + 0x1380) << 3)) = v23_19;
        *(int64_t*)((char*)(call_23_13) + 0x1380) = ((*(int64_t*)((char*)(call_23_13) + 0x1380) + 1) - (((uint64_t)(v23_14) >> 1) * 624));
        auto v23_20 = (((uint64_t)(*(int64_t*)((char*)(call_23_13) + (*(int64_t*)((char*)(call_23_13) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v23_21 = (0x9d2c5680 & ((v23_20 ^ *(int64_t*)((char*)(call_23_13) + (*(int64_t*)((char*)(call_23_13) + 0x1380) << 3))) << 7));
        auto v23_22 = (v23_21 ^ (v23_20 ^ *(int64_t*)((char*)(call_23_13) + (*(int64_t*)((char*)(call_23_13) + 0x1380) << 3))));
        auto v23_23 = (((0xefc60000 & (v23_22 << 15)) ^ v23_22) ^ ((uint64_t)(((0xefc60000 & (v23_22 << 15)) ^ v23_22)) >> 18));
        float fv23_24 = ((*(float*)((char*)(x20) + 0xd4) - *(float*)((char*)(x20) + 0xd0)) * ((((float)((uint64_t)(v23_23))) * 2.3283064e-10f) + 0.0f));
        *(float*)((char*)(arg0) + 0xe0) = (*(float*)((char*)(x20) + 0xd0) + fv23_24);
        auto call_23_25 = sub_14ceebc((*(float*)((char*)(x20) + 0xd0) + fv23_24), fv23_24, ((((float)((uint64_t)(v23_23))) * 2.3283064e-10f) + 0.0f));
        auto v23_26 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_23_25) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v23_27 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_23_25) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v23_28 = *(int64_t*)((char*)(call_23_25) + (((*(int64_t*)((char*)(call_23_25) + 0x1380) + 1) - (((uint64_t)(v23_26) >> 1) * 624)) << 3));
        auto v23_29 = *(int64_t*)((char*)(call_23_25) + (((*(int64_t*)((char*)(call_23_25) + 0x1380) + 397) - (((uint64_t)(v23_27) >> 1) * 624)) << 3));
        auto v23_30 = (*(int64_t*)((char*)(call_23_25) + (*(int64_t*)((char*)(call_23_25) + 0x1380) << 3)) & 0xffffffff80000000);
        auto v23_31 = ((((-((int32_t)((((int32_t)(v23_28)) & 1)))) & 0x9908b0df) ^ v23_29) ^ ((uint64_t)(((v23_28 & 0x7ffffffe) | v23_30)) >> 1));
        *(int64_t*)((char*)(call_23_25) + (*(int64_t*)((char*)(call_23_25) + 0x1380) << 3)) = v23_31;
        *(int64_t*)((char*)(call_23_25) + 0x1380) = ((*(int64_t*)((char*)(call_23_25) + 0x1380) + 1) - (((uint64_t)(v23_26) >> 1) * 624));
        auto v23_32 = (((uint64_t)(*(int64_t*)((char*)(call_23_25) + (*(int64_t*)((char*)(call_23_25) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v23_33 = (0x9d2c5680 & ((v23_32 ^ *(int64_t*)((char*)(call_23_25) + (*(int64_t*)((char*)(call_23_25) + 0x1380) << 3))) << 7));
        auto v23_34 = (v23_33 ^ (v23_32 ^ *(int64_t*)((char*)(call_23_25) + (*(int64_t*)((char*)(call_23_25) + 0x1380) << 3))));
        auto v23_35 = (((0xefc60000 & (v23_34 << 15)) ^ v23_34) ^ ((uint64_t)(((0xefc60000 & (v23_34 << 15)) ^ v23_34)) >> 18));
        float fv23_36 = ((*(float*)((char*)(x20) + 0xcc) - *(float*)((char*)(x20) + 0xc8)) * ((((float)((uint64_t)(v23_35))) * 2.3283064e-10f) + 0.0f));
        *(float*)((char*)(arg0) + 0xd8) = (*(float*)((char*)(x20) + 0xc8) + fv23_36);
        x8 = (int64_t)(*(uint8_t*)((x20 + 0xe0)));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_c9d9c4;
            loc_c9d960: // loop header
            sub_105cef0(/* sret_x8= */ &local_18);
            auto call_25_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_25_2, &local_18, /* sret_x8= */ &local_20);
            auto call_25_4 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            x21 = (int64_t)(call_25_2);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x1a0));
            if (((call_25_4) & 1) != 0) goto loc_c9d9e4;
            auto call_26_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_26_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_26_1)));
            x0 = (int64_t)(call_26_2);
            if (x0 == 0) goto loc_c9d9e4;
            auto call_27_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
            x21 = (int64_t)(call_27_1);
            goto loc_c9d9e8;
        }
        if (*(int64_t*)((char*)(x20) + 0xe8) != 0) goto loc_c9d960;
        loc_c9d9c4:
        auto vcall_29_1 = arg0->vfunc_52(0, 0.0f, 0.0f);
        x0 = (int64_t)(vcall_29_1);
        loc_c9da0c:
        auto v32_1 = ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x6a))) == 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x11c))) | 4))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x11c))) & 0xfffffffb))));
        auto v32_2 = ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x6d))) == 0) ? ((int32_t)((((int32_t)(v32_1)) & 0xfffffff7))) : ((int32_t)((((int32_t)(v32_1)) | 8))));
        auto v32_3 = ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x6e))) == 0) ? ((int32_t)((((int32_t)(v32_2)) & 0xffffffef))) : ((int32_t)((((int32_t)(v32_2)) | 16))));
        *(int32_t*)((char*)(arg0) + 0x11c) = ((int32_t)(v32_3));
        return x0;
        loc_c9d6bc:
        x22 = 0;
        loc_c9d6c0:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        *(int64_t*)((char*)(arg0) + 0x58) = x22;
        loc_c9d6cc:
        sub_105cb38((x22 + 328), /* sret_x8= */ &local_18);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_18);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 200), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        goto loc_c9d704;
        loc_c9d9e4:
        x21 = 0;
        loc_c9d9e8:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        ((auto(*)(...))(x22))(arg0, x21, *(float*)((char*)(x20) + 0x110), *(float*)((char*)(x20) + 0x114));
        auto call_31_3 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_31_3);
        goto loc_c9da0c;
        // 0xc9d514..0xc9daf8: 377 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 15 stack-frame save/restore/adjust; 50 basic blocks (8 unwind)
    }

    // helper @ 0xc9daf8 (708 bytes, 177 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c9daf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float s1 = 0.0f, s2 = 0.0f;
        auto call_0_1 = sub_7e04c0(arg0);
        auto call_0_2 = sub_ca2854(call_0_1, (call_0_1 + 120));
        *(float*)((char*)(arg0) + 0x90) = call_0_2;
        *(float*)((char*)(arg0) + 0x94) = s1;
        *(float*)((char*)(arg0) + 0x98) = s2;
        auto call_0_3 = sub_ca2854(call_0_2, (call_0_1 + 144));
        *(float*)((char*)(arg0) + 0x9c) = call_0_3;
        *(float*)((char*)(arg0) + 0xa0) = s1;
        *(float*)((char*)(arg0) + 0xa4) = s2;
        auto call_0_4 = sub_ca2854(call_0_3, (call_0_1 + 168));
        *(float*)((char*)(arg0) + 0xa8) = call_0_4;
        *(float*)((char*)(arg0) + 0xac) = s1;
        *(float*)((char*)(arg0) + 0xb0) = s2;
        auto call_0_5 = sub_7e04c0(arg0);
        auto call_0_6 = sub_14ceebc();
        auto v0_7 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_6) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_8 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_6) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_9 = *(int64_t*)((char*)(call_0_6) + (((*(int64_t*)((char*)(call_0_6) + 0x1380) + 1) - (((uint64_t)(v0_7) >> 1) * 624)) << 3));
        auto v0_10 = *(int64_t*)((char*)(call_0_6) + (((*(int64_t*)((char*)(call_0_6) + 0x1380) + 397) - (((uint64_t)(v0_8) >> 1) * 624)) << 3));
        auto v0_11 = ((v0_9 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_6) + (*(int64_t*)((char*)(call_0_6) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_6) + (*(int64_t*)((char*)(call_0_6) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_9)) & 1)))) & 0x9908b0df) ^ v0_10) ^ ((uint64_t)(v0_11) >> 1));
        *(int64_t*)((char*)(call_0_6) + 0x1380) = ((*(int64_t*)((char*)(call_0_6) + 0x1380) + 1) - (((uint64_t)(v0_7) >> 1) * 624));
        auto v0_12 = (((uint64_t)(*(int64_t*)((char*)(call_0_6) + (*(int64_t*)((char*)(call_0_6) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_13 = (0x9d2c5680 & ((v0_12 ^ *(int64_t*)((char*)(call_0_6) + (*(int64_t*)((char*)(call_0_6) + 0x1380) << 3))) << 7));
        auto v0_14 = (0xefc60000 & ((v0_13 ^ (v0_12 ^ *(int64_t*)((char*)(call_0_6) + (*(int64_t*)((char*)(call_0_6) + 0x1380) << 3)))) << 15));
        auto v0_15 = (v0_14 ^ (v0_13 ^ (v0_12 ^ *(int64_t*)((char*)(call_0_6) + (*(int64_t*)((char*)(call_0_6) + 0x1380) << 3)))));
        float fv0_16 = ((*(float*)((char*)(call_0_5) + 0xcc) - *(float*)((char*)(call_0_5) + 0xc8)) * ((((float)((uint64_t)((v0_15 ^ ((uint64_t)(v0_15) >> 18))))) * 2.3283064e-10f) + 0.0f));
        *(float*)((char*)(arg0) + 0xdc) = (*(float*)((char*)(call_0_5) + 0xc8) + fv0_16);
        auto call_0_17 = sub_14ceebc((*(float*)((char*)(call_0_5) + 0xc8) + fv0_16), fv0_16, ((((float)((uint64_t)((v0_15 ^ ((uint64_t)(v0_15) >> 18))))) * 2.3283064e-10f) + 0.0f));
        auto v0_18 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_17) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_19 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_17) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_20 = *(int64_t*)((char*)(call_0_17) + (((*(int64_t*)((char*)(call_0_17) + 0x1380) + 1) - (((uint64_t)(v0_18) >> 1) * 624)) << 3));
        auto v0_21 = *(int64_t*)((char*)(call_0_17) + (((*(int64_t*)((char*)(call_0_17) + 0x1380) + 397) - (((uint64_t)(v0_19) >> 1) * 624)) << 3));
        auto v0_22 = ((v0_20 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_17) + (*(int64_t*)((char*)(call_0_17) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_17) + (*(int64_t*)((char*)(call_0_17) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_20)) & 1)))) & 0x9908b0df) ^ v0_21) ^ ((uint64_t)(v0_22) >> 1));
        *(int64_t*)((char*)(call_0_17) + 0x1380) = ((*(int64_t*)((char*)(call_0_17) + 0x1380) + 1) - (((uint64_t)(v0_18) >> 1) * 624));
        auto v0_23 = (((uint64_t)(*(int64_t*)((char*)(call_0_17) + (*(int64_t*)((char*)(call_0_17) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_24 = (0x9d2c5680 & ((v0_23 ^ *(int64_t*)((char*)(call_0_17) + (*(int64_t*)((char*)(call_0_17) + 0x1380) << 3))) << 7));
        auto v0_25 = (0xefc60000 & ((v0_24 ^ (v0_23 ^ *(int64_t*)((char*)(call_0_17) + (*(int64_t*)((char*)(call_0_17) + 0x1380) << 3)))) << 15));
        auto v0_26 = (v0_25 ^ (v0_24 ^ (v0_23 ^ *(int64_t*)((char*)(call_0_17) + (*(int64_t*)((char*)(call_0_17) + 0x1380) << 3)))));
        float fv0_27 = ((*(float*)((char*)(call_0_1) + 0xcc) - *(float*)((char*)(call_0_1) + 0xc8)) * ((((float)((uint64_t)((v0_26 ^ ((uint64_t)(v0_26) >> 18))))) * 2.3283064e-10f) + 0.0f));
        *(float*)((char*)(arg0) + 0xd8) = (*(float*)((char*)(call_0_1) + 0xc8) + fv0_27);
        auto call_0_28 = sub_14ceebc((*(float*)((char*)(call_0_1) + 0xc8) + fv0_27), fv0_27, ((((float)((uint64_t)((v0_26 ^ ((uint64_t)(v0_26) >> 18))))) * 2.3283064e-10f) + 0.0f));
        auto v0_29 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_28) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_30 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_28) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_31 = *(int64_t*)((char*)(call_0_28) + (((*(int64_t*)((char*)(call_0_28) + 0x1380) + 1) - (((uint64_t)(v0_29) >> 1) * 624)) << 3));
        auto v0_32 = *(int64_t*)((char*)(call_0_28) + (((*(int64_t*)((char*)(call_0_28) + 0x1380) + 397) - (((uint64_t)(v0_30) >> 1) * 624)) << 3));
        auto v0_33 = ((v0_31 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_28) + (*(int64_t*)((char*)(call_0_28) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_28) + (*(int64_t*)((char*)(call_0_28) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_31)) & 1)))) & 0x9908b0df) ^ v0_32) ^ ((uint64_t)(v0_33) >> 1));
        *(int64_t*)((char*)(call_0_28) + 0x1380) = ((*(int64_t*)((char*)(call_0_28) + 0x1380) + 1) - (((uint64_t)(v0_29) >> 1) * 624));
        auto v0_34 = (((uint64_t)(*(int64_t*)((char*)(call_0_28) + (*(int64_t*)((char*)(call_0_28) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_35 = (0x9d2c5680 & ((v0_34 ^ *(int64_t*)((char*)(call_0_28) + (*(int64_t*)((char*)(call_0_28) + 0x1380) << 3))) << 7));
        auto v0_36 = (0xefc60000 & ((v0_35 ^ (v0_34 ^ *(int64_t*)((char*)(call_0_28) + (*(int64_t*)((char*)(call_0_28) + 0x1380) << 3)))) << 15));
        auto v0_37 = (v0_36 ^ (v0_35 ^ (v0_34 ^ *(int64_t*)((char*)(call_0_28) + (*(int64_t*)((char*)(call_0_28) + 0x1380) << 3)))));
        float fv0_38 = ((*(float*)((char*)(call_0_1) + 0xd4) - *(float*)((char*)(call_0_1) + 0xd0)) * ((((float)((uint64_t)((v0_37 ^ ((uint64_t)(v0_37) >> 18))))) * 2.3283064e-10f) + 0.0f));
        *(float*)((char*)(arg0) + 0xe0) = (*(float*)((char*)(call_0_1) + 0xd0) + fv0_38);
        return call_0_28;
        // 0xc9daf8..0xc9ddbc: 177 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 13 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xe7c648 (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e7c648(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantRedStinger";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xe7c714, 32, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe7c648..0xe7c70c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe7cb34 (180 bytes, 45 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_e7cb34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_e7cf7c(this, *(int32_t*)((char*)(this->m_plant) + 0xbc));
        this->i32_10 = ((int32_t)(call_0_1));
        PlantAnimRig* props_0_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x0 = (int64_t)(props_0_2);
        x20 = (int64_t)(props_0_2);
        if (x0 != 0) {
            x0 = (int64_t)rt_dynamic_cast<PlantAnimRig_RedStinger>((void*)(x20));
        }
        return sub_e7d2b4(x0, this->i32_10);
        // 0xe7cb34..0xe7cbe8: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xe7cbe8 (464 bytes, 116 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_e7cbe8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_plant->m_propertySheet);
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve(sp);
        sub_cb7fa0((x20 + 176), 8, /* sret_x8= */ &local_8);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x20 != 0) {
            auto call_9_1 = sub_13bd218();
            auto vcall_9_2 = x20->vfunc_4(call_9_1);
            x20 = (int64_t)(((((vcall_9_2) & 1) != 0) ? x20 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        if (((int32_t)x19) != -1) {
            x0 = (int64_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(x20) + 0x40) + (((int32_t)(x19)) << 5))) + 0x1c));
        } else {
            x0 = 0;
        }
        return x0;
        // 0xe7cbe8..0xe7cdb8: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (5 unwind)
    }

    // helper @ 0xe7cf7c (824 bytes, 206 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_e7cf7c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x20 = (int64_t)(this);
        x21 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        sub_cb7fa0((x21 + 176), 8, /* sret_x8= */ &local_18);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
        auto call_8_2 = sub_13bd218();
        auto vcall_8_3 = x21->vfunc_4(call_8_2);
        auto v8_4 = *(int32_t*)((char*)(*(int64_t*)((char*)(((((vcall_8_3) & 1) != 0) ? x21 : 0)) + 0x40)) + 0x18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((int32_t)(v8_4)) < ((int32_t)x19)) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_plant->m_propertySheet);
            x20 = (int64_t)RtWeakPtr_Resolve(sp);
        sub_cb7fa0((x20 + 176), 8, /* sret_x8= */ &local_8);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_18_2 = sub_13bd218();
        auto vcall_18_3 = x20->vfunc_4(call_18_2);
        auto v18_4 = *(int32_t*)((char*)(*(int64_t*)((char*)(((((vcall_18_3) & 1) != 0) ? x20 : 0)) + 0x40)) + 0x38);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(((((int32_t)(v18_4)) >= ((int32_t)x19)) ? 1 : (1 + 1)));
        goto loc_e7d1e4;
        // 0xe7cf7c..0xe7d2b4: 206 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 41 basic blocks (8 unwind)
    }

    // helper @ 0xe7d2b4 (540 bytes, 135 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e7d2b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        float s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_44 = 0, local_8 = 0, local_c = 0;
        *(int32_t*)((char*)(arg0) + 0x424) = ((int32_t)(arg1));
        local_8 = -1;
        local_c = -1;
        sub_153ffe4(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0x18), (*(int64_t*)((char*)(arg0) + 0x20) + 72), &local_c, &local_8);
        s8 = (float)(*(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0xc));
        s9 = (float)(*(float*)(&local_c));
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x440))) != -1) {
            auto call_1_1 = sub_9dcb20(arg0);
            if (((call_1_1) & 1) != 0) {
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x424))) <= 1) {
                    sub_14d90fc(&local_10, (arg0 + 1096));
                    local_28 = 0;
                    local_18 = 0;
                    x0 = (int64_t)(((char*)(&local_10) + 8));
                    x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x110));
                    if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x450))) & 1) != 0) goto loc_e7d3e0;
                    *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)((arg0 + 1104)) + 0x10);
                    *(__int128*)(x0) = *(__int128*)((arg0 + 1104));
                    goto loc_e7d440;
                }
            }
        }
        auto vcall_5_1 = arg0->vfunc_33();
        x0 = (int64_t)(vcall_5_1);
        loc_e7d394: // loop header
        s1 = (float)(simd_scvtf(s9)); // 0xe7d398
        float fv6_1 = ((s8 - s1) + *(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0xc));
        *(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0xc) = fv6_1;
        return x0;
        loc_e7d3e0:
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x458));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x460));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_18 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((x0 + 1));
                if (x20 != 0) goto loc_e7d42c;
                goto loc_e7d43c;
            }
            auto call_12_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_18 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_12_1);
            loc_e7d42c:
            memcpy@plt(x22, x21, x20);
            loc_e7d43c:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            loc_e7d440:
            *(__int128*)(&local_38) = *(__int128*)((char*)(arg0) + 0x470);
            *(__int128*)(&local_44) = *(__int128*)((arg0 + 1148));
            ((auto(*)(...))(x25))(arg0, &local_10);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
            x0 = (int64_t)(call_17_1);
            goto loc_e7d394;
        }
        throw_length_error_0x5ac64c();
        // 0xe7d2b4..0xe7d4d0: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0xe7df64 (252 bytes, 63 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_e7df64(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc((this + 24));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((this + 24));
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_5d8abc(x19);
            if (((call_1_1) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                sub_8aeb28(x20);
            }
            sub_14d90e4(sp, 0);
            sub_14d91c8(x19, sp);
            auto call_7_3 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_7_3);
        }
        return x0;
        // 0xe7df64..0xe7e060: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xe7e228 (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e7e228(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("PlantAnimRig_RedStinger") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("PlantAnimRig_RedStinger");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xe7e310, 1184, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xe7e228..0xe7e308: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x13bd218 (176 bytes, 44 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13bd218(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25937f0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25937f0) = call_1_1;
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
            ((auto(*)(...))(x22))(x19, "PowerPropsRedStingerLocationData", x2, g_data_0x13bd2cc);
            sub_13bd330();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25937f0));
        }
        return x0;
        // 0x13bd218..0x13bd2c8: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x13bd330 (216 bytes, 54 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13bd330(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(uint8_t*)((char*)(call_2_1) + 0x20) = 0;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("PowerPropsRedStingerLocationData");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("PowerPropsRedStingerLocationData") + 0x10);
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x13bd410, 88, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x13bd330..0x13bd408: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x243c180) ---
    //   [0] 0xe7c570  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe7c70c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xe7e060  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xe7e0b8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xe7cad8  own implementation (rendered above); introduced by PlantFramework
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
    //   [29] 0x1016c6c  own implementation (rendered above); introduced by PlantFramework
    //   [30] 0x7c9dac  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [31] 0x7c9db0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0xe7cdc0  own implementation (rendered above); introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xe7cdd8  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xe7cdb8  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0x7c8834  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [42] 0xe7df40  own implementation (rendered above); introduced by PlantFramework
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
    //   [86] 0xe7d4d0  own implementation (rendered above); introduced by PlantFramework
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
