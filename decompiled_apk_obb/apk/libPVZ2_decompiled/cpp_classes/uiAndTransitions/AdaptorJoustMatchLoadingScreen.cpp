// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorJoustMatchLoadingScreen | VTable: 0x23ac4b0 (102 virtual slots) | type_info 0x23ac870 | sizeof: 0x190 (400 bytes)
// C++ name: AdaptorJoustMatchLoadingScreen
// Inheritance (RTTI primary bases): AdaptorJoustMatchLoadingScreen -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x23ac7f0 (offset_to_top -184, 9 slots): 0x8e8020, 0x8e8028, 0x5afa00, 0x5afa04, 0x5ba47c, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x23ac848 (offset_to_top -192, 4 slots): 0x8e8050, 0x8e8058, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorJoustMatchLoadingScreen : public HotUIAdaptor {
public:
    // Member Fields (17 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    int32_t i32_110; // +0x110
    uint8_t u8_118; // +0x118
    int64_t ptr_128; // +0x128
    uint8_t u8_130; // +0x130
    int64_t ptr_140; // +0x140
    int32_t i32_148; // +0x148
    int32_t i32_14c; // +0x14c
    uint8_t u8_150; // +0x150
    uint8_t u8_159; // +0x159
    uint8_t u8_15a; // +0x15a
    int32_t i32_15c; // +0x15c
    int64_t ptr_160; // +0x160
    int64_t ptr_168; // +0x168
    int64_t ptr_178; // +0x178
    int64_t ptr_180; // +0x180

    // vtable[0] @ 0x8e6344 (104 bytes, 26 instructions)
    // strings: ["AdaptorJoustMatchLoadingScreen"]
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573028));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2573028) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorJoustMatchLoadingScreen", call_1_2, &AdaptorJoustMatchLoadingScreen_construct_0x8e63ac);
            AdaptorJoustMatchLoadingScreen_registerClass_0x8e643c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573028));
        }
        return x0;
        // 0x8e6344..0x8e63ac: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8e651c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x8e651c..0x8e6524: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x8e7f00 (252 bytes, 63 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustMatchLoadingScreen + 848)), 1, (&vtable_AdaptorJoustMatchLoadingScreen + 936));
        this->vtable = &vtable_AdaptorJoustMatchLoadingScreen;
        this->u8_b8 = fv0_1;
        x20 = (int64_t)(this->ptr_178);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_180);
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
                x0 = (int64_t)(this->ptr_178);
                goto loc_8e7f78;
            }
            x0 = (int64_t)(x20);
            loc_8e7f78:
            this->ptr_180 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_160);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_168);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_160);
                goto loc_8e7fc0;
            }
            x0 = (int64_t)(x20);
            loc_8e7fc0:
            this->ptr_168 = x20;
            operator_delete@plt(x0);
        }
        if (((this->u8_130) & 1) != 0) {
            operator_delete@plt(this->ptr_140);
        }
        if (((this->u8_118) & 1) != 0) {
            operator_delete@plt(this->ptr_128);
        }
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0x8e7f00..0x8e7ffc: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x8e7ffc (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorJoustMatchLoadingScreen_vfunc_2_0x8e7f00(this);
        return operator_delete@plt(this);
        // 0x8e7ffc..0x8e8020: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x8e712c (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIAdaptor_vfunc_33_0x81c60c(this);
        return this->vfunc_101(this->i32_110, 2) /* AdaptorJoustMatchLoadingScreen::vfunc_101 */;
        // 0x8e712c..0x8e7160: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0x8e7124 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x8e7124..0x8e712c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[98] @ 0x8e672c (1256 bytes, 314 instructions)
    // strings: ["$PLAYER_NAME","$OPPONENT_NAME","JoustMatchLoadingScreen","PlayerAvatarImage","OpponentAvatarImage"]
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        local_50 = 0;
        local_58 = 0;
        local_48 = (int64_t)(((char*)(&local_48) + 8));
        sub_14cf760((this + 280), 0, /* sret_x8= */ &local_30);
        std::string sso_18 = "$PLAYER_NAME";
        auto call_0_2 = sub_5dc6b8(&local_48, &local_60, &sso_18);
        x20 = (int64_t)(*(int64_t*)(call_0_2));
        x21 = (int64_t)(call_0_2);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(80);
            local_18 = 0;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x48) = 0;
            *(int64_t*)(call_1_1) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(__int128*)((char*)(call_1_1) + 0x20) = *(__int128*)(&local_18);
            *(int64_t*)((char*)(call_1_1) + 0x30) = local_28;
            *(int64_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = local_60;
            *(int64_t*)(x21) = call_1_1;
            x8 = (int64_t)(*(int64_t*)(local_48));
            x20 = (int64_t)(call_1_1);
            if (x8 != 0) {
                local_48 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_50);
            local_58 = (int64_t)((local_58 + 1));
        }
        x21 = (int64_t)((x20 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(x20) + 0x48)) = 0;
            *(int64_t*)((char*)(x20) + 0x40) = 0;
        }
        sub_5c4644(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = local_40;
        *(__int128*)(x21) = *(__int128*)(&local_30);
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        sub_14cf760((this + 304), 0, /* sret_x8= */ &local_30);
        sso_18 = "$OPPONENT_NAME";
        auto call_11_2 = sub_5dc6b8(&local_48, &local_60, &sso_18);
        x20 = (int64_t)(*(int64_t*)(call_11_2));
        x21 = (int64_t)(call_11_2);
        if (x20 == 0) {
            auto call_12_1 = operator_new@plt(80);
            local_18 = 0;
            *(int64_t*)((char*)(call_12_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x48) = 0;
            *(int64_t*)(call_12_1) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x8) = 0;
            *(__int128*)((char*)(call_12_1) + 0x20) = *(__int128*)(&local_18);
            *(int64_t*)((char*)(call_12_1) + 0x30) = local_28;
            *(int64_t*)((char*)(call_12_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x10) = local_60;
            *(int64_t*)(x21) = call_12_1;
            x8 = (int64_t)(*(int64_t*)(local_48));
            x20 = (int64_t)(call_12_1);
            if (x8 != 0) {
                local_48 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_50);
            local_58 = (int64_t)((local_58 + 1));
        }
        x21 = (int64_t)((x20 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(x20) + 0x48)) = 0;
            *(int64_t*)((char*)(x20) + 0x40) = 0;
        }
        sub_5c4644(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = local_40;
        *(__int128*)(x21) = *(__int128*)(&local_30);
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        if (x20 == 0) {
            auto call_23_1 = operator_new@plt(40);
            sub_d1b8a0(call_23_1);
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd48));
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_24_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_24_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_24_1) + 0xf) = *(int64_t*)((char*)("JoustMatchLoadingScreen") + 0xf);
        *(__int128*)(call_24_1) = *(__int128*)("JoustMatchLoadingScreen");
        *(uint8_t*)((char*)(call_24_1) + 0x17) = 0;
        auto call_24_2 = sub_d1c45c(x20, &local_30, &local_48);
        x20 = (int64_t)(call_24_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sub_81c5cc(this, x20);
        std::string sso_30 = "PlayerAvatarImage";
        sub_74edb0(this->i32_148, 1, /* sret_x8= */ &local_10);
        sub_81ca6c(this, &sso_30, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sso_30 = "OpponentAvatarImage";
        sub_74edb0(this->i32_14c, 1, /* sret_x8= */ &local_8);
        sub_81ca6c(this, &sso_30, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_30_1 = sub_5afb78(&local_48, local_50);
        x0 = (int64_t)(call_30_1);
        return x0;
        // 0x8e672c..0x8e6c14: 314 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 56 basic blocks (11 unwind)
    }

    // vtable[99] @ 0x8e6c14 (1196 bytes, 299 instructions)
    // strings: ["PlayerInfoBackground","player_in","player_out","OpponentInfoBackground","opponent_in","opponent_out"]
    // floats: [600,0.5,0.5,0.5,0.5]
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_4 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = sub_6d0e88(*(int64_t*)(0x25a4618), 600.0f);
        std::string sso_10 = "PlayerInfoBackground";
        auto call_0_2 = sub_125bf1c(this->ptr_e8, &sso_10);
        x20 = (int64_t)(call_0_2);
        x21 = (int64_t)(this->ptr_e8);
        d8 = (double)(call_0_1);
        local_10 = 0;
        local_18 = 0;
        local_10 = 18;
        local_19 = 110;
        s0 = (float)(simd_scvtf(*(float*)((char*)(x20) + 0x44))); // 0x8e6cdc
        s1 = (float)(simd_scvtf(*(float*)((char*)(x20) + 0x48))); // 0x8e6ce4
        local_20 = 0;
        *(float*)(&local_0) = s0;
        *(float*)(&local_4) = s1;
        *(float*)(&local_8) = (s0 - s8);
        *(float*)(&local_c) = s1;
        sso_10 = "player_in";
        auto call_2_1 = sub_5ba0d8((this + 352), &sso_10);
        x20 = (int64_t)((this + 352));
        x22 = (int64_t)(call_2_1);
        *(int64_t*)((char*)(x22) + 0x8) = *(int64_t*)(x22);
        x23 = (int64_t)(*(int64_t*)(x22));
        if (*(int64_t*)((char*)(x22) + 0x10) != x23) {
            *(int64_t*)(x23) = x25;
            *(int64_t*)((char*)(x23) + 0x8) = x25;
            *(int64_t*)((char*)(x23) + 0x10) = 0;
            *(int32_t*)((char*)(x23) + 0x18) = 0;
            *(int64_t*)((char*)(x22) + 0x8) = (*(int64_t*)((char*)(x22) + 0x8) + 28);
        } else {
            auto call_6_1 = operator_new@plt(28);
            *(int64_t*)(call_6_1) = x25;
            *(int64_t*)((char*)(call_6_1) + 0x8) = x25;
            *(int64_t*)((char*)(call_6_1) + 0x10) = 0;
            *(int32_t*)((char*)(call_6_1) + 0x18) = 0;
            *(int64_t*)(x22) = call_6_1;
            *(int64_t*)((char*)(x22) + 0x8) = (call_6_1 + 28);
            *(int64_t*)((char*)(x22) + 0x10) = (call_6_1 + 28);
            if (x23 != 0) {
                operator_delete@plt(x23);
            }
        }
        sub_5ba200(x22, &local_8, sp, 2, 0.5f);
        sso_10 = "player_out";
        auto call_8_2 = sub_5ba0d8(x20, &sso_10);
        x22 = (int64_t)(call_8_2);
        *(int64_t*)((char*)(x22) + 0x8) = *(int64_t*)(x22);
        x23 = (int64_t)(*(int64_t*)(x22));
        if (*(int64_t*)((char*)(x22) + 0x10) != x23) {
            *(int64_t*)(x23) = x25;
            *(int64_t*)((char*)(x23) + 0x8) = x25;
            *(int64_t*)((char*)(x23) + 0x10) = 0;
            *(int32_t*)((char*)(x23) + 0x18) = 0;
            *(int64_t*)((char*)(x22) + 0x8) = (*(int64_t*)((char*)(x22) + 0x8) + 28);
        } else {
            auto call_12_1 = operator_new@plt(28);
            *(int64_t*)(call_12_1) = x25;
            *(int64_t*)((char*)(call_12_1) + 0x8) = x25;
            *(int64_t*)((char*)(call_12_1) + 0x10) = 0;
            *(int32_t*)((char*)(call_12_1) + 0x18) = 0;
            *(int64_t*)(x22) = call_12_1;
            *(int64_t*)((char*)(x22) + 0x8) = (call_12_1 + 28);
            *(int64_t*)((char*)(x22) + 0x10) = (call_12_1 + 28);
            if (x23 != 0) {
                operator_delete@plt(x23);
            }
        }
        sub_5ba200(x22, sp, &local_8, 2, 0.5f);
        sso_10 = "OpponentInfoBackground";
        auto call_14_2 = sub_125bf1c(x21, &sso_10);
        x21 = (int64_t)(call_14_2);
        local_10 = 0;
        local_18 = 0;
        local_10 = 22;
        local_19 = 0x6e695f;
        s0 = (float)(simd_scvtf(*(float*)((char*)(x21) + 0x44))); // 0x8e6ec4
        s1 = (float)(simd_scvtf(*(float*)((char*)(x21) + 0x48))); // 0x8e6ec8
        local_20 = 0;
        *(float*)(&local_0) = s0;
        *(float*)(&local_4) = s1;
        *(float*)(&local_8) = (s8 + s0);
        *(float*)(&local_c) = s1;
        sso_10 = "opponent_in";
        auto call_16_1 = sub_5ba0d8(x20, &sso_10);
        x21 = (int64_t)(call_16_1);
        *(int64_t*)((char*)(x21) + 0x8) = *(int64_t*)(x21);
        x22 = (int64_t)(*(int64_t*)(x21));
        if (*(int64_t*)((char*)(x21) + 0x10) != x22) {
            *(int64_t*)(x22) = x23;
            *(int64_t*)((char*)(x22) + 0x8) = x23;
            *(int64_t*)((char*)(x22) + 0x10) = 0;
            *(int32_t*)((char*)(x22) + 0x18) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = (*(int64_t*)((char*)(x21) + 0x8) + 28);
        } else {
            auto call_20_1 = operator_new@plt(28);
            *(int64_t*)(call_20_1) = x23;
            *(int64_t*)((char*)(call_20_1) + 0x8) = x23;
            *(int64_t*)((char*)(call_20_1) + 0x10) = 0;
            *(int32_t*)((char*)(call_20_1) + 0x18) = 0;
            *(int64_t*)(x21) = call_20_1;
            *(int64_t*)((char*)(x21) + 0x8) = (call_20_1 + 28);
            *(int64_t*)((char*)(x21) + 0x10) = (call_20_1 + 28);
            if (x22 != 0) {
                operator_delete@plt(x22);
            }
        }
        sub_5ba200(x21, &local_8, sp, 2, 0.5f);
        sso_10 = "opponent_out";
        auto call_22_2 = sub_5ba0d8(x20, &sso_10);
        x20 = (int64_t)(call_22_2);
        *(int64_t*)((char*)(x20) + 0x8) = *(int64_t*)(x20);
        x21 = (int64_t)(*(int64_t*)(x20));
        if (*(int64_t*)((char*)(x20) + 0x10) != x21) {
            *(int64_t*)(x21) = x22;
            *(int64_t*)((char*)(x21) + 0x8) = x22;
            *(int64_t*)((char*)(x21) + 0x10) = 0;
            *(int32_t*)((char*)(x21) + 0x18) = 0;
            *(int64_t*)((char*)(x20) + 0x8) = (*(int64_t*)((char*)(x20) + 0x8) + 28);
        } else {
            auto call_26_1 = operator_new@plt(28);
            *(int64_t*)(call_26_1) = x22;
            *(int64_t*)((char*)(call_26_1) + 0x8) = x22;
            *(int64_t*)((char*)(call_26_1) + 0x10) = 0;
            *(int32_t*)((char*)(call_26_1) + 0x18) = 0;
            *(int64_t*)(x20) = call_26_1;
            *(int64_t*)((char*)(x20) + 0x8) = (call_26_1 + 28);
            *(int64_t*)((char*)(x20) + 0x10) = (call_26_1 + 28);
            if (x21 != 0) {
                operator_delete@plt(x21);
            }
        }
        sub_5ba200(x20, sp, &local_8, 2, 0.5f);
        this->i32_110 = 0;
        auto vcall_28_2 = this->vfunc_101(0, 1) /* AdaptorJoustMatchLoadingScreen::vfunc_101 */;
        x0 = (int64_t)(vcall_28_2);
        return x0;
        // 0x8e6c14..0x8e70c0: 299 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 38 basic blocks (4 unwind)
    }

    // vtable[100] @ 0x8e70c0 (100 bytes, 25 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_100(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->i32_15c = ((int32_t)(*(int32_t*)((char*)(x20) + 0x18)));
        return x0;
        // 0x8e70c0..0x8e7124: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[101] @ 0x8e730c (3060 bytes, 765 instructions)
    // strings: ["VersusIcon","Play_UI_Versus_banner_out","PlayerInfoBackground","player_in","OpponentInfoBackground","opponent_in","VersusIcon","Play_UI_Versus_banner_in","PlayerInfoBackground","player_out","OpponentInfoBackground","opponent_out","PlayerInfoBackground","player_in","OpponentInfoBackground","opponent_in"]
    // floats: [0,0]
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_101(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        float s1 = 0.0f, s8 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_49 = 0, local_58 = 0, local_60 = 0, local_8 = 0, local_9 = 0, local_d = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (((int32_t)(x1)) != 0) {
            if (((int32_t)x1) != 1) {
                if (((int32_t)x1) != 2) goto loc_8e7dd0;
                if (((int32_t)x2) == 2) goto loc_8e787c;
                if (((int32_t)x2) != 1) goto loc_8e7dd0;
                x20 = (int64_t)TimeMgr::GetInstance();
                this->i32_15c = ((int32_t)(*(int32_t*)((char*)(x20) + 0x18)));
                local_20 = 0;
                local_28 = 0;
                local_20 = 20;
                local_29 = 28271;
                local_8 = 0;
                local_10 = 0;
                local_8 = 10;
                local_9 = 0x5254554f;
                local_30 = 0;
                local_18 = 0;
                std::string sso_20 = "VersusIcon";
                local_d = 79;
                auto call_7_1 = sub_125bf1c(this->ptr_e8, &sso_20);
                local_58 = 1;
                *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x8e7304);
                local_38 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
                local_60 = (int64_t)(g_data_0x8e8080);
                auto call_7_2 = sub_6af3f4(call_7_1, &local_8, 0, &local_38);
                if (((int32_t)(call_7_2)) != -1) {
                    this->u8_15a = 1;
                }
                if (((local_8) & 1) != 0) {
                    operator_delete@plt(local_18);
                }
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (x8 == 0) {
                    auto call_14_1 = operator_new@plt(72);
                    memset@plt(call_14_1, 0, 72);
                    *(int64_t*)(call_14_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_14_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x21) + 0x180) = call_14_1;
                    *(int64_t*)((char*)(call_14_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_14_1) + 0x10) = (call_14_1 + 0x18);
                    auto call_14_3 = operator_new@plt(16);
                    *(int32_t*)(call_14_3) = 0;
                    *(int64_t*)((char*)(call_14_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_14_1 + 56)), call_14_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_14_1 + 48)), call_14_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_14_1) + 0x28) = call_14_3;
                    *(int64_t*)((char*)(call_14_1) + 0x40) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
                }
                auto call_15_1 = sub_a38d18(x8, "Play_UI_Versus_banner_out", 0);
                x0 = (int64_t)(call_15_1);
                goto loc_8e7dd0;
            }
            if (((int32_t)x2) != 2) goto loc_8e7dd0;
            if (((int32_t)(this->u8_159)) == 0) goto loc_8e7db0;
            loc_8e7518: // loop header
            x1 = (int64_t)(this->i32_110);
            if (((int32_t)(x1)) != -1) {
                this->vfunc_101(x1, 3) /* AdaptorJoustMatchLoadingScreen::vfunc_101 */;
            }
            this->i32_110 = 2;
            auto vcall_20_1 = this->vfunc_101(2, 1) /* AdaptorJoustMatchLoadingScreen::vfunc_101 */;
            x0 = (int64_t)(vcall_20_1);
            goto loc_8e7dd0;
        }
        if (((int32_t)x2) != 2) {
            if (((int32_t)x2) != 1) goto loc_8e7dd0;
            x20 = (int64_t)TimeMgr::GetInstance();
            this->i32_15c = ((int32_t)(*(int32_t*)((char*)(x20) + 0x18)));
            local_38 = 0;
            local_40 = 0;
            local_38 = 40;
            local_20 = 0;
            local_28 = 0;
            local_20 = 18;
            local_48 = 0;
            local_49 = 0x646e756f;
            local_30 = 0;
            local_29 = 110;
            std::string sso_38 = "PlayerInfoBackground";
            sso_20 = "player_in";
            auto call_25_1 = sub_125bf1c(this->ptr_e8, &sso_38);
            sub_5ba0d8((this + 352), &sso_20);
            auto call_25_3 = sub_5ba374(0.0f);
            *(int32_t*)((char*)(call_25_1) + 0x44) = ((int32_t)(((int32_t)(call_25_3))));
            *(int32_t*)((char*)(call_25_1) + 0x48) = ((int32_t)(((int32_t)(s1))));
            sub_5ba0d8((this + 352), &sso_20);
            x20 = (int64_t)((this + 352));
            local_38 = 44;
            local_20 = 0;
            local_28 = 0;
            local_20 = 22;
            local_29 = 0x6e695f;
            local_30 = 0;
            sso_38 = "OpponentInfoBackground";
            sso_20 = "opponent_in";
            auto call_29_1 = sub_125bf1c(this->ptr_e8, &sso_38);
            sub_5ba0d8(x20, &sso_20);
            auto call_29_3 = sub_5ba374(0.0f);
            *(int32_t*)((char*)(call_29_1) + 0x44) = ((int32_t)(((int32_t)(call_29_3))));
            *(int32_t*)((char*)(call_29_1) + 0x48) = ((int32_t)(((int32_t)(s1))));
            sub_5ba0d8(x20, &sso_20);
            local_20 = 0;
            local_28 = 0;
            local_20 = 20;
            local_29 = 28271;
            local_8 = 0;
            local_10 = 0;
            local_8 = 10;
            sso_20 = "VersusIcon";
            local_18 = 0;
            local_9 = 0x52544e49;
            local_d = 79;
            auto call_33_1 = sub_125bf1c(this->ptr_e8, &sso_20);
            local_58 = 1;
            *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x8e7304);
            local_38 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            local_60 = (int64_t)(g_data_0x8e8080);
            auto call_33_2 = sub_6af3f4(call_33_1, &local_8, 0, &local_38);
            if (((int32_t)(call_33_2)) != -1) {
                this->u8_15a = 1;
            }
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_40_1 = operator_new@plt(72);
                memset@plt(call_40_1, 0, 72);
                *(int64_t*)(call_40_1) = &vtable_AudioMgr;
                *(int64_t*)((call_40_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_40_1;
                *(int64_t*)((char*)(call_40_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_40_1) + 0x10) = (call_40_1 + 0x18);
                auto call_40_3 = operator_new@plt(16);
                *(int32_t*)(call_40_3) = 0;
                *(int64_t*)((char*)(call_40_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_40_1 + 56)), call_40_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_40_1 + 48)), call_40_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_40_1) + 0x28) = call_40_3;
                *(int64_t*)((char*)(call_40_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            auto call_41_1 = sub_a38d18(x8, "Play_UI_Versus_banner_in", 0);
            x0 = (int64_t)(call_41_1);
            goto loc_8e7dd0;
        }
        local_48 = 0;
        local_49 = 0x646e756f;
        local_38 = 0;
        local_40 = 0;
        local_38 = 40;
        sso_20 = "player_in";
        sso_38 = "PlayerInfoBackground";
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_64_1 = sub_125bf1c(this->ptr_e8, &sso_38);
        sub_5ba0d8((this + 352), &sso_20);
        auto call_64_3 = sub_5ba374((*(float*)((char*)(x20) + 0x18) - this->f32_15c));
        *(int32_t*)((char*)(call_64_1) + 0x44) = ((int32_t)(((int32_t)(call_64_3))));
        *(int32_t*)((char*)(call_64_1) + 0x48) = ((int32_t)(((int32_t)(s1))));
        auto call_64_4 = sub_5ba0d8((this + 352), &sso_20);
        x8 = (int64_t)(*(int64_t*)((char*)(call_64_4) + 0x8));
        x9 = (int64_t)(*(int64_t*)(call_64_4));
        int64_t prev_x20_64 = x20;
        x20 = (int64_t)((this + 352));
        s8 = (float)((*(float*)((char*)(prev_x20_64) + 0x18) - this->f32_15c));
        if (x9 != x8) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x9) + 0x10), s8); // 0x8e7c18
            if (*(float*)((char*)(x9) + 0x10) <= s8) goto loc_8e7e14;
        }
        x24 = 1;
        do {
            local_20 = 0;
            local_28 = 0;
            local_38 = 44;
            local_20 = 22;
            local_29 = 0x6e695f;
            local_30 = 0;
            sso_38 = "OpponentInfoBackground";
            sso_20 = "opponent_in";
            x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
            if (x21 == 0) {
                auto call_71_1 = operator_new@plt(104);
                memset@plt(call_71_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_71_1;
                *(int64_t*)(call_71_1) = &vtable_TimeMgr;
                x21 = (int64_t)(call_71_1);
            }
            auto call_72_1 = sub_125bf1c(this->ptr_e8, &sso_38);
            sub_5ba0d8(x20, &sso_20);
            auto call_72_3 = sub_5ba374((*(float*)((char*)(x21) + 0x18) - this->f32_15c));
            *(int32_t*)((char*)(call_72_1) + 0x44) = ((int32_t)(((int32_t)(call_72_3))));
            *(int32_t*)((char*)(call_72_1) + 0x48) = ((int32_t)(((int32_t)(s1))));
            auto call_72_4 = sub_5ba0d8(x20, &sso_20);
            x0 = (int64_t)(call_72_4);
            x8 = (int64_t)(*(int64_t*)((char*)(call_72_4) + 0x8));
            x9 = (int64_t)(*(int64_t*)(call_72_4));
            s8 = (float)((*(float*)((char*)(x21) + 0x18) - this->f32_15c));
            if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x9) + 0x10), s8); // 0x8e7d24
                if (*(float*)((char*)(x9) + 0x10) <= s8) goto loc_8e7e44;
            }
            x20 = 1;
            loc_8e7d40: // loop header
            x20 = (int64_t)((((int32_t)x24) & ((int32_t)x20)));
            if (((int32_t)((((int32_t)x20) & ((int32_t)((((int32_t)(this->u8_15a)) == 0)))))) == 1) {
                x1 = (int64_t)(this->i32_110);
                if (((int32_t)(x1)) != -1) {
                    this->vfunc_101(x1, 3) /* AdaptorJoustMatchLoadingScreen::vfunc_101 */;
                }
                this->i32_110 = 1;
                auto vcall_81_1 = this->vfunc_101(1, 1) /* AdaptorJoustMatchLoadingScreen::vfunc_101 */;
                x0 = (int64_t)(vcall_81_1);
            }
            loc_8e7dd0:
            return x0;
            loc_8e787c:
            local_38 = 0;
            local_40 = 0;
            local_38 = 40;
            local_20 = 0;
            local_28 = 0;
            local_20 = 20;
            local_48 = 0;
            local_49 = 0x646e756f;
            sso_20 = "player_out";
            sso_38 = "PlayerInfoBackground";
            x20 = (int64_t)TimeMgr::GetInstance();
            auto call_44_1 = sub_125bf1c(this->ptr_e8, &sso_38);
            sub_5ba0d8((this + 352), &sso_20);
            auto call_44_3 = sub_5ba374((*(float*)((char*)(x20) + 0x18) - this->f32_15c));
            *(int32_t*)((char*)(call_44_1) + 0x44) = ((int32_t)(((int32_t)(call_44_3))));
            *(int32_t*)((char*)(call_44_1) + 0x48) = ((int32_t)(((int32_t)(s1))));
            auto call_44_4 = sub_5ba0d8((this + 352), &sso_20);
            x8 = (int64_t)(*(int64_t*)((char*)(call_44_4) + 0x8));
            x9 = (int64_t)(*(int64_t*)(call_44_4));
            int64_t prev_x20_44 = x20;
            x20 = (int64_t)((this + 352));
            s8 = (float)((*(float*)((char*)(prev_x20_44) + 0x18) - this->f32_15c));
            if (x9 != x8) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x9) + 0x10), s8); // 0x8e7970
                if (*(float*)((char*)(x9) + 0x10) <= s8) goto loc_8e7dfc;
            }
            x24 = 1;
            do {
                local_20 = 0;
                local_28 = 0;
                local_38 = 44;
                local_20 = 24;
                local_29 = 0x74756f5f;
                local_30 = 0;
                sso_38 = "OpponentInfoBackground";
                sso_20 = "opponent_out";
                x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                if (x21 == 0) {
                    auto call_51_1 = operator_new@plt(104);
                    memset@plt(call_51_1, 0, 104);
                    *(int64_t*)((char*)(x23) + 0x10) = call_51_1;
                    *(int64_t*)(call_51_1) = &vtable_TimeMgr;
                    x21 = (int64_t)(call_51_1);
                }
                auto call_52_1 = sub_125bf1c(this->ptr_e8, &sso_38);
                sub_5ba0d8(x20, &sso_20);
                auto call_52_3 = sub_5ba374((*(float*)((char*)(x21) + 0x18) - this->f32_15c));
                *(int32_t*)((char*)(call_52_1) + 0x44) = ((int32_t)(((int32_t)(call_52_3))));
                *(int32_t*)((char*)(call_52_1) + 0x48) = ((int32_t)(((int32_t)(s1))));
                auto call_52_4 = sub_5ba0d8(x20, &sso_20);
                x0 = (int64_t)(call_52_4);
                x8 = (int64_t)(*(int64_t*)((char*)(call_52_4) + 0x8));
                x9 = (int64_t)(*(int64_t*)(call_52_4));
                s8 = (float)((*(float*)((char*)(x21) + 0x18) - this->f32_15c));
                if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x9) + 0x10), s8); // 0x8e7a80
                    if (*(float*)((char*)(x9) + 0x10) <= s8) goto loc_8e7e2c;
                }
                x20 = 1;
                loc_8e7a9c: // loop header
                x20 = (int64_t)((((int32_t)x24) & ((int32_t)x20)));
                if (((int32_t)((((int32_t)x20) & ((int32_t)((((int32_t)(this->u8_15a)) == 0)))))) == 1) {
                    this->vfunc_44(0) /* HotUIAdaptor::vfunc_44 */;
                    sub_81c54c(this);
                    x1 = (int64_t)(this->i32_110);
                    if (((int32_t)(x1)) != -1) {
                        this->vfunc_101(x1, 3) /* AdaptorJoustMatchLoadingScreen::vfunc_101 */;
                    }
                    this->i32_110 = 3;
                    auto vcall_61_1 = this->vfunc_101(3, 1) /* AdaptorJoustMatchLoadingScreen::vfunc_101 */;
                    x0 = (int64_t)(vcall_61_1);
                }
                goto loc_8e7dd0;
                loc_8e7db0:
                if (((int32_t)(this->u8_150)) != 0) {
                    auto call_83_1 = sub_cabd0c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xb70));
                    x0 = (int64_t)(call_83_1);
                    if (((x0) & 1) == 0) goto loc_8e7518;
                }
                goto loc_8e7dd0;
                loc_8e7dfc:
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) - 0x8), s8); // 0x8e7e00
                x24 = (int64_t)((*(float*)((char*)(x8) - 0x8) <= s8));
            } while (((local_20) & 1) == 0);
            goto loc_8e7984;
            loc_8e7e14:
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) - 0x8), s8); // 0x8e7e18
            x24 = (int64_t)((*(float*)((char*)(x8) - 0x8) <= s8));
        } while (((local_20) & 1) == 0);
        goto loc_8e7c2c;
        loc_8e7e2c:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) - 0x8), s8); // 0x8e7e30
        x20 = (int64_t)((*(float*)((char*)(x8) - 0x8) <= s8));
        if (((local_20) & 1) == 0) goto loc_8e7a9c;
        goto loc_8e7a94;
        loc_8e7e44:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) - 0x8), s8); // 0x8e7e48
        x20 = (int64_t)((*(float*)((char*)(x8) - 0x8) <= s8));
        if (((local_20) & 1) == 0) goto loc_8e7d40;
        goto loc_8e7d38;
        // 0x8e730c..0x8e7f00: 765 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 112 basic blocks (7 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5ba0d8 (296 bytes, 74 instructions, role=helper_d1, classCallers=5)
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

    // helper @ 0x5ba200 (372 bytes, 93 instructions, role=helper_d1, classCallers=4)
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

    // helper @ 0x5baebc (404 bytes, 101 instructions, role=helper_d2, classCallers=5)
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

    // helper @ 0x5bb050 (372 bytes, 93 instructions, role=helper_d3, classCallers=5)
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

    // helper @ 0x66511c (20 bytes, 5 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66511c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) | 2))) == 3);
        // 0x66511c..0x665130: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6af3f4 (128 bytes, 32 instructions, role=helper_d1, classCallers=19)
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

    // helper @ 0x716cb4 (460 bytes, 115 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_716cb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_8 = 0;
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
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d8934(call_2_1, "J");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        sub_716e80(x19, 133, &local_8, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_8);
        return x19;
        // 0x716cb4..0x716e80: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x716e80 (280 bytes, 70 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_716e80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, ((int32_t)(*(int32_t*)(arg2))));
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d896c(call_0_3, ((int32_t)(*(int32_t*)(arg2))));
        local_8 = (int64_t)(call_0_4);
        sub_11bedc4(arg0, ((int32_t)(((int32_t)(arg1)))), sp, /* sret_x8= */ &local_10);
        auto call_0_6 = sub_14d8788();
        sub_14d89ec(call_0_6, local_0);
        local_8 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0x716e80..0x716f98: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x74edb0 (244 bytes, 61 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74edb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_74eea4(arg0, /* sret_x8= */ sp);
        x20 = (int64_t)(((int32_t)(arg0)));
        if ((((int32_t)(((int32_t)(arg1)))) & 1) == 0) {
            auto call_1_1 = sub_716cb4();
            x8 = (int64_t)(*(int64_t*)((char*)(call_1_1) + 0x48));
            x9 = (int64_t)((((int32_t)x20) + 1));
            loc_74edfc:
            x10 = (int64_t)(*(int32_t*)(x8));
            x11 = (int64_t)(*(int32_t*)((char*)(x8) + 0x4));
            if (((int32_t)(x11)) != -1) {
                if (((int32_t)x11) <= ((int32_t)x20)) goto loc_74edf8;
                if (((int32_t)x9) < ((int32_t)x10)) goto loc_74edf8;
                goto loc_74ee24;
            }
            if (((int32_t)x9) != ((int32_t)x10)) goto loc_74edf8;
            loc_74ee24:
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x44))) != 0) {
                sub_5afa28(sp, "IMAGE_UI_JOUST_AVATARS_AVATAR_MYSTERY", 37);
            }
        }
        auto call_10_1 = sub_5b3d24(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_10_1);
        if (((local_0) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        loc_74edf8: // loop header
        x8 = (int64_t)((x8 + 72));
        goto loc_74edfc;
        // 0x74edb0..0x74eea4: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x74eea4 (228 bytes, 57 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74eea4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_716cb4(arg0);
        auto v0_2 = ((((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x28))) <= ((int32_t)(((int32_t)(arg0))))) ? 1 : (((int32_t)(((int32_t)(arg0)))) + 1));
        sub_14d5764("%d", v0_2, /* sret_x8= */ sp);
        auto v0_4 = (((((int32_t)(*(uint8_t*)((char*)(call_0_1) + 0x60))) & 1) == 0) ? (call_0_1 + 97) : *(int64_t*)((char*)(call_0_1) + 0x70));
        auto v0_5 = (((((int32_t)(*(uint8_t*)((char*)(call_0_1) + 0x60))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(call_0_1) + 0x60)) >> 1) : *(int64_t*)((char*)(call_0_1) + 0x68));
        auto call_0_6 = sub_757acc(sp, 0, v0_4, v0_5);
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_0_6) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(call_0_6);
        *(int64_t*)((char*)(call_0_6) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_6) + 0x10) = 0;
        *(int64_t*)(call_0_6) = 0;
        x0 = (int64_t)(call_0_6);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x74eea4..0x74ef88: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x8e62dc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto AdaptorJoustMatchLoadingScreen_getRtClass_0x8e62dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573028));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2573028) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorJoustMatchLoadingScreen", call_1_2, &AdaptorJoustMatchLoadingScreen_construct_0x8e63ac);
            AdaptorJoustMatchLoadingScreen_registerClass_0x8e643c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573028));
        }
        return x0;
        // 0x8e62dc..0x8e6344: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8e63ac (144 bytes, 36 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    auto AdaptorJoustMatchLoadingScreen_construct_0x8e63ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(400);
        sub_81c094();
        *(uint8_t*)((char*)(call_0_1) + 0x150) = 1;
        *(int64_t*)(call_0_1) = &vtable_AdaptorJoustMatchLoadingScreen;
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustMatchLoadingScreen + 848)), 1, (&vtable_AdaptorJoustMatchLoadingScreen + 936));
        *(int64_t*)((char*)(call_0_1) + 0x140) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x148) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x130) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x138) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x120) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x128) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x118) = 0;
        *(uint16_t*)((char*)(call_0_1) + 0x158) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x15a) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x180) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x188) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x170) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x178) = 0;
        *(__int128*)((char*)(call_0_1) + 0xb8) = fv0_3;
        *(int64_t*)((char*)(call_0_1) + 0x160) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x168) = 0;
        return call_0_1;
        // 0x8e63ac..0x8e643c: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x8e643c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto AdaptorJoustMatchLoadingScreen_registerClass_0x8e643c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("AdaptorJoustMatchLoadingScreen") + 0xe);
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorJoustMatchLoadingScreen");
                *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &AdaptorJoustMatchLoadingScreen_buildSymbols_0x8e6524, 400, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x8e643c..0x8e651c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x8e6524 (392 bytes, 98 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto AdaptorJoustMatchLoadingScreen_buildSymbols_0x8e6524(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        std::string sso_0 = "HotUIAdaptor";
        auto vcall_0_1 = arg0->vfunc_11(sp);
        auto vcall_0_2 = vcall_0_1->vfunc_13();
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(vcall_0_2);
        arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573028));
        if (x0 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x21) + 0x28) = call_3_1;
            auto call_3_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_3_1->vfunc_8("AdaptorJoustMatchLoadingScreen", call_3_2, &AdaptorJoustMatchLoadingScreen_construct_0x8e63ac);
            AdaptorJoustMatchLoadingScreen_registerClass_0x8e643c();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x28));
        }
        auto call_4_1 = sub_163b0dc(x0, arg1);
        x0 = (int64_t)(call_4_1);
        x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x28));
        if (x8 == 0) {
            auto call_5_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x21) + 0x28) = call_5_1;
            auto call_5_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_5_1->vfunc_8("AdaptorJoustMatchLoadingScreen", call_5_2, &AdaptorJoustMatchLoadingScreen_construct_0x8e63ac);
            auto call_5_4 = AdaptorJoustMatchLoadingScreen_registerClass_0x8e643c();
            x0 = (int64_t)(call_5_4);
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x28));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        return x0;
        // 0x8e6524..0x8e66ac: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x8e7304 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e7304(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x15a) = 0;
        return;
        // 0x8e7304..0x8e730c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8e8020 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    auto AdaptorJoustMatchLoadingScreen_0xb8_vfunc_0_0x8e8020(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorJoustMatchLoadingScreen_vfunc_2_0x8e7f00((this - 184));
        // 0x8e8020..0x8e8028: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8e8028 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    auto AdaptorJoustMatchLoadingScreen_0xb8_vfunc_1_0x8e8028(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorJoustMatchLoadingScreen_vfunc_2_0x8e7f00((this - 184));
        return operator_delete@plt((this - 184));
        // 0x8e8028..0x8e8050: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8e8050 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    auto AdaptorJoustMatchLoadingScreen_0xc0_vfunc_0_0x8e8050(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorJoustMatchLoadingScreen_vfunc_2_0x8e7f00((this - 192));
        // 0x8e8050..0x8e8058: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8e8058 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    auto AdaptorJoustMatchLoadingScreen_0xc0_vfunc_1_0x8e8058(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorJoustMatchLoadingScreen_vfunc_2_0x8e7f00((this - 192));
        return operator_delete@plt((this - 192));
        // 0x8e8058..0x8e8080: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8e8080 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e8080(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x8e8080..0x8e809c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xcabd0c (8 bytes, 2 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cabd0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_66511c(*(int64_t*)((char*)(arg0) + 0x8));
        // 0xcabd0c..0xcabd14: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (102 slots of 0x23ac4b0) ---
    //   [0] 0x8e6344  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x8e651c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x8e7f00  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x8e7ffc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x8e712c  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x8e7124  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [98] 0x8e672c  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0x8e6c14  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x8e70c0  own implementation (rendered above); introduced by HotUIAdaptor
    //   [101] 0x8e730c  own implementation (rendered above); introduced by AdaptorJoustMatchLoadingScreen
};
