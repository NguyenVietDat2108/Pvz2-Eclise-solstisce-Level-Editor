// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Effect_ScreenFade | VTable: 0x248bd10 (22 virtual slots) | type_info 0x248bdc0
// C++ name: Effect_ScreenFade
// Inheritance (RTTI primary bases): Effect_ScreenFade -> StandaloneEffect -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Effect_ScreenFade : public StandaloneEffect {
public:
    // Member Fields (6 RtClass / accessed offsets):
    uint8_t u8_48; // +0x48
    int64_t ptr_58; // +0x58
    int64_t ptr_b0; // +0xb0
    int64_t ptr_b8; // +0xb8
    int64_t ptr_c8; // +0xc8
    float f32_cc; // +0xcc

    // vtable[0] @ 0x1076bcc (104 bytes, 26 instructions)
    // strings: ["Effect_ScreenFade"]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589a40));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2589a40) = call_1_1;
            auto call_1_2 = sub_ac3c64();
            call_1_1->vfunc_8("Effect_ScreenFade", call_1_2, g_data_0x1076c34);
            sub_1076c8c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589a40));
        }
        return x0;
        // 0x1076bcc..0x1076c34: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1076db8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1076db8..0x1076dc0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1077d2c (112 bytes, 28 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_Effect_ScreenFade;
        x0 = (int64_t)(this->ptr_b0);
        if (x0 != 0) {
            this->ptr_b8 = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_StandaloneEffect;
        if (((this->u8_48) & 1) != 0) {
            operator_delete@plt(this->ptr_58);
        }
        RtWeakPtr_Reset_0x14d9154((this + 64));
        RtWeakPtr_Reset_0x14d9154((this + 40));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x1077d2c..0x1077d9c: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1077d9c (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_Effect_ScreenFade;
        x0 = (int64_t)(this->ptr_b0);
        if (x0 != 0) {
            this->ptr_b8 = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_StandaloneEffect;
        if (((this->u8_48) & 1) != 0) {
            operator_delete@plt(this->ptr_58);
        }
        RtWeakPtr_Reset_0x14d9154((this + 64));
        RtWeakPtr_Reset_0x14d9154((this + 40));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x1077d9c..0x1077e14: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x10779d0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_c8 = 0;
        return;
        // 0x10779d0..0x10779d8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x10779d8 (216 bytes, 54 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0;
        auto call_0_1 = sub_107740c(this);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_ac4638(this, 1);
            x0 = (int64_t)(call_1_1);
        }
        if ((uint64_t)((((int64_t)((this->ptr_b8 - this->ptr_b0)) >> 2) * 0x6db6db6db6db6db7)) > (uint64_t)(this->i32_c8)) {
            auto vcall_3_1 = this->vfunc_21() /* StandaloneEffect::vfunc_21 */;
            this->f32_cc = (vcall_3_1 + this->f32_cc);
            nzcv = arm64_fcmp_nzcv((vcall_3_1 + this->f32_cc), *(float*)((char*)((this->ptr_b0 + (this->i32_c8 * 28))) + 0x14)); // 0x1077a5c
            x0 = (int64_t)(vcall_3_1);
            x8 = (int64_t)(this->ptr_b0);
            x9 = (int64_t)(this->i32_c8);
            if ((x0 + this->f32_cc) >= *(float*)((char*)((x8 + (x9 * 28))) + 0x14)) {
                this->i32_c8 = ((int32_t)((x9 + 1)));
                this->i32_cc = 0;
                if ((uint64_t)((((int64_t)((this->ptr_b8 - x8)) >> 2) * 0x6db6db6db6db6db7)) <= (uint64_t)((x9 + 1))) goto loc_1077aa0;
            }
        }
        return x0;
        loc_1077aa0:
        return sub_ac51d0(this);
        // 0x10779d8..0x1077ab0: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x1077aec (288 bytes, 72 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_b0);
        x9 = (int64_t)(this->i32_c8);
        if ((uint64_t)((((int64_t)((x0->ptr_b8 - x0->ptr_b0)) >> 2) * 0x6db6db6db6db6db7)) > (uint64_t)(x0->i32_c8)) {
            auto call_1_1 = sub_153bb9c(&local_8, ((x8 + (x9 * 28)) + 4));
            sub_1077c0c(call_1_1, ((int32_t)(*(int32_t*)((x8 + (x9 * 28))))), &local_8, *(int32_t*)((char*)((x8 + (x9 * 28))) + 0x18), *(float*)((char*)((x8 + (x9 * 28))) + 0x14), this->f32_cc, /* sret_x8= */ &local_18);
            sub_154e9ac(arg1);
            sub_154ec14(arg1, 1);
            *(int32_t*)((char*)(arg1) + 0x50) = 0;
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_18);
            sub_154ee28(arg1, 0, 0, *(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf4), *(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf8));
            auto call_1_6 = sub_154eb48(arg1);
            x0 = (int64_t)(call_1_6);
        }
        return x0;
        // 0x1077aec..0x1077c0c: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7329bc (324 bytes, 81 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7329bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_732a2c;
            }
        }
        x20 = 0;
        loc_732a2c:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_1);
        if (x20 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) != 0) goto loc_732abc;
            auto vcall_6_1 = x20->vfunc_0();
            auto call_6_2 = sub_163a150(vcall_6_1, 1);
            auto call_6_3 = sub_5c97c0((call_6_2 + 584), (arg0 + 8));
            *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98)) + 0x10);
            *(__int128*)((char*)(arg0) + 0x40) = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98)) + 0x20);
            *(int64_t*)((char*)(arg0) + 0x38) = x20;
            *(uint8_t*)((char*)(arg0) + 0x50) = 1;
            *(__int128*)((char*)(arg0) + 0x20) = *(__int128*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98));
            x0 = (int64_t)(call_6_3);
            goto loc_732abc;
        }
        *(uint8_t*)((char*)(arg0) + 0x50) = 1;
        sub_14d90e4(sp, 0);
        sub_14d91c8(arg0, sp);
        auto call_7_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_7_3);
        loc_732abc:
        return x0;
        // 0x7329bc..0x732b00: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x1076c8c (300 bytes, 75 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1076c8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "SingleScreenFade";
                x0->vfunc_5(sp, g_data_0x1076dc0, 28, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "Effect_ScreenFade";
                auto vcall_6_1 = x0->vfunc_5(sp, g_data_0x1077024, 208, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x1076c8c..0x1076db8: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x107740c (624 bytes, 156 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_107740c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x20) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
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
            x19 = (int64_t)(call_1_1);
        }
        sub_11beef0(x19, 75, /* sret_x8= */ &local_18);
        x19 = (int64_t)("Effect_ScreenFade");
        x20 = (int64_t)(g_data_0x1076c34);
        x24 = 0;
        loc_10774e0: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x21 != 0) {
                x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x20));
                if (*(int64_t*)((char*)(x25) + 0xa40) == 0) {
                    auto call_10_1 = sub_163a068();
                    *(int64_t*)((char*)(x25) + 0xa40) = call_10_1;
                    auto call_10_2 = sub_ac3c64();
                    call_10_1->vfunc_8(x19, call_10_2, x20);
                    sub_1076c8c();
                }
                auto vcall_11_1 = ((auto(*)(...))(x26))(x21);
                x24 = (int64_t)((((int32_t)x24) + ((int32_t)((((int32_t)(vcall_11_1)) & 1)))));
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_10774e0;
        }
        sub_14ea1fc(&local_18);
        x0 = (int64_t)((((int32_t)x24) < 6));
        return x0;
        // 0x107740c..0x107767c: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 25 basic blocks (6 unwind)
    }

    // helper @ 0x1077c0c (288 bytes, 72 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1077c0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x1 = 0, x3 = 0, x8 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f;
        double d2 = 0.0, d8 = 0.0;
        x1 = (int64_t)(arg1);
        x3 = (int64_t)(arg3);
        s0 = (float)(farg0);
        s1 = (float)(farg1);
        s2 = (float)(1.0f);
        if (((int32_t)(x1)) != 1) {
            if (((int32_t)x1) != 0) goto loc_1077ca8;
            nzcv = arm64_fcmp_nzcv(fabsf(s0), 0.001f); // 0x1077c40
            if (fabsf(s0) < 0.001f) goto loc_1077cb0;
            nzcv = arm64_fcmp_nzcv((s1 / s0), 0.0f); // 0x1077c4c
            s0 = (float)((s1 / s0));
            d8 = (double)(d2);
            if (s0 <= 0.0f) {
                loc_1077cfc:
                auto call_15_1 = sub_153bb9c(sret_x8, arg2);
                s0 = (float)(simd_scvtf(*(float*)((char*)(sret_x8) + 0xc))); // 0x1077d10
                *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(((int32_t)((s8 * s0)))));
                return call_15_1;
            }
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x1077c5c
            s8 = (float)(1.0f);
            if (s0 >= s8) goto loc_1077cb0;
            auto call_5_1 = sub_7ca638(((int32_t)x3));
            s8 = (float)((s8 - call_5_1));
            goto loc_1077cfc;
        }
        nzcv = arm64_fcmp_nzcv(fabsf(s0), 0.001f); // 0x1077c80
        if (fabsf(s0) < 0.001f) {
            loc_1077c88: // loop header
            x8 = (int64_t)((((int32_t)x3) - 8));
            d8 = (double)(d2);
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(7)) goto loc_1077cfc;
            s8 = (float)(*(float*)((char*)(g_data_0x1c0e310) + (((int64_t)(int32_t)(((int32_t)x8))) << 2)));
            goto loc_1077cfc;
        }
        nzcv = arm64_fcmp_nzcv((s1 / s0), 0.0f); // 0x1077cd4
        s0 = (float)((s1 / s0));
        s8 = (float)(0.0f);
        if (s0 > s8) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x1077ce4
            if (s0 >= 1.0f) goto loc_1077c88;
            auto call_14_1 = sub_7ca638(((int32_t)x3));
            s8 = (float)((call_14_1 + 0.0f));
        }
        goto loc_1077cfc;
        loc_1077ca8:
        d8 = (double)(d2);
        goto loc_1077cfc;
        loc_1077cb0:
        x8 = (int64_t)((((int32_t)x3) - 8));
        s8 = (float)(0.0f);
        if ((uint64_t)(((int32_t)(x8))) < (uint64_t)(7)) {
            s8 = (float)(*(float*)((char*)(g_data_0x1c0e2f0) + (((int64_t)(int32_t)(((int32_t)x8))) << 2)));
        }
        goto loc_1077cfc;
        // 0x1077c0c..0x1077d2c: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x154ec14 (12 bytes, 3 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154ec14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x57) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x154ec14..0x154ec20: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (22 slots of 0x248bd10) ---
    //   [0] 0x1076bcc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1076db8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1077d2c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1077d9c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x10779d0  own implementation (rendered above); introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x66f0e0  inherited, implemented by StandaloneEffect; introduced by GameObject
    //   [13] 0x66d638  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [14] 0x66d63c  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [15] 0xac4ce0  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [16] 0x66d640  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [17] 0x66d64c  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [18] 0x10779d8  own implementation (rendered above); introduced by StandaloneEffect
    //   [19] 0x1077aec  own implementation (rendered above); introduced by StandaloneEffect
    //   [20] 0xac510c  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [21] 0xac5160  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
};
