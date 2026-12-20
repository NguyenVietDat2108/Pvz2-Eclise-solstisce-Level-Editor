// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ShowAdvice | VTable: 0x2429428 (17 virtual slots) | type_info 0x24294e0
// C++ name: ShowAdvice
// Inheritance (RTTI primary bases): ShowAdvice -> AnimationController -> GameObject -> Sexy::RtObject
// Output group: other
// All direct bases: AnimationController@+0x0, Renderable@+0x38
// Secondary vtable 0x24294c0 (offset_to_top -56, 4 slots): 0xd28b14, 0xd28b88, 0xd28904, 0x5c2384
#pragma once
#include "../../arm64_intrinsics.h"

class ShowAdvice : public AnimationController {
public:
    // Member Fields (8 RtClass / accessed offsets):
    uint8_t u8_20; // +0x20
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38
    uint8_t u8_40; // +0x40
    int64_t ptr_50; // +0x50
    int32_t i32_58; // +0x58
    double f64_5c; // +0x5c
    float f32_60; // +0x60

    // vtable[0] @ 0xd28210 (104 bytes, 26 instructions)
    // strings: ["ShowAdvice"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2583ca8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2583ca8) = call_1_1;
            auto call_1_2 = sub_14444ec();
            call_1_1->vfunc_8("ShowAdvice", call_1_2, g_data_0xd28278);
            sub_d282b8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2583ca8));
        }
        return x0;
        // 0xd28210..0xd28278: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd284d0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd284d0..0xd284d8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd289d4 (112 bytes, 28 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ShowAdvice;
        this->ptr_38 = (&vtable_ShowAdvice + 168);
        MessageWidget_vfunc_0_0x142eaec((this + 104));
        if (((this->u8_40) & 1) != 0) {
            operator_delete@plt(this->ptr_50);
        }
        this->vtable = &vtable_AnimationController;
        if (((this->u8_20) & 1) != 0) {
            operator_delete@plt(this->ptr_30);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xd289d4..0xd28a44: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd28a44 (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ShowAdvice;
        this->ptr_38 = (&vtable_ShowAdvice + 168);
        MessageWidget_vfunc_0_0x142eaec((this + 104));
        if (((this->u8_40) & 1) != 0) {
            operator_delete@plt(this->ptr_50);
        }
        this->vtable = &vtable_AnimationController;
        if (((this->u8_20) & 1) != 0) {
            operator_delete@plt(this->ptr_30);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xd28a44..0xd28abc: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[11] @ 0xd28abc (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_74770c(this, (this + 64), this->i32_58);
        // 0xd28abc..0xd28ac8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0xd28ac8 (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        AnimationController_vfunc_12_0x1444ab8(this);
        auto call_0_2 = sub_ce4d8c();
        x0 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_ce4d8c();
            x0 = (int64_t)(call_1_1);
            if (*(int64_t*)((char*)(x0) + 0x318) != 0) {
                auto call_2_1 = sub_ce4d8c();
                return sub_aabf48(call_2_1, (this + 64));
            }
        }
        return x0;
        // 0xd28ac8..0xd28b10: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[14] @ 0xd28b10 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd28b10..0xd28b14: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0xd28814 (140 bytes, 35 instructions)
    // strings: ["L1\\"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1ba0260) /* rodata 0x1ba0260: i32x4={128, 0, 1, 0} */;
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Sexy_Graphics);
        auto call_0_1 = sub_135a5cc(arg1, 800000, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0xd28814..0xd288a0: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xd288a0 (100 bytes, 25 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double d0 = 0.0;
        sub_154e9ac(arg1);
        d0 = (double)(simd_scvtf_2s(this->f64_5c)); // 0xd288c4
        *(double*)((char*)(arg1) + 0x10) = d0;
        MessageWidget_vfunc_2_0x142f610((this + 104), arg1);
        auto call_0_3 = sub_154eb48(arg1);
        return call_0_3;
        // 0xd288a0..0xd28904: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x74770c (1008 bytes, 252 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74770c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)((arg0 + 104));
        if (call_0_1 != 0) {
            auto call_1_1 = sub_ce4d8c();
            if (*(int64_t*)((char*)(call_1_1) + 0x318) != 0) {
                auto call_2_1 = sub_ce4d8c();
                auto call_2_2 = sub_ce4d8c();
                x0 = (int64_t)((call_2_2 + 864));
                x22 = (int64_t)(*(int64_t*)((char*)(call_2_1) + 0x318));
                if (x0 != arg1) {
                    auto v3_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                    sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 4) : *(int64_t*)((char*)(arg1) + 0x10)), v3_1);
                }
                auto call_4_1 = sub_ce4d8c();
                *(int32_t*)((char*)(call_4_1) + 0x378) = 0;
            }
        }
        sub_142ec4c(x22, arg1, ((int32_t)x20));
        *(float*)((char*)(arg0) + 0x14) = (*(float*)((char*)(x22) + 0x20c) + *(float*)((char*)(arg0) + 0x10));
        *(float*)((char*)(arg0) + 0x18) = *(float*)((char*)(x22) + 0x20c);
        x0 = (int64_t)((arg0 + 64));
        if (x0 != arg1) {
            auto v6_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 4) : *(int64_t*)((char*)(arg1) + 0x10)), v6_1);
        }
        *(int32_t*)((char*)(arg0) + 0x58) = ((int32_t)x20);
        sub_14cfd64(arg1, /* sret_x8= */ &local_30);
        local_60 = 0;
        local_50 = 0;
        auto call_7_2 = strlen@plt(((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40));
        x21 = (int64_t)(call_7_2);
        x22 = (int64_t)(((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_50 | 1));
                if (x21 != 0) goto loc_747868;
                goto loc_747878;
            }
            auto call_11_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_11_1);
            loc_747868:
            memcpy@plt(x23, x22, x21);
            loc_747878:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            sprintf@plt(&local_68, "%s %d", ((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60), ((int32_t)x20));
            local_18 = 0;
            local_28 = 0;
            local_0 = 0;
            local_8 = 0;
            local_18 = 14;
            local_10 = 0;
            auto call_15_2 = strlen@plt(&local_68);
            x20 = (int64_t)(call_15_2);
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_747a54;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((sp | 1));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_747944;
                goto loc_747954;
            }
            auto call_19_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_19_1);
            x22 = (int64_t)((sp | 1));
            loc_747944:
            memcpy@plt(x21, &local_68, x20);
            loc_747954:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            auto call_21_1 = sub_60fb50(&local_18, ((((local_0) & 1) == 0) ? x22 : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
            local_40 = (int64_t)(*(int64_t*)((char*)(call_21_1) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(call_21_1);
            *(int64_t*)(call_21_1) = 0;
            *(int64_t*)((char*)(call_21_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_21_1) + 0x10) = 0;
            x0 = (int64_t)((arg0 + 32));
            x9 = (int64_t)(&local_30);
            if (x0 != x9) {
                auto call_22_1 = sub_5afa28(x0, ((((local_30) & 1) == 0) ? (x9 | 1) : local_40), ((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
                x0 = (int64_t)(call_22_1);
            }
            if (((local_30) & 1) == 0) {
                if (((local_0) & 1) != 0) goto loc_747a28;
                loc_7479d4: // loop header
                if (((local_18) & 1) != 0) goto loc_747a38;
                loc_7479dc: // loop header
                if (((local_50) & 1) != 0) {
                    loc_7479e4: // loop header
                    auto call_27_1 = operator_delete@plt(local_60);
                    x0 = (int64_t)(call_27_1);
                }
                loc_7479ec: // loop header
                return x0;
            }
            auto call_30_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_30_1);
            if (((local_0) & 1) == 0) goto loc_7479d4;
            loc_747a28:
            auto call_31_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_31_1);
            if (((local_18) & 1) == 0) goto loc_7479dc;
            loc_747a38:
            auto call_32_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_32_1);
            if (((local_50) & 1) != 0) goto loc_7479e4;
            goto loc_7479ec;
        }
        throw_length_error_0x5ac64c(&local_50);
        loc_747a54:
        throw_length_error_0x5ac64c(sp);
        // 0x74770c..0x747afc: 252 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 53 basic blocks (4 unwind)
    }

    // helper @ 0xaabf48 (172 bytes, 43 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aabf48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x20 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(v0_1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x20 = (int64_t)((arg0 + 864));
        if (x2 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x360))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x360)) >> 1) : *(int64_t*)((char*)(arg0) + 0x368));
            x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x360));
            if (x2 != v1_1) {
                loc_aabfe8:
                return x0;
            }
            auto call_2_1 = wmemcmp@plt((((((int32_t)x8) & 1) == 0) ? (x1 + 4) : *(int64_t*)((char*)(x1) + 0x10)), (((((int32_t)x9) & 1) == 0) ? (x20 + 4) : *(int64_t*)((char*)(arg0) + 0x370)));
            x0 = (int64_t)(call_2_1);
            if (((int32_t)(x0)) != 0) goto loc_aabfe8;
        }
        auto call_3_1 = sub_142ec44(*(int64_t*)((char*)(arg0) + 0x318));
        x0 = (int64_t)(call_3_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x360))) & 1) == 0) {
            *(int32_t*)((char*)(x20) + 0x4) = 0;
            *(uint8_t*)(x20) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x370)) = 0;
            *(int64_t*)((char*)(arg0) + 0x368) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x378) = 3;
        goto loc_aabfe8;
        // 0xaabf48..0xaabff4: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xd282b8 (200 bytes, 50 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d282b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ShowAdvice";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xd284d8, 1672, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xd282b8..0xd28380: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x142ef78 (1100 bytes, 275 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142ef78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s8 = 0.0f, s9 = 0.0f, s11 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_54 = 0, local_58 = 0, local_60 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_9c = 0, local_b0 = 0;
        local_b0 = 0;
        local_54 = 0;
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x210))) - 1));
        x19 = 0;
        x21 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(27)) {
            auto call_1_1 = sub_78dc64(*(int64_t*)(*(int64_t*)((char*)(0x2575978) + (((int64_t)(int32_t)(((int32_t)x8))) << 3))));
            x19 = (int64_t)(call_1_1);
        }
        auto call_2_1 = wcslen@plt((arg0 + 8));
        x0 = (int64_t)(call_2_1);
        x8 = 0;
        x20 = (int64_t)(call_2_1);
        x22 = 0;
        x23 = 0;
        x24 = (int64_t)(&local_b0);
        x25 = (int64_t)(&local_54);
        s8 = (float)(0.0f);
        loc_142f00c: // loop header
        if (x20 != x22) {
            if (((int32_t)(*(int32_t*)((char*)((arg0 + (x22 << 2))) + 0x8))) != 10) goto loc_142f0d8;
        }
        local_88 = 0;
        local_90 = 0;
        local_98 = 0;
        sub_5b5b84(&local_88, ((arg0 + (((int64_t)(int32_t)(((int32_t)x8))) << 2)) + 8), ((int32_t)((((int32_t)x22) - ((int32_t)x8)))));
        local_30 = 0;
        local_40 = 0;
        if (((local_88) & 1) == 0) {
            local_40 = (int64_t)(local_98);
            *(__int128*)(&local_30) = *(__int128*)(&local_88);
        } else {
            sub_5b5b84(&local_30, local_98, local_90);
        }
        auto call_8_1 = sub_16b5150(x19, &local_30);
        *(float*)((x24 + (((int64_t)(int32_t)(((int32_t)x23))) << 2))) = ((float)((int32_t)(((int32_t)(call_8_1)))));
        x0 = (int64_t)(call_8_1);
        x22 = (int64_t)((x22 + 1));
        x26 = (int64_t)((x24 + (((int64_t)(int32_t)(((int32_t)x23))) << 2)));
        s9 = (float)(((float)((int32_t)(((int32_t)(call_8_1))))));
        if (((local_30) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_9_1);
        }
        nzcv = arm64_fcmp_nzcv(s8, s9); // 0x142f0a0
        local_54 = (int64_t)(((int32_t)(*(int32_t*)(((s8 < s9) ? x26 : x25)))));
        x23 = (int64_t)((((int32_t)x23) + 1));
        s8 = (float)(std::bit_cast<float>(((int32_t)(*(int32_t*)(((s8 < s9) ? x26 : x25))))));
        if (((local_88) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_98);
            x0 = (int64_t)(call_11_1);
        }
        x8 = (int64_t)(((int32_t)x22));
        if ((uint64_t)(x20) >= (uint64_t)(x22)) goto loc_142f00c;
        loc_142f0e4:
        if (x20 != 0) {
            x21 = (int64_t)((&local_18 | 1));
            x24 = 0;
            x25 = 0;
            x26 = (int64_t)((arg0 + 8));
            x27 = (int64_t)((arg0 + 536));
            s8 = (float)(0.0f);
            s9 = (float)((*(float*)(&local_b0) * -0.5f));
            s11 = (float)(-0.5f);
            do {
                auto call_17_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_GetInstance_0x5ec96c(g_data_0x2594820, /* sret_x8= */ &local_18);
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_17_1, &local_18, /* sret_x8= */ &local_88);
                auto call_17_4 = RtWeakPtr_IsNull_0x14d926c(&local_88);
                x22 = (int64_t)(call_17_1);
                if (((call_17_4) & 1) == 0) {
                    auto call_18_1 = RtWeakPtr_GetTableId_0x14d9178(&local_88);
                    auto call_18_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_18_1)));
                    x0 = (int64_t)(call_18_2);
                    if (x0 != 0) {
                        auto call_19_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_88);
                        x22 = (int64_t)(call_19_1);
                        goto loc_142f180;
                    }
                }
                x22 = 0;
                loc_142f180:
                RtWeakPtr_Reset_0x14d9154(&local_88);
                if (x22 != 0) {
                    auto call_22_1 = sub_154076c();
                    auto vcall_22_2 = x22->vfunc_4(call_22_1);
                    x22 = (int64_t)(((((vcall_22_2) & 1) != 0) ? x22 : 0));
                }
                RtWeakPtr_Reset_0x14d9154(&local_18);
                auto call_23_2 = sub_9d8dac();
                auto call_23_3 = sub_9da30c(x22, call_23_2);
                *(int64_t*)(x27) = call_23_3;
                sub_14cd32c(&local_88);
                sub_14cd340(&local_88);
                auto call_23_6 = sub_6d0dd4(*(int64_t*)(0x25a4618), d9);
                auto call_23_7 = sub_6d0dd4(*(int64_t*)(0x25a4618), d8);
                *(float*)(&local_90) = (call_23_6 + *(float*)(&local_90));
                *(float*)(&local_9c) = (call_23_7 + *(float*)(&local_9c));
                sub_9dcc44(*(int64_t*)(x27), &local_88, (call_23_7 + *(float*)(&local_9c)), *(float*)(&local_9c));
                local_18 = 0;
                local_18 = 18;
                local_28 = 0;
                *(uint8_t*)((char*)(x21) + 0x8) = 110;
                *(int64_t*)(x21) = *(int64_t*)("animation");
                *(__int128*)(&local_60) = simd_insert_u64(0.0, 0, g_data_0x142f3f0);
                sub_9dbce4(*(int64_t*)(x27), &local_18, 0, &local_58);
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
                auto call_25_1 = sub_16b5628(x19, *(int32_t*)((char*)(x26) + (x24 << 2)));
                x0 = (int64_t)(call_25_1);
                if (((int32_t)(*(int32_t*)((char*)(x26) + (x24 << 2)))) == 10) {
                    auto call_26_1 = sub_16b5470(x19, *(float*)((char*)(&local_b0) + ((((int32_t)(x25)) + 1) << 2)), /* sret_x8= */ &local_b0);
                    x0 = (int64_t)(call_26_1);
                    int64_t prev_x25_26 = x25;
                    x25 = (int64_t)((((int32_t)(x25)) + 1));
                    s8 = (float)((s8 + call_26_1));
                    s9 = (float)((*(float*)((char*)(&local_b0) + ((((int32_t)(prev_x25_26)) + 1) << 2)) * s11));
                } else {
                    s9 = (float)((s9 + ((float)((int32_t)x0))));
                }
                x24 = (int64_t)((x24 + 1));
                x27 = (int64_t)((x27 + 8));
            } while ((uint64_t)(x20) > (uint64_t)(x24));
        }
        return x0;
        loc_142f0d8:
        x22 = (int64_t)((x22 + 1));
        if ((uint64_t)(x20) >= (uint64_t)(x22)) goto loc_142f00c;
        goto loc_142f0e4;
        // 0x142ef78..0x142f3c4: 275 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 42 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (17 slots of 0x2429428) ---
    //   [0] 0xd28210  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd284d0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xd289d4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xd28a44  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0xd28abc  own implementation (rendered above); introduced by GameObject
    //   [12] 0xd28ac8  own implementation (rendered above); introduced by GameObject
    //   [13] 0x5f5338  inherited, implemented by AnimationController; introduced by AnimationController
    //   [14] 0xd28b10  own implementation (rendered above); introduced by AnimationController
    //   [15] 0xd28814  own implementation (rendered above); introduced by AnimationController
    //   [16] 0xd288a0  own implementation (rendered above); introduced by ShowAdvice
};
