// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BoardRegionTideWater | VTable: 0x23a0fb8 (18 virtual slots) | type_info 0x23a11d0
// C++ name: BoardRegionTideWater
// Inheritance (RTTI primary bases): BoardRegionTideWater -> BoardRegion -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class BoardRegionTideWater : public BoardRegion {
public:
    // vtable[0] @ 0x80cd40 (100 bytes, 25 instructions)
    // strings: ["BoardRegionTideWater"]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25717a8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25717a8) = call_1_1;
            auto call_1_2 = sub_1464b0c();
            call_1_1->vfunc_8("BoardRegionTideWater", call_1_2, g_data_0x80cda4);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25717a8));
        }
        return x0;
        // 0x80cd40..0x80cda4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x80ce10 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x80ce10..0x80ce18: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x80def8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x80def8..0x80df1c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x80d550 (1112 bytes, 278 instructions)
    // strings: ["POPANIM_EFFECTS_PLANT_DROWNING","ANIMATION","Play_Plant_Water_Splash"]
    // floats: [-123145353361408,-160,76]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_24 = 0;
        *(float*)(&local_20) = (*(float*)(arg1) + -95.0f);
        *(float*)(&local_24) = (*(float*)((char*)(arg1) + 0x4) + -110.0f);
        auto call_0_1 = sub_1230edc(simd_pack_f32x2((*(float*)(arg1) + -95.0f), (*(float*)((char*)(arg1) + 0x4) + -110.0f)), *(double*)(arg1));
        sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_1);
        auto call_0_3 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_3);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_0_3) + 0xe) = *(__int128*)((char*)("POPANIM_EFFECTS_PLANT_DROWNING") + 0xe);
        *(__int128*)(call_0_3) = *(__int128*)("POPANIM_EFFECTS_PLANT_DROWNING");
        *(uint8_t*)((char*)(call_0_3) + 0x1e) = 0;
        sub_105cef0(sp, /* sret_x8= */ &local_18);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_5);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        auto call_4_2 = sub_9d8dac();
        sub_123251c(x19, x21, call_4_2);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_ac46dc(x19, &local_20, -1);
        auto call_6_2 = sub_abb948(((int32_t)floorf(((*(float*)((char*)(arg1) + 0x4) + -160.0f) / 76.0f))), 0, ((*(float*)((char*)(arg1) + 0x4) + -160.0f) / 76.0f), -160.0f, 76.0f);
        *(int32_t*)((char*)(x19) + 0x1c) = ((int32_t)(call_6_2));
        std::string sso_0 = "ANIMATION";
        sub_1232824(x19, sp, 2);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_9_1 = operator_new@plt(72);
            memset@plt(call_9_1, 0, 72);
            *(int64_t*)(call_9_1) = &vtable_AudioMgr;
            *(int64_t*)((call_9_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x23) + 0x180) = call_9_1;
            *(int64_t*)((char*)(call_9_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x10) = (call_9_1 + 0x18);
            auto call_9_3 = operator_new@plt(16);
            *(int32_t*)(call_9_3) = 0;
            *(int64_t*)((char*)(call_9_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_9_1 + 56)), call_9_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_9_1 + 48)), call_9_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_9_1) + 0x28) = call_9_3;
            *(int64_t*)((char*)(call_9_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x180));
        }
        sub_a38e48(x8, x19);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x180));
        if (x8 == 0) {
            auto call_11_1 = operator_new@plt(72);
            memset@plt(call_11_1, 0, 72);
            *(int64_t*)(call_11_1) = &vtable_AudioMgr;
            *(int64_t*)((call_11_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x23) + 0x180) = call_11_1;
            *(int64_t*)((char*)(call_11_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_11_1) + 0x10) = (call_11_1 + 0x18);
            auto call_11_3 = operator_new@plt(16);
            *(int32_t*)(call_11_3) = 0;
            *(int64_t*)((char*)(call_11_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_11_1 + 56)), call_11_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_11_1 + 48)), call_11_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_11_1) + 0x28) = call_11_3;
            *(int64_t*)((char*)(call_11_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x180));
        }
        sub_a38ecc(x8, x19, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x180));
        if (x8 == 0) {
            auto call_13_1 = operator_new@plt(72);
            memset@plt(call_13_1, 0, 72);
            *(int64_t*)(call_13_1) = &vtable_AudioMgr;
            *(int64_t*)((call_13_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x23) + 0x180) = call_13_1;
            *(int64_t*)((char*)(call_13_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x10) = (call_13_1 + 0x18);
            auto call_13_3 = operator_new@plt(16);
            *(int32_t*)(call_13_3) = 0;
            *(int64_t*)((char*)(call_13_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_13_1 + 56)), call_13_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_13_1 + 48)), call_13_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_13_1) + 0x28) = call_13_3;
            *(int64_t*)((char*)(call_13_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x180));
        }
        sub_a38d18(x8, "Play_Plant_Water_Splash", x19);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x180));
        if (x8 == 0) {
            auto call_15_1 = operator_new@plt(72);
            memset@plt(call_15_1, 0, 72);
            *(int64_t*)(call_15_1) = &vtable_AudioMgr;
            *(int64_t*)((call_15_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x23) + 0x180) = call_15_1;
            *(int64_t*)((char*)(call_15_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x10) = (call_15_1 + 0x18);
            auto call_15_3 = operator_new@plt(16);
            *(int32_t*)(call_15_3) = 0;
            *(int64_t*)((char*)(call_15_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_15_1 + 56)), call_15_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_15_1 + 48)), call_15_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_15_1) + 0x28) = call_15_3;
            *(int64_t*)((char*)(call_15_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x180));
        }
        auto call_16_1 = sub_a38e60(x8, x19);
        x0 = (int64_t)(call_16_1);
        return x0;
        // 0x80d550..0x80d9a8: 278 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 33 basic blocks (6 unwind)
    }

    // vtable[15] @ 0x80ce68 (268 bytes, 67 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0;
        x0 = (int64_t)(this);
        if (arg2 != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve((arg2 + 104));
            x0 = (int64_t)(call_5_1);
            if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x193))) == 0) {
                auto call_6_1 = sub_80cf74(*(int32_t*)(arg1), *(int32_t*)((char*)(arg1) + 0x4));
                x0 = (int64_t)(call_6_1);
                if (x0 == 0) {
                    x8 = 32;
                    x9 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
                    if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(arg3) + 0x10))) {
                        *(int32_t*)(x9) = ((int32_t)x8);
                        *(int64_t*)((char*)(arg3) + 0x8) = (x9 + 0x4);
                    } else {
                        auto call_9_1 = sub_80e174(arg3, sp);
                        x0 = (int64_t)(call_9_1);
                    }
                }
            }
        }
        return x0;
        // 0x80ce68..0x80cf74: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // vtable[16] @ 0x80d9a8 (196 bytes, 49 instructions)
    // floats: [0.001,-1,0,1,0]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        double d1 = 0.0;
        int64_t local_8 = 0;
        sub_1465404(/* sret_x8= */ &local_8);
        auto call_0_2 = sub_aa1ef4(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        nzcv = arm64_fcmp_nzcv(fabsf(*(float*)((char*)(call_0_2) + 0x70)), 0.001f); // 0x80d9f4
        x0 = (int64_t)(call_0_2);
        s0 = (float)(*(float*)((char*)(call_0_2) + 0x70));
        s2 = (float)(-1.0f);
        if (fabsf(*(float*)((char*)(x0) + 0x70)) < 0.001f) {
        } else {
            nzcv = arm64_fcmp_nzcv(((*(float*)(arg1) - *(float*)(&local_8)) / s0), 0.0f); // 0x80da18
            s1 = (float)(((*(float*)(arg1) - *(float*)(&local_8)) / s0));
            if (s1 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s1, 1.0f); // 0x80da28
                if (s1 < 1.0f) {
                    auto call_4_1 = sub_7ca638(5, d1);
                    x0 = (int64_t)(call_4_1);
                }
            }
        }
        return x0;
        // 0x80d9a8..0x80da6c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x80d06c (1252 bytes, 313 instructions)
    // strings: ["tanglekelp"]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_20 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_a0 = 0;
        local_38 = 0;
        local_40 = 0;
        local_a0 = 0;
        sub_1465680(this, &local_38, 4, &local_80);
        x0 = (int64_t)(local_a0);
        x19 = (int64_t)(this);
        if (&local_80 != x0) {
            if (x0 == 0) goto loc_80d0e0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_80d0dc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_80d0dc:
        ((auto(*)(...))(x8))(x0);
        loc_80d0e0:
        if (x21 != x22) {
            do {
                x20 = (int64_t)(*(int64_t*)(x21));
                if (x20 != 0) {
                    auto call_7_1 = sub_ee7678();
                    auto vcall_7_2 = x20->vfunc_4(call_7_1);
                    if (((vcall_7_2) & 1) != 0) {
                        x20->vfunc_57();
                    }
                    auto call_9_1 = sub_eee398();
                    auto vcall_9_2 = x20->vfunc_4(call_9_1);
                    if (((vcall_9_2) & 1) != 0) {
                        x20->vfunc_57();
                    }
                    auto call_11_1 = sub_fb954c();
                    auto vcall_11_2 = x20->vfunc_4(call_11_1);
                    if (((vcall_11_2) & 1) != 0) {
                        x20->vfunc_57();
                    }
                    auto call_13_1 = sub_f336f4();
                    auto vcall_13_2 = x20->vfunc_4(call_13_1);
                    x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x20));
                    if (((vcall_13_2) & 1) != 0) {
                        x20->vfunc_57();
                    }
                }
                x21 = (int64_t)((x21 + 8));
            } while (x22 != x21);
        }
        local_20 = 0;
        local_70 = 0;
        sub_1465680(this, &local_20, 1, &local_50);
        x0 = (int64_t)(local_70);
        if (&local_50 != x0) {
            if (x0 == 0) goto loc_80d1fc;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_80d1f8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_80d1f8:
        ((auto(*)(...))(x8))(x0);
        loc_80d1fc:
        if (this != x24) {
            x20 = (int64_t)("tanglekelp");
            x25 = 0x2593760;
            do {
                x21 = (int64_t)(*(int64_t*)(x19));
                if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x148))) == 0) {
                    auto call_24_1 = sub_1271eac(x21);
                    if (((call_24_1) & 1) == 0) goto loc_80d240;
                }
                loc_80d230: // loop header
                x19 = (int64_t)((x19 + 8));
            } while (x24 != x19);
        }
        if (x19 != 0) {
            operator_delete@plt(x19);
        }
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            local_40 = (int64_t)(x0);
            auto call_46_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_46_1);
        }
        return x0;
        loc_80d240:
        auto call_27_1 = sub_80cf74(*(int32_t*)((char*)(x21) + 0xbc), *(int32_t*)((char*)(x21) + 0xb8));
        if (call_27_1 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x21 + 272));
            auto call_28_3 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_28_3, sp, /* sret_x8= */ &local_8);
            auto call_28_5 = RtWeakPtr_IsNull_0x14d926c(&local_8);
            x22 = (int64_t)(call_28_3);
            if (((call_28_5) & 1) != 0) goto loc_80d30c;
            auto call_29_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_29_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_29_1)));
            x0 = (int64_t)(call_29_2);
            if (x0 == 0) goto loc_80d30c;
            auto call_30_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
            x22 = (int64_t)(call_30_1);
            goto loc_80d310;
        }
        x22 = (int64_t)RtWeakPtr_Resolve((x21 + 312));
        if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x193))) != 0) goto loc_80d230;
        local_8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
        sub_aadcf8(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x9a8), &local_8, x21);
        sub_1273244(x21, 0x2000000000, 0);
        goto loc_80d230;
        loc_80d30c:
        x22 = 0;
        loc_80d310:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto v35_2 = (((((int32_t)(*(uint8_t*)((x22 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x8))) >> 1) : *(int64_t*)((char*)((x22 + 0x8)) + 0x8));
        x8 = (int64_t)((x22 + 0x8));
        x9 = (int64_t)(*(uint8_t*)((x22 + 0x8)));
        if (v35_2 == 10) {
            auto call_36_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x18) : (x8 + 1)), x20, 10);
            RtWeakPtr_Reset_0x14d9154(sp);
            if (((int32_t)(((int32_t)(call_36_1)))) != 0) goto loc_80d230;
            sub_1273244(x21, 0x2000000000, 0);
            goto loc_80d230;
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        goto loc_80d230;
        // 0x80d06c..0x80d550: 313 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 86 basic blocks (11 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x80cf74 (248 bytes, 62 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_80cf74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        sub_86f2ec(sp, 4, ((int32_t)(((int32_t)(arg0)))), ((int32_t)(((int32_t)(arg1)))));
        if (x19 != x22) {
            do {
                x20 = (int64_t)(*(int64_t*)(x19));
                if (x20 != 0) {
                    auto call_2_1 = sub_dedb94();
                    auto vcall_2_2 = x20->vfunc_4(call_2_1);
                    if (((vcall_2_2) & 1) != 0) goto loc_80cffc;
                }
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
            x20 = 0;
            loc_80cffc:
            if (x19 != 0) goto loc_80d010;
            goto loc_80d01c;
        }
        x20 = 0;
        if (x19 != 0) {
            loc_80d010:
            operator_delete@plt(x19);
        }
        loc_80d01c:
        return x20;
        // 0x80cf74..0x80d06c: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x86efa4 (364 bytes, 91 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_86efa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        local_0 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        local_8 = 0;
        local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x86f110);
        *(__int128*)(&local_20) = *(__int128*)(arg2);
        sub_8721ec((sp + 8), &local_38, /* sret_x8= */ sp);
        auto call_0_2 = sub_86dc1c(arg0, ((int32_t)(((int32_t)(arg1)))), sp);
        local_0 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (arg0 != 0) {
            if (x19 != arg0) {
                do {
                    ((RtObject*)((x19 - 0x30)))->vfunc_2();
                    x19 = (int64_t)((x19 - 0x30));
                } while (arg0 != x19);
                x0 = (int64_t)(local_8);
                goto loc_86f088;
            }
            x0 = (int64_t)(arg0);
            loc_86f088:
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x86efa4..0x86f110: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0xa38e60 (24 bytes, 6 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a38e60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x1 = (int64_t)(arg1);
        if (x0 != 0) {
            return x0->vfunc_17();
        }
        return x0;
        // 0xa38e60..0xa38e78: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xaad474 (508 bytes, 127 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aad474(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0, x25 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_4 = 0, local_8 = 0, local_c = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x160));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x168));
        if (*(int64_t*)((char*)(x0) + 0x160) != *(int64_t*)((char*)(x0) + 0x168)) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, x21);
                auto call_1_3 = sub_5d8abc(&local_18);
                if (((call_1_3) & 1) != 0) {
                    x23 = (int64_t)RtWeakPtr_Resolve(&local_18);
                    sub_1465404(x23, /* sret_x8= */ sp);
                    nzcv = arm64_fcmp_nzcv(*(float*)(&local_0), *(float*)(arg1)); // 0xaad54c
                    s0 = (float)(*(float*)(arg1));
                    s1 = (float)(*(float*)(&local_0));
                    if (s1 <= s0) {
                        nzcv = arm64_fcmp_nzcv((s1 + *(float*)(&local_8)), s0); // 0xaad55c
                        if ((s1 + *(float*)(&local_8)) > s0) {
                            nzcv = arm64_fcmp_nzcv(*(float*)(&local_4), *(float*)((char*)(arg1) + 0x4)); // 0xaad56c
                            s0 = (float)(*(float*)((char*)(arg1) + 0x4));
                            s1 = (float)(*(float*)(&local_4));
                            if (s1 <= s0) {
                                nzcv = arm64_fcmp_nzcv((s1 + *(float*)(&local_c)), s0); // 0xaad57c
                                if ((s1 + *(float*)(&local_c)) > s0) {
                                    x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
                                    if (x0 != 0) {
                                        local_20 = (int64_t)(local_10);
                                        auto vcall_11_1 = x0->vfunc_6(&local_20);
                                        if (((vcall_11_1) & 1) == 0) goto loc_aad5d8;
                                    }
                                    x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                                    if (x8 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                                        *(int64_t*)(x8) = local_10;
                                        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                                    } else {
                                        sub_abf1d4(sret_x8, &local_10);
                                    }
                                }
                            }
                        }
                    }
                }
                loc_aad5d8:
                auto call_15_1 = RtWeakPtr_Reset_0x14d9154(&local_18);
                x0 = (int64_t)(call_15_1);
                x21 = (int64_t)((x21 + 8));
            } while (x25 != x21);
        }
        return x0;
        // 0xaad474..0xaad670: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0xaad670 (648 bytes, 162 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aad670(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_40 = 0, local_50 = 0, local_70 = 0, local_80 = 0, local_a0 = 0;
        local_a0 = 0;
        sub_aad474(arg0, arg1, &local_80, /* sret_x8= */ sp);
        x0 = (int64_t)(local_a0);
        x21 = (int64_t)(&local_80);
        if (x21 != x0) {
            if (x0 == 0) goto loc_aad6d0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_aad6cc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_aad6cc:
        ((auto(*)(...))(x8))(x0);
        loc_aad6d0:
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        if (x0 != 0) {
            if (arg2 == x0) goto loc_aad710;
            auto vcall_7_1 = x0->vfunc_2();
            local_40 = (int64_t)(vcall_7_1);
            if (x21 != x22) goto loc_aad730;
            goto loc_aad75c;
        }
        local_40 = 0;
        if (x21 == x22) {
        } else {
            loc_aad730: // loop header
            local_18 = (int64_t)(*(int64_t*)(x21));
            x0 = (int64_t)(local_40);
            if (x0 == 0) goto loc_aad830;
            x0->vfunc_6(&local_18);
            x21 = (int64_t)((x21 + 8));
            if (x22 != x21) goto loc_aad730;
        }
        loc_aad75c:
        x8 = (int64_t)(local_40);
        if (x8 != 0) {
            if (&local_20 == x8) goto loc_aad784;
            local_70 = (int64_t)(x8);
            local_40 = 0;
            goto loc_aad7a4;
        }
        local_70 = 0;
        loc_aad7a4:
        if (&local_50 != x8) {
            if (x8 == 0) goto loc_aad7d0;
            x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x8)) + 0x28));
            goto loc_aad7c8;
        }
        x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x8)) + 0x20));
        loc_aad7c8:
        ((auto(*)(...))(x9))(x8);
        loc_aad7d0:
        x0 = (int64_t)(local_40);
        if (&local_20 != x0) {
            if (x0 == 0) goto loc_aad7fc;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_aad7f8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_aad7f8:
        ((auto(*)(...))(x8))(x0);
        loc_aad7fc:
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            auto call_30_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_30_1);
        }
        return x0;
        loc_aad710:
        local_40 = (int64_t)(&local_20);
        x0->vfunc_3(&local_20);
        if (x21 == x22) goto loc_aad75c;
        goto loc_aad730;
        loc_aad784:
        local_70 = (int64_t)(&local_50);
        x8->vfunc_3(&local_50);
        x8 = (int64_t)(local_70);
        goto loc_aad7a4;
        loc_aad830:
        auto call_33_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_33_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_33_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0xaad670..0xaad8f8: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 50 basic blocks (3 unwind)
    }

    // helper @ 0xaadcf8 (316 bytes, 79 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aadcf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_20 = 0, local_40 = 0, local_48 = 0, local_60 = 0;
        local_20 = 0;
        auto v0_1 = &vtable_std_function_func_Board_DoEntityLandedEffects_Sexy_SexyVector3_const_BoardEntity_2_std_allocator_Board_DoEntityLandedEffects_Sexy_SexyVector3_const_BoardEntity_2_void_BoardRegion;
        local_40 = (int64_t)((v0_1 + 16));
        *(__int128*)(&local_48) = *(int64_t*)(arg1);
        local_60 = (int64_t)(&local_40);
        sub_aad670(arg0, arg1, &local_40, /* sret_x8= */ &local_40);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_aadd7c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_aadd78;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_aadd78:
        ((auto(*)(...))(x8))(x0);
        loc_aadd7c:
        x0 = (int64_t)(local_60);
        if (&local_40 != x0) {
            if (x0 == 0) goto loc_aadda8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_aadda4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_aadda4:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        loc_aadda8:
        return x0;
        // 0xaadcf8..0xaade34: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0xabb948 (32 bytes, 8 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abb948(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)((((int32_t)(arg1)) + (((int32_t)((5 - ((int32_t)(arg0))))) * -16000)))) + 300000);
        // 0xabb948..0xabb968: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xdedb94 (104 bytes, 26 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dedb94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585fb8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2585fb8) = call_1_1;
            auto call_1_2 = sub_76cdbc();
            call_1_1->vfunc_8("GridItemLilyPad", call_1_2, g_data_0xdedc64);
            sub_dedcd0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585fb8));
        }
        return x0;
        // 0xdedb94..0xdedbfc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xdedcd0 (196 bytes, 49 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dedcd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemLilyPad";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xdedd9c, 360, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xdedcd0..0xdedd94: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xee7678 (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ee7678(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587198));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2587198) = call_1_1;
            auto call_1_2 = sub_76cdbc();
            call_1_1->vfunc_8("GridItemSap", call_1_2, g_data_0xee7748);
            sub_ee77ac();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587198));
        }
        return x0;
        // 0xee7678..0xee76e0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xee77ac (200 bytes, 50 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ee77ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemSap";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xee787c, 336, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xee77ac..0xee7874: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xeee398 (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_eee398(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25871c8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25871c8) = call_1_1;
            auto call_1_2 = sub_76cdbc();
            call_1_1->vfunc_8("GridItemLava", call_1_2, g_data_0xeee468);
            sub_eee4e0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25871c8));
        }
        return x0;
        // 0xeee398..0xeee400: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xeee4e0 (204 bytes, 51 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_eee4e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemLava";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xeee5b4, 336, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xeee4e0..0xeee5ac: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf336f4 (104 bytes, 26 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f336f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587488));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2587488) = call_1_1;
            auto call_1_2 = sub_76cdbc();
            call_1_1->vfunc_8("GridItemBombegranateSeeds", call_1_2, g_data_0xf337c4);
            sub_f3383c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587488));
        }
        return x0;
        // 0xf336f4..0xf3375c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf3383c (224 bytes, 56 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f3383c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("GridItemBombegranateSeeds") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("GridItemBombegranateSeeds");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xf33924, 344, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xf3383c..0xf3391c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xfb954c (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fb954c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587df8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2587df8) = call_1_1;
            auto call_1_2 = sub_76cdbc();
            call_1_1->vfunc_8("GridItemOil", call_1_2, g_data_0xfb961c);
            sub_fb9688();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587df8));
        }
        return x0;
        // 0xfb954c..0xfb95b4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xfb9688 (200 bytes, 50 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fb9688(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemOil";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xfb9758, 368, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xfb9688..0xfb9750: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1464b0c (104 bytes, 26 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1464b0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595b90));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2595b90) = call_1_1;
            auto call_1_2 = sub_8add74();
            call_1_1->vfunc_8("BoardRegion", call_1_2, g_data_0x1464bdc);
            sub_1464c34();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595b90));
        }
        return x0;
        // 0x1464b0c..0x1464b74: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1464c34 (200 bytes, 50 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1464c34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "BoardRegion";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x1464d04, 40, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1464c34..0x1464cfc: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1465680 (576 bytes, 144 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1465680(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_40 = 0, local_8 = 0;
        d0 = (double)(simd_fcvtzs_2s(*(double*)((char*)(arg0) + 0x14))); // 0x14656c0
        d1 = (double)(simd_fcvtzs_2s(*(double*)((char*)(arg0) + 0x1c))); // 0x14656c4
        *(double*)(&local_8) = d0;
        *(double*)(&local_10) = d1;
        sub_86efa4(arg1, ((int32_t)(((int32_t)(arg2)))), &local_8);
        x0 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
        x21 = (int64_t)(arg3);
        if (x0 != 0) {
            x20 = (int64_t)(*(int64_t*)(arg1));
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (arg3 != x0) {
                auto vcall_2_1 = x0->vfunc_2();
                local_40 = (int64_t)(vcall_2_1);
                if (x23 != x20) goto loc_1465724;
                goto loc_14657a0;
            }
            local_40 = (int64_t)(&local_20);
            x0->vfunc_3(&local_20);
            if (x23 != x20) {
                loc_1465724: // loop header
                local_18 = (int64_t)(*(int64_t*)(x20));
                x0 = (int64_t)(local_40);
                if (x0 == 0) goto loc_1465824;
                auto vcall_6_1 = x0->vfunc_6(&local_18);
                if (((vcall_6_1) & 1) != 0) {
                    x20 = (int64_t)((x20 + 8));
                    if (x23 != x20) goto loc_1465724;
                }
                if (x23 != x20) {
                    x21 = (int64_t)((x20 + 8));
                    if (x21 != x23) {
                        do {
                            local_18 = (int64_t)(*(int64_t*)(x21));
                            x0 = (int64_t)(local_40);
                            if (x0 == 0) goto loc_1465850;
                            auto vcall_11_1 = x0->vfunc_6(&local_18);
                            if (((vcall_11_1) & 1) != 0) {
                                *(int64_t*)(x20) = *(int64_t*)(x21);
                                x20 = (int64_t)((x20 + 0x8));
                            }
                            x21 = (int64_t)((x21 + 8));
                        } while (x23 != x21);
                    }
                }
            }
            loc_14657a0:
            x0 = (int64_t)(local_40);
            if (&local_20 != x0) {
                if (x0 == 0) goto loc_14657cc;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_14657c8;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_14657c8:
            auto vcall_18_1 = ((auto(*)(...))(x8))(x0);
            x0 = (int64_t)(vcall_18_1);
            loc_14657cc:
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x20 != x8) {
                x21 = (int64_t)(((int64_t)((x8 - (x20 + (x8 - x20)))) >> 3));
                if ((x8 - (x20 + (x8 - x20))) != 0) {
                    auto call_21_1 = memmove@plt(x20);
                    x0 = (int64_t)(call_21_1);
                }
                *(int64_t*)((char*)(arg1) + 0x8) = (x20 + (x21 << 3));
            }
        }
        return x0;
        loc_1465824:
        auto call_25_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_25_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_25_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_1465850:
        auto call_26_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_26_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_26_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x1465680..0x14658c0: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x23a0fb8) ---
    //   [0] 0x80cd40  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x80ce10  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x8ae3f4  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [3] 0x80def8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x1465410  inherited, implemented by BoardRegion; introduced by BoardRegion
    //   [14] 0x80d550  own implementation (rendered above); introduced by BoardRegion
    //   [15] 0x80ce68  own implementation (rendered above); introduced by BoardRegion
    //   [16] 0x80d9a8  own implementation (rendered above); introduced by BoardRegion
    //   [17] 0x80d06c  own implementation (rendered above); introduced by BoardRegion
};
