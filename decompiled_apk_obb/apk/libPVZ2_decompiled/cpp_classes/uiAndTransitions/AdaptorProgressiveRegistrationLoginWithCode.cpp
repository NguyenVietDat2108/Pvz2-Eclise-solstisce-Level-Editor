// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorProgressiveRegistrationLoginWithCode | VTable: 0x23ca990 (103 virtual slots) | type_info 0x23cada0 | sizeof: 0x160 (352 bytes)
// C++ name: AdaptorProgressiveRegistrationLoginWithCode
// Inheritance (RTTI primary bases): AdaptorProgressiveRegistrationLoginWithCode -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// All direct bases: HotUIAdaptor@+0x0, Sexy::EditListener@+0x110
// Secondary vtable 0x23cacd8 (offset_to_top -184, 9 slots): 0xa95804, 0xa95880, 0x5afa00, 0x5afa04, 0xa94e04, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x23cad30 (offset_to_top -192, 4 slots): 0xa95904, 0xa9597c, 0x5afa20, 0x5afa24
// Secondary vtable 0x23cad60 (offset_to_top -272, 8 slots): 0xa959fc, 0xa95a78, 0x8f754c, 0x69ba38, 0x8f7550, 0x69ba40, 0xa955c8, 0xa956d4
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorProgressiveRegistrationLoginWithCode : public HotUIAdaptor {
public:
    // Member Fields (8 RtClass / accessed offsets):
    int64_t ptr_30; // +0x30
    int64_t ptr_58; // +0x58
    int64_t ptr_88; // +0x88
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    int64_t ptr_110; // +0x110
    int64_t ptr_140; // +0x140
    int64_t ptr_150; // +0x150

    // vtable[0] @ 0xa941d0 (104 bytes, 26 instructions)
    // strings: ["AdaptorProgressiveRegistrationLoginWithCode"]
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577f80));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577f80) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorProgressiveRegistrationLoginWithCode", call_1_2, &AdaptorProgressiveRegistrationLoginWithCode_construct_0xa94238);
            AdaptorProgressiveRegistrationLoginWithCode_registerClass_0xa942ac();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577f80));
        }
        return x0;
        // 0xa941d0..0xa94238: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa9438c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa9438c..0xa94394: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa9570c (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorProgressiveRegistrationLoginWithCode + 856)), 1, (&vtable_AdaptorProgressiveRegistrationLoginWithCode + 944));
        this->vtable = &vtable_AdaptorProgressiveRegistrationLoginWithCode;
        this->u8_b8 = fv0_1;
        this->ptr_110 = (&vtable_AdaptorProgressiveRegistrationLoginWithCode + 992);
        x0 = (int64_t)(this->ptr_140);
        if ((this + 288) != x0) {
            if (x0 == 0) goto loc_a95774;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a95770;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a95770:
        ((auto(*)(...))(x8))(x0);
        loc_a95774:
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0xa9570c..0xa95784: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa95784 (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorProgressiveRegistrationLoginWithCode + 856)), 1, (&vtable_AdaptorProgressiveRegistrationLoginWithCode + 944));
        this->vtable = &vtable_AdaptorProgressiveRegistrationLoginWithCode;
        this->u8_b8 = fv0_1;
        this->ptr_110 = (&vtable_AdaptorProgressiveRegistrationLoginWithCode + 992);
        x0 = (int64_t)(this->ptr_140);
        if ((this + 288) != x0) {
            if (x0 == 0) goto loc_a957ec;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a957e8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a957e8:
        ((auto(*)(...))(x8))(x0);
        loc_a957ec:
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0xa95784..0xa95804: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[37] @ 0xa94e0c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Sexy_Widget_vfunc_37_0x14cc070(this);
        // 0xa94e0c..0xa94e10: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xa94e10 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vfunc_44(0) /* HotUIAdaptor::vfunc_44 */;
        sub_81c54c(this);
        return 1;
        // 0xa94e10..0xa94e48: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0xa9466c (320 bytes, 80 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        int64_t local_20 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(this);
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(3)) {
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1bcbb84
                case 0: goto loc_a946ac;
                case 1: goto loc_a94708;
                case 2: goto loc_a946b8;
                case 3: goto loc_a946c0;
                default: goto loc_a946e8;
            }
            loc_a946ac:
            auto call_2_1 = sub_a947ac(this);
            x0 = (int64_t)(call_2_1);
        }
        loc_a946e8: // loop header
        return x0;
        loc_a946b8:
        loc_a946e0:
        auto call_5_1 = sub_a94d1c(this);
        x0 = (int64_t)(call_5_1);
        goto loc_a946e8;
        loc_a946c0:
        auto call_4_1 = sub_1679b24();
        auto vcall_4_2 = call_4_1->vfunc_13();
        vcall_4_2->vfunc_6();
        goto loc_a946e0;
        loc_a94708:
        auto call_8_1 = sub_1679b24();
        auto vcall_8_2 = call_8_1->vfunc_13();
        auto v8_3 = &vtable_std_function_func_AdaptorProgressiveRegistrationLoginWithCode_resendAuthCode_1_std_allocator_AdaptorProgressiveRegistrationLoginWithCode_resendAuthCode_1_void_bool_std_string_int;
        vcall_8_2->vfunc_4(sp);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_a946e8;
            auto vcall_10_1 = x0->vfunc_5();
            x0 = (int64_t)(vcall_10_1);
            goto loc_a946e8;
        }
        auto vcall_11_1 = x0->vfunc_4();
        x0 = (int64_t)(vcall_11_1);
        goto loc_a946e8;
        // 0xa9466c..0xa947ac: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // vtable[98] @ 0xa94e78 (244 bytes, 61 instructions)
    // strings: ["ProgressiveRegistrationLoginWithCodeDialog"]
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        if (x20 == 0) {
            operator_new@plt(40);
            sub_d1b8a0();
            x20 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        }
        auto call_2_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_2_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b9d6e0: i32x4={49, 0, 42, 0} */;
        *(__int128*)((char*)(call_2_1) + 0x1a) = *(__int128*)((char*)("ProgressiveRegistrationLoginWithCodeDialog") + 0x1a);
        *(__int128*)(call_2_1) = *(__int128*)("ProgressiveRegistrationLoginWithCodeDialog");
        *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("ProgressiveRegistrationLoginWithCodeDialog") + 0x10);
        *(uint8_t*)((char*)(call_2_1) + 0x2a) = 0;
        auto call_2_2 = sub_d1c3c8(x20, sp);
        x20 = (int64_t)(call_2_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_4_1 = sub_81c5cc(this, x20);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0xa94e78..0xa94f6c: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[99] @ 0xa94f6c (652 bytes, 163 instructions)
    // strings: ["ProgressiveRegistrationLoginWithCodeDialog","AcceptButton","ResendCodeButton","BackButton","ChangeEmailButton","CodeTextField"]
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b9d6e0: i32x4={49, 0, 42, 0} */;
        *(__int128*)((char*)(call_0_1) + 0x1a) = *(__int128*)((char*)("ProgressiveRegistrationLoginWithCodeDialog") + 0x1a);
        *(__int128*)(call_0_1) = *(__int128*)("ProgressiveRegistrationLoginWithCodeDialog");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("ProgressiveRegistrationLoginWithCodeDialog") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x2a) = 0;
        auto call_0_2 = sub_125bf1c(this->ptr_e8, sp);
        x20 = (int64_t)(this->ptr_e8);
        x21 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_2_1 = sub_ce4e00();
        sub_1555b3c(call_2_1, x21);
        std::string sso_0 = "AcceptButton";
        auto call_2_3 = sub_125bf1c(x20, sp);
        sub_a3b324(call_2_3, 0, (this + 184));
        x21 = (int64_t)((this + 184));
        sso_0 = "ResendCodeButton";
        auto call_4_1 = sub_125bf1c(x20, sp);
        sub_a3b324(call_4_1, 1, x21);
        sso_0 = "BackButton";
        auto call_6_1 = sub_125bf1c(x20, sp);
        sub_a3b324(call_6_1, 2, x21);
        sso_0 = "ChangeEmailButton";
        auto call_8_1 = sub_125bf1c(x20, sp);
        sub_a3b324(call_8_1, 3, x21);
        sso_0 = "CodeTextField";
        auto call_10_1 = sub_125bf1c(x20, sp);
        x20 = (int64_t)(call_10_1);
        sub_d83dfc(x20, (this + 272));
        auto call_12_2 = sub_d83e08(x20);
        x0 = (int64_t)(call_12_2);
        return x0;
        // 0xa94f6c..0xa951f8: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // vtable[101] @ 0xa953f0 (212 bytes, 53 instructions)
    // strings: ["AcceptButton"]
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_101(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_a954c4(this);
        std::string sso_0 = "AcceptButton";
        auto call_0_2 = sub_125bf1c(this->ptr_e8, sp);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        x20 = (int64_t)(call_0_2);
        auto vcall_2_1 = x20->vfunc_50((((int32_t)x19) & 1));
        x0 = (int64_t)(vcall_2_1);
        return x0;
        // 0xa953f0..0xa954c4: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[102] @ 0xa956a0 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_102(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_a954c4(this);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            return x0;
        }
        return sub_a947ac(this);
        // 0xa956a0..0xa956d4: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5dc154 (328 bytes, 82 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5dc154(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = sub_ce91cc(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorEmailRegistrationSpinner + 888)), 1, (&vtable_AdaptorEmailRegistrationSpinner + 976));
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)(arg0) = &vtable_AdaptorEmailRegistrationSpinner;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)((arg0 + 288));
        x24 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(x22) = *(__int128*)(arg1);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_5dc280;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x22 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_5dc214;
                goto loc_5dc224;
            }
            auto call_6_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x128) = x23;
            *(int64_t*)((char*)(arg0) + 0x130) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x120) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_6_1);
            loc_5dc214:
            auto call_7_1 = memcpy@plt(x22, x24, x23);
            x0 = (int64_t)(call_7_1);
            loc_5dc224:
            *(uint8_t*)((char*)(x22) + x23) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x138) = &vtable_Sexy_DelegateBase;
        *(__int128*)((arg0 + 332)) = *(__int128*)((char*)(arg2) + 0x14);
        *(int64_t*)((char*)(arg0) + 0x138) = &vtable_Sexy_Delegate0;
        *(__int128*)((char*)(arg0) + 0x140) = *(__int128*)((char*)(arg2) + 0x8);
        *(int32_t*)((char*)(arg0) + 0x168) = ((int32_t)x20);
        *(int64_t*)((char*)(arg0) + 0x160) = *(int64_t*)((char*)(arg2) + 0x28);
        return *(__int128*)((char*)(arg2) + 0x8);
        loc_5dc280:
        throw_length_error_0x5ac64c(x22);
        // 0x5dc154..0x5dc29c: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x69ba38 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=9)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto EditProfileWidget_0xc0_vfunc_3_0x69ba38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x69ba38..0x69ba40: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x69ba40 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=9)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto EditProfileWidget_0xc0_vfunc_5_0x69ba40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x69ba40..0x69ba48: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8f754c (4 bytes, 1 instructions, role=secondary_vtable, classCallers=7)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto AdaptorProgressiveRegistrationSuccess_0x110_vfunc_2_0x8f754c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8f754c..0x8f7550: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8f7550 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=7)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto AdaptorProgressiveRegistrationSuccess_0x110_vfunc_4_0x8f7550(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x8f7550..0x8f7558: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa43860 (4 bytes, 1 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a43860(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa43860..0xa43864: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa43864 (4 bytes, 1 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a43864(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa43864..0xa43868: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa94168 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto AdaptorProgressiveRegistrationLoginWithCode_getRtClass_0xa94168(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577f80));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577f80) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorProgressiveRegistrationLoginWithCode", call_1_2, &AdaptorProgressiveRegistrationLoginWithCode_construct_0xa94238);
            AdaptorProgressiveRegistrationLoginWithCode_registerClass_0xa942ac();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577f80));
        }
        return x0;
        // 0xa94168..0xa941d0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa94238 (116 bytes, 29 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    auto AdaptorProgressiveRegistrationLoginWithCode_construct_0xa94238(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(352);
        sub_81c094();
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorProgressiveRegistrationLoginWithCode + 856)), 1, (&vtable_AdaptorProgressiveRegistrationLoginWithCode + 944));
        *(int64_t*)((char*)(call_0_1) + 0x140) = 0;
        *(int64_t*)(call_0_1) = &vtable_AdaptorProgressiveRegistrationLoginWithCode;
        *(int64_t*)((char*)(call_0_1) + 0x110) = (&vtable_AdaptorProgressiveRegistrationLoginWithCode + 992);
        *(__int128*)((char*)(call_0_1) + 0xb8) = fv0_3;
        *(int64_t*)((char*)(call_0_1) + 0x150) = 0;
        return call_0_1;
        // 0xa94238..0xa942ac: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xa942ac (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto AdaptorProgressiveRegistrationLoginWithCode_registerClass_0xa942ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b901e0: i32x4={49, 0, 43, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x1b) = *(__int128*)((char*)("AdaptorProgressiveRegistrationLoginWithCode") + 0x1b);
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorProgressiveRegistrationLoginWithCode");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("AdaptorProgressiveRegistrationLoginWithCode") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x2b) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &AdaptorProgressiveRegistrationLoginWithCode_buildSymbols_0xa94394, 352, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xa942ac..0xa9438c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa94394 (400 bytes, 100 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto AdaptorProgressiveRegistrationLoginWithCode_buildSymbols_0xa94394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2577f80));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577f80) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorProgressiveRegistrationLoginWithCode", call_1_2, &AdaptorProgressiveRegistrationLoginWithCode_construct_0xa94238);
            AdaptorProgressiveRegistrationLoginWithCode_registerClass_0xa942ac();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2577f80));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2577f80));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577f80) = call_3_1;
            auto call_3_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_3_1->vfunc_8("AdaptorProgressiveRegistrationLoginWithCode", call_3_2, &AdaptorProgressiveRegistrationLoginWithCode_construct_0xa94238);
            AdaptorProgressiveRegistrationLoginWithCode_registerClass_0xa942ac();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2577f80));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "HotUIAdaptor";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xa94394..0xa94524: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xa947ac (1132 bytes, 283 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    auto sub_a947ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_40 = 0, local_50 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b8 = 0, local_c0 = 0;
        this->vfunc_44(0) /* HotUIAdaptor::vfunc_44 */;
        auto call_0_2 = operator_new@plt(368);
        local_80 = 0;
        local_90 = 0;
        auto call_0_3 = operator_new@plt(32);
        *(__int128*)(&local_c0) = simd_insert_u64(0.0, 0, g_data_0xa95240);
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        local_b8 = (int64_t)(&vtable_Sexy_Delegate0);
        local_90 = (int64_t)(call_0_3);
        *(uint8_t*)((char*)(call_0_3) + 0x1c) = 0;
        *(__int128*)((char*)(call_0_3) + 0xc) = *(__int128*)((char*)("[AWAITING_CODE_VERIFICATION]") + 0xc);
        *(__int128*)(call_0_3) = *(__int128*)("[AWAITING_CODE_VERIFICATION]");
        sub_5dc154(call_0_2, &local_80, &local_b8, 10000);
        this->ptr_150 = call_0_2;
        x19 = (int64_t)(this);
        x20 = (int64_t)(call_0_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
            x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x150));
        }
        sub_81c4fc(x20);
        std::string sso_80 = "CodeTextField";
        auto call_2_2 = sub_125bf1c(*(int64_t*)((char*)(x19) + 0xe8), &sso_80);
        x20 = (int64_t)(call_2_2);
        sub_d83e18(x20, /* sret_x8= */ &local_80);
        sub_14cfd64(&local_80, /* sret_x8= */ &local_8);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        sub_a9527c(x19);
        auto call_6_2 = sub_1679b24();
        auto vcall_6_3 = call_6_2->vfunc_13();
        x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x140));
        x20 = (int64_t)(vcall_6_3);
        if (x0 != 0) {
            if ((x19 + 288) == x0) goto loc_a94968;
            auto vcall_8_1 = x0->vfunc_2();
            local_a0 = (int64_t)(vcall_8_1);
            x0 = (int64_t)(vcall_8_1);
            goto loc_a94984;
        }
        local_a0 = 0;
        local_40 = 0;
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x18));
        loc_a949d0:
        local_70 = 0;
        auto call_16_1 = operator_new@plt(64);
        auto v16_2 = &vtable_std_function_func_AdaptorProgressiveRegistrationLoginWithCode_loginWithCode_0_std_allocator_AdaptorProgressiveRegistrationLoginWithCode_loginWithCode_0_void_bool_std_string_int;
        *(int64_t*)(call_16_1) = (v16_2 + 16);
        x0 = (int64_t)(local_40);
        x1 = (int64_t)((call_16_1 + 0x10));
        x19 = (int64_t)(call_16_1);
        if (x0 != 0) {
            if (&local_20 == x0) goto loc_a94a1c;
            *(int64_t*)((char*)(x19) + 0x30) = x0;
            local_40 = 0;
            goto loc_a94a2c;
        }
        *(int64_t*)((char*)(x19) + 0x30) = 0;
        loc_a94a2c:
        ((auto(*)(...))(x22))(x20, &local_8, &local_50);
        x0 = (int64_t)(local_70);
        if (&local_50 != x0) {
            if (x0 == 0) goto loc_a94a6c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a94a68;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a94a68:
        ((auto(*)(...))(x8))(x0);
        loc_a94a6c:
        x0 = (int64_t)(local_40);
        if (&local_20 != x0) {
            if (x0 == 0) goto loc_a94a98;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a94a94;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a94a94:
        ((auto(*)(...))(x8))(x0);
        loc_a94a98:
        x0 = (int64_t)(local_a0);
        if (&local_80 != x0) {
            if (x0 == 0) goto loc_a94ac4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a94ac0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a94ac0:
        auto vcall_35_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_35_1);
        loc_a94ac4:
        if (((local_8) & 1) != 0) {
            auto call_37_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_37_1);
        }
        return x0;
        loc_a94968:
        local_a0 = (int64_t)(&local_80);
        x0->vfunc_3(&local_80);
        x0 = (int64_t)(local_a0);
        loc_a94984:
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x18));
        if (x0 != 0) {
            if (&local_80 == x0) goto loc_a949b8;
            auto vcall_13_1 = x0->vfunc_2();
            local_40 = (int64_t)(vcall_13_1);
            goto loc_a949d0;
        }
        local_40 = 0;
        goto loc_a949d0;
        loc_a949b8:
        local_40 = (int64_t)(&local_20);
        x0->vfunc_3(&local_20);
        goto loc_a949d0;
        loc_a94a1c:
        *(int64_t*)((char*)(x19) + 0x30) = x1;
        x0->vfunc_3();
        goto loc_a94a2c;
        // 0xa947ac..0xa94c18: 283 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 73 basic blocks (7 unwind)
    }

    // helper @ 0xa94d1c (232 bytes, 58 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    auto sub_a94d1c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_24 = 0, local_8 = 0;
        local_8 = 0;
        local_18 = 0;
        local_24 = (int64_t)(((int32_t)(arg1)));
        local_20 = 0;
        x0 = (int64_t)(this->ptr_140);
        if (x0 != 0) {
            x0->vfunc_6(&local_24, &local_8, &local_20);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            this->vfunc_44(0) /* HotUIAdaptor::vfunc_44 */;
            auto call_3_2 = sub_81c54c(this);
            x0 = (int64_t)(call_3_2);
            return x0;
        }
        auto call_5_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_5_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_5_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0xa94d1c..0xa94e04: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa94e04 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    auto AdaptorProgressiveRegistrationLoginWithCode_0xb8_vfunc_4_0xa94e04(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorProgressiveRegistrationLoginWithCode_vfunc_94_0xa9466c((this - 184));
        // 0xa94e04..0xa94e0c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa95240 (60 bytes, 15 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a95240(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_96cad4(*(int64_t*)(0x2513070), arg0);
        return sub_a94d1c(arg0, 2);
        // 0xa95240..0xa9527c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa9527c (252 bytes, 63 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a9527c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        sub_96cad4(*(int64_t*)(0x2513070), arg0);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xa95394);
        sub_96c3ec(*(int64_t*)(0x2513070), 0xa43860, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xa95394);
        auto call_0_3 = sub_96c3ec(*(int64_t*)(0x2513070), 0xa43864, &local_8);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0xa9527c..0xa95378: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa95394 (92 bytes, 23 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a95394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_96cad4(*(int64_t*)(0x2513070), arg0);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x150)))->vfunc_101();
        arg0->vfunc_44(0);
        return sub_81c54c(arg0);
        // 0xa95394..0xa953f0: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa954c4 (260 bytes, 65 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    auto sub_a954c4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        std::string sso_0 = "CodeTextField";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, sp);
        x19 = (int64_t)(call_0_1);
        sub_d83e18(x19, /* sret_x8= */ sp);
        x8 = (int64_t)(local_0);
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_8) != 0) {
            auto call_3_1 = sub_d83e50(x19);
            x19 = (int64_t)(((int32_t)(call_3_1)));
            if (((int32_t)((((int32_t)(local_0)) & 1))) != 0) {
                loc_a95568: // loop header
                operator_delete@plt(local_10);
            }
            loc_a95570: // loop header
            return (((int32_t)x19) & 1);
        }
        x19 = 1;
        if (((int32_t)((((int32_t)x8) & 1))) != 0) goto loc_a95568;
        goto loc_a95570;
        // 0xa954c4..0xa955c8: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xa955c8 (216 bytes, 54 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    auto AdaptorProgressiveRegistrationLoginWithCode_0x110_vfunc_6_0xa955c8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_a954c4((this - 272));
        std::string sso_0 = "AcceptButton";
        auto call_0_2 = sub_125bf1c(*(int64_t*)((char*)(this) - 0x28), sp);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        x20 = (int64_t)(call_0_2);
        auto vcall_2_1 = x20->vfunc_50((((int32_t)x19) & 1));
        x0 = (int64_t)(vcall_2_1);
        return x0;
        // 0xa955c8..0xa956a0: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xa956d4 (56 bytes, 14 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    auto AdaptorProgressiveRegistrationLoginWithCode_0x110_vfunc_7_0xa956d4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_a954c4((this - 272));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((this - 272));
        if (((x0) & 1) != 0) {
            return x0;
        }
        return sub_a947ac(x19);
        // 0xa956d4..0xa9570c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa95804 (124 bytes, 31 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    auto AdaptorProgressiveRegistrationLoginWithCode_0xb8_vfunc_0_0xa95804(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        *(int64_t*)((this - 0xb8)) = &vtable_AdaptorProgressiveRegistrationLoginWithCode;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorProgressiveRegistrationLoginWithCode + 856)), 1, (&vtable_AdaptorProgressiveRegistrationLoginWithCode + 944));
        this->vtable = fv0_1;
        this->ptr_58 = (&vtable_AdaptorProgressiveRegistrationLoginWithCode + 992);
        x0 = (int64_t)(this->ptr_88);
        x19 = (int64_t)((this - 0xb8));
        if ((this + 104) != x0) {
            if (x0 == 0) goto loc_a95870;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a9586c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a9586c:
        ((auto(*)(...))(x8))(x0);
        loc_a95870:
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0xa95804..0xa95880: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xa95880 (132 bytes, 33 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    auto AdaptorProgressiveRegistrationLoginWithCode_0xb8_vfunc_1_0xa95880(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        *(int64_t*)((this - 0xb8)) = &vtable_AdaptorProgressiveRegistrationLoginWithCode;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorProgressiveRegistrationLoginWithCode + 856)), 1, (&vtable_AdaptorProgressiveRegistrationLoginWithCode + 944));
        this->vtable = fv0_1;
        this->ptr_58 = (&vtable_AdaptorProgressiveRegistrationLoginWithCode + 992);
        x0 = (int64_t)(this->ptr_88);
        x19 = (int64_t)((this - 0xb8));
        if ((this + 104) != x0) {
            if (x0 == 0) goto loc_a958ec;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a958e8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a958e8:
        ((auto(*)(...))(x8))(x0);
        loc_a958ec:
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0xa95880..0xa95904: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xa95904 (120 bytes, 30 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    auto AdaptorProgressiveRegistrationLoginWithCode_0xc0_vfunc_0_0xa95904(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        *(int64_t*)((this - 0xc0)) = &vtable_AdaptorProgressiveRegistrationLoginWithCode;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorProgressiveRegistrationLoginWithCode + 856)), 1, (&vtable_AdaptorProgressiveRegistrationLoginWithCode + 944));
        *(__int128*)((char*)((this - 0xc0)) + 0xb8) = fv0_1;
        *(int64_t*)((char*)((this - 0xc0)) + 0x110) = (&vtable_AdaptorProgressiveRegistrationLoginWithCode + 992);
        x0 = (int64_t)(*(int64_t*)((char*)((this - 0xc0)) + 0x140));
        x19 = (int64_t)((this - 0xc0));
        if ((x19 + 288) != x0) {
            if (x0 == 0) goto loc_a9596c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a95968;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a95968:
        ((auto(*)(...))(x8))(x0);
        loc_a9596c:
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0xa95904..0xa9597c: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xa9597c (128 bytes, 32 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    auto AdaptorProgressiveRegistrationLoginWithCode_0xc0_vfunc_1_0xa9597c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        *(int64_t*)((this - 0xc0)) = &vtable_AdaptorProgressiveRegistrationLoginWithCode;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorProgressiveRegistrationLoginWithCode + 856)), 1, (&vtable_AdaptorProgressiveRegistrationLoginWithCode + 944));
        *(__int128*)((char*)((this - 0xc0)) + 0xb8) = fv0_1;
        *(int64_t*)((char*)((this - 0xc0)) + 0x110) = (&vtable_AdaptorProgressiveRegistrationLoginWithCode + 992);
        x0 = (int64_t)(*(int64_t*)((char*)((this - 0xc0)) + 0x140));
        x19 = (int64_t)((this - 0xc0));
        if ((x19 + 288) != x0) {
            if (x0 == 0) goto loc_a959e4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a959e0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a959e0:
        ((auto(*)(...))(x8))(x0);
        loc_a959e4:
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0xa9597c..0xa959fc: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xa959fc (124 bytes, 31 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    auto AdaptorProgressiveRegistrationLoginWithCode_0x110_vfunc_0_0xa959fc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        *(int64_t*)((this - 272)) = &vtable_AdaptorProgressiveRegistrationLoginWithCode;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorProgressiveRegistrationLoginWithCode + 856)), 1, (&vtable_AdaptorProgressiveRegistrationLoginWithCode + 944));
        *(__int128*)((char*)(this) - 0x58) = fv0_1;
        this->vtable = (&vtable_AdaptorProgressiveRegistrationLoginWithCode + 992);
        x0 = (int64_t)(this->ptr_30);
        x19 = (int64_t)((this - 272));
        if ((this + 16) != x0) {
            if (x0 == 0) goto loc_a95a68;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a95a64;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a95a64:
        ((auto(*)(...))(x8))(x0);
        loc_a95a68:
        return HotUIAdaptor_vfunc_2_0x81c200(x19);
        // 0xa959fc..0xa95a78: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xa95a78 (132 bytes, 33 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    auto AdaptorProgressiveRegistrationLoginWithCode_0x110_vfunc_1_0xa95a78(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        *(int64_t*)((this - 272)) = &vtable_AdaptorProgressiveRegistrationLoginWithCode;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorProgressiveRegistrationLoginWithCode + 856)), 1, (&vtable_AdaptorProgressiveRegistrationLoginWithCode + 944));
        *(__int128*)((char*)(this) - 0x58) = fv0_1;
        this->vtable = (&vtable_AdaptorProgressiveRegistrationLoginWithCode + 992);
        x0 = (int64_t)(this->ptr_30);
        x19 = (int64_t)((this - 272));
        if ((this + 16) != x0) {
            if (x0 == 0) goto loc_a95ae4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a95ae0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a95ae0:
        ((auto(*)(...))(x8))(x0);
        loc_a95ae4:
        HotUIAdaptor_vfunc_2_0x81c200(x19);
        return operator_delete@plt(x19);
        // 0xa95a78..0xa95afc: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xa95c64 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a95c64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xa95c64..0xa95c80: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xce4da0 (20 bytes, 5 instructions, role=helper_d4, classCallers=11)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4da0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b8);
        // 0xce4da0..0xce4db4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce91cc (112 bytes, 28 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce91cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorSyncSpinner + 888)), 1, (&vtable_AdaptorSyncSpinner + 976));
        *(int64_t*)(arg0) = &vtable_AdaptorSyncSpinner;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        auto call_0_3 = sub_ce4da0();
        sub_12c62fc(call_0_3, 0);
        sub_ce4da0();
        auto call_0_6 = sub_12c6f24();
        return call_0_6;
        // 0xce91cc..0xce923c: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xd83dfc (12 bytes, 3 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d83dfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x210)) + 0x120) = arg1;
        return;
        // 0xd83dfc..0xd83e08: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd83e08 (8 bytes, 2 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d83e08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_165f3e8(*(int64_t*)((char*)(arg0) + 0x210));
        // 0xd83e08..0xd83e10: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd83e18 (56 bytes, 14 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d83e18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(sret_x8);
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x210));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x210) + 0xc0));
        if ((((int32_t)(*(uint8_t*)((*(int64_t*)((char*)(x0) + 0x210) + 0xc0)))) & 1) == 0) {
            *(int64_t*)((char*)(x8) + 0x10) = *(int64_t*)((char*)(x10) + 0x10);
            *(__int128*)(x8) = *(__int128*)(x10);
            return *(__int128*)(x10);
        }
        return sub_5b5b84(x8, *(int64_t*)((char*)(x9) + 0xd0), *(int64_t*)((char*)(x9) + 0xc8));
        // 0xd83e18..0xd83e50: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd83e50 (140 bytes, 35 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d83e50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((*(int64_t*)((char*)(arg0) + 0x210) + 0xc0)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((*(int64_t*)((char*)(arg0) + 0x210) + 0xc0))) >> 1) : *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x210)) + 0xc8));
        auto v0_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x218))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x218)) >> 1) : *(int64_t*)((char*)(arg0) + 0x220));
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(v0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x210));
        x9 = (int64_t)(*(uint8_t*)((*(int64_t*)((char*)(arg0) + 0x210) + 0xc0)));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x210) + 0xc0));
        x11 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x218));
        if (x2 == v0_2) {
            if (x2 == 0) {
                return 1;
            }
            auto call_2_1 = wmemcmp@plt((((((int32_t)x9) & 1) == 0) ? (x10 + 4) : *(int64_t*)((char*)(x8) + 0xd0)), (((((int32_t)x11) & 1) == 0) ? ((x0 + 536) + 4) : *(int64_t*)((char*)(x0) + 0x228)));
            return (((int32_t)(call_2_1)) == 0);
        }
        return 0;
        // 0xd83e50..0xd83edc: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x12c62fc (8 bytes, 2 instructions, role=helper_d4, classCallers=10)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c62fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x10c) = ((int32_t)(arg1));
        return;
        // 0x12c62fc..0x12c6304: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x165f3e8 (308 bytes, 77 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_165f3e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(uint8_t*)((char*)((arg0 + 0xc0)) + 0xb5) = 1;
        x8 = (int64_t)(*(uint8_t*)((arg0 + 0xc0)));
        x21 = (int64_t)((arg0 + 0xc0));
        if (((x8) & 1) == 0) {
            x8 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        }
        *(int32_t*)((char*)(arg0) + 0x12c) = ((int32_t)x8);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x20)))->vfunc_19(arg0);
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x80));
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x80)));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x190))) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x340));
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x338));
        }
        ((auto(*)(...))(x8))(x0);
        auto v6_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc0))) & 1) == 0) ? (arg0 + 4) : *(int64_t*)((char*)(arg0) + 0xd0));
        auto v6_3 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0xc0)) >> 1) : *(int64_t*)((char*)(arg0) + 0xc8));
        auto call_6_4 = sub_5ba964((arg0 + 376), v6_2, v6_3);
        x0 = (int64_t)(call_6_4);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x174))) != 0) {
            local_0 = 0;
            local_10 = 0;
            sub_5b5b84(sp, g_data_0x1c48058, 0);
            auto vcall_7_2 = arg0->vfunc_95(sp, 1);
            x0 = (int64_t)(vcall_7_2);
            if (((local_0) & 1) != 0) {
                auto call_8_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_8_1);
            }
        }
        return x0;
        // 0x165f3e8..0x165f51c: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (103 slots of 0x23ca990) ---
    //   [0] 0xa941d0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa9438c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa9570c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xa95784  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [37] 0xa94e0c  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0xa94e10  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [94] 0xa9466c  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0xa94e78  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0xa94f6c  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [101] 0xa953f0  own implementation (rendered above); introduced by AdaptorProgressiveRegistrationLoginWithCode
    //   [102] 0xa956a0  own implementation (rendered above); introduced by AdaptorProgressiveRegistrationLoginWithCode
};
