// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemConditionTracker | VTable: 0x23a0230 (4 virtual slots) | type_info 0x23a0250 | sizeof: 0x90 (144 bytes)
// C++ name: GridItemConditionTracker
// Inheritance (RTTI primary bases): GridItemConditionTracker -> 22EntityConditionTrackerI8GridItem18GridItemConditionsE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemConditionTracker : public EntityConditionTracker_GridItem_GridItemConditions {
public:
    // Member Fields (9 RtClass / accessed offsets):
    int64_t m_conditionFlags; // +0x8 (GridItemConditionTracker :: std::vector<unsigned char>)
    int64_t m_conditionFlags_end; // +0x10 (GridItemConditionTracker::m_conditionFlags.__end_ :: int64_t)
    int64_t m_conditions; // +0x20 (GridItemConditionTracker :: std::vector<EntityCondition>)
    int64_t m_conditions_end; // +0x28 (GridItemConditionTracker::m_conditions.__end_ :: int64_t)
    float f32_38; // +0x38
    float f32_3c; // +0x3c
    int32_t i32_40; // +0x40
    int64_t ptr_50; // +0x50
    int64_t ptr_58; // +0x58

    // vtable[1] @ 0x800560 (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_EntityConditionTracker_GridItem_GridItemConditions;
        RtWeakPtr_Reset_0x14d9154((this + 136));
        x0 = (int64_t)(this->ptr_50);
        if (x0 != 0) {
            this->ptr_58 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->m_conditions);
        if (x0 != 0) {
            this->m_conditions_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->m_conditionFlags);
        if (x0 != 0) {
            this->m_conditionFlags_end = x0;
            operator_delete@plt(x0);
        }
        return operator_delete@plt(this);
        // 0x800560..0x8005c8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x8005c8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 5;
        // 0x8005c8..0x8005d0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x8003f8 (76 bytes, 19 instructions)
    // floats: [1,0]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float s0 = 0.0f;
        this->i32_40 = 0;
        s0 = (float)(((((int32_t)(*(uint8_t*)((char*)(this->m_conditionFlags) + 0x3))) != 0) ? 0.0f : 1.0f)); // 0x800420
        this->f32_38 = s0;
        this->f32_3c = s0;
        auto call_0_1 = sub_800444(this, s0, 0.0f);
        *(uint8_t*)((char*)(this->ptr_50) + 0x1) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(this->m_conditionFlags) + 0x3))) != 0)));
        return call_0_1;
        // 0x8003f8..0x800444: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x800444 (268 bytes, 67 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_800444(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0, x24 = 0;
        int64_t local_8 = 0;
        sub_153bc90(&local_8, 1);
        *(__int128*)((char*)(arg0) + 0x78) = *(__int128*)(&local_8);
        auto call_0_2 = sub_153bc90(&local_8, 1);
        *(__int128*)((char*)(arg0) + 0x68) = *(__int128*)(&local_8);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x1))) != 0) {
            sub_153bc90(&local_8, 1);
            auto call_1_2 = sub_dc478c((*(int64_t*)((char*)(arg0) + 0x20) + 16), &local_8, (arg0 + 104));
            x0 = (int64_t)(call_1_2);
            x23 = 1;
            if (((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x8)))) == 0) goto loc_800510;
            loc_8004d8: // loop header
            sub_153bc90(&local_8, 1);
            auto call_2_2 = sub_dc463c(*(int64_t*)((char*)(arg0) + 0x20), &local_8, (arg0 + 120));
            x0 = (int64_t)(call_2_2);
            x24 = 1;
            goto loc_800514;
        }
        x23 = 0;
        if (((int32_t)(*(uint8_t*)(x8))) != 0) goto loc_8004d8;
        loc_800510:
        x24 = 0;
        loc_800514:
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x50)) + 0x4) = ((int32_t)x24);
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x50)) + 0x3) = ((int32_t)x23);
        return x0;
        // 0x800444..0x800550: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x8052fc (332 bytes, 83 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto GridItemConditionTracker_registerClass_0x8052fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("GridItemConditionTracker") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("GridItemConditionTracker");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                x19->vfunc_5(sp, &GridItemConditionTracker_buildSymbols_0x805450, 144, 0);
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
                local_0 = 0;
                local_0 = 16;
                local_10 = 0;
                auto vcall_6_1 = x0->vfunc_5(sp, &GridItem_buildSymbols_0x805644, 304, 0);
                x0 = (int64_t)(vcall_6_1);
                if (((local_0) & 1) != 0) {
                    auto call_7_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_7_1);
                }
            }
        }
        return x0;
        // 0x8052fc..0x805448: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x805450 (500 bytes, 125 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto GridItemConditionTracker_buildSymbols_0x805450(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        std::string sso_20 = "m_conditionFlags";
        local_0 = 0;
        local_8 = 0;
        local_0 = 40;
        local_20 = 32;
        std::string sso_0 = "std::vector<uint8_t>";
        auto call_0_1 = sub_807ad8(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 8, call_0_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "m_conditions";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_4_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xc) = *(__int128*)((char*)("std::vector<EntityCondition>") + 0xc);
        *(__int128*)(call_4_1) = *(__int128*)("std::vector<EntityCondition>");
        *(uint8_t*)((char*)(call_4_1) + 0x1c) = 0;
        auto call_4_2 = sub_807f14(arg0, sp);
        auto vcall_4_3 = arg0->vfunc_13(arg1, &sso_20, 32, call_4_2);
        x0 = (int64_t)(vcall_4_3);
        if (((local_0) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x805450..0x805644: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x807ad8 (224 bytes, 56 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_807ad8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto vcall_0_2 = arg0->vfunc_7(7, 1);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_unsigned_char;
        auto vcall_0_4 = arg0->vfunc_10(2, vcall_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x807ad8..0x807bb8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x807f14 (212 bytes, 53 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_807f14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_EntityCondition;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x807f14..0x807fe8: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xdc463c (336 bytes, 84 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dc463c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_18 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_8 = 0;
        sub_153bc90(&local_28, 1);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(*(float*)(arg0));
        s9 = (float)((*(float*)((char*)(arg0) + 0x4) - *(float*)(arg0)));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_1_1);
        }
        nzcv = arm64_fcmp_nzcv(fabsf(s9), 0.001f); // 0xdc46c0
        s1 = (float)(0.0f);
        if (fabsf(s9) >= 0.001f) {
            nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x20) + 0x24) - s8) / s9), 0.0f); // 0xdc46d8
            s0 = (float)(((*(float*)((char*)(x20) + 0x24) - s8) / s9));
            if (s0 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xdc46e4
                s8 = (float)(1.0f);
                if (s0 >= s8) goto loc_dc4700;
                auto call_5_1 = sub_7ca638(3);
                s1 = (float)((s8 - call_5_1));
                goto loc_dc4700;
            }
            s1 = (float)(1.0f);
        }
        loc_dc4700:
        s0 = (float)(simd_scvtf(*(float*)(&local_28))); // 0xdc4710
        s2 = (float)(simd_scvtf(*(float*)(&local_2c))); // 0xdc4714
        s3 = (float)(simd_scvtf(*(float*)(&local_30))); // 0xdc4718
        sub_153bc10(&local_8, ((int32_t)(((s1 * s0) + 255.0f))), ((int32_t)(((s1 * s2) + 255.0f))), ((int32_t)(((s1 * s3) + 255.0f))), ((s1 * s0) + 255.0f), ((s1 * s3) + 255.0f), ((s1 * s2) + 255.0f), s3);
        auto call_7_2 = sub_153bdf4(arg2, &local_8, /* sret_x8= */ &local_18);
        *(__int128*)(arg2) = *(__int128*)(&local_18);
        x0 = (int64_t)(call_7_2);
        return x0;
        // 0xdc463c..0xdc478c: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xdc478c (284 bytes, 71 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dc478c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_18 = 0, local_8 = 0;
        sub_153bb9c(&local_18);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(*(float*)(arg0));
        s9 = (float)((*(float*)((char*)(arg0) + 0x4) - *(float*)(arg0)));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_1_1);
        }
        nzcv = arm64_fcmp_nzcv(fabsf(s9), 0.001f); // 0xdc480c
        if (fabsf(s9) < 0.001f) {
            loc_dc4814: // loop header
            x8 = 0;
        } else {
            nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x20) + 0x24) - s8) / s9), 0.0f); // 0xdc4828
            s0 = (float)(((*(float*)((char*)(x20) + 0x24) - s8) / s9));
            if (s0 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xdc4834
                if (s0 >= 1.0f) goto loc_dc4814;
                auto call_6_1 = sub_7ca638(1);
                x8 = (int64_t)(((int32_t)((255.0f - (call_6_1 * 255.0f)))));
                goto loc_dc4860;
            }
            x8 = 255;
        }
        loc_dc4860:
        auto call_8_1 = sub_153bdf4(arg2, &local_18, /* sret_x8= */ &local_8);
        *(__int128*)(arg2) = *(__int128*)(&local_8);
        x0 = (int64_t)(call_8_1);
        return x0;
        // 0xdc478c..0xdc48a8: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x153bdf4 (132 bytes, 33 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153bdf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        auto v0_1 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)(arg1))) * ((int32_t)(*(int32_t*)(arg0))))))) * (int64_t)(int32_t)(0x80808081));
        auto v0_2 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) * ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))))))) * (int64_t)(int32_t)(0x80808081));
        auto v0_3 = (((int32_t)(((uint64_t)(v0_1) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)(arg1))) * ((int32_t)(*(int32_t*)(arg0)))))));
        auto v0_4 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) * ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))))))) * (int64_t)(int32_t)(0x80808081));
        auto v0_5 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) * ((int32_t)(*(int32_t*)((char*)(arg0) + 0xc))))))) * (int64_t)(int32_t)(0x80808081));
        auto v0_6 = (((int32_t)(((uint64_t)(v0_2) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) * ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4)))))));
        auto v0_7 = (((int32_t)(((uint64_t)(v0_4) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) * ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8)))))));
        auto v0_8 = (((int32_t)(((uint64_t)(v0_5) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) * ((int32_t)(*(int32_t*)((char*)(arg0) + 0xc)))))));
        *(int32_t*)(sret_x8) = ((int32_t)((((int32_t)(((int32_t)(((int32_t)(v0_3))) >> 7))) + ((uint32_t)(((int32_t)(v0_3))) >> 31))));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)((((int32_t)(((int32_t)(((int32_t)(v0_6))) >> 7))) + ((uint32_t)(((int32_t)(v0_6))) >> 31))));
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)((((int32_t)(((int32_t)(((int32_t)(v0_7))) >> 7))) + ((uint32_t)(((int32_t)(v0_7))) >> 31))));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)((((int32_t)(((int32_t)(((int32_t)(v0_8))) >> 7))) + ((uint32_t)(((int32_t)(v0_8))) >> 31))));
        return;
        // 0x153bdf4..0x153be78: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x23a0230) ---
    //   [0] 0x8005d0  inherited, implemented by 22EntityConditionTrackerI8GridItem18GridItemConditionsE; introduced by 22EntityConditionTrackerI8GridItem18GridItemConditionsE
    //   [1] 0x800560  own implementation (rendered above); introduced by 22EntityConditionTrackerI8GridItem18GridItemConditionsE; deleting destructor (calls operator delete)
    //   [2] 0x8005c8  own implementation (rendered above); introduced by 22EntityConditionTrackerI8GridItem18GridItemConditionsE
    //   [3] 0x8003f8  own implementation (rendered above); introduced by 22EntityConditionTrackerI8GridItem18GridItemConditionsE
};
