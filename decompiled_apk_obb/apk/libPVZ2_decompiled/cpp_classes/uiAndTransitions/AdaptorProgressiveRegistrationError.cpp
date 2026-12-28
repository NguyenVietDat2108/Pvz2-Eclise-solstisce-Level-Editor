// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorProgressiveRegistrationError | VTable: 0x24348f0 (101 virtual slots) | type_info 0x2434ca0 | sizeof: 0x140 (320 bytes)
// C++ name: AdaptorProgressiveRegistrationError
// Inheritance (RTTI primary bases): AdaptorProgressiveRegistrationError -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x2434c28 (offset_to_top -184, 9 slots): 0xdbbc10, 0xdbbd44, 0x5afa00, 0x5afa04, 0xdbc600, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x2434c80 (offset_to_top -192, 4 slots): 0xdbbc74, 0xdbbdb0, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorProgressiveRegistrationError : public HotUIAdaptor {
public:
    // Member Fields (9 RtClass / accessed offsets):
    uint8_t u8_70; // +0x70
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    uint8_t u8_110; // +0x110
    int64_t ptr_118; // +0x118
    int64_t ptr_120; // +0x120
    uint8_t u8_128; // +0x128
    int64_t ptr_130; // +0x130
    int64_t ptr_138; // +0x138

    // vtable[0] @ 0xdbb4d8 (104 bytes, 26 instructions)
    // strings: ["AdaptorProgressiveRegistrationError"]
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25856b0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25856b0) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorProgressiveRegistrationError", call_1_2, &AdaptorProgressiveRegistrationError_construct_0xdbb540);
            AdaptorProgressiveRegistrationError_registerClass_0xdbb5b0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25856b0));
        }
        return x0;
        // 0xdbb4d8..0xdbb540: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xdbb698 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xdbb698..0xdbb6a0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xdbbbac (100 bytes, 25 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorProgressiveRegistrationError + 840)), 1, (&vtable_AdaptorProgressiveRegistrationError + 928));
        this->vtable = &vtable_AdaptorProgressiveRegistrationError;
        this->u8_b8 = fv0_1;
        if (((this->u8_128) & 1) != 0) {
            operator_delete@plt(this->ptr_138);
        }
        if (((this->u8_110) & 1) != 0) {
            operator_delete@plt(this->ptr_120);
        }
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0xdbbbac..0xdbbc10: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xdbbcd8 (108 bytes, 27 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorProgressiveRegistrationError + 840)), 1, (&vtable_AdaptorProgressiveRegistrationError + 928));
        this->vtable = &vtable_AdaptorProgressiveRegistrationError;
        this->u8_b8 = fv0_1;
        if (((this->u8_128) & 1) != 0) {
            operator_delete@plt(this->ptr_138);
        }
        if (((this->u8_110) & 1) != 0) {
            operator_delete@plt(this->ptr_120);
        }
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0xdbbcd8..0xdbbd44: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xdbc3e8 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vfunc_94(101) /* AdaptorProgressiveRegistrationError::vfunc_94 */;
        return 1;
        // 0xdbc3e8..0xdbc40c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0xdbc40c (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(arg1)) == 101) {
            sub_dbc44c();
        }
        this->vfunc_44(0) /* HotUIAdaptor::vfunc_44 */;
        return sub_81c54c(this);
        // 0xdbc40c..0xdbc44c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[98] @ 0xdbbe1c (1112 bytes, 278 instructions)
    // strings: ["$DIALOG_TITLE","$DESCRIPTION","$BUTTON_EXIT_LABEL","[PROGRESSIVE_REGISTRATION_ERROR_BUTTON_OK]","ProgressiveRegistrationErrorDialog","DialogButtonExit"]
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_0 = (int64_t)((sp + 8));
        local_20 = 0;
        local_28 = 0;
        local_20 = 26;
        local_8 = 0;
        local_10 = 0;
        std::string sso_20 = "$DIALOG_TITLE";
        auto call_0_1 = sub_5dc6b8(sp, &local_18, &sso_20);
        x19 = (int64_t)(this);
        x20 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(80);
            local_20 = 0;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x48) = 0;
            *(int64_t*)(call_1_1) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(__int128*)((char*)(call_1_1) + 0x20) = *(__int128*)(&local_20);
            *(int64_t*)((char*)(call_1_1) + 0x30) = local_30;
            *(int64_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = local_18;
            *(int64_t*)(x21) = call_1_1;
            x8 = (int64_t)(*(int64_t*)(local_0));
            x20 = (int64_t)(call_1_1);
            if (x8 != 0) {
                local_0 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_8);
            local_10 = (int64_t)((local_10 + 1));
        }
        x0 = (int64_t)((x20 + 56));
        x8 = (int64_t)((this + 272));
        if (x0 != x8) {
            sub_5afa28(x0, ((((this->u8_110) & 1) != 0) ? this->ptr_120 : (x8 + 1)), ((((this->u8_110) & 1) == 0) ? ((uint64_t)(this->u8_110) >> 1) : this->ptr_118));
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "$DESCRIPTION";
        auto call_9_1 = sub_5dc6b8(sp, &local_18, &sso_20);
        x20 = (int64_t)(*(int64_t*)(call_9_1));
        x21 = (int64_t)(call_9_1);
        if (x20 == 0) {
            auto call_10_1 = operator_new@plt(80);
            local_20 = 0;
            *(int64_t*)((char*)(call_10_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x48) = 0;
            *(int64_t*)(call_10_1) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x8) = 0;
            *(__int128*)((char*)(call_10_1) + 0x20) = *(__int128*)(&local_20);
            *(int64_t*)((char*)(call_10_1) + 0x30) = local_30;
            *(int64_t*)((char*)(call_10_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x10) = local_18;
            *(int64_t*)(x21) = call_10_1;
            x8 = (int64_t)(*(int64_t*)(local_0));
            x20 = (int64_t)(call_10_1);
            if (x8 != 0) {
                local_0 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_8);
            local_10 = (int64_t)((local_10 + 1));
        }
        x0 = (int64_t)((x20 + 56));
        x8 = (int64_t)((this + 296));
        if (x0 != x8) {
            sub_5afa28(x0, ((((this->u8_128) & 1) != 0) ? this->ptr_138 : (x8 + 1)), ((((this->u8_128) & 1) == 0) ? ((uint64_t)(this->u8_128) >> 1) : this->ptr_130));
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "$BUTTON_EXIT_LABEL";
        auto call_18_1 = sub_5dc6b8(sp, &local_18, &sso_20);
        x20 = (int64_t)(*(int64_t*)(call_18_1));
        x21 = (int64_t)(call_18_1);
        if (x20 == 0) {
            auto call_19_1 = operator_new@plt(80);
            local_20 = 0;
            *(int64_t*)((char*)(call_19_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_19_1) + 0x48) = 0;
            *(int64_t*)(call_19_1) = 0;
            *(int64_t*)((char*)(call_19_1) + 0x8) = 0;
            *(__int128*)((char*)(call_19_1) + 0x20) = *(__int128*)(&local_20);
            *(int64_t*)((char*)(call_19_1) + 0x30) = local_30;
            *(int64_t*)((char*)(call_19_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_19_1) + 0x10) = local_18;
            *(int64_t*)(x21) = call_19_1;
            x8 = (int64_t)(*(int64_t*)(local_0));
            x20 = (int64_t)(call_19_1);
            if (x8 != 0) {
                local_0 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_8);
            local_10 = (int64_t)((local_10 + 1));
        }
        sub_5afa28((x20 + 56), "[PROGRESSIVE_REGISTRATION_ERROR_BUTTON_OK]", 42);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        if (x20 == 0) {
            auto call_26_1 = operator_new@plt(40);
            sub_d1b8a0(call_26_1);
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd48));
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_27_1 = operator_new@plt(48);
        local_30 = (int64_t)(call_27_1);
        *(uint16_t*)((char*)(call_27_1) + 0x20) = 26479;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_27_1) = *(__int128*)("ProgressiveRegistrationErrorDialog");
        *(__int128*)((char*)(call_27_1) + 0x10) = *(__int128*)((char*)("ProgressiveRegistrationErrorDialog") + 0x10);
        *(uint8_t*)((char*)(call_27_1) + 0x22) = 0;
        auto call_27_2 = sub_d1c45c(x20, &local_20, sp);
        x20 = (int64_t)(call_27_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sub_81c5cc(this, x20);
        x0 = (int64_t)(this->ptr_e8);
        if (x0 != 0) {
            sso_20 = "DialogButtonExit";
            auto call_30_1 = sub_125bf1c(x0, &sso_20);
            x19 = (int64_t)(call_30_1);
            x19->vfunc_44(1);
        }
        auto call_33_1 = sub_5afb78(sp, local_8);
        x0 = (int64_t)(call_33_1);
        return x0;
        // 0xdbbe1c..0xdbc274: 278 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 46 basic blocks (6 unwind)
    }

    // vtable[99] @ 0xdbc32c (188 bytes, 47 instructions)
    // strings: ["DialogButtonExit"]
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        std::string sso_0 = "DialogButtonExit";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, sp);
        x20 = (int64_t)(call_0_1);
        auto call_2_1 = sub_a3b324(x20, 101, (this + 184));
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0xdbc32c..0xdbc3e8: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xdbb470 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto AdaptorProgressiveRegistrationError_getRtClass_0xdbb470(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25856b0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25856b0) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorProgressiveRegistrationError", call_1_2, &AdaptorProgressiveRegistrationError_construct_0xdbb540);
            AdaptorProgressiveRegistrationError_registerClass_0xdbb5b0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25856b0));
        }
        return x0;
        // 0xdbb470..0xdbb4d8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xdbb540 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    auto AdaptorProgressiveRegistrationError_construct_0xdbb540(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(320);
        sub_81c094();
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorProgressiveRegistrationError + 840)), 1, (&vtable_AdaptorProgressiveRegistrationError + 928));
        *(int64_t*)((char*)(call_0_1) + 0x130) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x138) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x120) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x128) = 0;
        *(int64_t*)(call_0_1) = &vtable_AdaptorProgressiveRegistrationError;
        *(__int128*)((char*)(call_0_1) + 0xb8) = fv0_3;
        *(int64_t*)((char*)(call_0_1) + 0x110) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x118) = 0;
        return call_0_1;
        // 0xdbb540..0xdbb5b0: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xdbb5b0 (232 bytes, 58 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto AdaptorProgressiveRegistrationError_registerClass_0xdbb5b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(uint8_t*)((char*)(call_2_1) + 0x22) = 114;
                *(uint16_t*)((char*)(call_2_1) + 0x20) = 28530;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorProgressiveRegistrationError");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("AdaptorProgressiveRegistrationError") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x23) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &AdaptorProgressiveRegistrationError_buildSymbols_0xdbb6a0, 320, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xdbb5b0..0xdbb698: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xdbb6a0 (400 bytes, 100 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto AdaptorProgressiveRegistrationError_buildSymbols_0xdbb6a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25856b0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25856b0) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorProgressiveRegistrationError", call_1_2, &AdaptorProgressiveRegistrationError_construct_0xdbb540);
            AdaptorProgressiveRegistrationError_registerClass_0xdbb5b0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25856b0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25856b0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25856b0) = call_3_1;
            auto call_3_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_3_1->vfunc_8("AdaptorProgressiveRegistrationError", call_3_2, &AdaptorProgressiveRegistrationError_construct_0xdbb540);
            AdaptorProgressiveRegistrationError_registerClass_0xdbb5b0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25856b0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "HotUIAdaptor";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xdbb6a0..0xdbb830: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xdbbc10 (100 bytes, 25 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    auto AdaptorProgressiveRegistrationError_0xb8_vfunc_0_0xdbbc10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0xb8)) = &vtable_AdaptorProgressiveRegistrationError;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorProgressiveRegistrationError + 840)), 1, (&vtable_AdaptorProgressiveRegistrationError + 928));
        this->vtable = fv0_1;
        x19 = (int64_t)((this - 0xb8));
        if (((this->u8_70) & 1) != 0) {
            operator_delete@plt(this->ptr_138);
        }
        if (((this->u8_110) & 1) != 0) {
            operator_delete@plt(this->ptr_120);
        }
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0xdbbc10..0xdbbc74: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xdbbc74 (100 bytes, 25 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    auto AdaptorProgressiveRegistrationError_0xc0_vfunc_0_0xdbbc74(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0xc0)) = &vtable_AdaptorProgressiveRegistrationError;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorProgressiveRegistrationError + 840)), 1, (&vtable_AdaptorProgressiveRegistrationError + 928));
        *(__int128*)((char*)((this - 0xc0)) + 0xb8) = fv0_1;
        x19 = (int64_t)((this - 0xc0));
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x128))) & 1) != 0) {
            operator_delete@plt(this->ptr_138);
        }
        if (((this->u8_110) & 1) != 0) {
            operator_delete@plt(this->ptr_120);
        }
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0xdbbc74..0xdbbcd8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xdbbd44 (108 bytes, 27 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    auto AdaptorProgressiveRegistrationError_0xb8_vfunc_1_0xdbbd44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0xb8)) = &vtable_AdaptorProgressiveRegistrationError;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorProgressiveRegistrationError + 840)), 1, (&vtable_AdaptorProgressiveRegistrationError + 928));
        this->vtable = fv0_1;
        x19 = (int64_t)((this - 0xb8));
        if (((this->u8_70) & 1) != 0) {
            operator_delete@plt(this->ptr_138);
        }
        if (((this->u8_110) & 1) != 0) {
            operator_delete@plt(this->ptr_120);
        }
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0xdbbd44..0xdbbdb0: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xdbbdb0 (108 bytes, 27 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    auto AdaptorProgressiveRegistrationError_0xc0_vfunc_1_0xdbbdb0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0xc0)) = &vtable_AdaptorProgressiveRegistrationError;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorProgressiveRegistrationError + 840)), 1, (&vtable_AdaptorProgressiveRegistrationError + 928));
        *(__int128*)((char*)((this - 0xc0)) + 0xb8) = fv0_1;
        x19 = (int64_t)((this - 0xc0));
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x128))) & 1) != 0) {
            operator_delete@plt(this->ptr_138);
        }
        if (((this->u8_110) & 1) != 0) {
            operator_delete@plt(this->ptr_120);
        }
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0xdbbdb0..0xdbbe1c: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xdbc44c (436 bytes, 109 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    auto sub_dbc44c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_8 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2577118), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_dbc47c: // loop header
            sub_113c374(0, /* sret_x8= */ &local_20);
            sub_14d5764("%d.%d.%d", local_48, local_4c, local_50, /* sret_x8= */ &local_8);
            ((RtObject*)(&vtable_UserPrefsWrapper))->vfunc_3(0x2585210, &local_8);
            x20 = (int64_t)(*(int64_t*)((char*)(&vtable_UserPrefsWrapper) + 0x18));
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            local_20 = (int64_t)(&vtable_PropertySheetBase);
            if (x20 != 0) {
                x8 = (int64_t)(local_38);
                if (x8 != x20) {
                    x21 = (int64_t)(x8);
                    do {
                        x21 = (int64_t)((x21 - 0x28));
                        if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                        }
                        x8 = (int64_t)(x21);
                    } while (x20 != x8);
                    x0 = (int64_t)(local_30);
                    goto loc_dbc524;
                }
                x0 = (int64_t)(x20);
                loc_dbc524:
                operator_delete@plt(x0);
            }
            auto call_12_1 = GameObject_vfunc_2_0x8ae3f4(&local_20);
            x0 = (int64_t)(call_12_1);
            return x0;
        }
        auto call_14_1 = __cxa_guard_acquire@plt(g_data_0x2577118);
        if (((int32_t)(call_14_1)) == 0) goto loc_dbc47c;
        __cxa_guard_release@plt(g_data_0x2577118);
        goto loc_dbc47c;
        // 0xdbc44c..0xdbc600: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // helper @ 0xdbc600 (64 bytes, 16 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    auto AdaptorProgressiveRegistrationError_0xb8_vfunc_4_0xdbc600(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)((this - 184));
        if (((int32_t)(arg1)) == 101) {
            sub_dbc44c();
        }
        x19->vfunc_44(0);
        return sub_81c54c(x19);
        // 0xdbc600..0xdbc640: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x24348f0) ---
    //   [0] 0xdbb4d8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xdbb698  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xdbbbac  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xdbbcd8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [41] 0xdbc3e8  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [94] 0xdbc40c  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0xdbbe1c  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0xdbc32c  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
};
