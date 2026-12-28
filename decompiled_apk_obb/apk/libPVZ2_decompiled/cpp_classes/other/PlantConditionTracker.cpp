// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantConditionTracker | VTable: 0x24b7460 (4 virtual slots) | type_info 0x24b7480 | sizeof: 0x90 (144 bytes)
// C++ name: PlantConditionTracker
// Inheritance (RTTI primary bases): PlantConditionTracker -> 22EntityConditionTrackerI5Plant15PlantConditionsE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PlantConditionTracker : public EntityConditionTracker_Plant_PlantConditions {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t m_conditionFlags; // +0x8 (PlantConditionTracker :: std::vector<unsigned char>)
    int64_t m_conditionFlags_end; // +0x10 (PlantConditionTracker::m_conditionFlags.__end_ :: int64_t)
    int64_t m_conditions; // +0x20 (PlantConditionTracker :: std::vector<EntityCondition>)
    int64_t m_conditions_end; // +0x28 (PlantConditionTracker::m_conditions.__end_ :: int64_t)
    int64_t ptr_50; // +0x50
    int64_t ptr_58; // +0x58

    // vtable[1] @ 0x129c248 (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_EntityConditionTracker_Plant_PlantConditions;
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
        // 0x129c248..0x129c2b0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x129c2b0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 26;
        // 0x129c2b0..0x129c2b8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x129bff4 (216 bytes, 54 instructions)
    // floats: [0,0.5,1,1]
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->m_conditionFlags);
        s0 = (float)(0.0f);
        if (((int32_t)(*(uint8_t*)((char*)(x0->m_conditionFlags) + 0x1))) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x6))) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x2))) == 0) {
                    if (((int32_t)(*(uint8_t*)((char*)(x8) + 0xe))) == 0) {
                        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x15))) == 0) {
                            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x14))) == 0) {
                                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x16))) == 0) {
                                    if (((int32_t)(*(uint8_t*)((char*)(x8) + 0xf))) == 0) {
                                        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x17))) == 0) {
                                            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x10))) == 0) {
                                                x9 = (int64_t)(*(uint8_t*)((char*)(x8) + 0x18));
                                                if (((int32_t)(x9)) == 0) goto loc_129c068;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        x9 = 1;
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x11))) != 0) {
            loc_129c060: // loop header
            x8 = 17;
        } else {
            loc_129c084:
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x12))) != 0) {
                x8 = 18;
            } else {
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x13))) == 0) goto loc_129c0c4;
                x8 = 19;
            }
        }
        s1 = (float)(*(float*)((char*)((*(int64_t*)((char*)(x0) + 0x20) + (x8 << 4))) + 0xc));
        loc_129c0ac: // loop header
        *(float*)((char*)(x0) + 0x38) = s0;
        *(float*)((char*)(x0) + 0x3c) = s0;
        *(int32_t*)((char*)(x0) + 0x40) = 0;
        *(float*)((char*)(x0) + 0x48) = s1;
        *(uint8_t*)((char*)(*(int64_t*)((char*)(x0) + 0x50)) + 0x1) = ((int32_t)x9);
        return sub_129c0cc(x0);
        loc_129c068:
        s0 = (float)(((((int32_t)(*(uint8_t*)(x8))) == 0) ? 1.0f : 0.5f)); // 0x129c078
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x11))) != 0) goto loc_129c060;
        goto loc_129c084;
        loc_129c0c4:
        s1 = (float)(1.0f);
        goto loc_129c0ac;
        // 0x129bff4..0x129c0cc: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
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

    // helper @ 0x126ba74 (304 bytes, 76 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto PlantConditionTracker_registerClass_0x126ba74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantConditionTracker";
                x0->vfunc_5(sp, &PlantConditionTracker_buildSymbols_0x126bbac, 144, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                local_0 = 0;
                local_0 = 10;
                local_10 = 0;
                auto vcall_6_1 = x0->vfunc_5(sp, &Plant_buildSymbols_0x126bda0, 608, 0);
                x0 = (int64_t)(vcall_6_1);
                if (((local_0) & 1) != 0) {
                    auto call_7_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_7_1);
                }
            }
        }
        return x0;
        // 0x126ba74..0x126bba4: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x126bbac (500 bytes, 125 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto PlantConditionTracker_buildSymbols_0x126bbac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x126bbac..0x126bda0: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x129c0cc (364 bytes, 91 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_129c0cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_8 = 0;
        sub_153bc90(&local_18, 1);
        *(__int128*)((char*)(arg0) + 0x78) = *(__int128*)(&local_18);
        auto call_0_2 = sub_153bc90(&local_18, 1);
        *(__int128*)((char*)(arg0) + 0x68) = *(__int128*)(&local_18);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x4))) != 0) {
            sub_153bc90(&local_18, 1);
            auto call_1_2 = sub_dc478c((*(int64_t*)((char*)(arg0) + 0x20) + 64), &local_18, (arg0 + 104));
            x0 = (int64_t)(call_1_2);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x23 = 1;
        } else {
            x23 = 0;
        }
        x20 = (int64_t)((arg0 + 120));
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x3))) != 0) {
            sub_153bc90(&local_18, 1);
            auto call_4_2 = sub_dc463c((*(int64_t*)((char*)(arg0) + 0x20) + 48), &local_18, x20);
            x0 = (int64_t)(call_4_2);
            x24 = 1;
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x5))) != 0) {
                loc_129c1a0: // loop header
                sub_153bc20(&local_18, 255, 255, 255, 196);
                auto call_5_2 = sub_153bdf4(x20, &local_18, /* sret_x8= */ &local_8);
                *(__int128*)(x20) = *(__int128*)(&local_8);
                x0 = (int64_t)(call_5_2);
                x24 = 1;
            }
            loc_129c1d4: // loop header
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x50)) + 0x4) = ((int32_t)x24);
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x50)) + 0x3) = ((int32_t)x23);
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x50)) + 0x5) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x19))) != 0)));
            return x0;
        }
        x24 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x5))) != 0) goto loc_129c1a0;
        goto loc_129c1d4;
        // 0x129c0cc..0x129c238: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x153bdf4 (132 bytes, 33 instructions, role=helper_d2, classCallers=6)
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

    // --- Complete Virtual Slot Table (4 slots of 0x24b7460) ---
    //   [0] 0x7d8238  inherited, implemented by 22EntityConditionTrackerI5Plant15PlantConditionsE; introduced by 22EntityConditionTrackerI5Plant15PlantConditionsE
    //   [1] 0x129c248  own implementation (rendered above); introduced by 22EntityConditionTrackerI5Plant15PlantConditionsE; deleting destructor (calls operator delete)
    //   [2] 0x129c2b0  own implementation (rendered above); introduced by 22EntityConditionTrackerI5Plant15PlantConditionsE
    //   [3] 0x129bff4  own implementation (rendered above); introduced by 22EntityConditionTrackerI5Plant15PlantConditionsE
};
