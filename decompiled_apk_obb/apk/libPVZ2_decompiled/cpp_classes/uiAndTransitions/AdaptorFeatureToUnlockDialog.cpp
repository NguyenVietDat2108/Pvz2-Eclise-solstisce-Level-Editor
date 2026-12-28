// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorFeatureToUnlockDialog | VTable: 0x248be40 (101 virtual slots) | type_info 0x248c1f0 | sizeof: 0x198 (408 bytes)
// C++ name: AdaptorFeatureToUnlockDialog
// Inheritance (RTTI primary bases): AdaptorFeatureToUnlockDialog -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x248c178 (offset_to_top -184, 9 slots): 0x1078c14, 0x1078c48, 0x5afa00, 0x5afa04, 0x1079984, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x248c1d0 (offset_to_top -192, 4 slots): 0x1078c1c, 0x1078c70, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorFeatureToUnlockDialog : public HotUIAdaptor {
public:
    // Member Fields (18 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    uint8_t u8_110; // +0x110
    int64_t ptr_118; // +0x118
    int64_t ptr_120; // +0x120
    uint8_t u8_128; // +0x128
    int64_t ptr_130; // +0x130
    int64_t ptr_138; // +0x138
    uint8_t u8_140; // +0x140
    int64_t ptr_148; // +0x148
    int64_t ptr_150; // +0x150
    uint8_t u8_158; // +0x158
    int64_t ptr_160; // +0x160
    int64_t ptr_168; // +0x168
    int64_t ptr_170; // +0x170
    int64_t ptr_178; // +0x178
    int64_t ptr_180; // +0x180
    int64_t ptr_188; // +0x188

    // vtable[0] @ 0x1078570 (104 bytes, 26 instructions)
    // strings: ["AdaptorFeatureToUnlockDialog"]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589a80));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589a80) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorFeatureToUnlockDialog", call_1_2, &AdaptorFeatureToUnlockDialog_construct_0x10785d8);
            AdaptorFeatureToUnlockDialog_registerClass_0x1078618();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589a80));
        }
        return x0;
        // 0x1078570..0x10785d8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10786f8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10786f8..0x1078700: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1078a54 (448 bytes, 112 instructions) - deleting destructor (calls operator delete)
    // strings: ["UI_ThymedEvents"," ;\\"]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorFeatureToUnlockDialog + 840)), 1, (&vtable_AdaptorFeatureToUnlockDialog + 928));
        this->vtable = &vtable_AdaptorFeatureToUnlockDialog;
        this->u8_b8 = fv0_1;
        auto call_0_2 = sub_ce4214(this);
        if (((call_0_2) & 1) != 0) {
            std::string sso_0 = "UI_ThymedEvents";
            sub_ce41dc(sp);
        }
        this->ptr_178 = &vtable_Sexy_Event0;
        x22 = (int64_t)(this->ptr_180);
        if (x22 != 0) {
            x20 = (int64_t)(this->ptr_188);
            if (x20 != x22) {
                do {
                    ((RtObject*)((x20 - 0x30)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x30));
                } while (x22 != x20);
                x0 = (int64_t)(this->ptr_180);
                goto loc_1078b2c;
            }
            x0 = (int64_t)(x22);
            loc_1078b2c:
            this->ptr_188 = x22;
            operator_delete@plt(x0);
        }
        if (((this->u8_158) & 1) == 0) {
            if (((this->u8_140) & 1) != 0) goto loc_1078b98;
            loc_1078b44: // loop header
            if (((this->u8_128) & 1) != 0) goto loc_1078ba8;
            loc_1078b4c: // loop header
            if (((this->u8_110) & 1) != 0) {
                loc_1078b54: // loop header
                operator_delete@plt(this->ptr_120);
            }
            loc_1078b5c: // loop header
            auto call_14_1 = HotUIAdaptor_vfunc_2_0x81c200(this);
            x0 = (int64_t)(call_14_1);
            return x0;
        }
        operator_delete@plt(this->ptr_168);
        if (((this->u8_140) & 1) == 0) goto loc_1078b44;
        loc_1078b98:
        operator_delete@plt(this->ptr_150);
        if (((this->u8_128) & 1) == 0) goto loc_1078b4c;
        loc_1078ba8:
        operator_delete@plt(this->ptr_138);
        if (((this->u8_110) & 1) != 0) goto loc_1078b54;
        goto loc_1078b5c;
        // 0x1078a54..0x1078c14: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // vtable[3] @ 0x1078c24 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorFeatureToUnlockDialog_vfunc_2_0x1078a54(this);
        return operator_delete@plt(this);
        // 0x1078c24..0x1078c48: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x1079a1c (388 bytes, 97 instructions)
    // strings: ["[","[","TimerText"]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0;
        HotUIAdaptor_vfunc_33_0x81c60c(this);
        auto call_0_2 = sub_13fd9a0();
        x0 = (int64_t)(call_0_2);
        if (this->ptr_170 > x0) {
            auto call_1_1 = sub_13fd9a0();
            sub_14a2f54("[", /* sret_x8= */ &local_38);
            local_20 = 0;
            local_30 = 0;
            sub_5b5b84(&local_20, "[", 33);
            sub_ce6bac((this->ptr_170 - call_1_1), &local_38, &local_20, /* sret_x8= */ &local_50);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            std::string sso_8 = "TimerText";
            auto call_5_1 = sub_81c924(this, &sso_8, &local_50);
            x0 = (int64_t)(call_5_1);
            if (((local_50) & 1) != 0) {
                auto call_8_1 = operator_delete@plt(local_60);
                x0 = (int64_t)(call_8_1);
            }
        }
        return x0;
        // 0x1079a1c..0x1079ba0: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // vtable[41] @ 0x107983c (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vfunc_94(101) /* AdaptorFeatureToUnlockDialog::vfunc_94 */;
        return 1;
        // 0x107983c..0x1079860: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x10798bc (152 bytes, 38 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        if (((int32_t)(arg1)) == 101) {
            x0 = (int64_t)(this->ptr_180);
            x8 = (int64_t)((((int64_t)((this->ptr_188 - this->ptr_180)) >> 4) * 0xaaaaaaaaaaaaaaab));
            if (((int32_t)((((int64_t)((this->ptr_188 - x0)) >> 4) * 0xaaaaaaaaaaaaaaab))) >= 1) {
                x0->vfunc_5();
                x20 = (int64_t)(((x8 & 0xffffffff) - 1));
                if (x20 != 0) {
                    x21 = 88;
                    do {
                        ((auto(*)(...))(*(int64_t*)((this->ptr_180 + x21))))(((this->ptr_180 + x21) - 0x28));
                        x20 = (int64_t)((x20 - 1));
                        x21 = (int64_t)((x21 + 48));
                    } while (x20 != 0);
                }
            }
        }
        this->vfunc_44(0) /* HotUIAdaptor::vfunc_44 */;
        return sub_81c54c(this);
        // 0x10798bc..0x1079954: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[98] @ 0x1078d78 (2564 bytes, 641 instructions)
    // strings: ["$DIALOG_TITLE","$FEATURE_IMAGE","$CONTINUE_BUTTON","[CONTINUE_BUTTON]","$DESCRIPTION","$DESCRIPTIONWITHTAGLINE","$DESCRIPTION","$DESCRIPTIONWITHTAGLINE","FeatureUnlockDialog"]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_5 = 0, local_8 = 0, local_9 = 0;
        local_10 = 0;
        local_18 = (int64_t)(((char*)(&local_18) + 8));
        local_0 = 0;
        local_8 = 0;
        local_0 = 26;
        local_20 = 0;
        local_28 = 0;
        std::string sso_0 = "$DIALOG_TITLE";
        auto call_0_1 = sub_5dc6b8(&local_18, &local_30, sp);
        x20 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(80);
            local_0 = 0;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x48) = 0;
            *(int64_t*)(call_1_1) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(__int128*)((char*)(call_1_1) + 0x20) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(call_1_1) + 0x30) = local_10;
            *(int64_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = local_30;
            *(int64_t*)(x21) = call_1_1;
            x8 = (int64_t)(*(int64_t*)(local_18));
            x20 = (int64_t)(call_1_1);
            if (x8 != 0) {
                local_18 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_20);
            local_28 = (int64_t)((local_28 + 1));
        }
        x0 = (int64_t)((x20 + 56));
        x8 = (int64_t)((this + 272));
        if (x0 != x8) {
            sub_5afa28(x0, ((((this->u8_110) & 1) != 0) ? this->ptr_120 : (x8 + 1)), ((((this->u8_110) & 1) == 0) ? ((uint64_t)(this->u8_110) >> 1) : this->ptr_118));
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "$FEATURE_IMAGE";
        auto call_9_1 = sub_5dc6b8(&local_18, &local_30, sp);
        x20 = (int64_t)(*(int64_t*)(call_9_1));
        x21 = (int64_t)(call_9_1);
        if (x20 == 0) {
            auto call_10_1 = operator_new@plt(80);
            local_0 = 0;
            *(int64_t*)((char*)(call_10_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x48) = 0;
            *(int64_t*)(call_10_1) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x8) = 0;
            *(__int128*)((char*)(call_10_1) + 0x20) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(call_10_1) + 0x30) = local_10;
            *(int64_t*)((char*)(call_10_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x10) = local_30;
            *(int64_t*)(x21) = call_10_1;
            x8 = (int64_t)(*(int64_t*)(local_18));
            x20 = (int64_t)(call_10_1);
            if (x8 != 0) {
                local_18 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_20);
            local_28 = (int64_t)((local_28 + 1));
        }
        x0 = (int64_t)((x20 + 56));
        x8 = (int64_t)((this + 320));
        if (x0 != x8) {
            sub_5afa28(x0, ((((this->u8_140) & 1) != 0) ? this->ptr_150 : (x8 + 1)), ((((this->u8_140) & 1) == 0) ? ((uint64_t)(this->u8_140) >> 1) : this->ptr_148));
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "$CONTINUE_BUTTON";
        auto call_18_1 = sub_5dc6b8(&local_18, &local_30, sp);
        x20 = (int64_t)(*(int64_t*)(call_18_1));
        x21 = (int64_t)(call_18_1);
        if (x20 == 0) {
            auto call_19_1 = operator_new@plt(80);
            local_0 = 0;
            *(int64_t*)((char*)(call_19_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_19_1) + 0x48) = 0;
            *(int64_t*)(call_19_1) = 0;
            *(int64_t*)((char*)(call_19_1) + 0x8) = 0;
            *(__int128*)((char*)(call_19_1) + 0x20) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(call_19_1) + 0x30) = local_10;
            *(int64_t*)((char*)(call_19_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_19_1) + 0x10) = local_30;
            *(int64_t*)(x21) = call_19_1;
            x8 = (int64_t)(*(int64_t*)(local_18));
            x20 = (int64_t)(call_19_1);
            if (x8 != 0) {
                local_18 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_20);
            local_28 = (int64_t)((local_28 + 1));
        }
        sub_5afa28((x20 + 56), "[CONTINUE_BUTTON]", 17);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x8 = (int64_t)(this->u8_158);
        if (((x8) & 1) == 0) {
            x23 = (int64_t)((this + 344));
            if (((uint64_t)(x8) >> 1) == 0) goto loc_1079100;
            loc_1079060: // loop header
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            local_0 = 16;
            local_1 = 0x454e494c47415424;
            local_9 = 0;
            auto call_27_1 = sub_5dc6b8(&local_18, &local_30, sp);
            x20 = (int64_t)(*(int64_t*)(call_27_1));
            x21 = (int64_t)(call_27_1);
            if (x20 != 0) goto loc_10791b4;
            auto call_28_1 = operator_new@plt(80);
            local_8 = 0;
            local_10 = 0;
            local_0 = 0;
            *(int64_t*)((char*)(call_28_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_28_1) + 0x48) = 0;
            *(int64_t*)(call_28_1) = 0;
            *(int64_t*)((char*)(call_28_1) + 0x8) = 0;
            *(__int128*)((char*)(call_28_1) + 0x20) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(call_28_1) + 0x30) = local_10;
            *(int64_t*)((char*)(call_28_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_28_1) + 0x10) = local_30;
            *(int64_t*)(x21) = call_28_1;
            x8 = (int64_t)(*(int64_t*)(local_18));
            x20 = (int64_t)(call_28_1);
            if (x8 == 0) goto loc_107919c;
            local_18 = (int64_t)(x8);
            goto loc_10791a0;
        }
        x23 = (int64_t)((this + 344));
        if (this->ptr_160 != 0) goto loc_1079060;
        loc_1079100:
        sso_0 = "$DESCRIPTION";
        auto call_31_1 = sub_5dc6b8(&local_18, &local_30, sp);
        x20 = (int64_t)(*(int64_t*)(call_31_1));
        x21 = (int64_t)(call_31_1);
        if (x20 == 0) {
            auto call_32_1 = operator_new@plt(80);
            local_0 = 0;
            *(int64_t*)((char*)(call_32_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_32_1) + 0x48) = 0;
            *(int64_t*)(call_32_1) = 0;
            *(int64_t*)((char*)(call_32_1) + 0x8) = 0;
            *(__int128*)((char*)(call_32_1) + 0x20) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(call_32_1) + 0x30) = local_10;
            *(int64_t*)((char*)(call_32_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_32_1) + 0x10) = local_30;
            *(int64_t*)(x21) = call_32_1;
            x8 = (int64_t)(*(int64_t*)(local_18));
            x20 = (int64_t)(call_32_1);
            if (x8 != 0) {
                local_18 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_20);
            local_28 = (int64_t)((local_28 + 1));
        }
        x0 = (int64_t)((x20 + 56));
        x8 = (int64_t)((this + 296));
        if (x0 != x8) {
            sub_5afa28(x0, ((((this->u8_128) & 1) != 0) ? this->ptr_138 : (x8 + 1)), ((((this->u8_128) & 1) == 0) ? ((uint64_t)(this->u8_128) >> 1) : this->ptr_130));
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 16;
        local_1 = 0x454e494c47415424;
        local_9 = 0;
        auto call_61_1 = sub_5dc6b8(&local_18, &local_30, sp);
        x20 = (int64_t)(*(int64_t*)(call_61_1));
        x21 = (int64_t)(call_61_1);
        if (x20 == 0) {
            auto call_62_1 = operator_new@plt(80);
            local_8 = 0;
            local_10 = 0;
            local_0 = 0;
            *(int64_t*)((char*)(call_62_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_62_1) + 0x48) = 0;
            *(int64_t*)(call_62_1) = 0;
            *(int64_t*)((char*)(call_62_1) + 0x8) = 0;
            *(__int128*)((char*)(call_62_1) + 0x20) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(call_62_1) + 0x30) = local_10;
            *(int64_t*)((char*)(call_62_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_62_1) + 0x10) = local_30;
            *(int64_t*)(x21) = call_62_1;
            x8 = (int64_t)(*(int64_t*)(local_18));
            x20 = (int64_t)(call_62_1);
            if (x8 != 0) {
                local_18 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_20);
            local_28 = (int64_t)((local_28 + 1));
        }
        sub_5afa28((x20 + 56), g_data_0x1c7dc30, 0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_68_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_68_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_68_1) + 0xf) = *(int64_t*)((char*)("$DESCRIPTIONWITHTAGLINE") + 0xf);
        *(__int128*)(call_68_1) = *(__int128*)("$DESCRIPTIONWITHTAGLINE");
        *(uint8_t*)((char*)(call_68_1) + 0x17) = 0;
        auto call_68_2 = sub_5dc6b8(&local_18, &local_30, sp);
        x20 = (int64_t)(*(int64_t*)(call_68_2));
        x21 = (int64_t)(call_68_2);
        if (x20 == 0) {
            auto call_69_1 = operator_new@plt(80);
            local_8 = 0;
            local_10 = 0;
            local_0 = 0;
            *(int64_t*)((char*)(call_69_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_69_1) + 0x48) = 0;
            *(int64_t*)(call_69_1) = 0;
            *(int64_t*)((char*)(call_69_1) + 0x8) = 0;
            *(__int128*)((char*)(call_69_1) + 0x20) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(call_69_1) + 0x30) = local_10;
            *(int64_t*)((char*)(call_69_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_69_1) + 0x10) = local_30;
            *(int64_t*)(x21) = call_69_1;
            x8 = (int64_t)(*(int64_t*)(local_18));
            x20 = (int64_t)(call_69_1);
            if (x8 != 0) {
                local_18 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_20);
            local_28 = (int64_t)((local_28 + 1));
        }
        sub_5afa28((x20 + 56), g_data_0x1c7dc30, 0);
        loc_10795ac:
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        if (x0 == 0) {
            auto call_77_1 = operator_new@plt(40);
            sub_d1b8a0(call_77_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd48));
        }
        sso_0 = "FeatureUnlockDialog";
        auto call_78_1 = sub_d1c45c(x0, sp, &local_18);
        x20 = (int64_t)(call_78_1);
        sub_81c5cc(this, x20);
        x8 = (int64_t)(*(uint8_t*)(x23));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_1079688;
            loc_1079648: // loop header
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            local_0 = 10;
            local_1 = 0x656d6954;
            local_5 = 114;
            sub_81cc84(this, sp, 1);
            goto loc_10796bc;
        }
        if (this->ptr_160 != 0) goto loc_1079648;
        loc_1079688:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 10;
        local_1 = 0x656d6954;
        local_5 = 114;
        sub_81cc84(this, sp, 0);
        loc_10796bc:
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_87_1 = sub_5afb78(&local_18, local_20);
        x0 = (int64_t)(call_87_1);
        return x0;
        loc_107919c:
        loc_10791a0:
        sub_5ad004(local_20);
        local_28 = (int64_t)((local_28 + 1));
        loc_10791b4:
        x0 = (int64_t)((x20 + 56));
        if (x0 != x23) {
            sub_5afa28(x0, ((((this->u8_158) & 1) != 0) ? this->ptr_168 : (x23 + 1)), ((((this->u8_158) & 1) == 0) ? ((uint64_t)(this->u8_158) >> 1) : this->ptr_160));
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_40_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_40_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_40_1) + 0xf) = *(int64_t*)((char*)("$DESCRIPTIONWITHTAGLINE") + 0xf);
        *(__int128*)(call_40_1) = *(__int128*)("$DESCRIPTIONWITHTAGLINE");
        *(uint8_t*)((char*)(call_40_1) + 0x17) = 0;
        auto call_40_2 = sub_5dc6b8(&local_18, &local_30, sp);
        x20 = (int64_t)(*(int64_t*)(call_40_2));
        x21 = (int64_t)(call_40_2);
        if (x20 == 0) {
            auto call_41_1 = operator_new@plt(80);
            local_8 = 0;
            local_10 = 0;
            local_0 = 0;
            *(int64_t*)((char*)(call_41_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_41_1) + 0x48) = 0;
            *(int64_t*)(call_41_1) = 0;
            *(int64_t*)((char*)(call_41_1) + 0x8) = 0;
            *(__int128*)((char*)(call_41_1) + 0x20) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(call_41_1) + 0x30) = local_10;
            *(int64_t*)((char*)(call_41_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_41_1) + 0x10) = local_30;
            *(int64_t*)(x21) = call_41_1;
            x8 = (int64_t)(*(int64_t*)(local_18));
            x20 = (int64_t)(call_41_1);
            if (x8 != 0) {
                local_18 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_20);
            local_28 = (int64_t)((local_28 + 1));
        }
        x0 = (int64_t)((x20 + 56));
        x8 = (int64_t)((this + 296));
        if (x0 != x8) {
            sub_5afa28(x0, ((((this->u8_128) & 1) != 0) ? this->ptr_138 : (x8 + 1)), ((((this->u8_128) & 1) == 0) ? ((uint64_t)(this->u8_128) >> 1) : this->ptr_130));
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "$DESCRIPTION";
        auto call_49_1 = sub_5dc6b8(&local_18, &local_30, sp);
        x20 = (int64_t)(*(int64_t*)(call_49_1));
        x21 = (int64_t)(call_49_1);
        if (x20 == 0) {
            auto call_50_1 = operator_new@plt(80);
            local_0 = 0;
            *(int64_t*)((char*)(call_50_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_50_1) + 0x48) = 0;
            *(int64_t*)(call_50_1) = 0;
            *(int64_t*)((char*)(call_50_1) + 0x8) = 0;
            *(__int128*)((char*)(call_50_1) + 0x20) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(call_50_1) + 0x30) = local_10;
            *(int64_t*)((char*)(call_50_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_50_1) + 0x10) = local_30;
            *(int64_t*)(x21) = call_50_1;
            x8 = (int64_t)(*(int64_t*)(local_18));
            x20 = (int64_t)(call_50_1);
            if (x8 != 0) {
                local_18 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_20);
            local_28 = (int64_t)((local_28 + 1));
        }
        sub_5afa28((x20 + 56), g_data_0x1c7dc30, 0);
        goto loc_10795ac;
        // 0x1078d78..0x107977c: 641 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 108 basic blocks (14 unwind)
    }

    // vtable[99] @ 0x107977c (192 bytes, 48 instructions)
    // strings: ["ContinueButton"]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        std::string sso_0 = "ContinueButton";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, sp);
        x20 = (int64_t)(call_0_1);
        auto call_2_1 = sub_a3b324(x20, 101, (this + 184));
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x107977c..0x107983c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xce629c (712 bytes, 178 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce629c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto v0_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x48d159e26af37c05) >> 64))) >> 63);
        auto v0_2 = ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x48d159e26af37c05) >> 64))) >> 10);
        auto v0_3 = ((int64_t)((((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x8888888888888889) >> 64)) + arg0)) >> 5);
        auto v0_4 = (v0_3 + ((uint64_t)((((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x8888888888888889) >> 64)) + arg0)) >> 63));
        auto v0_5 = ((uint64_t)((((int64_t)(((__int128)(int64_t)(v0_4) * (__int128)0x8888888888888889) >> 64)) + v0_4)) >> 63);
        auto v0_6 = ((uint64_t)((((int64_t)(((__int128)(int64_t)(v0_4) * (__int128)0x8888888888888889) >> 64)) + v0_4)) >> 5);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x20 = (int64_t)((((int32_t)(v0_4)) - (((int32_t)((((int32_t)(v0_6)) + ((int32_t)(v0_5))))) * 60)));
        x21 = (int64_t)((((int32_t)(v0_2)) + ((int32_t)(v0_1))));
        if (((int32_t)(x21)) > 0) {
            sub_14a2f54("[", /* sret_x8= */ &local_20);
            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) != 0) goto loc_ce6394;
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
            goto loc_ce63a0;
        }
        sub_5ba964(sret_x8, "[", 39);
        std_to_wstring@plt(((int32_t)x20), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_16_1 = sub_5b5f6c(sret_x8, 0);
        x0 = (int64_t)(call_16_1);
        loc_ce64a0:
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            auto call_18_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_18_1);
        }
        return x0;
        loc_ce6394:
        *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        loc_ce63a0:
        sub_5b5f6c(sret_x8, 0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        std_to_wstring@plt(((int32_t)x21), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        std_to_wstring@plt(((int32_t)x20), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_14_1 = sub_5b5f6c(sret_x8, 0);
        x0 = (int64_t)(call_14_1);
        goto loc_ce64a0;
        // 0xce629c..0xce6564: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 36 basic blocks (8 unwind)
    }

    // helper @ 0xce6bac (264 bytes, 66 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce6bac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        if (x0 <= 86399) {
            sub_ce629c(/* sret_x8= */ sp);
            auto call_1_2 = sub_14a4c04(arg1, "{", sp, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_1_2);
        } else {
            auto v2_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(x0) >> 4)) * (unsigned __int128)(uint64_t)(0x91a2b3c4d5e6f81)) >> 64));
            auto v2_2 = (((int64_t)ceilf((((float)((int64_t)(((uint64_t)(v2_1) >> 3)))) / 24.0f))) & (~((int64_t)(((int64_t)ceilf((((float)((int64_t)(((uint64_t)(v2_1) >> 3)))) / 24.0f)))) >> 63)));
            sub_14d296c(v2_2, (((float)((int64_t)(((uint64_t)(v2_1) >> 3)))) / 24.0f), 24.0f, /* sret_x8= */ sp);
            auto call_2_4 = sub_14a4c04(arg2, "{", sp, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_2_4);
        }
        if (((local_0) & 1) != 0) {
            auto call_4_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0xce6bac..0xce6cb4: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x1078508 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto AdaptorFeatureToUnlockDialog_getRtClass_0x1078508(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589a80));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589a80) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorFeatureToUnlockDialog", call_1_2, &AdaptorFeatureToUnlockDialog_construct_0x10785d8);
            AdaptorFeatureToUnlockDialog_registerClass_0x1078618();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589a80));
        }
        return x0;
        // 0x1078508..0x1078570: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10785d8 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    auto AdaptorFeatureToUnlockDialog_construct_0x10785d8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(408);
        sub_1078890();
        return call_0_1;
        // 0x10785d8..0x1078618: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1078618 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto AdaptorFeatureToUnlockDialog_registerClass_0x1078618(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("AdaptorFeatureToUnlockDialog") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorFeatureToUnlockDialog");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &AdaptorFeatureToUnlockDialog_buildSymbols_0x1078700, 408, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1078618..0x10786f8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1078700 (400 bytes, 100 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto AdaptorFeatureToUnlockDialog_buildSymbols_0x1078700(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2589a80));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589a80) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorFeatureToUnlockDialog", call_1_2, &AdaptorFeatureToUnlockDialog_construct_0x10785d8);
            AdaptorFeatureToUnlockDialog_registerClass_0x1078618();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2589a80));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2589a80));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589a80) = call_3_1;
            auto call_3_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_3_1->vfunc_8("AdaptorFeatureToUnlockDialog", call_3_2, &AdaptorFeatureToUnlockDialog_construct_0x10785d8);
            AdaptorFeatureToUnlockDialog_registerClass_0x1078618();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2589a80));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "HotUIAdaptor";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x1078700..0x1078890: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x1078890 (452 bytes, 113 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1078890(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorFeatureToUnlockDialog + 840)), 1, (&vtable_AdaptorFeatureToUnlockDialog + 928));
        *(int64_t*)(arg0) = &vtable_AdaptorFeatureToUnlockDialog;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        memset@plt((arg0 + 272), 0, 96);
        *(uint8_t*)((char*)(arg0) + 0x159) = 0;
        *(int64_t*)((char*)(arg0) + 0x188) = 0;
        *(int64_t*)((char*)(arg0) + 0x190) = 0;
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        *(int64_t*)((char*)(arg0) + 0x178) = &vtable_Sexy_Event0;
        *(int64_t*)((char*)(arg0) + 0x180) = 0;
        auto call_0_4 = sub_ce4214();
        x0 = (int64_t)(call_0_4);
        if (((x0) & 1) != 0) {
            std::string sso_0 = "UI_ThymedEvents";
            auto call_1_1 = sub_ce4224(sp);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x1078890..0x1078a54: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0x1078c14 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    auto AdaptorFeatureToUnlockDialog_0xb8_vfunc_0_0x1078c14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorFeatureToUnlockDialog_vfunc_2_0x1078a54((this - 184));
        // 0x1078c14..0x1078c1c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1078c1c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    auto AdaptorFeatureToUnlockDialog_0xc0_vfunc_0_0x1078c1c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorFeatureToUnlockDialog_vfunc_2_0x1078a54((this - 192));
        // 0x1078c1c..0x1078c24: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1078c48 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    auto AdaptorFeatureToUnlockDialog_0xb8_vfunc_1_0x1078c48(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorFeatureToUnlockDialog_vfunc_2_0x1078a54((this - 184));
        return operator_delete@plt((this - 184));
        // 0x1078c48..0x1078c70: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1078c70 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    auto AdaptorFeatureToUnlockDialog_0xc0_vfunc_1_0x1078c70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorFeatureToUnlockDialog_vfunc_2_0x1078a54((this - 192));
        return operator_delete@plt((this - 192));
        // 0x1078c70..0x1078c98: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1079984 (152 bytes, 38 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    auto AdaptorFeatureToUnlockDialog_0xb8_vfunc_4_0x1079984(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        x19 = (int64_t)((this - 184));
        if (((int32_t)(arg1)) == 101) {
            auto v1_1 = (((int64_t)((*(int64_t*)((char*)(x19) + 0x188) - *(int64_t*)((char*)(x19) + 0x180))) >> 4) * 0xaaaaaaaaaaaaaaab);
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x180));
            x8 = (int64_t)(v1_1);
            if (((int32_t)(x8)) >= 1) {
                x0->vfunc_5();
                x20 = (int64_t)(((x8 & 0xffffffff) - 1));
                if (x20 != 0) {
                    x21 = 88;
                    do {
                        ((RtObject*)(((*(int64_t*)((char*)(x19) + 0x180) + x21) - 0x28)))->vfunc_48();
                        x20 = (int64_t)((x20 - 1));
                        x21 = (int64_t)((x21 + 48));
                    } while (x20 != 0);
                }
            }
        }
        x19->vfunc_44(0);
        return sub_81c54c(x19);
        // 0x1079984..0x1079a1c: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x13fd9a0 (84 bytes, 21 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fd9a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)TimeMgr::GetInstance();
        return sub_111b408(x19);
        // 0x13fd9a0..0x13fd9f4: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x248be40) ---
    //   [0] 0x1078570  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x10786f8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1078a54  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1078c24  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x1079a1c  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x107983c  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [94] 0x10798bc  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x1078d78  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0x107977c  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
};
