// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: TitleScreen | VTable: 0x23b9a10 (92 virtual slots) | type_info 0x23b9cf0
// C++ name: TitleScreen
// Inheritance (RTTI primary bases): TitleScreen -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class TitleScreen : public Sexy_Widget {
public:
    // Member Fields (12 RtClass / accessed offsets):
    int32_t i32_4c; // +0x4c
    int32_t i32_50; // +0x50
    int32_t i32_b8; // +0xb8
    int32_t i32_bc; // +0xbc
    float f32_c0; // +0xc0
    int32_t i32_c4; // +0xc4
    int32_t i32_c8; // +0xc8
    uint8_t u8_cc; // +0xcc
    int64_t ptr_d8; // +0xd8
    int64_t ptr_e0; // +0xe0
    uint8_t u8_e8; // +0xe8
    int64_t ptr_f8; // +0xf8

    // vtable[2] @ 0x9a5294 (256 bytes, 64 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        this->vtable = &vtable_TitleScreen;
        local_0 = 0;
        local_10 = 0;
        local_0 = 8;
        sub_ce41dc(sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = (int64_t)(this->ptr_d8);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_d8 = 0;
        }
        x0 = (int64_t)(this->ptr_e0);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_e0 = 0;
        }
        if (((this->u8_e8) & 1) != 0) {
            operator_delete@plt(this->ptr_f8);
        }
        auto call_8_1 = Sexy_Widget_vfunc_2_0x14cbea0(this);
        x0 = (int64_t)(call_8_1);
        return x0;
        // 0x9a5294..0x9a5394: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x9a5394 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        TitleScreen_vfunc_2_0x9a5294(this);
        return operator_delete@plt(this);
        // 0x9a5394..0x9a53b8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x9a5c80 (388 bytes, 97 instructions)
    // floats: [0.2,0.7,0.9]
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        Sexy_Widget_vfunc_33_0x14cc4f8(this);
        auto vcall_0_2 = this->vfunc_27() /* Sexy::WidgetContainer::vfunc_27 */;
        x0 = (int64_t)(vcall_0_2);
        x8 = (int64_t)(this->i32_b8);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(6)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bc0244) + (x8 << 2)) + g_data_0x1bc0244)))))) { // jump table @ 0x1bc0244
                case 0: goto loc_9a5ccc;
                case 1: goto loc_9a5cd4;
                case 2: goto loc_9a5cec;
                case 3: goto loc_9a5d04;
                case 4: goto loc_9a5d1c;
                case 5: goto loc_9a5d34;
                case 6: goto loc_9a5d60;
                default: goto loc_9a5df0;
            }
            loc_9a5ccc:
            x8 = 1;
            loc_9a5dac:
            this->i32_b8 = ((int32_t)x8);
            x20 = (int64_t)TimeMgr::GetInstance();
            this->i32_bc = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        }
        loc_9a5df0:
        return x0;
        loc_9a5cd4:
        return sub_9a5e7c(this);
        loc_9a5cec:
        return sub_9a60d0(this);
        loc_9a5d04:
        return sub_9a6244(this);
        loc_9a5d1c:
        return sub_9a6380(this);
        loc_9a5d34:
        if (*(int64_t*)(&g_data_0x256e688) != 0) {
            auto call_8_1 = sub_a8dd90();
            s8 = (float)(((call_8_1 * 0.2f) + *(float*)((char*)(x20) + 0x27c)));
        } else {
            s8 = (float)(*(float*)((char*)(x20) + 0x27c));
        }
        auto call_11_1 = sub_ce467c();
        s0 = (float)(((((call_11_1) & 1) != 0) ? 0.9f : s8)); // 0x9a5d8c
        this->f32_c0 = s0;
        auto call_11_2 = sub_ce467c();
        x0 = (int64_t)(call_11_2);
        if (((x0) & 1) != 0) {
            if (((int32_t)(this->i32_b8)) != 6) {
                x8 = 6;
                goto loc_9a5dac;
            }
        }
        goto loc_9a5df0;
        loc_9a5d60:
        return sub_9a65e8(this);
        // 0x9a5c80..0x9a5e04: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 29 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x9a53cc (152 bytes, 38 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        sub_154ec14(arg1, 1);
        auto call_0_2 = Sexy_Widget_vfunc_37_0x14cc070(this, arg1);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)((((int32_t)(this->i32_b8)) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(6)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bc021c) + (x8 << 2)) + g_data_0x1bc021c)))))) { // jump table @ 0x1bc021c
                case 0: goto loc_9a543c;
                case 1: goto loc_9a5450;
                case 2: case 3: case 4: case 5: case 6: goto loc_9a541c;
                default: goto loc_9a5430;
            }
            loc_9a543c:
            return sub_9a5464(this, arg1);
        }
        loc_9a5430:
        return x0;
        loc_9a541c:
        return sub_9a6720(this, arg1);
        loc_9a5450:
        return sub_9a57f8(this, arg1);
        // 0x9a53cc..0x9a5464: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[52] @ 0x9a53b8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Sexy_Widget_vfunc_52_0x14cc354(this);
        // 0x9a53b8..0x9a53bc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6b15f0 (80 bytes, 20 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b15f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sinf@plt(((farg3 / farg0) * 6.2831855f), 6.2831855f);
        return call_0_1;
        // 0x6b15f0..0x6b1640: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6d0e94 (16 bytes, 4 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d0e94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6d0e94..0x6d0ea4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x953b00 (96 bytes, 24 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_953b00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x9a4));
        if (((int32_t)(x8)) != 0) {
            if (*(int64_t*)(&g_data_0x256e688) == 0) {
                operator_new@plt(192);
                sub_a89d00();
            }
            auto call_3_1 = sub_a8dd80();
            x8 = (int64_t)((((int32_t)(call_3_1)) ^ 1));
        }
        return (((int32_t)x8) & 1);
        // 0x953b00..0x953b60: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x955600 (4 bytes, 1 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_955600(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x955600..0x955604: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x957ab8 (12 bytes, 3 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_957ab8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_957178(arg0, g_data_0x25747e0);
        // 0x957ab8..0x957ac4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9a5464 (916 bytes, 229 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    auto sub_9a5464(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_8 = 0;
        sub_153bc90(&local_8, 0);
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_8);
        sub_154ee28(arg1, 0, 0, this->i32_4c, this->i32_50);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x23 = (int64_t)(((int32_t)((((int32_t)(this->i32_c4)) & ((int32_t)(((int32_t)(this->i32_c4))) >> 31)))));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)((char*)(x24) + 0x10) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x21 = (int64_t)(call_1_1);
        }
        sub_105cb38((g_data_0x25754c0 + (x23 * 40)), /* sret_x8= */ sp);
        auto call_2_2 = RtObjectIdMgr_GetInstance_0x14d925c(sp);
        x25 = (int64_t)(g_data_0x25754c0);
        s8 = (float)(*(float*)((char*)(x21) + 0x24));
        s9 = (float)(this->f32_bc);
        if (((call_2_2) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(sp);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(sp);
                sub_153bc90(&local_8, 1);
                auto v12_3 = ((((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(*(int32_t*)((char*)(x21) + 0x4c)))))) >= 0) ? ((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(*(int32_t*)((char*)(x21) + 0x4c)))))) : (((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(*(int32_t*)((char*)(x21) + 0x4c)))))) + 1));
                auto v12_4 = ((((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(*(int32_t*)((char*)(x21) + 0x48)))))) >= 0) ? ((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(*(int32_t*)((char*)(x21) + 0x48)))))) : (((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(*(int32_t*)((char*)(x21) + 0x48)))))) + 1));
                *(__int128*)((arg1 + 56)) = *(__int128*)(&local_8);
                sub_154fec4(arg1, x21, ((int32_t)(((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v12_4))) >> 1)))))))), ((int32_t)(((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v12_3))) >> 1)))))))), ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v12_4))) >> 1)))))), ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v12_3))) >> 1)))))));
                nzcv = arm64_fcmp_nzcv((s8 - s9), *(float*)((char*)((x25 + (x23 * 40))) + 0x18)); // 0x9a5658
                x24 = (int64_t)((arg1 + 56));
                s0 = (float)((s8 - s9));
                s1 = (float)(*(float*)((char*)((x25 + (x23 * 40))) + 0x18));
                if (s0 < s1) {
                    nzcv = arm64_fcmp_nzcv(fabsf(s1), 0.001f); // 0x9a566c
                    if (fabsf(s1) >= 0.001f) goto loc_9a56c8;
                    s1 = (float)(1.0f);
                    goto loc_9a5724;
                }
                nzcv = arm64_fcmp_nzcv(s0, (s1 + *(float*)((char*)((x25 + (x23 * 40))) + 0x1c))); // 0x9a568c
                bool cond_15 = (s0 < (s1 + *(float*)((char*)((x25 + (x23 * 40))) + 0x1c)));
                float prev_s1_15 = s1;
                s1 = (float)(1.0f);
                s2 = (float)((prev_s1_15 + *(float*)((char*)((x25 + (x23 * 40))) + 0x1c)));
                if (!cond_15) {
                    nzcv = arm64_fcmp_nzcv(fabsf(((s2 + *(float*)((char*)((x25 + (x23 * 40))) + 0x20)) - s2)), 0.001f); // 0x9a56b8
                    s3 = (float)(((s2 + *(float*)((char*)((x25 + (x23 * 40))) + 0x20)) - s2));
                    if (fabsf(s3) < 0.001f) {
                        s1 = (float)(0.0f);
                    } else {
                        nzcv = arm64_fcmp_nzcv(((s0 - s2) / s3), 0.0f); // 0x9a5700
                        s0 = (float)(((s0 - s2) / s3));
                        if (s0 > 0.0f) {
                            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x9a570c
                            s1 = (float)(0.0f);
                            s8 = (float)(1.0f);
                            if (s0 < s8) {
                                auto call_23_1 = sub_7ca638(4);
                                s1 = (float)((s8 - call_23_1));
                            }
                        }
                    }
                }
                loc_9a5724:
                sub_153bc20(&local_8, 0, 0, 0, ((int32_t)(((1.0f - s1) * 255.0f))), ((1.0f - s1) * 255.0f), (1.0f - s1), 1.0f);
                *(__int128*)(x24) = *(__int128*)(&local_8);
                sub_154ee28(arg1, 0, 0, this->i32_4c, this->i32_50);
            }
        }
        auto call_25_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_25_1);
        return x0;
        loc_9a56c8:
        nzcv = arm64_fcmp_nzcv((s0 / s1), 0.0f); // 0x9a56cc
        bool cond_18 = ((s0 / s1) <= 0.0f);
        s0 = (float)((s0 / s1));
        s1 = (float)(0.0f);
        if (!cond_18) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x9a56dc
            s1 = (float)(1.0f);
            if (s0 < s1) {
                auto call_20_1 = sub_7ca638(4);
                s1 = (float)((call_20_1 + 0.0f));
            }
        }
        goto loc_9a5724;
        // 0x9a5464..0x9a57f8: 229 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 40 basic blocks (9 unwind)
    }

    // helper @ 0x9a57f8 (320 bytes, 80 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    auto sub_9a57f8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f;
        double d1 = 0.0;
        int64_t local_8 = 0;
        sub_9a6720(this);
        x21 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(fabsf(*(float*)((char*)(g_data_0x25754e8) + 0x18)), 0.001f); // 0x9a5880
        s0 = (float)(*(float*)((char*)(g_data_0x25754e8) + 0x18));
        d1 = (double)(1.0f);
        s8 = (float)(1.0f);
        if (fabsf(s0) >= 0.001f) {
            nzcv = arm64_fcmp_nzcv(((((TimeMgr*)(x21))->m_curTime - this->f32_bc) / s0), 0.0f); // 0x9a589c
            s0 = (float)(((((TimeMgr*)(x21))->m_curTime - this->f32_bc) / s0));
            s1 = (float)(0.0f);
            if (s0 > s1) {
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x9a58ac
                s1 = (float)(1.0f);
                if (s0 < s1) {
                    auto call_5_1 = sub_7ca638(4);
                    s1 = (float)((call_5_1 + 0.0f));
                }
            }
        }
        sub_153bc20(&local_8, 0, 0, 0, ((int32_t)(((s8 - s1) * 255.0f))), ((s8 - s1) * 255.0f), (s8 - s1));
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_8);
        auto call_6_2 = sub_154ee28(arg1, 0, 0, this->i32_4c, this->i32_50);
        x0 = (int64_t)(call_6_2);
        return x0;
        // 0x9a57f8..0x9a5938: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x9a594c (448 bytes, 112 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9a594c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0;
        std::string sso_30 = "UI_MainMenu";
        auto call_0_1 = sub_ce42d4(&sso_30);
        if (((call_0_1) & 1) != 0) {
            std::string sso_18 = "UI_MainMenuLogo";
            auto call_1_1 = sub_ce42d4(&sso_18);
            if (((call_1_1) & 1) == 0) goto loc_9a5a60;
            std::string sso_0 = "MainMenu_Background";
            auto call_2_1 = sub_ce42d4(sp);
            x19 = (int64_t)(((int32_t)(call_2_1)));
            if (((local_0) & 1) != 0) goto loc_9a5a70;
            if (((local_18) & 1) != 0) goto loc_9a5a80;
            loc_9a5a1c: // loop header
            loc_9a5a2c: // loop header
            return (((int32_t)x19) & 1);
        }
        x19 = 0;
        if (((local_30) & 1) != 0) goto loc_9a5a24;
        goto loc_9a5a2c;
        loc_9a5a60:
        x19 = 0;
        if (((local_18) & 1) == 0) goto loc_9a5a1c;
        loc_9a5a80:
        operator_delete@plt(local_28);
        if (((local_30) & 1) != 0) goto loc_9a5a24;
        goto loc_9a5a2c;
        loc_9a5a70:
        operator_delete@plt(local_10);
        if (((local_18) & 1) == 0) goto loc_9a5a1c;
        goto loc_9a5a80;
        // 0x9a594c..0x9a5b0c: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x9a5b0c (372 bytes, 93 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9a5b0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "Map_World_SFX";
        sub_ce430c(sp);
        sso_0 = "UI_MainMenu";
        sub_ce430c(sp);
        sso_0 = "UI_MainMenuLogo";
        sub_ce430c(sp);
        sso_0 = "MainMenu_Background";
        auto call_6_1 = sub_ce430c(sp);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x9a5b0c..0x9a5c80: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x9a5e7c (596 bytes, 149 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    auto sub_9a5e7c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x23 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        float fv2_1 = (*(float*)((char*)((g_data_0x25754c0 + (this->i32_c4 * 40))) + 0x18) + *(float*)((char*)((g_data_0x25754c0 + (this->i32_c4 * 40))) + 0x1c));
        x23 = (int64_t)(g_data_0x25754c0);
        s0 = (float)((((TimeMgr*)(x20))->m_curTime - this->f32_bc));
        s8 = (float)((fv2_1 + *(float*)((char*)((g_data_0x25754c0 + (this->i32_c4 * 40))) + 0x20)));
        if (((int32_t)(this->u8_cc)) == 0) {
            nzcv = arm64_fcmp_nzcv(s0, *(float*)((char*)(x23) + 0x18)); // 0x9a5f1c
            if (s0 >= *(float*)((char*)(x23) + 0x18)) {
                this->u8_cc = 1;
                gettimeofday@plt(&local_8, 0);
                auto v4_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_10) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
                sub_ce4694();
                auto call_4_4 = gettimeofday@plt(&local_8, 0);
                auto v4_5 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_10) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
                float fv4_6 = (((float)((uint64_t)(((local_8 * 1000) + ((uint64_t)(v4_5) >> 4))))) - ((float)((uint64_t)(((local_8 * 1000) + ((uint64_t)(v4_2) >> 4))))));
                nzcv = arm64_fcmp_nzcv((fv4_6 / 1000.0f), *(float*)((char*)(x23) + 0x1c)); // 0x9a5fa0
                x0 = (int64_t)(call_4_4);
                s0 = (float)(*(float*)((char*)(x23) + 0x1c));
                if ((fv4_6 / 1000.0f) > s0) {
                    this->f32_bc = (this->f32_bc - s0);
                }
                x20 = (int64_t)TimeMgr::GetInstance();
                s0 = (float)((((TimeMgr*)(x20))->m_curTime - this->f32_bc));
            }
        }
        nzcv = arm64_fcmp_nzcv(s0, s8); // 0x9a5ff4
        if (s0 > s8) {
            x23 = (int64_t)(this->i32_c4);
            if ((((int32_t)(x23)) & (1ULL << 31)) == 0) {
                auto call_11_1 = sub_9a594c();
                x0 = (int64_t)(call_11_1);
                if (((x0) & 1) == 0) goto loc_9a60a0;
                auto call_12_1 = sub_9a5b0c();
                x0 = (int64_t)(call_12_1);
                if (((int32_t)(this->i32_b8)) == 2) goto loc_9a60a0;
                this->i32_b8 = 2;
                x20 = (int64_t)TimeMgr::GetInstance();
                x8 = (int64_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime));
                goto loc_9a609c;
            }
            if (x20 == 0) {
                auto call_17_1 = operator_new@plt(104);
                auto call_17_2 = memset@plt(call_17_1, 0, 104);
                *(int64_t*)(&g_data_0x256a010) = call_17_1;
                *(int64_t*)(call_17_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_17_2);
                x20 = (int64_t)(call_17_1);
            }
            this->i32_c4 = ((int32_t)((((int32_t)x23) + 1)));
            x8 = (int64_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime));
            loc_9a609c:
            this->i32_bc = ((int32_t)x8);
        }
        loc_9a60a0:
        return x0;
        // 0x9a5e7c..0x9a60d0: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x9a60d0 (372 bytes, 93 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    auto sub_9a60d0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x23 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_4 = 0;
        local_4 = 0x3e800000;
        auto call_0_1 = sub_ce4658(this);
        *(float*)(&local_0) = call_0_1;
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x23 = (int64_t)((this + 0xc0));
        d8 = (double)(call_0_1);
        s9 = (float)(*(float*)((this + 0xc0)));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            auto call_1_2 = memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_1_2);
            x20 = (int64_t)(call_1_1);
        }
        nzcv = arm64_fcmp_nzcv((s9 + (*(float*)((char*)(x20) + 0x28) * 0.15f)), s8); // 0x9a616c
        this->f32_c0 = (s9 + (*(float*)((char*)(x20) + 0x28) * 0.15f));
        nzcv = arm64_fcmp_nzcv(*(float*)((((s9 + (*(float*)((char*)(x20) + 0x28) * 0.15f)) < s8) ? this : sp)), 0.25f); // 0x9a6180
        auto v2_1 = ((*(float*)((((s9 + (*(float*)((char*)(x20) + 0x28) * 0.15f)) < s8) ? this : sp)) > 0.25f) ? &local_4 : (((s9 + (*(float*)((char*)(x20) + 0x28) * 0.15f)) < s8) ? this : sp));
        this->i32_c0 = ((int32_t)(*(int32_t*)(v2_1)));
        nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x20) + 0x24) - this->f32_bc), (*(float*)((char*)(g_data_0x25754e8) + 0x18) + *(float*)((char*)(g_data_0x25754e8) + 0x1c))); // 0x9a61ac
        x8 = (int64_t)(*(int32_t*)(v2_1));
        s0 = (float)(0.25f);
        if ((*(float*)((char*)(x20) + 0x24) - this->f32_bc) > (*(float*)((char*)(g_data_0x25754e8) + 0x18) + *(float*)((char*)(g_data_0x25754e8) + 0x1c))) {
            nzcv = arm64_fcmp_nzcv(std::bit_cast<float>(((int32_t)x8)), s0); // 0x9a61b8
            if (std::bit_cast<float>(((int32_t)x8)) < s0) {
                this->vtable = 0x3e800000;
            }
            if (((int32_t)(this->i32_b8)) != 3) {
                this->i32_b8 = 3;
                if (x20 == 0) {
                    auto call_7_1 = operator_new@plt(104);
                    auto call_7_2 = memset@plt(call_7_1, 0, 104);
                    *(int64_t*)(&g_data_0x256a010) = call_7_1;
                    *(int64_t*)(call_7_1) = &vtable_TimeMgr;
                    x0 = (int64_t)(call_7_2);
                    x20 = (int64_t)(call_7_1);
                }
                this->i32_bc = ((int32_t)(*(int32_t*)((char*)(x20) + 0x24)));
            }
        }
        return x0;
        // 0x9a60d0..0x9a6244: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x9a6244 (316 bytes, 79 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    auto sub_9a6244(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0;
        auto call_0_1 = sub_ce4658(this);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        d8 = (double)(call_0_1);
        s9 = (float)(this->f32_c0);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            auto call_1_2 = memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_1_2);
            x20 = (int64_t)(call_1_1);
        }
        nzcv = arm64_fcmp_nzcv((s9 + (((TimeMgr*)(x20))->m_deltaTime * 0.15f)), s8); // 0x9a62bc
        s1 = (float)((((s9 + (((TimeMgr*)(x20))->m_deltaTime * 0.15f)) < s8) ? (s9 + (((TimeMgr*)(x20))->m_deltaTime * 0.15f)) : s8)); // 0x9a62c0
        nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0x9a62c8
        this->f32_c0 = fminf(s1, 0.5f);
        s0 = (float)(0.5f);
        s1 = (float)(fminf(s1, 0.5f));
        if (s8 >= 1.0f) {
            nzcv = arm64_fcmp_nzcv(s1, s0); // 0x9a62d4
            if (s1 < s0) {
                this->i32_c0 = 0x3f000000;
            }
            sub_ce4288();
            auto call_5_2 = sub_ce4668();
            x0 = (int64_t)(call_5_2);
            if (((x0) & 1) != 0) {
                auto call_6_1 = sub_96c79c(*(int64_t*)(0x2513070), 0xa89770);
                x0 = (int64_t)(call_6_1);
                if (((int32_t)(this->i32_b8)) == 5) {
                    loc_9a636c:
                    return x0;
                }
                x8 = 5;
                goto loc_9a632c;
            }
            if (((int32_t)(this->i32_b8)) != 4) {
                x8 = 4;
                loc_9a632c:
                this->i32_b8 = ((int32_t)x8);
                x20 = (int64_t)TimeMgr::GetInstance();
                this->i32_bc = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
            }
        }
        goto loc_9a636c;
        // 0x9a6244..0x9a6380: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x9a6380 (408 bytes, 102 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    auto sub_9a6380(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x23 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_0 = 0, local_4 = 0;
        local_4 = (int64_t)(((int32_t)(0x3f333333 /* 0.7f */)));
        auto call_0_1 = sub_ce4668(this);
        s9 = (float)(((((call_0_1) & 1) != 0) ? 0.7f : 0.69f)); // 0x9a63dc
        *(float*)(&local_0) = s9;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x23 = (int64_t)((this + 0xc0));
        s8 = (float)(0.7f);
        s10 = (float)(*(float*)((this + 0xc0)));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_1_1);
        }
        nzcv = arm64_fcmp_nzcv((s10 + (((TimeMgr*)(x20))->m_deltaTime * 0.15f)), s9); // 0x9a6438
        this->vtable = (s10 + (((TimeMgr*)(x20))->m_deltaTime * 0.15f));
        nzcv = arm64_fcmp_nzcv(*(float*)((((s10 + (((TimeMgr*)(x20))->m_deltaTime * 0.15f)) < s9) ? this : sp)), s8); // 0x9a6448
        auto v2_1 = ((*(float*)((((s10 + (((TimeMgr*)(x20))->m_deltaTime * 0.15f)) < s9) ? this : sp)) > s8) ? &local_4 : (((s10 + (((TimeMgr*)(x20))->m_deltaTime * 0.15f)) < s9) ? this : sp));
        this->vtable = ((int32_t)(*(int32_t*)(v2_1)));
        auto call_2_2 = sub_ce4668(*(float*)((((s10 + (((TimeMgr*)(x20))->m_deltaTime * 0.15f)) < s9) ? this : sp)), 0.15f);
        x0 = (int64_t)(call_2_2);
        if (((x0) & 1) != 0) {
            nzcv = arm64_fcmp_nzcv(this->vtable, s8); // 0x9a6464
            if (this->vtable >= s8) {
                if ((nzcv & 8u) != 0u) {
                    this->vtable = ((int32_t)(0x3f333333 /* 0.7f */));
                }
                auto call_6_1 = sub_96c79c(*(int64_t*)(0x2513070), 0xa89770);
                x0 = (int64_t)(call_6_1);
                if (((int32_t)(this->i32_b8)) != 5) {
                    this->i32_b8 = 5;
                    x20 = (int64_t)TimeMgr::GetInstance();
                    this->i32_bc = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
                }
            }
        }
        return x0;
        // 0x9a6380..0x9a6518: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x9a65e8 (284 bytes, 71 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    auto sub_9a65e8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x22 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        this->i32_c8 = ((int32_t)((((int32_t)(this->i32_c8)) + 1)));
        s9 = (float)(((((int32_t)(this->i32_c8)) > 1) ? 1.0f : 0.99f)); // 0x9a662c
        x0 = (int64_t)(this);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x22 = (int64_t)(this->i32_c8);
        s8 = (float)(1.0f);
        s10 = (float)(this->f32_c0);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            auto call_1_2 = memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_1_2);
            x20 = (int64_t)(call_1_1);
        }
        nzcv = arm64_fcmp_nzcv((s10 + (((TimeMgr*)(x20))->m_deltaTime * 0.15f)), s9); // 0x9a6674
        s0 = (float)((((s10 + (((TimeMgr*)(x20))->m_deltaTime * 0.15f)) < s9) ? (s10 + (((TimeMgr*)(x20))->m_deltaTime * 0.15f)) : s9)); // 0x9a6678
        this->f32_c0 = fminf(s0, s8);
        s0 = (float)(fminf(s0, s8));
        if (((int32_t)x22) >= 2) {
            nzcv = arm64_fcmp_nzcv(s0, s8); // 0x9a668c
            if (s0 >= s8) {
                auto call_4_1 = sub_ce468c();
                x0 = (int64_t)(call_4_1);
                if (((x0) & 1) == 0) {
                    if (((int32_t)(this->i32_b8)) != 7) {
                        this->i32_b8 = 7;
                        x20 = (int64_t)TimeMgr::GetInstance();
                        this->i32_bc = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
                    }
                }
            }
        }
        return x0;
        // 0x9a65e8..0x9a6704: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x9a6720 (1892 bytes, 473 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    auto sub_9a6720(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_87d38c(this);
        sub_ce463c((call_0_1 + 112), /* sret_x8= */ &local_20);
        auto call_0_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_20);
        x20 = (int64_t)(this);
        if (((call_0_3) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
                sub_1523624(x21);
                x22 = (int64_t)(call_10_3);
                s8 = (float)(this->f32_4c);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
                auto call_14_2 = sub_152362c(x22);
                auto call_14_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_14_3, &local_20, /* sret_x8= */ &local_8);
                auto call_14_5 = RtWeakPtr_IsNull_0x14d926c(&local_8);
                x22 = (int64_t)(((int32_t)(call_14_2)));
                x23 = (int64_t)(call_14_3);
                if (((call_14_5) & 1) == 0) {
                    auto call_15_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
                    auto call_15_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_15_1)));
                    x0 = (int64_t)(call_15_2);
                    if (x0 != 0) {
                        auto call_16_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                        x23 = (int64_t)(call_16_1);
                        goto loc_9a68f0;
                    }
                }
                x23 = 0;
                loc_9a68f0:
                s1 = (float)(simd_scvtf(s8)); // 0x9a68f4
                RtWeakPtr_Reset_0x14d9154(&local_8, ((float)((int32_t)x21)), fmaxf((s1 / ((float)((int32_t)x21))), 1.0f), 1.0f, ((float)((int32_t)x22)));
                auto v18_2 = ((int32_t)((fmaxf((s1 / ((float)((int32_t)x21))), 1.0f) * ((float)((int32_t)x21)))));
                auto v18_3 = ((int32_t)((fmaxf((s1 / ((float)((int32_t)x21))), 1.0f) * ((float)((int32_t)x22)))));
                s0 = (float)(simd_scvtf(this->f32_4c)); // 0x9a6928
                float prev_s1_18_4 = s1;
                s1 = (float)(simd_scvtf(this->f32_50)); // 0x9a692c
                float fv18_5 = (s0 - (fmaxf((prev_s1_18_4 / ((float)((int32_t)x21))), 1.0f) * ((float)((int32_t)x21))));
                float fv18_6 = (s1 - (fmaxf((prev_s1_18_4 / ((float)((int32_t)x21))), 1.0f) * ((float)((int32_t)x22))));
                sub_15506a8(arg1, x23, ((int32_t)((fv18_5 * 0.5f))), ((int32_t)((fv18_6 * 0.5f))), v18_2, v18_3, (fv18_5 * 0.5f), (fv18_6 * 0.5f), 0.5f);
            }
        }
        auto call_19_1 = sub_87d38c();
        if (((int32_t)(*(uint8_t*)((char*)(call_19_1) + 0x88))) == 0) {
            auto call_20_1 = sub_5e7aa4(g_data_0x2575588);
            sub_5d7904(g_data_0x2575588);
            auto call_20_3 = sub_1523624();
            auto v20_4 = ((((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(call_20_3))))) >= 0) ? ((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(call_20_3))))) : (((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(call_20_3))))) + 1));
            auto call_20_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 160);
            sub_5d7904(g_data_0x2575588);
            auto call_20_7 = sub_152362c();
            sub_154fec4(arg1, call_20_1, ((int32_t)(((int32_t)(v20_4))) >> 1), (((int32_t)(((int32_t)(call_20_5)))) - ((int32_t)(call_20_7))));
        }
        auto call_21_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 0x1e0);
        auto call_21_2 = sub_5e7aa4(g_data_0x2575538);
        sub_5d7904(g_data_0x2575538);
        auto call_21_4 = sub_1523624();
        auto v21_5 = ((((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(call_21_4))))) >= 0) ? ((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(call_21_4))))) : (((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(call_21_4))))) + 1));
        sub_154fec4(arg1, call_21_2, ((int32_t)(((int32_t)(v21_5))) >> 1), ((int32_t)(((float)((int32_t)(((int32_t)(((int32_t)(call_21_1))))))))));
        sub_5d7904(g_data_0x2575538);
        auto call_21_8 = sub_1523624();
        auto v21_9 = ((((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(call_21_8))))) >= 0) ? ((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(call_21_8))))) : (((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(call_21_8))))) + 1));
        sub_5d7904(g_data_0x2575538);
        auto call_21_11 = sub_1523624();
        sub_5d7904(g_data_0x2575560);
        auto call_21_13 = sub_1523624();
        auto v21_14 = ((((int32_t)((((int32_t)(((int32_t)(call_21_11)))) - ((int32_t)(call_21_13))))) >= 0) ? ((int32_t)((((int32_t)(((int32_t)(call_21_11)))) - ((int32_t)(call_21_13))))) : (((int32_t)((((int32_t)(((int32_t)(call_21_11)))) - ((int32_t)(call_21_13))))) + 1));
        auto call_21_15 = sub_6d0e74(*(int64_t*)(0x25a4618), 1);
        sub_5d7904(g_data_0x2575538);
        auto call_21_17 = sub_152362c();
        sub_5d7904(g_data_0x2575560);
        auto call_21_19 = sub_152362c();
        auto v21_20 = ((((int32_t)((((int32_t)(((int32_t)(call_21_17)))) - ((int32_t)(call_21_19))))) >= 0) ? ((int32_t)((((int32_t)(((int32_t)(call_21_17)))) - ((int32_t)(call_21_19))))) : (((int32_t)((((int32_t)(((int32_t)(call_21_17)))) - ((int32_t)(call_21_19))))) + 1));
        sub_154e9ac(arg1);
        sub_5d7904(g_data_0x2575560);
        auto call_21_23 = sub_1523624();
        sub_1551b30(arg1, ((int32_t)((((int32_t)(((int32_t)(((int32_t)(v21_9))) >> 1))) + ((int32_t)(((int32_t)(v21_14))) >> 1)))), 0, ((int32_t)((this->f32_c0 * ((float)((int32_t)(((int32_t)(call_21_23)))))))), this->i32_50, (this->f32_c0 * ((float)((int32_t)(((int32_t)(call_21_23)))))), ((float)((int32_t)(((int32_t)(call_21_23))))));
        x21 = (int64_t)(((int32_t)(call_21_15)));
        x22 = (int64_t)((((int32_t)(((int32_t)(((int32_t)(v21_9))) >> 1))) + ((int32_t)(((int32_t)(v21_14))) >> 1)));
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x25 = 0x25a4618;
        x26 = (int64_t)(v21_20);
        s9 = (float)(((float)((int32_t)(((int32_t)(((int32_t)(call_21_1))))))));
        if (x23 == 0) {
            auto call_22_1 = operator_new@plt(104);
            memset@plt(call_22_1, 0, 104);
            *(int64_t*)((char*)(x27) + 0x10) = call_22_1;
            *(int64_t*)(call_22_1) = &vtable_TimeMgr;
            x23 = (int64_t)(call_22_1);
        }
        auto call_23_1 = sub_6b15f0(1.0f, 128.0f, 255.0f, *(float*)((char*)(x23) + 0x24));
        sub_153bc20(&local_8, 255, 255, 255, ((int32_t)(call_23_1)));
        *(uint8_t*)((char*)(arg1) + 0x54) = 1;
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_8);
        auto call_23_3 = sub_5e7aa4(g_data_0x2575560);
        float fv23_4 = ((s9 + ((float)((int32_t)x21))) + ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)x26)) >> 1)))))));
        sub_154fec4(arg1, call_23_3, ((int32_t)x22), ((int32_t)(fv23_4)), fv23_4, ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)x26)) >> 1)))))));
        sub_154eb48(arg1);
        auto call_23_7 = sub_6d0e88(*(int64_t*)(x25), 4.0f);
        sub_5d7904(g_data_0x2575538);
        auto call_23_9 = sub_152362c();
        sub_9a71d0(this, /* sret_x8= */ &local_8);
        sub_9a6f30(this, &local_8);
        x21 = (int64_t)(((int32_t)(call_23_9)));
        d8 = (double)(call_23_7);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_25_1 = sub_165128c(this->ptr_d8);
        sub_154e9ac(arg1);
        auto call_25_3 = sub_6d0e88(*(int64_t*)(x25), 2.0f);
        s1 = (float)(simd_scvtf(this->f32_4c)); // 0x9a6c44
        float vl25_4_x = ((s1 - ((float)((int32_t)(((int32_t)(((int32_t)(call_25_1)))))))) * 0.5f);
        d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2(vl25_4_x, ((s8 + (s9 + ((float)((int32_t)x21)))) - call_25_3)))); // 0x9a6c60
        d0 = (double)(simd_scvtf_2s(d0)); // 0x9a6c64
        double fv25_5 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1)));
        *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0));
        *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1));
        int64_t prev_x21_25 = x21;
        x21 = (int64_t)(this->ptr_e0);
        s8 = (float)((s8 + (s9 + ((float)((int32_t)prev_x21_25)))));
        s9 = (float)(0.5f);
        s10 = (float)(((float)((int32_t)(((int32_t)(((int32_t)(call_25_1))))))));
        if (x21 != 0) {
            auto call_26_1 = sub_6d0e94(*(int64_t*)(x25), 42.0 /* rodata 0x1bc0260: f32x2={0.0f, 3.078125f} */);
            local_8 = 0;
            x21->vfunc_53(&local_8);
            ((RtObject*)(this->ptr_e0))->vfunc_37(arg1);
        }
        sub_154eb48(arg1);
        s0 = (float)(simd_scvtf(this->f32_4c)); // 0x9a6cd4
        sub_16516a4(this->ptr_d8, ((int32_t)(((s0 - s10) * s9))), ((int32_t)(s8)), ((s0 - s10) * s9));
        ((RtObject*)(this->ptr_d8))->vfunc_37(arg1);
        auto call_27_4 = sub_6d0e88(*(int64_t*)(x25), 31.0f);
        auto call_27_5 = sub_1651294(this->ptr_d8);
        auto call_27_6 = sub_5e7aa4(g_data_0x2575510);
        sub_5d7904(g_data_0x2575510);
        auto call_27_8 = sub_1523624();
        auto v27_9 = (((int32_t)(((int32_t)(call_27_5)))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(this->ptr_d8) + 0xc0)) + 0x2c))));
        auto v27_10 = ((int32_t)((((float)((int32_t)(((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(call_27_8)))))))) * s9)));
        sub_154fec4(arg1, call_27_6, v27_10, ((int32_t)((call_27_4 + ((float)((int32_t)(((int32_t)(v27_9)))))))), (call_27_4 + ((float)((int32_t)(((int32_t)(v27_9)))))), (((float)((int32_t)(((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(call_27_8)))))))) * s9));
        auto call_27_12 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_27_12);
        return x0;
        // 0x9a6720..0x9a6e84: 473 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 61 basic blocks (25 unwind)
    }

    // helper @ 0x9a6f30 (672 bytes, 168 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9a6f30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
        x19 = (int64_t)(arg0);
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            auto call_1_1 = sub_16515d0(x0, arg1);
            x0 = (int64_t)(call_1_1);
            if (*(int64_t*)((char*)(arg0) + 0xe0) != 0) goto loc_9a7148;
            goto loc_9a7050;
        }
        auto call_3_1 = operator_new@plt(208);
        sub_5d7904(g_data_0x2575538);
        auto call_3_3 = sub_1523624();
        auto call_3_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 38);
        local_60 = 0;
        local_50 = 0;
        x20 = (int64_t)(call_3_1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        x23 = (int64_t)(((int32_t)(call_3_3)));
        x24 = (int64_t)(((int32_t)(call_3_4)));
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_60 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)(arg1);
        } else {
            sub_5b5b84(&local_50, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
        }
        sub_153bc90(&local_40, 5);
        auto call_6_2 = sub_16b8cc4(x21, &local_50, 1, 1, &local_40, 0.0f, 0.0f, (((float)((int32_t)x23)) * 1.7f), ((float)((int32_t)x24)));
        auto call_6_3 = sub_1650ea0(x20, call_6_2);
        *(int64_t*)((char*)(arg0) + 0xd8) = x20;
        x0 = (int64_t)(call_6_3);
        if (((local_50) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_7_1);
        }
        if (*(int64_t*)((char*)(arg0) + 0xe0) == 0) {
            loc_9a7050:
            auto call_9_1 = operator_new@plt(232);
            auto call_9_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_GetInstance_0x681fec(g_data_0x25755b0, /* sret_x8= */ &local_70);
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_9_2, &local_70, /* sret_x8= */ &local_8);
            auto call_9_5 = RtWeakPtr_IsNull_0x14d926c(&local_8);
            x20 = (int64_t)(call_9_1);
            x21 = (int64_t)(call_9_2);
            if (((call_9_5) & 1) == 0) {
                auto call_10_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
                auto call_10_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_10_1)));
                x0 = (int64_t)(call_10_2);
                if (x0 != 0) {
                    auto call_11_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                    x21 = (int64_t)(call_11_1);
                    goto loc_9a70bc;
                }
            }
            x21 = 0;
            loc_9a70bc:
            RtWeakPtr_Reset_0x14d9154(&local_8);
            if (x21 != 0) {
                auto call_14_1 = sub_152282c();
                auto vcall_14_2 = x21->vfunc_4(call_14_1);
                x21 = (int64_t)(((((vcall_14_2) & 1) != 0) ? x21 : 0));
            }
            RtWeakPtr_Reset_0x14d9154(&local_70);
            sub_63773c(&local_18, x21, 5);
            local_8 = 0;
            sub_c2eed4(x20, &local_18, &local_8);
            *(int64_t*)((char*)(arg0) + 0xe0) = x20;
            sub_153bc20(&local_18, 255, 255, 255, 128);
            auto vcall_15_5 = x20->vfunc_47(0, &local_18);
            x0 = (int64_t)(vcall_15_5);
        }
        loc_9a7148:
        return x0;
        // 0x9a6f30..0x9a71d0: 168 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (4 unwind)
    }

    // helper @ 0x9a71d0 (1600 bytes, 400 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9a71d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0;
        auto v0_1 = (ZTCNSt6_ndk118basic_stringstreamIwNS_11char_traitsIwEENS_9allocatorIwEEEE0_NS_13basic_istreamIwS2_EE + 24);
        auto v0_2 = (ZTCNSt6_ndk118basic_stringstreamIwNS_11char_traitsIwEENS_9allocatorIwEEEE0_NS_13basic_istreamIwS2_EE + 64);
        local_a0 = (int64_t)(v0_2);
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, v0_1);
        std_ios_base_init@plt(((char*)(&local_20) + 128), ((char*)(&local_20) + 24));
        double fv0_4 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_stringstream_wchar_t + 64)), 1, (vtable_for_std_basic_streambuf_wchar_t + 16));
        local_20 = (int64_t)((vtable_for_std_basic_stringstream_wchar_t + 24));
        local_a0 = (int64_t)((vtable_for_std_basic_stringstream_wchar_t + 104));
        *(__int128*)(&local_30) = fv0_4;
        std_locale_locale_ctor@plt(((char*)(&local_20) + 32));
        local_8 = 0;
        local_10 = 0;
        *(__int128*)(&local_68) = 0.0;
        *(__int128*)(&local_58) = 0.0;
        *(__int128*)(&local_48) = 0.0;
        local_38 = (int64_t)((vtable_for_std_basic_stringbuf_wchar_t + 16));
        *(__int128*)(&local_88) = 0.0;
        *(__int128*)(&local_78) = 0.0;
        local_98 = 24;
        local_18 = 0;
        sub_9a8574(((char*)(&local_20) + 24), &local_8);
        x19 = (int64_t)(((char*)(&local_20) + 128));
        x20 = (int64_t)(((char*)(&local_20) + 32));
        x22 = (int64_t)(arg0);
        x24 = (int64_t)(vtable_for_std_basic_streambuf_wchar_t);
        x25 = (int64_t)(vtable_for_std_basic_stringstream_wchar_t);
        x26 = (int64_t)(vtable_for_std_basic_stringbuf_wchar_t);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_2_1 = sub_75c2b8();
        std::string sso_8 = "TitleScreenAdviceText";
        auto call_2_2 = sub_75c7c0(call_2_1, &sso_8);
        x23 = (int64_t)(((int32_t)(call_2_2)));
        if ((((int32_t)x23) & 1) != 0) {
            x23 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x23))->m_curTime, *(float*)((char*)(x22) + 0x100)); // 0x9a7378
            if (((TimeMgr*)(x23))->m_curTime <= *(float*)((char*)(x22) + 0x100)) goto loc_9a7474;
            if (x23 == 0) {
                auto call_9_1 = operator_new@plt(104);
                memset@plt(call_9_1, 0, 104);
                *(int64_t*)((char*)(x28) + 0x10) = call_9_1;
                *(int64_t*)(call_9_1) = &vtable_TimeMgr;
                x23 = (int64_t)(call_9_1);
            }
            auto call_10_1 = sub_87d38c();
            s0 = (float)(simd_scvtf(*(float*)((char*)(call_10_1) + 0x30))); // 0x9a73c4
            *(float*)((char*)(x22) + 0x100) = (((TimeMgr*)(x23))->m_curTime + s0);
            x23 = (int64_t)(*(int64_t*)(&g_data_0x25755d8));
            if (x23 == 0) {
                auto call_11_1 = operator_new@plt(32);
                sub_9c1550(call_11_1);
                x23 = (int64_t)(*(int64_t*)((char*)(x28) + 0x5d8));
            }
            auto call_12_1 = sub_ce4668();
            if (((call_12_1) & 1) == 0) goto loc_9a747c;
            auto call_13_1 = sub_9c1948(x23);
            sub_9c1710(x23, ((int32_t)(call_13_1)));
            goto loc_9a7488;
        }
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0xb8))) - 2));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(5)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bc0278) + (x8 << 2)) + g_data_0x1bc0278)))))) { // jump table @ 0x1bc0278
                case 0: {
                    sub_14a2f54("[", /* sret_x8= */ &local_8);
                    sub_9a86c8(((char*)(&local_20) + 16), ((((local_8) & 1) == 0) ? (&local_8 | 4) : local_18), ((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
                    break;
                }
                case 1: {
                    sub_14a2f54("[", /* sret_x8= */ &local_8);
                    sub_9a86c8(((char*)(&local_20) + 16), ((((local_8) & 1) == 0) ? (&local_8 | 4) : local_18), ((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
                    break;
                }
                case 2: {
                    sub_14a2f54("[", /* sret_x8= */ &local_8);
                    sub_9a86c8(((char*)(&local_20) + 16), ((((local_8) & 1) == 0) ? (&local_8 | 4) : local_18), ((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
                    break;
                }
                case 3: {
                    sub_14a2f54("[", /* sret_x8= */ &local_8);
                    sub_9a86c8(((char*)(&local_20) + 16), ((((local_8) & 1) == 0) ? (&local_8 | 4) : local_18), ((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
                    break;
                }
                case 4: {
                    sub_14a2f54("[", /* sret_x8= */ &local_8);
                    sub_9a86c8(((char*)(&local_20) + 16), ((((local_8) & 1) == 0) ? (&local_8 | 4) : local_18), ((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
                    break;
                }
                case 5: {
                    sub_14a2f54("[", /* sret_x8= */ &local_8);
                    sub_9a86c8(((char*)(&local_20) + 16), ((((local_8) & 1) == 0) ? (&local_8 | 4) : local_18), ((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
                    break;
                }
                default: goto loc_9a7654;
            }
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
        }
        loc_9a7654:
        x8 = (int64_t)(local_98);
        if ((((int32_t)(x8)) & (1ULL << 4)) == 0) {
            if ((((int32_t)x8) & (1ULL << 3)) != 0) goto loc_9a769c;
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            goto loc_9a76b4;
        }
        x8 = (int64_t)(local_68);
        if ((uint64_t)(local_90) < (uint64_t)(x8)) {
            local_90 = (int64_t)(x8);
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        sub_9a8c90(sret_x8, local_60);
        loc_9a76b4:
        local_20 = (int64_t)((x25 + 24));
        local_a0 = (int64_t)((x25 + 104));
        local_30 = (int64_t)((x25 + 64));
        local_38 = (int64_t)((x26 + 16));
        if (((local_78) & 1) != 0) {
            operator_delete@plt(local_88);
        }
        local_38 = (int64_t)((x24 + 16));
        std_locale_locale_dtor@plt(x20);
        auto call_42_2 = std_ios_base_ios_base_dtor@plt(x19);
        x0 = (int64_t)(call_42_2);
        return x0;
        loc_9a7474:
        x23 = (int64_t)((x22 + 232));
        loc_9a74d4:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x23) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x23);
        } else {
            sub_5b5b84(sret_x8, *(int64_t*)((char*)(x22) + 0xf8), *(int64_t*)((char*)(x22) + 0xf0));
        }
        goto loc_9a76b4;
        loc_9a747c:
        sub_9c1710(x23, 0);
        loc_9a7488:
        sub_9c1d14(x23, /* sret_x8= */ &local_8);
        x23 = (int64_t)((x22 + 0xe8));
        if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
            *(int32_t*)((char*)(x23) + 0x4) = 0;
            *(uint8_t*)(x23) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(x22) + 0xf8)) = 0;
            *(int64_t*)((char*)(x22) + 0xf0) = 0;
        }
        sub_5b5f6c(x23, 0);
        *(int64_t*)((char*)(x23) + 0x10) = local_18;
        *(__int128*)(x23) = *(__int128*)(&local_8);
        goto loc_9a74d4;
        loc_9a769c:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        sub_9a8c90(sret_x8, local_48, local_58);
        goto loc_9a76b4;
        // 0x9a71d0..0x9a7810: 400 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 72 basic blocks (17 unwind)
    }

    // helper @ 0x9a84a4 (208 bytes, 52 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9a84a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        x21 = (int64_t)(((int32_t)(arg2)));
        if (arg1 != 0) {
            x8 = (int64_t)(*(uint8_t*)(arg0));
            if (((x8) & 1) == 0) {
                x1 = 4;
                x22 = (int64_t)(((uint64_t)(x8) >> 1));
            } else {
                x1 = (int64_t)(((*(int64_t*)(arg0) & 0xfffffffffffffffe) - 1));
                x8 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            if ((uint64_t)((x1 - x22)) < (uint64_t)(arg1)) {
                sub_9a8328(arg0, x1, ((arg1 - x1) + x22), x22, x22, 0, 0);
                x8 = (int64_t)(*(uint8_t*)(arg0));
            }
            if ((((int32_t)x8) & 1) == 0) {
                x23 = (int64_t)((arg0 + 4));
            } else {
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            }
            wmemset@plt((x23 + (x22 << 2)), ((int32_t)x21), arg1);
            x8 = (int64_t)((x22 + arg1));
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
                *(uint8_t*)(arg0) = ((int32_t)((x8 << 1)));
            } else {
                *(int64_t*)((char*)(arg0) + 0x8) = x8;
            }
            *(int32_t*)((char*)(x23) + (x8 << 2)) = 0;
        }
        return arg0;
        // 0x9a84a4..0x9a8574: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x9a8574 (340 bytes, 85 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9a8574(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x20 = (int64_t)((arg0 + 64));
        if ((x0 + 64) != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            auto call_1_2 = sub_5ba964(x20, (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? (x1 + 4) : *(int64_t*)((char*)(x1) + 0x10)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x60));
        if ((((int32_t)(x8)) & (1ULL << 3)) != 0) {
            x9 = (int64_t)(*(uint8_t*)(x20));
            if (((x9) & 1) == 0) {
                int64_t prev_x9_4 = x9;
                x9 = (int64_t)((x20 + 4));
                x10 = (int64_t)(((x20 + 4) + ((prev_x9_4 << 1) & 0x1fc)));
            } else {
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
                x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x50) + (*(int64_t*)((char*)(arg0) + 0x48) << 2)));
            }
            *(int64_t*)((char*)(arg0) + 0x58) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            *(int64_t*)((char*)(arg0) + 0x18) = x9;
            *(int64_t*)((char*)(arg0) + 0x20) = x10;
        }
        if ((((int32_t)x8) & (1ULL << 4)) != 0) {
            x8 = (int64_t)(*(uint8_t*)(x20));
            if (((x8) & 1) == 0) {
                *(int64_t*)((char*)(arg0) + 0x58) = ((x20 + (((uint64_t)(x8) >> 1) << 2)) + 4);
                x1 = (int64_t)((4 - ((uint64_t)(x8) >> 1)));
                x9 = 4;
                x21 = (int64_t)(((uint64_t)(x8) >> 1));
                if ((uint64_t)(x1) > (uint64_t)(0)) goto loc_9a865c;
                loc_9a861c: // loop header
                if ((((int32_t)x8) & 1) != 0) goto loc_9a867c;
                *(int32_t*)((char*)((x20 + (x9 << 2))) + 0x4) = 0;
                *(uint8_t*)(x20) = ((int32_t)((x9 << 1)));
                x9 = (int64_t)(*(uint8_t*)(x20));
                if (((x9) & 1) == 0) goto loc_9a8670;
                goto loc_9a8690;
            }
            *(int64_t*)((char*)(arg0) + 0x58) = (*(int64_t*)((char*)(arg0) + 0x50) + (*(int64_t*)((char*)(arg0) + 0x48) << 2));
            x1 = (int64_t)((((*(int64_t*)((char*)(arg0) + 0x40) & 0xfffffffffffffffe) - 1) - *(int64_t*)((char*)(arg0) + 0x48)));
            x9 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x40) & 0xfffffffffffffffe) - 1));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
            if ((uint64_t)(x1) <= (uint64_t)(0)) goto loc_9a861c;
            loc_9a865c:
            auto call_14_1 = sub_9a84a4(x20, x1, 0);
            x0 = (int64_t)(call_14_1);
            x9 = (int64_t)(*(uint8_t*)(x20));
            if (((x9) & 1) == 0) {
                loc_9a8670: // loop header
                x8 = (int64_t)((x20 + 4));
                x9 = (int64_t)(((uint64_t)(x9) >> 1));
            } else {
                loc_9a8690:
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
            }
            *(int64_t*)((char*)(arg0) + 0x28) = x8;
            *(int64_t*)((char*)(arg0) + 0x30) = x8;
            *(int64_t*)((char*)(arg0) + 0x38) = (x8 + (x9 << 2));
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x60))) & 3) != 0) {
                *(int64_t*)((char*)(arg0) + 0x30) = (x8 + ((int64_t)((x21 << 32)) >> 30));
            }
        }
        return x0;
        loc_9a867c:
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x50)) + (x9 << 2)) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = x9;
        x9 = (int64_t)(*(uint8_t*)(x20));
        if (((x9) & 1) == 0) goto loc_9a8670;
        goto loc_9a8690;
        // 0x9a8574..0x9a86c8: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x9a86c8 (420 bytes, 105 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9a86c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((*(int64_t*)(arg0) - 0x18));
        x9 = (int64_t)((arg0 + *(int64_t*)((*(int64_t*)(arg0) - 0x18))));
        if (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)(x8))) + 0x20))) == 0) {
            if (*(int64_t*)((char*)(x9) + 0x88) != 0) {
                sub_9a8a80();
                x8 = (int64_t)((*(int64_t*)(arg0) - 24));
            }
            local_0 = 1;
            x22 = (int64_t)((arg0 + *(int64_t*)(x8)));
            x23 = (int64_t)(*(int64_t*)((char*)((arg0 + *(int64_t*)(x8))) + 0x28));
            x24 = (int64_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)(x8))) + 0x90));
            x26 = (int64_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)(x8))) + 0x8));
            if (((int32_t)(*(int32_t*)((char*)(x22) + 0x90))) == -1) {
                std_ios_base_getloc@plt(x22, /* sret_x8= */ &local_10);
                auto call_4_2 = std_locale_use_facet@plt(&local_10, std_ctype_wchar_t_id);
                auto vcall_4_3 = call_4_2->vfunc_11(32);
                std_locale_locale_dtor@plt(&local_10);
                *(int32_t*)((char*)(x22) + 0x90) = ((int32_t)(((int32_t)(vcall_4_3))));
                x24 = (int64_t)(((int32_t)(vcall_4_3)));
            }
            auto call_5_1 = sub_9a886c(x23, arg1, ((((int32_t)((((int32_t)x26) & 176))) == 32) ? (arg1 + (arg2 << 2)) : arg1), (arg1 + (arg2 << 2)), x22, ((int32_t)x24));
            if (call_5_1 == 0) {
                std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | 5));
            }
        }
        sub_9a89e0(sp);
        loc_9a87dc: // loop header
        return arg0;
        // 0x9a86c8..0x9a886c: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 17 basic blocks (4 unwind)
    }

    // helper @ 0x9a886c (372 bytes, 93 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9a886c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(arg0);
        x22 = (int64_t)(arg3);
        x24 = (int64_t)(((int32_t)(arg5)));
        if (x19 != 0) {
            auto v1_1 = (((*(int64_t*)((char*)(arg4) + 0x18) - ((int64_t)((arg3 - x1)) >> 2)) > 0) ? (*(int64_t*)((char*)(arg4) + 0x18) - ((int64_t)((arg3 - x1)) >> 2)) : 0);
            x8 = (int64_t)((arg2 - x1));
            x23 = (int64_t)(v1_1);
            if (x8 >= 1) {
                auto vcall_2_1 = arg0->vfunc_12(x1, ((int64_t)(x8) >> 2));
                if (vcall_2_1 != ((int64_t)(x8) >> 2)) goto loc_9a898c;
            }
            if (x23 >= 1) {
                local_0 = 0;
                local_10 = 0;
                sub_9a8ba4(sp, x23, ((int32_t)x24));
                auto vcall_4_2 = arg0->vfunc_12(((((local_0) & 1) == 0) ? (sp | 4) : local_10), x23);
                x24 = (int64_t)(vcall_4_2);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                if (x24 != x23) goto loc_9a898c;
            }
            x8 = (int64_t)((arg3 - arg2));
            if (x8 >= 1) {
                auto vcall_8_1 = arg0->vfunc_12(arg2, ((int64_t)(x8) >> 2));
                if (vcall_8_1 != ((int64_t)(x8) >> 2)) goto loc_9a898c;
            }
            *(int64_t*)((char*)(arg4) + 0x18) = 0;
        }
        loc_9a8990:
        return x19;
        loc_9a898c:
        x19 = 0;
        goto loc_9a8990;
        // 0x9a886c..0x9a89e0: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x9a89e0 (160 bytes, 40 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9a89e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = (*(int64_t*)((char*)(arg0) + 0x8) + *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8))) - 0x18));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(v0_1);
        if (*(int64_t*)((char*)(x8) + 0x28) != 0) {
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x20))) == 0) {
                if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x9))) & (1ULL << 5)) != 0) {
                    auto call_3_1 = std_uncaught_exception@plt();
                    x0 = (int64_t)(call_3_1);
                    if (((x0) & 1) == 0) {
                        auto v4_1 = (*(int64_t*)((char*)(arg0) + 0x8) + *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8))) - 0x18));
                        auto vcall_4_2 = ((RtObject*)(*(int64_t*)((char*)(v4_1) + 0x28)))->vfunc_6();
                        x0 = (int64_t)(vcall_4_2);
                        if (((int32_t)(x0)) == -1) {
                            auto v5_1 = (*(int64_t*)((char*)(arg0) + 0x8) + *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8))) - 0x18));
                            auto call_5_2 = std_ios_base_clear@plt(v5_1, (((int32_t)(*(int32_t*)((char*)(v5_1) + 0x20))) | 1));
                            x0 = (int64_t)(call_5_2);
                        }
                    }
                }
            }
        }
        loc_9a8a64: // loop header
        return x0;
        // 0x9a89e0..0x9a8a80: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (2 unwind)
    }

    // helper @ 0x9a8a80 (292 bytes, 73 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9a8a80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0;
        int64_t local_8 = 0;
        x8 = (int64_t)((*(int64_t*)(arg0) - 0x18));
        if (*(int64_t*)((char*)((arg0 + *(int64_t*)(x8))) + 0x28) != 0) {
            local_8 = 0;
            x9 = (int64_t)((arg0 + *(int64_t*)(x8)));
            if (((int32_t)(*(int32_t*)((char*)(x9) + 0x20))) == 0) {
                if (*(int64_t*)((char*)(x9) + 0x88) != 0) {
                    sub_9a8a80();
                    x8 = (int64_t)((*(int64_t*)(arg0) - 24));
                }
                local_8 = 1;
                auto vcall_4_1 = ((RtObject*)(*(int64_t*)((char*)((arg0 + *(int64_t*)(x8))) + 0x28)))->vfunc_6();
                if (((int32_t)(vcall_4_1)) == -1) {
                    std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | 1));
                }
            }
            sub_9a89e0(&local_8);
        }
        loc_9a8b28: // loop header
        return arg0;
        // 0x9a8a80..0x9a8ba4: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x9a8ba4 (236 bytes, 59 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9a8ba4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(arg2)));
        if ((uint64_t)(x19) < (uint64_t)(0x3ffffffffffffff0)) {
            if ((uint64_t)(arg1) < (uint64_t)(5)) {
                *(uint8_t*)(arg0) = ((int32_t)((arg1 << 1)));
                x20 = (int64_t)((arg0 + 0x4));
                if (arg1 != 0) goto loc_9a8c0c;
                goto loc_9a8c1c;
            }
            x8 = (int64_t)((arg1 + 4));
            if (((uint64_t)(x8) >> 62) != 0) goto loc_9a8c38;
            auto call_5_1 = operator_new@plt(((x8 & 0xfffffffffffffffc) << 2));
            *(int64_t*)((char*)(arg0) + 0x8) = arg1;
            *(int64_t*)((char*)(arg0) + 0x10) = call_5_1;
            *(int64_t*)(arg0) = ((x8 & 0xfffffffffffffffc) | 1);
            x20 = (int64_t)(call_5_1);
            loc_9a8c0c:
            auto call_6_1 = wmemset@plt(x20, ((int32_t)x21), arg1);
            x0 = (int64_t)(call_6_1);
            loc_9a8c1c:
            *(int32_t*)((char*)(x20) + (arg1 << 2)) = 0;
            return x0;
        }
        throw_length_error_0x5ac64c(arg0);
        loc_9a8c38:
        auto call_9_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_9_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_9_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_9_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x9a8ba4..0x9a8c90: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x9a8c90 (392 bytes, 98 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9a8c90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg2 - arg1));
        x19 = (int64_t)(arg0);
        x22 = (int64_t)(((int64_t)((arg2 - arg1)) >> 2));
        if ((uint64_t)(((int64_t)(x8) >> 2)) < (uint64_t)(0x3ffffffffffffff0)) {
            if ((uint64_t)(x22) <= (uint64_t)(4)) {
                *(uint8_t*)(arg0) = ((int32_t)(((uint64_t)(x8) >> 1)));
                x19 = (int64_t)((arg0 + 0x4));
                if (arg1 != arg2) goto loc_9a8d10;
                goto loc_9a8d64;
            }
            x8 = (int64_t)((x22 + 4));
            if (((uint64_t)(x8) >> 62) != 0) goto loc_9a8dc4;
            auto call_5_1 = operator_new@plt(((x8 & 0xfffffffffffffffc) << 2));
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = call_5_1;
            *(int64_t*)(arg0) = ((x8 & 0xfffffffffffffffc) | 1);
            x0 = (int64_t)(call_5_1);
            x19 = (int64_t)(call_5_1);
            if (arg1 != arg2) {
                loc_9a8d10:
                x8 = (int64_t)((((uint64_t)(((arg2 - 4) - arg1)) >> 2) + 1));
                x9 = (int64_t)(((arg2 - 4) - arg1));
                if ((uint64_t)(x8) >= (uint64_t)(8)) {
                    x9 = (int64_t)(((x9 & 0xfffffffffffffffc) + 4));
                    if ((uint64_t)(x19) >= (uint64_t)((arg1 + x9))) goto loc_9a8d7c;
                    if ((uint64_t)((x19 + x9)) <= (uint64_t)(arg1)) goto loc_9a8d7c;
                }
                x9 = (int64_t)(arg1);
                x10 = (int64_t)(x19);
                loc_9a8d50: // loop header
                *(int32_t*)(x10) = ((int32_t)(*(int32_t*)(x9)));
                x9 = (int64_t)((x9 + 0x4));
                x10 = (int64_t)((x10 + 0x4));
                if (arg2 != x9) goto loc_9a8d50;
                loc_9a8d60: // loop header
                x19 = (int64_t)((x19 + (x8 << 2)));
            }
            loc_9a8d64:
            *(int32_t*)(x19) = 0;
            return x0;
        }
        throw_length_error_0x5ac64c(arg0);
        loc_9a8d7c:
        x9 = (int64_t)((arg1 + ((x8 & 0x7ffffffffffffff8) << 2)));
        x10 = (int64_t)((x19 + ((x8 & 0x7ffffffffffffff8) << 2)));
        x11 = (int64_t)((x8 & 0x7ffffffffffffff8));
        x12 = (int64_t)((x19 + 16));
        x13 = (int64_t)((arg1 + 16));
        x14 = (int64_t)((x8 & 0x7ffffffffffffff8));
        do {
            *(__int128*)((char*)(x12) - 0x10) = *(__int128*)((char*)(x13) - 0x10);
            *(__int128*)(x12) = *(__int128*)(x13);
            x12 = (int64_t)((x12 + 32));
            x13 = (int64_t)((x13 + 32));
            x14 = (int64_t)((x14 - 8));
        } while (x14 != 0);
        if (x8 != x11) goto loc_9a8d50;
        goto loc_9a8d60;
        loc_9a8dc4:
        auto call_18_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_18_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_18_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_18_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x9a8c90..0x9a8e18: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x9c1550 (136 bytes, 34 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9c1550(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(&g_data_0x25755d8) = arg0;
        *(int64_t*)(arg0) = &vtable_LoadingText;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x8));
        auto call_0_2 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 16));
        *(int32_t*)((char*)(arg0) + 0x18) = -1;
        return call_0_2;
        // 0x9c1550..0x9c15d8: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x9c1710 (568 bytes, 142 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9c1710(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_14d90e4(&local_10, 0);
        sub_14d91c8((arg0 + 8), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_14d90e4(&local_10, 0);
        sub_14d91c8((arg0 + 16), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574888));
        x19 = (int64_t)((arg0 + 16));
        x22 = 0;
        x23 = 0;
        x25 = (int64_t)(&vtable_ObjectTypeDirectory_LoadingTextAdviceBucketData);
        x26 = (int64_t)(&vtable_ObjectTypeDirectory_LoadingTextAdviceBucketData);
        x27 = -1;
        if (x0 == 0) {
            loc_9c17a8: // loop header
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x2574888) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = x26;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = ((int32_t)x27);
            x0 = (int64_t)(call_1_1);
        }
        loc_9c17ec:
        if (x23 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x28) - *(int64_t*)((char*)(x0) + 0x20))) >> 3)))))) {
            if (x0 == 0) {
                auto call_5_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_5_1) + 0x20) = 0;
                *(int64_t*)((call_5_1 + 0x10)) = 0;
                *(int64_t*)(&g_data_0x2574888) = call_5_1;
                *(int64_t*)((char*)(call_5_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_5_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_5_1) + 0x38) = 0;
                *(int64_t*)(call_5_1) = (x25 + 16);
                *(int64_t*)((char*)(call_5_1) + 0x8) = (call_5_1 + 0x10);
                *(int32_t*)((char*)(call_5_1) + 0x3c) = ((int32_t)x27);
                x0 = (int64_t)(call_5_1);
            }
            x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(x0) + 0x20) + x22));
            if (((int32_t)(*(int32_t*)((char*)(x20) + 0x20))) != 0) goto loc_9c17d4;
            sub_14d90fc(&local_10, &local_8);
            sub_14d91c8(x19, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_11_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_11_4);
        }
        return x0;
        loc_9c17d4: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574888));
        x22 = (int64_t)((x22 + 8));
        x23 = (int64_t)((x23 + 1));
        if (x0 == 0) goto loc_9c17a8;
        goto loc_9c17ec;
        // 0x9c1710..0x9c1948: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 24 basic blocks (4 unwind)
    }

    // helper @ 0x9c1948 (972 bytes, 243 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9c1948(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
        }
        auto vcall_2_1 = x0->vfunc_2();
        if (((vcall_2_1) & 1) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
            }
            auto vcall_5_1 = x0->vfunc_3();
            auto call_5_2 = sub_8c0164(g_data_0x2575e48, vcall_5_1);
            if (((call_5_2) & 1) == 0) goto loc_9c19d8;
            x0 = 12;
            goto loc_9c19cc;
        }
        x0 = 0;
        loc_9c19cc: // loop header
        return x0;
        loc_9c19d8:
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
        }
        auto vcall_11_1 = x0->vfunc_3();
        auto call_11_2 = sub_8c0164(g_data_0x2575dd0, vcall_11_1);
        if (((call_11_2) & 1) != 0) {
            x0 = 11;
            goto loc_9c19cc;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
        }
        auto vcall_15_1 = x0->vfunc_3();
        auto call_15_2 = sub_8c0164(g_data_0x2575e30, vcall_15_1);
        if (((call_15_2) & 1) != 0) {
            x0 = 10;
            goto loc_9c19cc;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
        }
        auto vcall_19_1 = x0->vfunc_3();
        auto call_19_2 = sub_8c0164(g_data_0x2575e18, vcall_19_1);
        if (((call_19_2) & 1) != 0) {
            x0 = 9;
            goto loc_9c19cc;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
        }
        auto vcall_23_1 = x0->vfunc_3();
        auto call_23_2 = sub_8c0164(g_data_0x2575db8, vcall_23_1);
        if (((call_23_2) & 1) != 0) {
            x0 = 8;
            goto loc_9c19cc;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
        }
        auto vcall_27_1 = x0->vfunc_3();
        auto call_27_2 = sub_8c0164(g_data_0x2575da0, vcall_27_1);
        if (((call_27_2) & 1) != 0) {
            x0 = 7;
            goto loc_9c19cc;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
        }
        auto vcall_31_1 = x0->vfunc_3();
        auto call_31_2 = sub_8c0164(g_data_0x2575e00, vcall_31_1);
        if (((call_31_2) & 1) != 0) {
            x0 = 6;
            goto loc_9c19cc;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
        }
        auto vcall_35_1 = x0->vfunc_3();
        auto call_35_2 = sub_8c0164(g_data_0x2575de8, vcall_35_1);
        if (((call_35_2) & 1) != 0) {
            x0 = 5;
            goto loc_9c19cc;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
        }
        auto vcall_39_1 = x0->vfunc_3();
        auto call_39_2 = sub_8c0164(g_data_0x2575d88, vcall_39_1);
        if (((call_39_2) & 1) != 0) {
            x0 = 4;
            goto loc_9c19cc;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
        }
        auto vcall_43_1 = x0->vfunc_3();
        auto call_43_2 = sub_8c0164(g_data_0x2575d58, vcall_43_1);
        if (((call_43_2) & 1) != 0) {
            x0 = 3;
            goto loc_9c19cc;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
        }
        auto vcall_47_1 = x0->vfunc_3();
        auto call_47_2 = sub_8c0164(g_data_0x2575d70, vcall_47_1);
        if (((call_47_2) & 1) != 0) {
            x0 = 2;
            goto loc_9c19cc;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
        }
        auto vcall_51_1 = x0->vfunc_3();
        auto call_51_2 = sub_8c0164(g_data_0x2575d40, vcall_51_1);
        x0 = (int64_t)((((int32_t)(call_51_2)) & 1));
        goto loc_9c19cc;
        // 0x9c1948..0x9c1d14: 243 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 66 basic blocks (12 unwind)
    }

    // helper @ 0x9c1d14 (860 bytes, 215 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9c1d14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 8));
        x21 = (int64_t)((arg0 + 8));
        if (((call_0_1) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            if (x22 != 0) {
                auto call_6_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_1, x21, /* sret_x8= */ &local_10);
                auto call_6_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                x22 = (int64_t)(call_6_1);
                if (((call_6_3) & 1) != 0) goto loc_9c1ea4;
                auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_7_1)));
                x0 = (int64_t)(call_7_2);
                if (x0 == 0) goto loc_9c1ea4;
                auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x22 = (int64_t)(call_8_1);
                goto loc_9c1ea8;
            }
        }
        auto call_9_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 16));
        x21 = (int64_t)((arg0 + 16));
        if (((call_9_1) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            if (x22 != 0) {
                x22 = (int64_t)RtWeakPtr_Resolve(x21);
                sub_603560(&local_10, (x22 + 40));
                if (x22 != 0) {
                    if (x22 != x24) {
                        x8 = (int64_t)(x24);
                        x25 = (int64_t)(x24);
                        do {
                            x25 = (int64_t)((x25 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x25))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x25);
                        } while (x22 != x8);
                        x0 = (int64_t)(local_10);
                        goto loc_9c1f94;
                    }
                    x0 = (int64_t)(x22);
                    loc_9c1f94:
                    operator_delete@plt(x0);
                }
                if (x22 != x24) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, x21);
                    sub_9c2070(arg0, &local_8, /* sret_x8= */ sret_x8);
                    auto call_41_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
                    x0 = (int64_t)(call_41_4);
                    goto loc_9c1ff0;
                }
            }
        }
        loc_9c1fd4:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_42_1 = sub_5b5b84(sret_x8, g_data_0x1c48058, 0);
        x0 = (int64_t)(call_42_1);
        loc_9c1ff0:
        return x0;
        loc_9c1ea4:
        x22 = 0;
        loc_9c1ea8:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_603560(&local_10, (x22 + 40));
        if (x22 != 0) {
            if (x22 != x24) {
                x8 = (int64_t)(x24);
                x25 = (int64_t)(x24);
                do {
                    x25 = (int64_t)((x25 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x25))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x25);
                } while (x22 != x8);
                x0 = (int64_t)(local_10);
                goto loc_9c1f50;
            }
            x0 = (int64_t)(x22);
            loc_9c1f50:
            operator_delete@plt(x0);
        }
        if (x22 != x24) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, x21);
            sub_9c2070(arg0, sp, /* sret_x8= */ sret_x8);
            auto call_37_4 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_37_4);
            goto loc_9c1ff0;
        }
        goto loc_9c1fd4;
        // 0x9c1d14..0x9c2070: 215 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 58 basic blocks (9 unwind)
    }

    // helper @ 0x9c2070 (724 bytes, 181 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9c2070(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_8);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x22 = (int64_t)(call_2_1);
                goto loc_9c20ec;
            }
        }
        x22 = 0;
        loc_9c20ec:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_603560(&local_20, (x22 + 40));
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x24))) != 0) {
            x9 = (int64_t)((*(int32_t*)((arg0 + 0x18)) + 1));
            x20 = (int64_t)((arg0 + 0x18));
        } else {
            local_8 = 0;
            auto call_10_1 = sub_14ceebc();
            auto call_10_2 = sub_5ccfd0(&local_8, call_10_1, &local_8);
            x0 = (int64_t)(call_10_2);
            x20 = (int64_t)((arg0 + 0x18));
            if (((int32_t)(*(int32_t*)(x20))) != ((int32_t)(x0))) goto loc_9c2280;
            x9 = (int64_t)(((int64_t)((0x100000000 + (x0 << 32))) >> 32));
        }
        auto v12_1 = (((int32_t)x9) - (((int32_t)(((uint64_t)(x9) / (uint64_t)((((int64_t)((local_28 - local_20)) >> 3) * 0xaaaaaaaaaaaaaaab))))) * ((int32_t)((((int64_t)((local_28 - local_20)) >> 3) * 0xaaaaaaaaaaaaaaab)))));
        x0 = (int64_t)(v12_1);
        x8 = (int64_t)(local_20);
        loc_9c21dc: // loop header
        *(int32_t*)(x20) = ((int32_t)x0);
        sub_14cfd1c((x8 + ((int64_t)(int32_t)(((int32_t)x0)) * (int64_t)(int32_t)(24))), /* sret_x8= */ &local_8);
        auto call_13_2 = sub_14a2e4c(&local_8, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_13_2);
        if (((local_8) & 1) != 0) {
            auto call_14_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_14_1);
        }
        if (sret_x8 != 0) {
            x8 = (int64_t)(local_28);
            if (x8 != sret_x8) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (sret_x8 != x8);
                x0 = (int64_t)(local_20);
                goto loc_9c2250;
            }
            x0 = (int64_t)(sret_x8);
            loc_9c2250:
            auto call_23_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_23_1);
        }
        return x0;
        loc_9c2280:
        x8 = (int64_t)(local_20);
        goto loc_9c21dc;
        // 0x9c2070..0x9c2344: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 18 stack-frame save/restore/adjust; 47 basic blocks (4 unwind)
    }

    // helper @ 0xa8976c (4 bytes, 1 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a8976c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa8976c..0xa89770: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa89770 (4 bytes, 1 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a89770(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa89770..0xa89774: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa89d00 (368 bytes, 92 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a89d00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(int64_t*)(&g_data_0x256e688) = arg0;
        *(int64_t*)(arg0) = &vtable_PvzCdnManager;
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        *(uint16_t*)((char*)(arg0) + 0x90) = 0;
        *(int64_t*)((arg0 + 0xa0)) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(uint16_t*)((char*)(arg0) + 0xb8) = 0;
        *(int64_t*)((char*)(arg0) + 0xa8) = 0;
        *(int64_t*)((char*)(arg0) + 0xb0) = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xa89e70);
        auto call_0_1 = sub_96c3ec(*(int64_t*)(0x2513070), g_data_0xa89770, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0xa89d00..0xa89e70: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xa89e70 (312 bytes, 78 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a89e70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xb9))) != 0) {
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xa8976c);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x0 = (int64_t)(vcall_1_1);
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x19 = (int64_t)(*(int64_t*)(0x2513070));
            x20 = (int64_t)(*(int64_t*)(vcall_1_1));
            x21 = (int64_t)(*(int64_t*)((char*)(vcall_1_1) + 0x8));
            if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                do {
                    auto vcall_2_1 = x20->vfunc_5(0, 0);
                    x0 = (int64_t)(vcall_2_1);
                    x20 = (int64_t)((x20 + 48));
                } while (x21 != x20);
                loc_a89ee4: // loop header
                x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
            }
            loc_a89ee8: // loop header
            *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) != 0) {
                loc_a89f38:
                return x0;
            }
            return sub_96c98c(x19);
        }
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x8));
        if ((uint64_t)(((int32_t)((((int32_t)(x8)) - 1)))) <= (uint64_t)(1)) {
            *(uint8_t*)((char*)(x0) + 0x91) = 1;
        } else {
            if (((int32_t)x8) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xb8))) == 0) goto loc_a89f48;
                *(int32_t*)((char*)(x0) + 0x8) = 3;
            }
        }
        goto loc_a89f38;
        loc_a89f48:
        auto vcall_12_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xa8976c);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_12_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(*(int64_t*)(vcall_12_1));
        x21 = (int64_t)(*(int64_t*)((char*)(vcall_12_1) + 0x8));
        if (*(int64_t*)(x0) == *(int64_t*)((char*)(x0) + 0x8)) goto loc_a89ee8;
        do {
            auto vcall_13_1 = x20->vfunc_5(0, 0);
            x0 = (int64_t)(vcall_13_1);
            x20 = (int64_t)((x20 + 48));
        } while (x21 != x20);
        goto loc_a89ee4;
        // 0xa89e70..0xa89fa8: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xa8dd80 (16 bytes, 4 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a8dd80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) != 0);
        // 0xa8dd80..0xa8dd90: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa8dd90 (148 bytes, 37 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a8dd90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xb9))) != 0) {
            loc_a8dda4:
            return x0;
        }
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x8));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bcaef8) + (x8 << 2)) + g_data_0x1bcaef8)))))) { // jump table @ 0x1bcaef8
                case 0: goto loc_a8dda4;
                case 1: goto loc_a8dde8;
                case 2: goto loc_a8ddcc;
                case 3: goto loc_a8ddf4;
                case 4: goto loc_a8de04;
                default: goto loc_a8dde8;
            }
        }
        loc_a8dde8:
        return 0.0f;
        loc_a8ddcc:
        auto call_4_1 = sub_d16e6c(*(int64_t*)((char*)(x0) + 0x10));
        return call_4_1;
        loc_a8ddf4:
        auto call_6_1 = sub_d16e98(*(int64_t*)((char*)(x0) + 0x10));
        x0 = (int64_t)(call_6_1);
        s0 = (float)(call_6_1);
        s1 = (float)(1.0f);
        loc_a8de10:
        return ((s0 + s1) / 3.0f);
        loc_a8de04:
        auto call_7_1 = sub_d16ec8(*(int64_t*)((char*)(x0) + 0x10));
        x0 = (int64_t)(call_7_1);
        s0 = (float)(call_7_1);
        s1 = (float)(2.0f);
        goto loc_a8de10;
        // 0xa8dd90..0xa8de24: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0xa905b4 (28 bytes, 7 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a905b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xa905b4..0xa905d0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xce42d4 (28 bytes, 7 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce42d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_94d898(*(int64_t*)(0x2593760), arg0);
        // 0xce42d4..0xce42f0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce430c (28 bytes, 7 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce430c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_956e24(*(int64_t*)(0x2593760), arg0);
        // 0xce430c..0xce4328: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce463c (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce463c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_9578d8(*(int64_t*)(0x2593760), arg0, 0);
        // 0xce463c..0xce4658: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce4658 (16 bytes, 4 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4658(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_957ab8(*(int64_t*)(0x2593760));
        // 0xce4658..0xce4668: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce4668 (20 bytes, 5 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4668(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a4);
        // 0xce4668..0xce467c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce467c (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto sub_ce467c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_953b00(*(int64_t*)(0x2593760));
        // 0xce467c..0xce468c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce468c (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce468c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xce468c..0xce4694: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce4694 (16 bytes, 4 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4694(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_955600(*(int64_t*)(0x2593760));
        // 0xce4694..0xce46a4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd16e6c (44 bytes, 11 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d16e6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        double d0 = 0.0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x3c));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x3c))) >= 1) {
            d0 = (double)(simd_scvtf(0.0f)); // 0xd16e84
            return (d0 / ((double)((int32_t)x8)));
        }
        return 1.0;
        // 0xd16e6c..0xd16e98: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd16e98 (48 bytes, 12 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d16e98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        float s0 = 0.0f;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            s0 = (float)(simd_scvtf(*(float*)((char*)(x0) + 0x80))); // 0xd16eb4
            return (s0 / ((float)((uint64_t)(((int64_t)((x9 - x8)) >> 5)))));
        }
        return 1.0f;
        // 0xd16e98..0xd16ec8: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd16ec8 (48 bytes, 12 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d16ec8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        float s0 = 0.0f;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
        if (*(int64_t*)((char*)(x0) + 0x60) != *(int64_t*)((char*)(x0) + 0x68)) {
            s0 = (float)(simd_scvtf(*(float*)((char*)(x0) + 0x7c))); // 0xd16ee4
            return (s0 / ((float)((uint64_t)(((int64_t)((x9 - x8)) >> 5)))));
        }
        return 1.0f;
        // 0xd16ec8..0xd16ef8: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x154ec14 (12 bytes, 3 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154ec14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x57) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x154ec14..0x154ec20: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x165128c (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_165128c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_16b90bc(*(int64_t*)((char*)(arg0) + 0xc0));
        // 0x165128c..0x1651294: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1651294 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1651294(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_16b918c(*(int64_t*)((char*)(arg0) + 0xc0));
        // 0x1651294..0x165129c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16516a4 (92 bytes, 23 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16516a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (*(int64_t*)((char*)(x0) + 0xc0) != 0) {
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x28))) == ((int32_t)x1)) {
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x2c))) == ((int32_t)x2)) {
                    loc_16516f4:
                    return x0;
                }
            }
            *(int32_t*)((char*)(x8) + 0x28) = ((int32_t)x1);
            *(int32_t*)((char*)(x8) + 0x2c) = ((int32_t)x2);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
            if (x20 != 0) {
                sub_16b5c2c(x20);
                auto call_4_2 = operator_delete@plt(x20);
                *(int64_t*)((char*)(arg0) + 0xb8) = 0;
                x0 = (int64_t)(call_4_2);
            }
        }
        goto loc_16516f4;
        // 0x16516a4..0x1651700: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x16b90bc (208 bytes, 52 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b90bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x5c))) | 1))) == 3) {
            x19 = (int64_t)(*(int32_t*)((char*)(x0) + 0x30));
        } else {
            local_10 = 0;
            local_0 = 0;
            x8 = (int64_t)((x0 + 0x10));
            x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)(x8);
            } else {
                sub_5b5b84(sp, *(int64_t*)((char*)(x0) + 0x20), *(int64_t*)((char*)(x0) + 0x18));
            }
            auto call_5_1 = sub_16b5150(x19, sp);
            x19 = (int64_t)(((int32_t)(call_5_1)));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        return ((int32_t)x19);
        // 0x16b90bc..0x16b918c: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x16b918c (236 bytes, 59 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b918c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_24 = 0;
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x5c))) == 3) {
            local_10 = 0;
            local_0 = 0;
            x8 = (int64_t)((arg0 + 0x10));
            x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_16b91f8;
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
            goto loc_16b9204;
        }
        auto call_3_1 = sub_16b5470(*(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(((int32_t)(call_3_1)));
        loc_16b9234:
        return x0;
        loc_16b91f8:
        sub_5b5b84(sp, *(int64_t*)((char*)(arg0) + 0x20), *(int64_t*)((char*)(arg0) + 0x18));
        loc_16b9204:
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x30))); // 0x16b9208
        sub_16b5010(x19, sp, &local_24, &local_20, s0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = (int64_t)(local_20);
        goto loc_16b9234;
        // 0x16b918c..0x16b9278: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (92 slots of 0x23b9a10) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x9a5294  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x9a5394  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x163e588  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [12] 0x163e78c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [13] 0x163e754  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [14] 0x163fb58  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [15] 0x163fb5c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [16] 0x163e40c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [17] 0x163f148  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [18] 0x163fbc8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [19] 0x163fb60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [20] 0x163ead0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [21] 0x163eb20  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [22] 0x163eb84  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [23] 0x163ec70  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [24] 0x163ed60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [25] 0x163ee94  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [26] 0x163efd8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [27] 0x163f19c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [28] 0x163f1c4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [29] 0x163f1ec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [30] 0x163f3d0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [31] 0x163f050  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [32] 0x163f0bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [33] 0x9a5c80  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x9a53cc  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x163fb64  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x14cc010  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [45] 0x14cc084  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [46] 0x14cc13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [47] 0x14cc1f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [48] 0x14cc27c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [49] 0x14cc328  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [50] 0x14cc450  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [51] 0x14cc544  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [52] 0x9a53b8  own implementation (rendered above); introduced by Sexy::Widget
    //   [53] 0x14cc404  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [54] 0x14cc41c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [55] 0x14cc42c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [56] 0x14cc448  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [57] 0x14cc074  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [58] 0x14cc078  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [59] 0x14cc4e4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [60] 0x14cc4f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [61] 0x14cc500  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [62] 0x14cc504  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [63] 0x14cc53c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [64] 0x14cc540  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [65] 0x14cc568  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [66] 0x14cc56c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [67] 0x14cc570  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [68] 0x14cc574  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [69] 0x14cc5b8  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [70] 0x14cc5bc  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [71] 0x14cc5c0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [72] 0x14cc650  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [73] 0x14cc654  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [74] 0x14cc658  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [75] 0x14cc008  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [76] 0x14cd124  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [77] 0x14cd13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [78] 0x14cd150  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [79] 0x14cd168  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [80] 0x14cd16c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [81] 0x14cd170  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [82] 0x5af9d4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [83] 0x14cc674  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [84] 0x14cc764  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [85] 0x14cc908  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [86] 0x14cca94  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [87] 0x14ccc28  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [88] 0x14ccd20  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [89] 0x14cccf0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [90] 0x14cce80  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [91] 0x14cced4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
};
