// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorJoustWinStreakDisplayEntry | VTable: 0x2434500 (102 virtual slots) | type_info 0x24348c0
// C++ name: AdaptorJoustWinStreakDisplayEntry
// Inheritance (RTTI primary bases): AdaptorJoustWinStreakDisplayEntry -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x2434840 (offset_to_top -184, 9 slots): 0xdbb2a8, 0xdbb384, 0x5afa00, 0x5afa04, 0x5ba47c, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x2434898 (offset_to_top -192, 4 slots): 0xdbb38c, 0xdbb468, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorJoustWinStreakDisplayEntry : public HotUIAdaptor {
public:
    // Member Fields (14 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    uint8_t u8_111; // +0x111
    uint8_t u8_112; // +0x112
    int32_t i32_114; // +0x114
    uint8_t u8_118; // +0x118
    int64_t ptr_128; // +0x128
    int32_t i32_130; // +0x130
    int64_t ptr_138; // +0x138
    int64_t ptr_140; // +0x140
    int64_t ptr_150; // +0x150
    int64_t ptr_158; // +0x158
    uint8_t u8_168; // +0x168
    int32_t i32_16c; // +0x16c

    // vtable[0] @ 0xdb9784 (104 bytes, 26 instructions)
    // strings: ["AdaptorJoustWinStreakDisplayEntry"]
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585640));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2585640) = call_1_1;
            auto call_1_2 = sub_81bcec();
            call_1_1->vfunc_8("AdaptorJoustWinStreakDisplayEntry", call_1_2, g_data_0xdb97ec);
            sub_db9884();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585640));
        }
        return x0;
        // 0xdb9784..0xdb97ec: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xdb9964 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xdb9964..0xdb996c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xdbb0e8 (220 bytes, 55 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustWinStreakDisplayEntry + 848)), 1, (&vtable_AdaptorJoustWinStreakDisplayEntry + 936));
        this->vtable = &vtable_AdaptorJoustWinStreakDisplayEntry;
        this->u8_b8 = fv0_1;
        x20 = (int64_t)(this->ptr_150);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_158);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x0 = (int64_t)(*(int64_t*)((x21 - 0x18)));
                    x21 = (int64_t)((x21 - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x8) - 0x10) = x0;
                        operator_delete@plt(x0);
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_150);
                goto loc_dbb160;
            }
            x0 = (int64_t)(x20);
            loc_dbb160:
            this->ptr_158 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_138);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_140);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_138);
                goto loc_dbb1a8;
            }
            x0 = (int64_t)(x20);
            loc_dbb1a8:
            this->ptr_140 = x20;
            operator_delete@plt(x0);
        }
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0xdbb0e8..0xdbb1c4: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xdbb1c4 (228 bytes, 57 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustWinStreakDisplayEntry + 848)), 1, (&vtable_AdaptorJoustWinStreakDisplayEntry + 936));
        this->vtable = &vtable_AdaptorJoustWinStreakDisplayEntry;
        this->u8_b8 = fv0_1;
        x20 = (int64_t)(this->ptr_150);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_158);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x0 = (int64_t)(*(int64_t*)((x21 - 0x18)));
                    x21 = (int64_t)((x21 - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x8) - 0x10) = x0;
                        operator_delete@plt(x0);
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_150);
                goto loc_dbb23c;
            }
            x0 = (int64_t)(x20);
            loc_dbb23c:
            this->ptr_158 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_138);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_140);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_138);
                goto loc_dbb284;
            }
            x0 = (int64_t)(x20);
            loc_dbb284:
            this->ptr_140 = x20;
            operator_delete@plt(x0);
        }
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0xdbb1c4..0xdbb2a8: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[33] @ 0xdba164 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIAdaptor_vfunc_33_0x81c60c(this);
        return this->vfunc_101(this->i32_16c, 2) /* AdaptorJoustWinStreakDisplayEntry::vfunc_101 */;
        // 0xdba164..0xdba198: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[99] @ 0xdb9afc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_db9b00(this);
        // 0xdb9afc..0xdb9b00: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[101] @ 0xdba198 (3920 bytes, 980 instructions)
    // strings: ["CheckmarkContainer","Checkmark","check_anim","FadeOutReward","FadeOutReward","RewardImage","RewardSeedPacket","RewardTextLabel","CrownTextLabel","CrownsImage","ScaleInCheck","Checkmark","ExplosionContainer","Explosion","CheckmarkContainer","RewardImage","RewardSeedPacket","RewardTextLabel","animation","animation2","Checkmark","ScaleInCheck","RewardsRoot"]
    // floats: [1,0.5,3,1,0.1,0.5,0.5,0.5,0]
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_101(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_70 = 0, local_74 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a8 = 0, local_b8 = 0, local_e8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x19 = (int64_t)(this);
        if (((int32_t)(x1)) != 0) {
            if (((int32_t)x1) != 1) goto loc_dbadc0;
            if (((int32_t)x2) == 2) goto loc_dba450;
            if (((int32_t)x2) != 1) goto loc_dbadc0;
            x20 = (int64_t)TimeMgr::GetInstance();
            this->i32_130 = ((int32_t)(*(int32_t*)((char*)(x20) + 0x18)));
            if (((int32_t)(this->u8_111)) == 0) goto loc_dbadc0;
            std::string sso_30 = "CheckmarkContainer";
            auto call_7_1 = sub_125bf1c(this->ptr_e8, &sso_30);
            x19 = (int64_t)(this->ptr_e8);
            x20 = (int64_t)(call_7_1);
            sso_30 = "Checkmark";
            auto call_9_1 = sub_125bf1c(x19, &sso_30);
            x19 = (int64_t)(call_9_1);
            x20->vfunc_44(1);
            local_30 = 0;
            local_38 = 0;
            local_30 = 20;
            local_40 = 0;
            sso_30 = "check_anim";
            local_e8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            auto call_11_2 = sub_6af3f4(x19, &sso_30, 0, &local_e8);
            x0 = (int64_t)(call_11_2);
            if (((local_30) & 1) == 0) goto loc_dbadc0;
            auto call_12_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_12_1);
            goto loc_dbadc0;
        }
        if (((int32_t)x2) != 2) {
            if (((int32_t)x2) != 1) goto loc_dbadc0;
            x20 = (int64_t)TimeMgr::GetInstance();
            this->i32_130 = ((int32_t)(*(int32_t*)((char*)(x20) + 0x18)));
            if (((int32_t)(this->u8_111)) == 0) goto loc_dbadc0;
            sso_30 = "FadeOutReward";
            auto call_18_1 = sub_5ba0d8((this + 312), &sso_30);
            x20 = (int64_t)((this + 312));
            x21 = (int64_t)(this->ptr_e8);
            x22 = (int64_t)(call_18_1);
            *(int64_t*)((char*)(x22) + 0x8) = *(int64_t*)(x22);
            x23 = (int64_t)(*(int64_t*)(x22));
            s8 = (float)((this->f32_130 + 1.0f));
            s9 = (float)(1.0f);
            if (*(int64_t*)((char*)(x22) + 0x10) == x23) goto loc_dbac30;
            *(float*)((char*)(x23) + 0x10) = s8;
            *(float*)((char*)(x23) + 0x14) = s8;
            *(int64_t*)(x23) = 0x437f0000437f0000;
            *(double*)((char*)(x23) + 0x8) = simd_splat_gpr(0x437f0000);
            *(int32_t*)((char*)(x23) + 0x18) = 0;
            *(int64_t*)((char*)(x22) + 0x8) = (*(int64_t*)((char*)(x22) + 0x8) + 28);
            goto loc_dbac64;
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x20) + 0x18) - this->f32_130), 1.0f); // 0xdba8d0
        if ((*(float*)((char*)(x20) + 0x18) - this->f32_130) > 1.0f) {
            x1 = (int64_t)(this->i32_16c);
            if (((int32_t)(x1)) != -1) {
                this->vfunc_101(x1, 3) /* AdaptorJoustWinStreakDisplayEntry::vfunc_101 */;
            }
            this->i32_16c = 1;
            auto vcall_58_1 = this->vfunc_101(1, 1) /* AdaptorJoustWinStreakDisplayEntry::vfunc_101 */;
            x0 = (int64_t)(vcall_58_1);
        }
        loc_dbadc0:
        return x0;
        loc_dba450:
        if (((int32_t)(this->u8_111)) != 0) {
            sso_30 = "FadeOutReward";
            auto call_23_1 = sub_5ba0d8((this + 312), &sso_30);
            x20 = (int64_t)((this + 312));
            x21 = (int64_t)(call_23_1);
            x22 = (int64_t)TimeMgr::GetInstance();
            auto call_25_1 = sub_5ba374(x21, *(float*)((char*)(x22) + 0x18));
            d8 = (double)(call_25_1);
            sub_153bc90(&local_70, 1);
            sso_30 = "RewardImage";
            auto call_27_2 = sub_125bf1c(this->ptr_e8, &sso_30);
            x21 = (int64_t)(this->ptr_e8);
            x22 = (int64_t)(call_27_2);
            sso_30 = "RewardSeedPacket";
            auto call_29_1 = sub_125bf1c(x21, &sso_30);
            x23 = (int64_t)(call_29_1);
            sso_30 = "RewardTextLabel";
            auto call_31_1 = sub_125bf1c(x21, &sso_30);
            x24 = (int64_t)(call_31_1);
            sso_30 = "CrownTextLabel";
            auto call_33_1 = sub_125bf1c(x21, &sso_30);
            x25 = (int64_t)(call_33_1);
            sso_30 = "CrownsImage";
            auto call_35_1 = sub_125bf1c(x21, &sso_30);
            x26 = (int64_t)(call_35_1);
            sub_153bb9c(&local_a8, &local_70);
            *(__int128*)((x22 + 632)) = *(__int128*)(&local_a8);
            sub_153bb9c(&local_98, &local_70);
            *(__int128*)((char*)(x23) + 0x330) = *(__int128*)(&local_98);
            x24->vfunc_104(&local_70);
            x25->vfunc_104(&local_70);
            sub_153bb9c(&local_88, &local_70);
            *(__int128*)((x26 + 632)) = *(__int128*)(&local_88);
            sso_30 = "ScaleInCheck";
            auto call_37_6 = sub_5ba0d8(x20, &sso_30);
            x20 = (int64_t)(call_37_6);
            x22 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
            if (x22 == 0) {
                auto call_38_1 = operator_new@plt(104);
                memset@plt(call_38_1, 0, 104);
                *(int64_t*)((char*)(x28) + 0x10) = call_38_1;
                *(int64_t*)(call_38_1) = &vtable_TimeMgr;
                x22 = (int64_t)(call_38_1);
            }
            auto call_39_1 = sub_5ba374(x20, *(float*)((char*)(x22) + 0x18));
            d8 = (double)(call_39_1);
            sso_30 = "Checkmark";
            auto call_41_1 = sub_125bf1c(x21, &sso_30);
            x20 = (int64_t)(call_41_1);
            auto call_43_1 = sub_6af4f4(x20, d8);
            x0 = (int64_t)(call_43_1);
            loc_dba7d0: // loop header
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x20) + 0x18) - this->f32_130), 0.5f); // 0xdba81c
            s0 = (float)((*(float*)((char*)(x20) + 0x18) - this->f32_130));
            if (s0 <= 0.5f) {
                if (((int32_t)(this->u8_111)) != 0) goto loc_dbadc0;
            }
            nzcv = arm64_fcmp_nzcv(s0, 3.0f); // 0xdba830
            if (s0 <= 3.0f) {
                if (((int32_t)(this->u8_112)) != 0) goto loc_dbadc0;
            }
            x1 = (int64_t)(this->i32_16c);
            if (((int32_t)(x1)) != -1) {
                this->vfunc_101(x1, 3) /* AdaptorJoustWinStreakDisplayEntry::vfunc_101 */;
            }
            this->i32_16c = 2;
            auto vcall_52_1 = this->vfunc_101(2, 1) /* AdaptorJoustWinStreakDisplayEntry::vfunc_101 */;
            x0 = (int64_t)(vcall_52_1);
            goto loc_dbadc0;
        }
        if (((int32_t)(this->u8_112)) == 0) goto loc_dba7d0;
        sso_30 = "ExplosionContainer";
        auto call_60_1 = sub_125bf1c(this->ptr_e8, &sso_30);
        x20 = (int64_t)(this->ptr_e8);
        x25 = (int64_t)(call_60_1);
        sso_30 = "Explosion";
        auto call_62_1 = sub_125bf1c(x20, &sso_30);
        x24 = (int64_t)(call_62_1);
        sso_30 = "CheckmarkContainer";
        sub_125bf1c(x20, &sso_30);
        sso_30 = "RewardImage";
        auto call_66_1 = sub_125bf1c(x20, &sso_30);
        x22 = (int64_t)(call_66_1);
        sso_30 = "RewardSeedPacket";
        auto call_68_1 = sub_125bf1c(x20, &sso_30);
        x23 = (int64_t)(call_68_1);
        sso_30 = "RewardTextLabel";
        auto call_70_1 = sub_125bf1c(x20, &sso_30);
        local_18 = (int64_t)(call_70_1);
        x0 = (int64_t)(call_70_1);
        std::string sso_70 = "animation";
        x21 = (int64_t)(this->ptr_128);
        s8 = (float)(0.1f);
        s9 = (float)((((float)((int32_t)(((int32_t)((((int32_t)(this->i32_114)) - 1)))))) * 0.1f));
        if (((int32_t)(this->u8_118)) != 0) {
            auto call_73_1 = sub_5afa28(&sso_70, "animation2", 10);
            x0 = (int64_t)(call_73_1);
            s9 = (float)((s9 + 0.5f));
        }
        if (((int32_t)(this->u8_168)) != 0) {
            loc_dbab54: // loop header
            x25 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x25) + 0x18) - this->f32_130), (s9 + s8)); // 0xdbaba0
            if ((*(float*)((char*)(x25) + 0x18) - this->f32_130) <= (s9 + s8)) goto loc_dbafa8;
            x25 = (int64_t)(*(int32_t*)((char*)(x21) + 0x20));
            if (((int32_t)(x25)) != 24) goto loc_dbae9c;
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            x8 = (int64_t)((x21 + 40));
            if (&local_30 != x8) {
                auto v80_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x28))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x38) : (x8 + 1));
                auto v80_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x28)) >> 1) : *(int64_t*)((char*)(x21) + 0x30));
                sub_5afa28(&local_30, v80_1, v80_2);
            }
            sub_91be80(x23, &local_30);
            if (((local_30) & 1) == 0) goto loc_dbaef0;
            operator_delete@plt(local_40);
            goto loc_dbaef0;
        }
        x28 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x28) + 0x18) - this->f32_130), s9); // 0xdbae3c
        if ((*(float*)((char*)(x28) + 0x18) - this->f32_130) > s9) {
            x25->vfunc_44(1);
            this->u8_168 = 1;
            local_b8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            auto call_99_2 = sub_6af3f4(x24, &sso_70, 0, &local_b8);
            x0 = (int64_t)(call_99_2);
            if (((int32_t)(this->u8_168)) != 0) goto loc_dbab54;
        }
        loc_dbafa8:
        if (((local_70) & 1) == 0) goto loc_dba7d0;
        auto call_108_1 = operator_delete@plt(local_80);
        x0 = (int64_t)(call_108_1);
        goto loc_dba7d0;
        loc_dbac30:
        auto call_83_1 = operator_new@plt(28);
        *(float*)((char*)(call_83_1) + 0x10) = s8;
        *(float*)((char*)(call_83_1) + 0x14) = s8;
        *(int32_t*)((char*)(call_83_1) + 0x18) = 0;
        *(__int128*)(call_83_1) = simd_splat_gpr(0x437f0000);
        *(int64_t*)(x22) = call_83_1;
        *(int64_t*)((char*)(x22) + 0x8) = (call_83_1 + 28);
        *(int64_t*)((char*)(x22) + 0x10) = (call_83_1 + 28);
        if (x23 != 0) {
            operator_delete@plt(x23);
        }
        loc_dbac64:
        local_70 = 0;
        *(double*)(&local_30) = simd_splat_gpr(0x437f0000);
        sub_5ba200(x22, &local_30, &local_70, 1, 0.5f);
        sso_30 = "Checkmark";
        auto call_85_2 = sub_125bf1c(x21, &sso_30);
        x21 = (int64_t)(call_85_2);
        auto call_87_1 = sub_9dbcc4(*(int64_t*)((char*)(x21) + 0x238));
        sso_30 = "ScaleInCheck";
        auto call_87_2 = sub_5ba0d8(x20, &sso_30);
        x20 = (int64_t)(call_87_2);
        d8 = (double)(call_87_1);
        *(int64_t*)((char*)(x20) + 0x8) = *(int64_t*)(x20);
        x19 = (int64_t)(*(int64_t*)(x20));
        s9 = (float)((this->f32_130 + s9));
        if (*(int64_t*)((char*)(x20) + 0x10) != x19) {
            *(int64_t*)(x19) = 0;
            *(int64_t*)((char*)(x19) + 0x8) = 0;
            *(float*)((char*)(x19) + 0x10) = s9;
            *(float*)((char*)(x19) + 0x14) = s9;
            *(int32_t*)((char*)(x19) + 0x18) = 0;
            *(int64_t*)((char*)(x20) + 0x8) = (*(int64_t*)((char*)(x20) + 0x8) + 28);
        } else {
            auto call_91_1 = operator_new@plt(28);
            *(int64_t*)(call_91_1) = 0;
            *(int64_t*)((char*)(call_91_1) + 0x8) = 0;
            *(float*)((char*)(call_91_1) + 0x10) = s9;
            *(float*)((char*)(call_91_1) + 0x14) = s9;
            *(int32_t*)((char*)(call_91_1) + 0x18) = 0;
            *(int64_t*)(x20) = call_91_1;
            *(int64_t*)((char*)(x20) + 0x8) = (call_91_1 + 28);
            *(int64_t*)((char*)(x20) + 0x10) = (call_91_1 + 28);
            if (x19 != 0) {
                operator_delete@plt(x19);
            }
        }
        local_30 = 0;
        *(float*)(&local_70) = s8;
        *(float*)(&local_74) = s8;
        sub_5ba200(x20, &local_30, &local_70, 2, 0.5f);
        auto call_93_2 = sub_6af4f4(x21, 0.0f);
        x0 = (int64_t)(call_93_2);
        goto loc_dbadc0;
        loc_dbae9c:
        sub_1292084(&local_28, x21, /* sret_x8= */ &local_30);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_30);
        sub_1421460(x22, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((int32_t)x25) != 23) {
            *(int32_t*)((char*)(x22) + 0x28c) = ((int32_t)(0x3f4ccccd /* 0.8f */));
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        loc_dbaef0:
        sso_30 = "RewardsRoot";
        auto call_104_1 = sub_125bf1c(x20, &sso_30);
        x20 = (int64_t)(call_104_1);
        x20->vfunc_44(1);
        x23->vfunc_44((((int32_t)x25) == 24));
        x22->vfunc_44((((int32_t)x25) != 24));
        local_18->vfunc_44(1);
        auto vcall_106_5 = local_10->vfunc_44(0);
        x0 = (int64_t)(vcall_106_5);
        goto loc_dbafa8;
        // 0xdba198..0xdbb0e8: 980 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 159 basic blocks (37 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5ba0d8 (296 bytes, 74 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5ba0d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x24 = (int64_t)(*(int64_t*)(arg0));
        if (x8 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x20 = 0;
            x22 = (int64_t)(v1_1);
            x23 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x25 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            x26 = 24;
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x24 + (x20 * x26))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x24 + (x20 * x26)))) >> 1) : *(int64_t*)((char*)((x24 + (x20 * x26))) + 0x8));
                x8 = (int64_t)((x24 + (x20 * x26)));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x24 + (x20 * x26)))) >> 1));
                x10 = (int64_t)(*(uint8_t*)((x24 + (x20 * x26))));
                if (v2_1 == x22) {
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)((x24 + (x20 * x26))) + 0x10) : (x8 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x22 == 0) goto loc_5ba1c0;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x23);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_5ba1b0;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_5ba1c0;
                    }
                    if (x22 == 0) goto loc_5ba1c0;
                    auto call_10_1 = memcmp@plt(x0, x23, x22);
                    if (((int32_t)(call_10_1)) == 0) goto loc_5ba1c0;
                }
                loc_5ba1b0:
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(x25) > (uint64_t)(x20));
        }
        loc_5ba1c8:
        auto call_14_1 = sub_5baebc(arg0, arg1);
        x20 = (int64_t)(((int32_t)(call_14_1)));
        do {
            return (*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(24)));
            loc_5ba1c0:
        } while (((int32_t)x20) != -1);
        goto loc_5ba1c8;
        // 0x5ba0d8..0x5ba200: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x5ba200 (372 bytes, 93 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5ba200(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(*(int64_t*)(arg2));
        x24 = (int64_t)(*(int64_t*)(arg1));
        s8 = (float)(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) - 0x8));
        s9 = (float)((*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) - 0x8) + farg0));
        if (*(int64_t*)((char*)(x0) + 0x10) != *(int64_t*)((char*)(x0) + 0x8)) {
            *(int64_t*)(x8) = x24;
            *(int64_t*)((char*)(x8) + 0x8) = x23;
            *(float*)((char*)(x8) + 0x10) = s8;
            *(float*)((char*)(x8) + 0x14) = s9;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)x20);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 28);
            loc_5ba258: // loop header
            return x0;
        }
        x8 = (int64_t)(((((int64_t)((x9 - *(int64_t*)(arg0))) >> 2) * 0x6db6db6db6db6db7) + 1));
        x21 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)((x9 - *(int64_t*)(arg0)));
        x25 = (int64_t)((((int64_t)((x9 - *(int64_t*)(arg0))) >> 2) * 0x6db6db6db6db6db7));
        x26 = 0x924924924924924;
        if ((uint64_t)(x8) <= (uint64_t)(x26)) {
            if ((uint64_t)(x25) <= (uint64_t)(0x492492492492491)) {
                x26 = (int64_t)((((uint64_t)((x25 << 1)) < (uint64_t)(x8)) ? x8 : (x25 << 1)));
                if (x26 == 0) goto loc_5ba364;
            }
            auto call_6_1 = operator_new@plt((x26 * 28));
            x0 = (int64_t)(call_6_1);
            loc_5ba2e4: // loop header
            auto v7_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 3);
            auto v7_2 = (v7_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 63));
            *(int64_t*)((x0 + (x25 * 28))) = x24;
            *(int64_t*)((char*)((x0 + (x25 * 28))) + 0x8) = x23;
            *(int32_t*)((char*)((x0 + (x25 * 28))) + 0x18) = ((int32_t)x20);
            *(float*)((char*)((x0 + (x25 * 28))) + 0x10) = s8;
            *(float*)((char*)((x0 + (x25 * 28))) + 0x14) = s9;
            x20 = (int64_t)(((x0 + (x25 * 28)) + (v7_2 * 28)));
            x23 = (int64_t)(((x0 + (x25 * 28)) + 28));
            x25 = (int64_t)((x0 + (x26 * 28)));
            if (x22 >= 1) {
                auto call_8_1 = memcpy@plt(x20, x21, x22);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x23;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
            if (x21 == 0) goto loc_5ba258;
            return operator_delete@plt(x21);
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_5ba364:
        x0 = 0;
        goto loc_5ba2e4;
        // 0x5ba200..0x5ba374: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x5ba374 (252 bytes, 63 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5ba374(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d0 = 0.0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        s0 = (float)(farg0);
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) + 0x10), s0); // 0x5ba390
            if (*(float*)((char*)(x8) + 0x10) <= s0) goto loc_5ba3ac;
        }
        d0 = (double)(*(double*)(x8));
        loc_5ba39c: // loop header
        return x0;
        loc_5ba3ac:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)((x8 + (((((int64_t)((x9 - x8)) >> 2) * 0x6db6db6db6db6db7) - 1) * 28))) + 0x14), s0); // 0x5ba3d8
        x9 = (int64_t)(((((int64_t)((x9 - x8)) >> 2) * 0x6db6db6db6db6db7) - 1));
        if (*(float*)((char*)((x8 + (x9 * 28))) + 0x14) > s0) {
            x19 = (int64_t)((x8 - 28));
            do {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x19) + 0x30), s0); // 0x5ba3ec
                bool cond_6 = (*(float*)((char*)(x19) + 0x30) <= s0);
                int64_t prev_x19_6 = x19;
                x19 = (int64_t)((x19 + 28));
                s1 = (float)(*(float*)((char*)(prev_x19_6) + 0x30));
            } while (cond_6);
            nzcv = arm64_fcmp_nzcv(((s0 - *(float*)((char*)(x19) + 0x10)) / (s1 - *(float*)((char*)(x19) + 0x10))), 0.0f); // 0x5ba404
            s0 = (float)(((s0 - *(float*)((char*)(x19) + 0x10)) / (s1 - *(float*)((char*)(x19) + 0x10))));
            if (s0 <= 0.0f) goto loc_5ba460;
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x5ba414
            x0 = (int64_t)(*(int32_t*)((char*)(x19) + 0x18));
            if (s0 >= 1.0f) goto loc_5ba444;
            auto call_9_1 = sub_7ca638();
            double fv9_2 = simd_pack_f32x2((*(float*)((char*)(x19) + 0x8) - *(float*)(x19)), (*(float*)((char*)(x19) + 0xc) - *(float*)((char*)(x19) + 0x4)));
            float vl9_3_y = ((*(float*)((char*)(x19) + 0xc) - *(float*)((char*)(x19) + 0x4)) * call_9_1);
            float vl9_4_x = (*(float*)(x19) + ((*(float*)((char*)(x19) + 0x8) - *(float*)(x19)) * call_9_1));
            x0 = (int64_t)(call_9_1);
            d0 = (double)(simd_pack_f32x2(vl9_4_x, (*(float*)((char*)(x19) + 0x4) + vl9_3_y)));
            goto loc_5ba39c;
        }
        d0 = (double)(*(double*)((char*)((x8 + (x9 * 28))) + 0x8));
        goto loc_5ba39c;
        loc_5ba444:
        if ((uint64_t)(((int32_t)x0)) <= (uint64_t)(14)) {
            if ((((int32_t)((1 << (((int32_t)x0) & 31)))) & 30464) != 0) {
                loc_5ba460:
                d0 = (double)(*(double*)(x19));
                goto loc_5ba39c;
            }
        }
        d0 = (double)(*(double*)((char*)(x19) + 0x8));
        goto loc_5ba39c;
        // 0x5ba374..0x5ba470: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x5baebc (404 bytes, 101 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5baebc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != *(int64_t*)((char*)(arg0) + 0x10)) {
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            *(int64_t*)((char*)(x20) + 0x10) = 0;
            *(int64_t*)(x20) = 0;
            if ((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) goto loc_5baf20;
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x1);
            goto loc_5baf7c;
        }
        sub_5ac6ac(arg0);
        loc_5baf88:
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x28))) {
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = local_10;
            local_8 = 0;
            local_10 = 0;
            local_0 = 0;
            *(int64_t*)((char*)(arg0) + 0x20) = (*(int64_t*)((char*)(arg0) + 0x20) + 24);
        } else {
            sub_5bb050((arg0 + 24), sp);
            x0 = (int64_t)(local_0);
            if (x0 != 0) {
                local_8 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
        }
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        return (((int32_t)((((int32_t)(((uint64_t)((x9 - x8)) >> 3))) * 0xaaaaaaab))) - 1);
        loc_5baf20:
        x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_5baf68;
                goto loc_5baf78;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x8) = x21;
            *(int64_t*)((char*)(x20) + 0x10) = call_8_1;
            *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_8_1);
            loc_5baf68:
            memcpy@plt(x20, x22, x21);
            loc_5baf78:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_5baf7c:
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
            goto loc_5baf88;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x5baebc..0x5bb050: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x5bb050 (372 bytes, 93 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5bb050(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = 0xaaaaaaaaaaaaaaa;
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)(x8) <= (uint64_t)(x21)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x555555555555554)) {
                x21 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x21 == 0) goto loc_5bb1b4;
            }
            auto call_3_1 = operator_new@plt(((x21 + (x21 << 1)) << 3));
            x0 = (int64_t)(call_3_1);
            loc_5bb0d4: // loop header
            *(int64_t*)((char*)((x0 + (x22 * 24))) + 0x8) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 24))) + 0x10) = 0;
            *(__int128*)((x0 + (x22 * 24))) = *(__int128*)(arg1);
            *(int64_t*)((char*)((x0 + (x22 * 24))) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)(arg1) = 0;
            x8 = (int64_t)((x0 + (x22 * 24)));
            x9 = (int64_t)((x0 + (x21 * 24)));
            x10 = (int64_t)(((x0 + (x22 * 24)) + 24));
            x11 = (int64_t)(*(int64_t*)(arg0));
            x13 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x13 != x11) {
                x11 = (int64_t)((x11 - x13));
                x12 = 0;
                do {
                    *(int64_t*)((char*)((x8 + x12)) - 0x10) = 0;
                    *(int64_t*)((char*)((x8 + x12)) - 0x8) = 0;
                    *(int64_t*)((char*)((x8 + x12)) - 0x18) = 0;
                    *(__int128*)((char*)((x8 + x12)) - 0x18) = *(__int128*)((char*)((x13 + x12)) - 0x18);
                    *(int64_t*)((char*)((x8 + x12)) - 0x8) = *(int64_t*)((char*)((x13 + x12)) - 0x8);
                    *(int64_t*)((char*)((x13 + x12)) - 0x18) = 0;
                    *(int64_t*)((char*)((x13 + x12)) - 0x10) = 0;
                    *(int64_t*)((char*)((x13 + x12)) - 0x8) = 0;
                    x12 = (int64_t)((x12 - 24));
                } while (x11 != x12);
                x8 = (int64_t)((x8 + x12));
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x20 = (int64_t)(*(int64_t*)(arg0));
                goto loc_5bb15c;
            }
            x20 = (int64_t)(x11);
            loc_5bb15c:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x11 != x20) {
                x19 = (int64_t)(x11);
                do {
                    x0 = (int64_t)(*(int64_t*)((x19 - 0x18)));
                    x19 = (int64_t)((x19 - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x11) - 0x10) = x0;
                        auto call_12_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_12_1);
                    }
                    x11 = (int64_t)(x19);
                } while (x20 != x11);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_5bb1b4:
        x0 = 0;
        goto loc_5bb0d4;
        // 0x5bb050..0x5bb1c4: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 10 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x6af3f4 (128 bytes, 32 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6af3f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0;
        int64_t local_10 = 0, local_1c = 0, local_8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        if (x0 != 0) {
            *(__int128*)(&local_1c) = *(__int128*)((char*)(x3) + 0x14);
            local_8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            *(__int128*)(&local_10) = *(__int128*)((char*)(x3) + 0x8);
            auto call_1_1 = sub_9dbce4(x0, x1, x2, &local_8);
            x0 = (int64_t)(call_1_1);
        } else {
            x0 = -1;
        }
        return x0;
        // 0x6af3f4..0x6af474: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x6af4f4 (100 bytes, 25 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6af4f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_6b0520(arg0);
        *(float*)((char*)(arg0) + 0x288) = farg0;
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x288))) == 2) {
            sub_9dbcd0(*(int64_t*)((char*)(arg0) + 0x238), farg0);
            return arg0->vfunc_98();
        }
        return x0;
        // 0x6af4f4..0x6af558: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x91be80 (108 bytes, 27 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91be80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)((arg0 + 528));
        if (x0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        *(int64_t*)((char*)(arg0) + 0x248) = *(int64_t*)((char*)(arg1) + 0x38);
        *(__int128*)((arg0 + 568)) = *(__int128*)((char*)(arg1) + 0x28);
        *(__int128*)((arg0 + 552)) = *(__int128*)((char*)(arg1) + 0x18);
        return sub_91beec(arg0);
        // 0x91be80..0x91beec: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x91beec (140 bytes, 35 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91beec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x210))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x210)) >> 1) : *(int64_t*)((char*)(arg0) + 0x218));
        x0 = (int64_t)(arg0);
        if (v0_1 != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256dd20));
            if (x0 == 0) {
                operator_new@plt(808);
                sub_137e210();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
            }
            auto call_3_1 = sub_137e3c4(x0, (arg0 + 528));
            auto call_3_2 = sub_91c030((arg0 + 600), call_3_1);
            *(uint8_t*)((char*)(arg0) + 0x250) = 1;
            x0 = (int64_t)(call_3_2);
        }
        return x0;
        // 0x91beec..0x91bf78: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x91c030 (232 bytes, 58 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91c030(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = *(int64_t*)(arg1);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 8), (arg1 + 8));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 16), (arg1 + 16));
        *(__int128*)((char*)(arg0) + 0x18) = *(__int128*)((char*)(arg1) + 0x18);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 40), (arg1 + 40));
        *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(arg1) + 0x30);
        *(int64_t*)((char*)(arg0) + 0x40) = *(int64_t*)((char*)(arg1) + 0x40);
        *(__int128*)((char*)(arg0) + 0x48) = *(__int128*)((char*)(arg1) + 0x48);
        *(int64_t*)((char*)(arg0) + 0x58) = *(int64_t*)((char*)(arg1) + 0x58);
        *(__int128*)((char*)(arg0) + 0x60) = *(__int128*)((char*)(arg1) + 0x60);
        *(int64_t*)((char*)(arg0) + 0x70) = *(int64_t*)((char*)(arg1) + 0x70);
        *(__int128*)((char*)(arg0) + 0x78) = *(__int128*)((char*)(arg1) + 0x78);
        *(int64_t*)((char*)(arg0) + 0x88) = *(int64_t*)((char*)(arg1) + 0x88);
        *(__int128*)((char*)(arg0) + 0x90) = *(__int128*)((char*)(arg1) + 0x90);
        *(int64_t*)((char*)(arg0) + 0xa0) = *(int64_t*)((char*)(arg1) + 0xa0);
        *(__int128*)((char*)(arg0) + 0xa8) = *(__int128*)((char*)(arg1) + 0xa8);
        *(int64_t*)((char*)(arg0) + 0xb8) = *(int64_t*)((char*)(arg1) + 0xb8);
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xc0))) & 1) == 0) ? ((arg1 + 192) + 4) : *(int64_t*)((char*)(arg1) + 0xd0));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xc0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0xc0)) >> 1) : *(int64_t*)((char*)(arg1) + 0xc8));
            sub_5ba964((arg0 + 192), v1_1, v1_2);
        }
        return arg0;
        // 0x91c030..0x91c118: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9dbcc4 (12 bytes, 3 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9dbcc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x9dbcc4..0x9dbcd0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9dbcd0 (12 bytes, 3 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9dbcd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x28) = farg0;
        return;
        // 0x9dbcd0..0x9dbcdc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xdb9884 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_db9884(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(uint8_t*)((char*)(call_2_1) + 0x20) = 121;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorJoustWinStreakDisplayEntry");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("AdaptorJoustWinStreakDisplayEntry") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x21) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xdb996c, 368, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xdb9884..0xdb9964: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xdb9b00 (1612 bytes, 403 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_db9b00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x28 = 0;
        int64_t local_10 = 0, local_1f = 0, local_20 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0x16c) = 0;
        arg0->vfunc_101(0, 1);
        sub_14d5980("%", *(int32_t*)((char*)(arg0) + 0x114), /* sret_x8= */ &local_50);
        local_20 = 0;
        local_10 = 28;
        local_1f = 0;
        auto call_0_3 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &local_10);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        x20 = (int64_t)(call_0_3);
        x21 = (int64_t)(arg0);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x20->vfunc_103(&local_50);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x110))) != 0) {
            x20 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x111))) != 0));
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x112))) != 0) {
                loc_db9bd8: // loop header
                x20 = (int64_t)((((int32_t)x20) & ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x118))) != 0)))));
            }
            loc_db9be8: // loop header
            if (((int32_t)x20) == 0) goto loc_db9f10;
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x128));
            if (x22 == 0) goto loc_db9f10;
            std::string sso_10 = "RewardImage";
            auto call_7_1 = sub_125bf1c(x19, &sso_10);
            x23 = (int64_t)(call_7_1);
            sso_10 = "RewardSeedPacket";
            auto call_9_1 = sub_125bf1c(x19, &sso_10);
            x24 = (int64_t)(call_9_1);
            x28 = (int64_t)(*(int32_t*)((char*)(x22) + 0x20));
            if (((int32_t)(x28)) != 24) goto loc_db9d1c;
            local_10 = 0;
            local_20 = 0;
            x8 = (int64_t)((x22 + 40));
            if (&local_10 != x8) {
                auto v13_1 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x28))) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x38) : (x8 + 1));
                auto v13_2 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x22) + 0x28)) >> 1) : *(int64_t*)((char*)(x22) + 0x30));
                sub_5afa28(&local_10, v13_1, v13_2);
            }
            sub_91be80(x24, &local_10);
            if (((local_10) & 1) == 0) goto loc_db9d70;
            operator_delete@plt(local_20);
            goto loc_db9d70;
        }
        x20 = 1;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x112))) != 0) goto loc_db9bd8;
        goto loc_db9be8;
        loc_db9d1c:
        sub_1292084(&local_8, x22, /* sret_x8= */ &local_10);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_10);
        sub_1421460(x23, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        if (((int32_t)x28) != 23) {
            *(int32_t*)((char*)(x23) + 0x28c) = ((int32_t)(0x3f4ccccd /* 0.8f */));
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        loc_db9d70:
        x24->vfunc_44((((int32_t)x28) == 24));
        x23->vfunc_44((((int32_t)x28) != 24));
        sso_10 = "RewardTextLabel";
        auto call_21_3 = sub_125bf1c(x19, &sso_10);
        x23 = (int64_t)(call_21_3);
        auto v23_1 = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x120))) * ((int32_t)(*(int32_t*)((char*)(x22) + 0x58))))));
        sub_14d5980("x", v23_1, /* sret_x8= */ &local_10);
        x23->vfunc_103(&local_10);
        x22 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x120))) * ((int32_t)(*(int32_t*)((char*)(x22) + 0x58)))));
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x23->vfunc_44((((int32_t)x22) > 1));
        local_20 = 0;
        local_10 = 28;
        local_1f = 0;
        auto call_25_2 = sub_125bf1c(x19, &local_10);
        x22 = (int64_t)(call_25_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x22->vfunc_103(&local_50);
        sso_10 = "CrownTextLabel";
        auto call_27_2 = sub_125bf1c(x19, &sso_10);
        x22 = (int64_t)(call_27_2);
        sub_14d5980("x", *(int32_t*)((char*)(arg0) + 0x11c), /* sret_x8= */ &local_10);
        x22->vfunc_103(&local_10);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        loc_db9f10:
        sso_10 = "RewardsRoot";
        auto call_31_1 = sub_125bf1c(x19, &sso_10);
        x21 = (int64_t)(call_31_1);
        sso_10 = "CheckmarkContainer";
        auto call_33_1 = sub_125bf1c(x19, &sso_10);
        x22 = (int64_t)(call_33_1);
        sso_10 = "ExplosionContainer";
        auto call_35_1 = sub_125bf1c(x19, &sso_10);
        x23 = (int64_t)(call_35_1);
        x23->vfunc_44(0);
        x22->vfunc_44((((int32_t)x20) ^ 1));
        x21->vfunc_44(((int32_t)x20));
        sub_125c314(x19);
        auto call_37_5 = sub_8bb01c();
        x0 = (int64_t)(call_37_5);
        if (((local_50) & 1) != 0) {
            auto call_38_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_38_1);
        }
        return x0;
        // 0xdb9b00..0xdba14c: 403 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 72 basic blocks (21 unwind)
    }

    // helper @ 0x1292084 (20 bytes, 5 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1292084(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1292098(arg0, ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20))), (arg1 + 40), *(int32_t*)((char*)(arg1) + 0x58));
        // 0x1292084..0x1292098: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1292098 (460 bytes, 115 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1292098(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_4 = 0, local_6 = 0, local_8 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)(((int32_t)(arg3)));
        if (((int32_t)(x1)) == 12) {
            auto call_1_1 = sub_12c5dc4(((((int32_t)x20) >= 3) ? ((int32_t)(((((int32_t)x20) < 11) ? 2 : (2 + 1)))) : (0 + 1)), /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_1_1);
        } else {
            local_6 = 0;
            local_4 = 0;
            local_0 = 0;
            local_8 = (int64_t)(((int32_t)x1));
            local_20 = 0;
            local_10 = 0;
            x0 = (int64_t)(((char*)(&local_8) + 8));
            x8 = (int64_t)(&local_8);
            if ((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x2) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x2);
                x8 = (int64_t)((x8 + 32));
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1292220;
                x22 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_10 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_129217c;
                    goto loc_129218c;
                }
                auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_8_1);
                loc_129217c:
                memcpy@plt(x23, x22, x21);
                loc_129218c:
                *(uint8_t*)((char*)(x23) + x21) = 0;
                x8 = (int64_t)(((char*)(&local_8) + 32));
            }
            local_28 = 0;
            local_38 = 0;
            local_28 = 0;
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            *(uint8_t*)((char*)(x8) + 0x7) = ((int32_t)(local_6));
            *(uint16_t*)((char*)(x8) + 0x5) = ((int32_t)(local_4));
            *(int32_t*)((char*)(x8) + 0x1) = ((int32_t)(local_0));
            auto call_11_1 = sub_12c5b80(&local_8, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_11_1);
            if (((local_28) & 1) != 0) {
                auto call_12_1 = operator_delete@plt(local_38);
                x0 = (int64_t)(call_12_1);
            }
            if (((local_10) & 1) != 0) {
                auto call_14_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_14_1);
            }
        }
        return x0;
        loc_1292220:
        throw_length_error_0x5ac64c();
        // 0x1292098..0x1292264: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x12c5b80 (580 bytes, 145 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c5b80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x9 = (int64_t)((((int32_t)(*(int32_t*)(arg0))) - 4));
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x0))) - 4)))) <= (uint64_t)(30)) {
            switch (((uint32_t)(((int32_t)(*(int32_t*)((char*)(g_data_0x1c30c80) + (x9 << 2))))))) { // jump table @ 0x1c30c80
                case 0: goto loc_12c5bc4;
                case 1: case 2: case 3: case 4: case 5: case 6: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 17: case 18: case 20: case 21: case 22: case 27: case 28: case 29: goto loc_12c5bfc;
                case 7: goto loc_12c5c14;
                case 8: goto loc_12c5bd0;
                case 16: goto loc_12c5cac;
                case 19: goto loc_12c5cdc;
                case 23: goto loc_12c5be4;
                case 24: goto loc_12c5c4c;
                case 25: goto loc_12c5c80;
                case 26: goto loc_12c5d4c;
                case 30: goto loc_12c5cf0;
                default: goto loc_12c5bfc;
            }
            loc_12c5bc4:
            sub_12c4f90((x0 + 8));
            goto loc_12c5ce4;
        }
        loc_12c5bfc:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x8 = (int64_t)("StackImageCoins");
        loc_12c5c60:
        local_0 = 30;
        local_8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x7));
        local_1 = (int64_t)(*(int64_t*)(x8));
        local_10 = 0;
        loc_12c5d78:
        auto call_18_1 = sub_12c585c(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_18_1);
        loc_12c5d84:
        return x0;
        loc_12c5bd0:
        local_10 = 0;
        x8 = (int64_t)("StackImageGems");
        loc_12c5d5c:
        local_0 = 28;
        local_1 = (int64_t)(*(int64_t*)(x8));
        goto loc_12c5d78;
        loc_12c5be4:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x8 = (int64_t)("StackImageTickets");
        loc_12c5cc0:
        local_0 = 34;
        *(__int128*)(&local_1) = *(__int128*)(x8);
        goto loc_12c5d78;
        loc_12c5c14:
        std::string sso_0 = "StackImageCoinsPrize";
        goto loc_12c5d78;
        loc_12c5c4c:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x8 = (int64_t)("StackImageMints");
        goto loc_12c5c60;
        loc_12c5c80:
        sso_0 = "StackImageSeasonCrowns";
        goto loc_12c5d78;
        loc_12c5cac:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x8 = (int64_t)("StackImageSprouts");
        goto loc_12c5cc0;
        loc_12c5cdc:
        sub_12c5330((x0 + 8));
        loc_12c5ce4:
        auto call_13_1 = sub_ce4624(/* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_13_1);
        goto loc_12c5d84;
        loc_12c5cf0:
        auto call_14_1 = operator_new@plt(64);
        local_10 = (int64_t)(call_14_1);
        *(__int128*)(&local_0) = *(__int128*)(&"A") /* rodata 0x1be8770: i32x4={65, 0, 63, 0} */;
        *(__int128*)((char*)(call_14_1) + 0x2f) = *(__int128*)((char*)("IMAGE_UI_PENNY_PURSUITS_DIFFICULTY_SELECTION_ZOMBOSS_METER_ICON") + 0x2f);
        *(__int128*)((char*)(call_14_1) + 0x10) = *(__int128*)((char*)("IMAGE_UI_PENNY_PURSUITS_DIFFICULTY_SELECTION_ZOMBOSS_METER_ICON") + 0x10);
        *(__int128*)((char*)(call_14_1) + 0x20) = *(__int128*)((char*)("IMAGE_UI_PENNY_PURSUITS_DIFFICULTY_SELECTION_ZOMBOSS_METER_ICON") + 0x20);
        *(__int128*)(call_14_1) = *(__int128*)("IMAGE_UI_PENNY_PURSUITS_DIFFICULTY_SELECTION_ZOMBOSS_METER_ICON");
        *(uint8_t*)((char*)(call_14_1) + 0x3f) = 0;
        auto call_14_2 = sub_ce4624(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_14_2);
        if (((local_0) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_15_1);
        }
        goto loc_12c5d84;
        loc_12c5d4c:
        local_10 = 0;
        x8 = (int64_t)("StackImageFuel");
        goto loc_12c5d5c;
        // 0x12c5b80..0x12c5dc4: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x12c5dc4 (320 bytes, 80 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c5dc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(x0)) != 2) {
            if (((int32_t)x0) != 3) goto loc_12c5e6c;
            std::string sso_0 = "IMAGE_UI_GEMS_STACK_2";
            auto call_2_1 = sub_ce4624(sp, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_2_1);
            goto loc_12c5eac;
        }
        sso_0 = "IMAGE_UI_GEMS_STACK_1";
        auto call_3_1 = sub_ce4624(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_3_1);
        loc_12c5eac:
        return x0;
        loc_12c5e6c:
        auto call_4_1 = operator_new@plt(32);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0xf) = *(int64_t*)((char*)("IMAGE_UI_HUD_INGAME_GEM") + 0xf);
        *(__int128*)(call_4_1) = *(__int128*)("IMAGE_UI_HUD_INGAME_GEM");
        *(uint8_t*)((char*)(call_4_1) + 0x17) = 0;
        auto call_4_2 = sub_ce4624(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_4_2);
        goto loc_12c5eac;
        // 0x12c5dc4..0x12c5f04: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (102 slots of 0x2434500) ---
    //   [0] 0xdb9784  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xdb9964  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xdbb0e8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xdbb1c4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0xdba164  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x5ba470  inherited, implemented by HotUIAdaptor; introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x81c678  inherited, implemented by HotUIAdaptor; introduced by Sexy::Widget
    //   [45] 0x14cc084  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [46] 0x14cc13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [47] 0x14cc1f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [48] 0x14cc27c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [49] 0x14cc328  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [50] 0x14cc450  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [51] 0x14cc544  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [52] 0x14cc354  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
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
    //   [92] 0x5af9dc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [93] 0x5af9f0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [94] 0x5ba478  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x692054  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [99] 0xdb9afc  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [101] 0xdba198  own implementation (rendered above); introduced by AdaptorJoustWinStreakDisplayEntry
};
