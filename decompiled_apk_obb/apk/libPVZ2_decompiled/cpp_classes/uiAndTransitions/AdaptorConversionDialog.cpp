// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorConversionDialog | VTable: 0x23a9f40 (101 virtual slots) | type_info 0x23aa2f0 | sizeof: 0x148 (328 bytes)
// C++ name: AdaptorConversionDialog
// Inheritance (RTTI primary bases): AdaptorConversionDialog -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x23aa278 (offset_to_top -184, 9 slots): 0x8ac06c, 0x8ac0a0, 0x8ac118, 0x5afa04, 0x8ac268, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x23aa2d0 (offset_to_top -192, 4 slots): 0x8ac074, 0x8ac0c8, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorConversionDialog : public HotUIAdaptor {
public:
    // Member Fields (9 RtClass / accessed offsets):
    int64_t ptr_e8; // +0xe8
    int32_t i32_110; // +0x110
    __int128 u8_120; // +0x120
    float f32_124; // +0x124
    float f32_128; // +0x128
    float f32_12c; // +0x12c
    int64_t ptr_130; // +0x130
    int32_t i32_138; // +0x138
    int64_t ptr_140; // +0x140

    // vtable[0] @ 0x8abcb0 (104 bytes, 26 instructions)
    // strings: ["AdaptorConversionDialog"]
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572d60));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2572d60) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorConversionDialog", call_1_2, &AdaptorConversionDialog_construct_0x8abd18);
            AdaptorConversionDialog_registerClass_0x8abd94();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572d60));
        }
        return x0;
        // 0x8abcb0..0x8abd18: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8abe74 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x8abe74..0x8abe7c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x8ac068 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0x8ac068..0x8ac06c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x8ac07c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0x8ac07c..0x8ac0a0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0x8ac270 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vfunc_94(0) /* AdaptorConversionDialog::vfunc_94 */;
        return 1;
        // 0x8ac270..0x8ac294: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[93] @ 0x8ac114 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8ac114..0x8ac118: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x8ac11c (332 bytes, 83 instructions)
    // strings: ["Play_UI_Map_Reward_Current_Inventory"]
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0;
        int64_t local_10 = 0, local_1c = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(arg1)) == 0) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_2_1 = operator_new@plt(72);
                memset@plt(call_2_1, 0, 72);
                *(int64_t*)(call_2_1) = &vtable_AudioMgr;
                *(int64_t*)((call_2_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x22) + 0x180) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x10) = (call_2_1 + 0x18);
                auto call_2_3 = operator_new@plt(16);
                *(int32_t*)(call_2_3) = 0;
                *(int64_t*)((char*)(call_2_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_2_1 + 56)), call_2_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_2_1 + 48)), call_2_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_2_1) + 0x28) = call_2_3;
                *(int64_t*)((char*)(call_2_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
            }
            sub_a38d18(x8, "Play_UI_Map_Reward_Current_Inventory", 0);
            auto call_3_2 = sub_81c54c(this);
            *(__int128*)(&local_1c) = *(__int128*)((this + 300));
            local_8 = (int64_t)(&vtable_Sexy_Delegate0);
            *(__int128*)(&local_10) = this->u8_120;
            this->i32_138 = 0;
            this->ptr_128 = 0;
            this->ptr_130 = 0;
            this->ptr_120 = 0;
            x0 = (int64_t)(call_3_2);
            x8 = (int64_t)(this->ptr_140);
            if (local_20 == 0) {
                if (local_10 == 0) goto loc_8ac224;
            }
            auto vcall_5_1 = ((auto(*)(...))(x8))(&local_8);
            x0 = (int64_t)(vcall_5_1);
        }
        loc_8ac224:
        return x0;
        // 0x8ac11c..0x8ac268: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[98] @ 0x8ac900 (3576 bytes, 894 instructions)
    // strings: ["$OKBUTTON_LABEL","[CONTINUE_BUTTON]","[CONVERSION_REWARDS_TITLE]","$DESCRIPTION","[CONVERSION_KEY_TITLE]","$DESCRIPTION","[CONVERSION_SPLASH_TITLE]","$DESCRIPTION","[CONVERSION_WORLDKEY_TITLE]","$DESCRIPTION","[CONVERSION_STARS_TITLE]","$DESCRIPTION","[CONVERSION_REWARDS_DESCRIPTION]","$CONVERSION_IMAGE","[CONVERSION_KEY_DESCRIPTION]","$CONVERSION_IMAGE","[CONVERSION_SPLASH_DESCRIPTION]","[CONVERSION_WORLDKEY_DESCRIPTION]","$CONVERSION_IMAGE","[CONVERSION_STARS_DESCRIPTION]","$CONVERSION_IMAGE","IMAGE_UI_SKIPTUTORIAL_CHALKBOARD","IMAGE_UI_SKIPTUTORIAL_CHALKBOARD","IMAGE_UI_SKIPTUTORIAL_CHALKBOARD","IMAGE_UI_SKIPTUTORIAL_CHALKBOARD","ConversionDialog","ConversionInfoDialog"]
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_5 = 0, local_7 = 0, local_8 = 0;
        local_10 = 0;
        local_18 = (int64_t)(((char*)(&local_18) + 8));
        local_0 = 0;
        local_8 = 0;
        local_0 = 30;
        local_20 = 0;
        local_28 = 0;
        std::string sso_0 = "$OKBUTTON_LABEL";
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
        sub_5afa28((x20 + 56), "[CONTINUE_BUTTON]", 17);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x8 = (int64_t)(this->i32_110);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
            x8 = (int64_t)((*(int32_t*)((char*)(g_data_0x1bb2e60) + (x8 << 2)) + g_data_0x1bb2e60));
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bb2e60) + (x8 << 2)) + g_data_0x1bb2e60)))))) { // jump table @ 0x1bb2e60
                case 0: goto loc_8aca24;
                case 1: goto loc_8acc64;
                case 2: goto loc_8acb44;
                case 3: goto loc_8acbd4;
                case 4: goto loc_8acab4;
                default: goto loc_8ad56c;
            }
            loc_8aca24:
            local_8 = 0;
            local_10 = 0;
            local_0 = 12;
            local_5 = 17740;
            local_1 = 0x54495424;
            local_7 = 0;
            auto call_9_1 = sub_5dc6b8(&local_18, &local_30, sp);
            x20 = (int64_t)(*(int64_t*)(call_9_1));
            x21 = (int64_t)(call_9_1);
            if (x20 == 0) {
                auto call_10_1 = operator_new@plt(80);
                local_8 = 0;
                local_10 = 0;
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
            sub_5afa28((x20 + 56), "[CONVERSION_SPLASH_TITLE]", 25);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            sso_0 = "$DESCRIPTION";
            auto call_42_1 = sub_5dc6b8(&local_18, &local_30, sp);
            x20 = (int64_t)(*(int64_t*)(call_42_1));
            x21 = (int64_t)(call_42_1);
            if (x20 == 0) {
                auto call_43_1 = operator_new@plt(80);
                local_0 = 0;
                *(int64_t*)((char*)(call_43_1) + 0x40) = 0;
                *(int64_t*)((char*)(call_43_1) + 0x48) = 0;
                *(int64_t*)(call_43_1) = 0;
                *(int64_t*)((char*)(call_43_1) + 0x8) = 0;
                *(__int128*)((char*)(call_43_1) + 0x20) = *(__int128*)(&local_0);
                *(int64_t*)((char*)(call_43_1) + 0x30) = local_10;
                *(int64_t*)((char*)(call_43_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_43_1) + 0x10) = local_30;
                *(int64_t*)(x21) = call_43_1;
                x8 = (int64_t)(*(int64_t*)(local_18));
                x20 = (int64_t)(call_43_1);
                if (x8 != 0) {
                    local_18 = (int64_t)(x8);
                } else {
                }
                sub_5ad004(local_20);
                local_28 = (int64_t)((local_28 + 1));
            }
            sub_5afa28((x20 + 56), "[CONVERSION_SPLASH_DESCRIPTION]", 31);
            loc_8ad558:
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            x8 = (int64_t)(this->i32_110);
        }
        loc_8ad56c:
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        if (((int32_t)x8) != 0) {
            if (x0 == 0) {
                auto call_107_1 = operator_new@plt(40);
                sub_d1b8a0(call_107_1);
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd48));
            }
            sso_0 = "ConversionDialog";
            auto call_108_1 = sub_d1c45c(x0, sp, &local_18);
            x20 = (int64_t)(call_108_1);
            goto loc_8ad628;
        }
        if (x0 == 0) {
            auto call_110_1 = operator_new@plt(40);
            sub_d1b8a0(call_110_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd48));
        }
        sso_0 = "ConversionInfoDialog";
        auto call_111_1 = sub_d1c45c(x0, sp, &local_18);
        x20 = (int64_t)(call_111_1);
        loc_8ad628:
        sub_81c5cc(this, x20);
        auto call_114_2 = sub_5afb78(&local_18, local_20);
        x0 = (int64_t)(call_114_2);
        return x0;
        loc_8acab4:
        local_8 = 0;
        local_10 = 0;
        local_0 = 12;
        local_5 = 17740;
        local_1 = 0x54495424;
        local_7 = 0;
        auto call_12_1 = sub_5dc6b8(&local_18, &local_30, sp);
        x20 = (int64_t)(*(int64_t*)(call_12_1));
        x21 = (int64_t)(call_12_1);
        if (x20 == 0) {
            auto call_13_1 = operator_new@plt(80);
            local_8 = 0;
            local_10 = 0;
            local_0 = 0;
            *(int64_t*)((char*)(call_13_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x48) = 0;
            *(int64_t*)(call_13_1) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x8) = 0;
            *(__int128*)((char*)(call_13_1) + 0x20) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(call_13_1) + 0x30) = local_10;
            *(int64_t*)((char*)(call_13_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x10) = local_30;
            *(int64_t*)(x21) = call_13_1;
            x8 = (int64_t)(*(int64_t*)(local_18));
            x20 = (int64_t)(call_13_1);
            if (x8 != 0) {
                local_18 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_20);
            local_28 = (int64_t)((local_28 + 1));
        }
        sub_5afa28((x20 + 56), "[CONVERSION_REWARDS_TITLE]", 26);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "$DESCRIPTION";
        auto call_28_1 = sub_5dc6b8(&local_18, &local_30, sp);
        x20 = (int64_t)(*(int64_t*)(call_28_1));
        x21 = (int64_t)(call_28_1);
        if (x20 == 0) {
            auto call_29_1 = operator_new@plt(80);
            local_0 = 0;
            *(int64_t*)((char*)(call_29_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x48) = 0;
            *(int64_t*)(call_29_1) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x8) = 0;
            *(__int128*)((char*)(call_29_1) + 0x20) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(call_29_1) + 0x30) = local_10;
            *(int64_t*)((char*)(call_29_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x10) = local_30;
            *(int64_t*)(x21) = call_29_1;
            x8 = (int64_t)(*(int64_t*)(local_18));
            x20 = (int64_t)(call_29_1);
            if (x8 != 0) {
                local_18 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_20);
            local_28 = (int64_t)((local_28 + 1));
        }
        sub_5afa28((x20 + 56), "[CONVERSION_REWARDS_DESCRIPTION]", 32);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "$CONVERSION_IMAGE";
        auto call_63_1 = sub_5dc6b8(&local_18, &local_30, sp);
        x20 = (int64_t)(*(int64_t*)(call_63_1));
        x21 = (int64_t)(call_63_1);
        if (x20 == 0) {
            auto call_64_1 = operator_new@plt(80);
            local_0 = 0;
            *(int64_t*)((char*)(call_64_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_64_1) + 0x48) = 0;
            *(int64_t*)(call_64_1) = 0;
            *(int64_t*)((char*)(call_64_1) + 0x8) = 0;
            *(__int128*)((char*)(call_64_1) + 0x20) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(call_64_1) + 0x30) = local_10;
            *(int64_t*)((char*)(call_64_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_64_1) + 0x10) = local_30;
            *(int64_t*)(x21) = call_64_1;
            x8 = (int64_t)(*(int64_t*)(local_18));
            x20 = (int64_t)(call_64_1);
            if (x8 != 0) {
                local_18 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_20);
            local_28 = (int64_t)((local_28 + 1));
        }
        sub_5afa28((x20 + 56), "IMAGE_UI_SKIPTUTORIAL_CHALKBOARD", 32);
        goto loc_8ad558;
        loc_8acb44:
        local_8 = 0;
        local_10 = 0;
        local_0 = 12;
        local_5 = 17740;
        local_1 = 0x54495424;
        local_7 = 0;
        auto call_15_1 = sub_5dc6b8(&local_18, &local_30, sp);
        x20 = (int64_t)(*(int64_t*)(call_15_1));
        x21 = (int64_t)(call_15_1);
        if (x20 == 0) {
            auto call_16_1 = operator_new@plt(80);
            local_8 = 0;
            local_10 = 0;
            local_0 = 0;
            *(int64_t*)((char*)(call_16_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_16_1) + 0x48) = 0;
            *(int64_t*)(call_16_1) = 0;
            *(int64_t*)((char*)(call_16_1) + 0x8) = 0;
            *(__int128*)((char*)(call_16_1) + 0x20) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(call_16_1) + 0x30) = local_10;
            *(int64_t*)((char*)(call_16_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_16_1) + 0x10) = local_30;
            *(int64_t*)(x21) = call_16_1;
            x8 = (int64_t)(*(int64_t*)(local_18));
            x20 = (int64_t)(call_16_1);
            if (x8 != 0) {
                local_18 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_20);
            local_28 = (int64_t)((local_28 + 1));
        }
        sub_5afa28((x20 + 56), "[CONVERSION_KEY_TITLE]", 22);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "$DESCRIPTION";
        auto call_35_1 = sub_5dc6b8(&local_18, &local_30, sp);
        x20 = (int64_t)(*(int64_t*)(call_35_1));
        x21 = (int64_t)(call_35_1);
        if (x20 == 0) {
            auto call_36_1 = operator_new@plt(80);
            local_0 = 0;
            *(int64_t*)((char*)(call_36_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x48) = 0;
            *(int64_t*)(call_36_1) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x8) = 0;
            *(__int128*)((char*)(call_36_1) + 0x20) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(call_36_1) + 0x30) = local_10;
            *(int64_t*)((char*)(call_36_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x10) = local_30;
            *(int64_t*)(x21) = call_36_1;
            x8 = (int64_t)(*(int64_t*)(local_18));
            x20 = (int64_t)(call_36_1);
            if (x8 != 0) {
                local_18 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_20);
            local_28 = (int64_t)((local_28 + 1));
        }
        sub_5afa28((x20 + 56), "[CONVERSION_KEY_DESCRIPTION]", 28);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "$CONVERSION_IMAGE";
        auto call_70_1 = sub_5dc6b8(&local_18, &local_30, sp);
        x20 = (int64_t)(*(int64_t*)(call_70_1));
        x21 = (int64_t)(call_70_1);
        if (x20 == 0) {
            auto call_71_1 = operator_new@plt(80);
            local_0 = 0;
            *(int64_t*)((char*)(call_71_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_71_1) + 0x48) = 0;
            *(int64_t*)(call_71_1) = 0;
            *(int64_t*)((char*)(call_71_1) + 0x8) = 0;
            *(__int128*)((char*)(call_71_1) + 0x20) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(call_71_1) + 0x30) = local_10;
            *(int64_t*)((char*)(call_71_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_71_1) + 0x10) = local_30;
            *(int64_t*)(x21) = call_71_1;
            x8 = (int64_t)(*(int64_t*)(local_18));
            x20 = (int64_t)(call_71_1);
            if (x8 != 0) {
                local_18 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_20);
            local_28 = (int64_t)((local_28 + 1));
        }
        sub_5afa28((x20 + 56), "IMAGE_UI_SKIPTUTORIAL_CHALKBOARD", 32);
        goto loc_8ad558;
        loc_8acbd4:
        local_8 = 0;
        local_10 = 0;
        local_0 = 12;
        local_5 = 17740;
        local_1 = 0x54495424;
        local_7 = 0;
        auto call_18_1 = sub_5dc6b8(&local_18, &local_30, sp);
        x20 = (int64_t)(*(int64_t*)(call_18_1));
        x21 = (int64_t)(call_18_1);
        if (x20 == 0) {
            auto call_19_1 = operator_new@plt(80);
            local_8 = 0;
            local_10 = 0;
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
        sub_5afa28((x20 + 56), "[CONVERSION_WORLDKEY_TITLE]", 27);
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
        sub_5afa28((x20 + 56), "[CONVERSION_WORLDKEY_DESCRIPTION]", 33);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "$CONVERSION_IMAGE";
        auto call_80_1 = sub_5dc6b8(&local_18, &local_30, sp);
        x20 = (int64_t)(*(int64_t*)(call_80_1));
        x21 = (int64_t)(call_80_1);
        if (x20 == 0) {
            auto call_81_1 = operator_new@plt(80);
            local_0 = 0;
            *(int64_t*)((char*)(call_81_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_81_1) + 0x48) = 0;
            *(int64_t*)(call_81_1) = 0;
            *(int64_t*)((char*)(call_81_1) + 0x8) = 0;
            *(__int128*)((char*)(call_81_1) + 0x20) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(call_81_1) + 0x30) = local_10;
            *(int64_t*)((char*)(call_81_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_81_1) + 0x10) = local_30;
            *(int64_t*)(x21) = call_81_1;
            x8 = (int64_t)(*(int64_t*)(local_18));
            x20 = (int64_t)(call_81_1);
            if (x8 != 0) {
                local_18 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_20);
            local_28 = (int64_t)((local_28 + 1));
        }
        sub_5afa28((x20 + 56), "IMAGE_UI_SKIPTUTORIAL_CHALKBOARD", 32);
        goto loc_8ad558;
        loc_8acc64:
        local_8 = 0;
        local_10 = 0;
        local_0 = 12;
        local_5 = 17740;
        local_1 = 0x54495424;
        local_7 = 0;
        auto call_21_1 = sub_5dc6b8(&local_18, &local_30, sp);
        x20 = (int64_t)(*(int64_t*)(call_21_1));
        x21 = (int64_t)(call_21_1);
        if (x20 == 0) {
            auto call_22_1 = operator_new@plt(80);
            local_8 = 0;
            local_10 = 0;
            local_0 = 0;
            *(int64_t*)((char*)(call_22_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_22_1) + 0x48) = 0;
            *(int64_t*)(call_22_1) = 0;
            *(int64_t*)((char*)(call_22_1) + 0x8) = 0;
            *(__int128*)((char*)(call_22_1) + 0x20) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(call_22_1) + 0x30) = local_10;
            *(int64_t*)((char*)(call_22_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_22_1) + 0x10) = local_30;
            *(int64_t*)(x21) = call_22_1;
            x8 = (int64_t)(*(int64_t*)(local_18));
            x20 = (int64_t)(call_22_1);
            if (x8 != 0) {
                local_18 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_20);
            local_28 = (int64_t)((local_28 + 1));
        }
        sub_5afa28((x20 + 56), "[CONVERSION_STARS_TITLE]", 24);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "$DESCRIPTION";
        auto call_56_1 = sub_5dc6b8(&local_18, &local_30, sp);
        x20 = (int64_t)(*(int64_t*)(call_56_1));
        x21 = (int64_t)(call_56_1);
        if (x20 == 0) {
            auto call_57_1 = operator_new@plt(80);
            local_0 = 0;
            *(int64_t*)((char*)(call_57_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_57_1) + 0x48) = 0;
            *(int64_t*)(call_57_1) = 0;
            *(int64_t*)((char*)(call_57_1) + 0x8) = 0;
            *(__int128*)((char*)(call_57_1) + 0x20) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(call_57_1) + 0x30) = local_10;
            *(int64_t*)((char*)(call_57_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_57_1) + 0x10) = local_30;
            *(int64_t*)(x21) = call_57_1;
            x8 = (int64_t)(*(int64_t*)(local_18));
            x20 = (int64_t)(call_57_1);
            if (x8 != 0) {
                local_18 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_20);
            local_28 = (int64_t)((local_28 + 1));
        }
        sub_5afa28((x20 + 56), "[CONVERSION_STARS_DESCRIPTION]", 30);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "$CONVERSION_IMAGE";
        auto call_87_1 = sub_5dc6b8(&local_18, &local_30, sp);
        x20 = (int64_t)(*(int64_t*)(call_87_1));
        x21 = (int64_t)(call_87_1);
        if (x20 == 0) {
            auto call_88_1 = operator_new@plt(80);
            local_0 = 0;
            *(int64_t*)((char*)(call_88_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_88_1) + 0x48) = 0;
            *(int64_t*)(call_88_1) = 0;
            *(int64_t*)((char*)(call_88_1) + 0x8) = 0;
            *(__int128*)((char*)(call_88_1) + 0x20) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(call_88_1) + 0x30) = local_10;
            *(int64_t*)((char*)(call_88_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_88_1) + 0x10) = local_30;
            *(int64_t*)(x21) = call_88_1;
            x8 = (int64_t)(*(int64_t*)(local_18));
            x20 = (int64_t)(call_88_1);
            if (x8 != 0) {
                local_18 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_20);
            local_28 = (int64_t)((local_28 + 1));
        }
        sub_5afa28((x20 + 56), "IMAGE_UI_SKIPTUTORIAL_CHALKBOARD", 32);
        goto loc_8ad558;
        // 0x8ac900..0x8ad6f8: 894 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 139 basic blocks (18 unwind)
    }

    // vtable[99] @ 0x8ac294 (1644 bytes, 411 instructions)
    // strings: ["ConversionDialog","DialogContentsLabel","{","[","{","[","[","{","{","{"]
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_64 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_90 = 0;
        std::string sso_80 = "ConversionDialog";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, &sso_80);
        x19 = (int64_t)(this->ptr_e8);
        x20 = (int64_t)(this);
        x21 = (int64_t)(call_0_1);
        auto call_2_1 = sub_ce4e00();
        sub_1555b3c(call_2_1, x21);
        local_80 = 0;
        local_90 = 0;
        local_80 = 16;
        auto call_2_3 = sub_125bf1c(x19, &local_80);
        x21 = (int64_t)(call_2_3);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        if (x21 != 0) {
            auto call_5_1 = HotUIButton_getRtClass_0xa39dc0();
            auto vcall_5_2 = x21->vfunc_4(call_5_1);
            x0 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x21 : 0));
        } else {
            x0 = 0;
        }
        sub_a3b324(x0, 0, (this + 184));
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
        }
        auto vcall_9_1 = x0->vfunc_3();
        sso_80 = "DialogContentsLabel";
        auto call_9_2 = sub_125bf1c(x19, &sso_80);
        x0 = (int64_t)(call_9_2);
        x19 = (int64_t)(call_9_2);
        x21 = (int64_t)(vcall_9_1);
        if (x19 != 0) {
            auto call_12_1 = HotUILabel_getRtClass_0x93d578();
            auto vcall_12_2 = x19->vfunc_4(call_12_1);
            x0 = (int64_t)(vcall_12_2);
            x19 = (int64_t)(((((vcall_12_2) & 1) != 0) ? x19 : 0));
        }
        x8 = (int64_t)(this->i32_110);
        if (((int32_t)(x8)) != 1) {
            if (((int32_t)x8) != 2) goto loc_8ac7a8;
            auto call_15_1 = sub_12454ec(x21);
            auto call_15_2 = sub_12454ec(x21);
            auto v15_3 = (((int32_t)(*(int32_t*)((char*)(call_15_1) + 0x4))) & (~((int32_t)(((int32_t)(*(int32_t*)((char*)(call_15_1) + 0x4)))) >> 31)));
            sub_14d2960(v15_3, /* sret_x8= */ &local_80);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            x20 = (int64_t)(*(int32_t*)((char*)(call_15_2) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x210))) & 1) != 0) goto loc_8ac4c4;
            local_50 = (int64_t)(*(int64_t*)((char*)((x19 + 528)) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)((x19 + 528));
            goto loc_8ac4d4;
        }
        auto call_17_1 = sub_12454ec(x21);
        local_68 = 0;
        local_70 = 0;
        local_60 = 0;
        x20 = (int64_t)(*(int32_t*)((char*)(call_17_1) + 0xc));
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x210))) & 1) == 0) {
            local_70 = (int64_t)(*(int64_t*)((char*)((x19 + 528)) + 0x10));
            *(__int128*)(&local_60) = *(__int128*)((x19 + 528));
        } else {
            sub_5b5b84(&local_60, *(int64_t*)((char*)(x19) + 0x220), *(int64_t*)((char*)(x19) + 0x218));
        }
        sub_14a4dc8(&local_60, "{", ((int32_t)x20), /* sret_x8= */ &local_80);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto vcall_29_1 = x19->vfunc_103(&local_80);
        x0 = (int64_t)(vcall_29_1);
        loc_8ac798: // loop header
        if (((local_80) & 1) != 0) {
            auto call_54_1 = operator_delete@plt(local_90);
            x0 = (int64_t)(call_54_1);
        }
        loc_8ac7a8:
        return x0;
        loc_8ac4c4:
        sub_5b5b84(&local_40, *(int64_t*)((char*)(x19) + 0x220), *(int64_t*)((char*)(x19) + 0x218));
        loc_8ac4d4:
        sub_14a4c04(&local_40, "{", &local_80, /* sret_x8= */ &local_60);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        sub_5b5b84(&local_40, g_data_0x1c48058, 0);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        sub_5b5b84(&local_20, g_data_0x1c48058, 0);
        if (((int32_t)x20) >= 1) {
            if ((nzcv & 4u) != 0u) {
                sub_14a2f54("[", /* sret_x8= */ &local_8);
                if (((local_40) & 1) != 0) goto loc_8ac5d8;
                local_44 = 0;
                local_40 = 0;
                goto loc_8ac5e4;
            }
            sub_14a2f54("[", /* sret_x8= */ &local_8);
            if (((local_40) & 1) == 0) {
                local_44 = 0;
                local_40 = 0;
            } else {
                *(int32_t*)(local_50) = 0;
                local_48 = 0;
            }
            sub_5b5f6c(&local_40, 0);
            loc_8ac60c:
            local_50 = (int64_t)(local_18);
            *(__int128*)(&local_40) = *(__int128*)(&local_8);
            sub_14a2f54("[", /* sret_x8= */ &local_8);
            if (((local_20) & 1) == 0) {
                local_24 = 0;
                local_20 = 0;
            } else {
                *(int32_t*)(local_30) = 0;
                local_28 = 0;
            }
            sub_5b5f6c(&local_20, 0);
            local_30 = (int64_t)(local_18);
            *(__int128*)(&local_20) = *(__int128*)(&local_8);
            sub_14a4dc8(&local_20, "{", ((int32_t)x20), /* sret_x8= */ &local_8);
            if (((local_20) & 1) == 0) {
                local_24 = 0;
                local_20 = 0;
            } else {
                *(int32_t*)(local_30) = 0;
                local_28 = 0;
            }
            sub_5b5f6c(&local_20, 0);
            local_30 = (int64_t)(local_18);
            *(__int128*)(&local_20) = *(__int128*)(&local_8);
        }
        sub_14a4c04(&local_60, "{", &local_40, /* sret_x8= */ &local_8);
        if (((local_60) & 1) == 0) {
            local_64 = 0;
            local_60 = 0;
        } else {
            *(int32_t*)(local_70) = 0;
            local_68 = 0;
        }
        sub_5b5f6c(&local_60, 0);
        local_70 = (int64_t)(local_18);
        *(__int128*)(&local_60) = *(__int128*)(&local_8);
        sub_14a4c04(&local_60, "{", &local_20, /* sret_x8= */ &local_8);
        if (((local_60) & 1) == 0) {
            local_64 = 0;
            local_60 = 0;
        } else {
            *(int32_t*)(local_70) = 0;
            local_68 = 0;
        }
        sub_5b5f6c(&local_60, 0);
        local_70 = (int64_t)(local_18);
        *(__int128*)(&local_60) = *(__int128*)(&local_8);
        auto vcall_49_2 = x19->vfunc_103(&local_60);
        x0 = (int64_t)(vcall_49_2);
        if (((local_20) & 1) == 0) {
            if (((local_40) & 1) != 0) goto loc_8ac7e0;
            loc_8ac788: // loop header
            if (((local_60) & 1) != 0) {
                loc_8ac790: // loop header
                auto call_52_1 = operator_delete@plt(local_70);
                x0 = (int64_t)(call_52_1);
            }
            goto loc_8ac798;
        }
        auto call_57_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_57_1);
        if (((local_40) & 1) == 0) goto loc_8ac788;
        loc_8ac7e0:
        auto call_58_1 = operator_delete@plt(local_50);
        x0 = (int64_t)(call_58_1);
        if (((local_60) & 1) != 0) goto loc_8ac790;
        goto loc_8ac798;
        loc_8ac5d8:
        *(int32_t*)(local_50) = 0;
        local_48 = 0;
        loc_8ac5e4:
        sub_5b5f6c(&local_40, 0);
        goto loc_8ac60c;
        // 0x8ac294..0x8ac900: 411 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 94 basic blocks (15 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8abc48 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto AdaptorConversionDialog_getRtClass_0x8abc48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572d60));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2572d60) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorConversionDialog", call_1_2, &AdaptorConversionDialog_construct_0x8abd18);
            AdaptorConversionDialog_registerClass_0x8abd94();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572d60));
        }
        return x0;
        // 0x8abc48..0x8abcb0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8abd18 (124 bytes, 31 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto AdaptorConversionDialog_construct_0x8abd18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(328);
        sub_81c094();
        *(int64_t*)(call_0_1) = &vtable_AdaptorConversionDialog;
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorConversionDialog + 840)), 1, (&vtable_AdaptorConversionDialog + 928));
        *(int64_t*)((char*)(call_0_1) + 0x128) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x130) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x138) = 0;
        *(__int128*)((char*)(call_0_1) + 0xb8) = fv0_3;
        *(int64_t*)((char*)(call_0_1) + 0x118) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(call_0_1) + 0x120) = 0;
        return call_0_1;
        // 0x8abd18..0x8abd94: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x8abd94 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto AdaptorConversionDialog_registerClass_0x8abd94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("AdaptorConversionDialog") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorConversionDialog");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &AdaptorConversionDialog_buildSymbols_0x8abe7c, 328, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x8abd94..0x8abe74: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x8abe7c (400 bytes, 100 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto AdaptorConversionDialog_buildSymbols_0x8abe7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2572d60));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2572d60) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorConversionDialog", call_1_2, &AdaptorConversionDialog_construct_0x8abd18);
            AdaptorConversionDialog_registerClass_0x8abd94();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2572d60));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2572d60));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2572d60) = call_3_1;
            auto call_3_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_3_1->vfunc_8("AdaptorConversionDialog", call_3_2, &AdaptorConversionDialog_construct_0x8abd18);
            AdaptorConversionDialog_registerClass_0x8abd94();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2572d60));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "HotUIAdaptor";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x8abe7c..0x8ac00c: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x8ac06c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto AdaptorConversionDialog_0xb8_vfunc_0_0x8ac06c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return HotUIAdaptor_vfunc_2_0x81c200((this - 184));
        // 0x8ac06c..0x8ac074: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8ac074 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto AdaptorConversionDialog_0xc0_vfunc_0_0x8ac074(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return HotUIAdaptor_vfunc_2_0x81c200((this - 192));
        // 0x8ac074..0x8ac07c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8ac0a0 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto AdaptorConversionDialog_0xb8_vfunc_1_0x8ac0a0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIAdaptor_vfunc_2_0x81c200((this - 184));
        return operator_delete@plt((this - 184));
        // 0x8ac0a0..0x8ac0c8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8ac0c8 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto AdaptorConversionDialog_0xc0_vfunc_1_0x8ac0c8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIAdaptor_vfunc_2_0x81c200((this - 192));
        return operator_delete@plt((this - 192));
        // 0x8ac0c8..0x8ac0f0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8ac118 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto AdaptorConversionDialog_0xb8_vfunc_2_0x8ac118(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8ac118..0x8ac11c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8ac268 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto AdaptorConversionDialog_0xb8_vfunc_4_0x8ac268(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorConversionDialog_vfunc_94_0x8ac11c((this - 184));
        // 0x8ac268..0x8ac270: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12454ec (8 bytes, 2 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12454ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 16);
        // 0x12454ec..0x12454f4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x23a9f40) ---
    //   [0] 0x8abcb0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x8abe74  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x8ac068  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x8ac07c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x81c60c  inherited, implemented by HotUIAdaptor; introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x8ac270  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [93] 0x8ac114  own implementation (rendered above); introduced by HotUIAdaptor
    //   [94] 0x8ac11c  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x8ac900  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0x8ac294  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
};
