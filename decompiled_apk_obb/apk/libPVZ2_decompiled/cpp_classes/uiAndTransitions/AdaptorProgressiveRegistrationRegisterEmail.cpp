// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorProgressiveRegistrationRegisterEmail | VTable: 0x23c71b0 (103 virtual slots) | type_info 0x23c75c0 | sizeof: 0x160 (352 bytes)
// C++ name: AdaptorProgressiveRegistrationRegisterEmail
// Inheritance (RTTI primary bases): AdaptorProgressiveRegistrationRegisterEmail -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// All direct bases: HotUIAdaptor@+0x0, Sexy::EditListener@+0x110
// Secondary vtable 0x23c74f8 (offset_to_top -184, 9 slots): 0xa5b18c, 0xa5b208, 0x5afa00, 0x5afa04, 0xa5a880, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x23c7550 (offset_to_top -192, 4 slots): 0xa5b28c, 0xa5b304, 0x5afa20, 0x5afa24
// Secondary vtable 0x23c7580 (offset_to_top -272, 8 slots): 0xa5b384, 0xa5b400, 0x8f754c, 0x69ba38, 0x8f7550, 0x69ba40, 0xa5af50, 0xa5b05c
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorProgressiveRegistrationRegisterEmail : public HotUIAdaptor {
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

    // vtable[0] @ 0xa59e78 (104 bytes, 26 instructions)
    // strings: ["AdaptorProgressiveRegistrationRegisterEmail"]
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577b00));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577b00) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorProgressiveRegistrationRegisterEmail", call_1_2, &AdaptorProgressiveRegistrationRegisterEmail_construct_0xa59ee0);
            AdaptorProgressiveRegistrationRegisterEmail_registerClass_0xa59f54();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577b00));
        }
        return x0;
        // 0xa59e78..0xa59ee0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa5a034 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa5a034..0xa5a03c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa5b094 (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorProgressiveRegistrationRegisterEmail + 856)), 1, (&vtable_AdaptorProgressiveRegistrationRegisterEmail + 944));
        this->vtable = &vtable_AdaptorProgressiveRegistrationRegisterEmail;
        this->u8_b8 = fv0_1;
        this->ptr_110 = (&vtable_AdaptorProgressiveRegistrationRegisterEmail + 992);
        x0 = (int64_t)(this->ptr_140);
        if ((this + 288) != x0) {
            if (x0 == 0) goto loc_a5b0fc;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a5b0f8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a5b0f8:
        ((auto(*)(...))(x8))(x0);
        loc_a5b0fc:
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0xa5b094..0xa5b10c: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa5b10c (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorProgressiveRegistrationRegisterEmail + 856)), 1, (&vtable_AdaptorProgressiveRegistrationRegisterEmail + 944));
        this->vtable = &vtable_AdaptorProgressiveRegistrationRegisterEmail;
        this->u8_b8 = fv0_1;
        this->ptr_110 = (&vtable_AdaptorProgressiveRegistrationRegisterEmail + 992);
        x0 = (int64_t)(this->ptr_140);
        if ((this + 288) != x0) {
            if (x0 == 0) goto loc_a5b174;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a5b170;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a5b170:
        ((auto(*)(...))(x8))(x0);
        loc_a5b174:
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0xa5b10c..0xa5b18c: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xa5a89c (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_a5a794();
        return 1;
        // 0xa5a89c..0xa5a8b4: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0xa5a314 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 1) {
            if (((int32_t)x1) != 0) {
                return x0;
            }
            return sub_a5a32c();
        }
        return sub_a5a794();
        // 0xa5a314..0xa5a32c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[98] @ 0xa5a8e4 (244 bytes, 61 instructions)
    // strings: ["ProgressiveRegistrationRegisterEmailDialog"]
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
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
        *(__int128*)((char*)(call_2_1) + 0x1a) = *(__int128*)((char*)("ProgressiveRegistrationRegisterEmailDialog") + 0x1a);
        *(__int128*)(call_2_1) = *(__int128*)("ProgressiveRegistrationRegisterEmailDialog");
        *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("ProgressiveRegistrationRegisterEmailDialog") + 0x10);
        *(uint8_t*)((char*)(call_2_1) + 0x2a) = 0;
        auto call_2_2 = sub_d1c3c8(x20, sp);
        x20 = (int64_t)(call_2_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_4_1 = sub_81c5cc(this, x20);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0xa5a8e4..0xa5a9d8: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[99] @ 0xa5a9d8 (484 bytes, 121 instructions)
    // strings: ["ProgressiveRegistrationRegisterEmailDialog","AcceptButton","CloseButton","EmailTextField"]
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b9d6e0: i32x4={49, 0, 42, 0} */;
        *(__int128*)((char*)(call_0_1) + 0x1a) = *(__int128*)((char*)("ProgressiveRegistrationRegisterEmailDialog") + 0x1a);
        *(__int128*)(call_0_1) = *(__int128*)("ProgressiveRegistrationRegisterEmailDialog");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("ProgressiveRegistrationRegisterEmailDialog") + 0x10);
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
        sso_0 = "CloseButton";
        auto call_4_1 = sub_125bf1c(x20, sp);
        sub_a3b324(call_4_1, 1, x21);
        sso_0 = "EmailTextField";
        auto call_6_1 = sub_125bf1c(x20, sp);
        x20 = (int64_t)(call_6_1);
        sub_d83dfc(x20, (this + 272));
        auto call_8_2 = sub_d83e08(x20);
        x0 = (int64_t)(call_8_2);
        return x0;
        // 0xa5a9d8..0xa5abbc: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // vtable[101] @ 0xa5ad7c (212 bytes, 53 instructions)
    // strings: ["AcceptButton"]
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_101(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_a5ae50(this);
        std::string sso_0 = "AcceptButton";
        auto call_0_2 = sub_125bf1c(this->ptr_e8, sp);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        x20 = (int64_t)(call_0_2);
        auto vcall_2_1 = x20->vfunc_50((((int32_t)x19) & 1));
        x0 = (int64_t)(vcall_2_1);
        return x0;
        // 0xa5ad7c..0xa5ae50: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[102] @ 0xa5b028 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_102(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_a5ae50(this);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            return x0;
        }
        return sub_a5a32c(this);
        // 0xa5b028..0xa5b05c: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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

    // helper @ 0xa4385c (4 bytes, 1 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4385c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa4385c..0xa43860: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa43864 (4 bytes, 1 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a43864(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa43864..0xa43868: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa59e10 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto AdaptorProgressiveRegistrationRegisterEmail_getRtClass_0xa59e10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577b00));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577b00) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorProgressiveRegistrationRegisterEmail", call_1_2, &AdaptorProgressiveRegistrationRegisterEmail_construct_0xa59ee0);
            AdaptorProgressiveRegistrationRegisterEmail_registerClass_0xa59f54();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577b00));
        }
        return x0;
        // 0xa59e10..0xa59e78: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa59ee0 (116 bytes, 29 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto AdaptorProgressiveRegistrationRegisterEmail_construct_0xa59ee0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(352);
        sub_81c094();
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorProgressiveRegistrationRegisterEmail + 856)), 1, (&vtable_AdaptorProgressiveRegistrationRegisterEmail + 944));
        *(int64_t*)((char*)(call_0_1) + 0x140) = 0;
        *(int64_t*)(call_0_1) = &vtable_AdaptorProgressiveRegistrationRegisterEmail;
        *(int64_t*)((char*)(call_0_1) + 0x110) = (&vtable_AdaptorProgressiveRegistrationRegisterEmail + 992);
        *(__int128*)((char*)(call_0_1) + 0xb8) = fv0_3;
        *(int64_t*)((char*)(call_0_1) + 0x150) = 0;
        return call_0_1;
        // 0xa59ee0..0xa59f54: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xa59f54 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto AdaptorProgressiveRegistrationRegisterEmail_registerClass_0xa59f54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0x1b) = *(__int128*)((char*)("AdaptorProgressiveRegistrationRegisterEmail") + 0x1b);
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorProgressiveRegistrationRegisterEmail");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("AdaptorProgressiveRegistrationRegisterEmail") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x2b) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &AdaptorProgressiveRegistrationRegisterEmail_buildSymbols_0xa5a03c, 352, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xa59f54..0xa5a034: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa5a03c (400 bytes, 100 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto AdaptorProgressiveRegistrationRegisterEmail_buildSymbols_0xa5a03c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2577b00));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577b00) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorProgressiveRegistrationRegisterEmail", call_1_2, &AdaptorProgressiveRegistrationRegisterEmail_construct_0xa59ee0);
            AdaptorProgressiveRegistrationRegisterEmail_registerClass_0xa59f54();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2577b00));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2577b00));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577b00) = call_3_1;
            auto call_3_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_3_1->vfunc_8("AdaptorProgressiveRegistrationRegisterEmail", call_3_2, &AdaptorProgressiveRegistrationRegisterEmail_construct_0xa59ee0);
            AdaptorProgressiveRegistrationRegisterEmail_registerClass_0xa59f54();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2577b00));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "HotUIAdaptor";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xa5a03c..0xa5a1cc: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xa5a32c (1128 bytes, 282 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto sub_a5a32c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_40 = 0, local_50 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b8 = 0, local_c0 = 0;
        this->vfunc_44(0) /* HotUIAdaptor::vfunc_44 */;
        auto call_0_2 = operator_new@plt(368);
        local_80 = 0;
        local_90 = 0;
        auto call_0_3 = operator_new@plt(32);
        *(__int128*)(&local_c0) = simd_insert_u64(0.0, 0, g_data_0xa5ac04);
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        local_b8 = (int64_t)(&vtable_Sexy_Delegate0);
        local_90 = (int64_t)(call_0_3);
        *(uint8_t*)((char*)(call_0_3) + 0x1d) = 0;
        *(__int128*)((char*)(call_0_3) + 0xd) = *(__int128*)((char*)("[AWAITING_EMAIL_VERIFICATION]") + 0xd);
        *(__int128*)(call_0_3) = *(__int128*)("[AWAITING_EMAIL_VERIFICATION]");
        sub_5dc154(call_0_2, &local_80, &local_b8, 5000);
        this->ptr_150 = call_0_2;
        x19 = (int64_t)(this);
        x20 = (int64_t)(call_0_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
            x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x150));
        }
        sub_81c4fc(x20);
        std::string sso_80 = "EmailTextField";
        auto call_2_2 = sub_125bf1c(*(int64_t*)((char*)(x19) + 0xe8), &sso_80);
        x20 = (int64_t)(call_2_2);
        sub_d83e18(x20, /* sret_x8= */ &local_80);
        sub_14cfd9c(&local_80, /* sret_x8= */ &local_8);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        sub_a5ac08(x19);
        auto call_6_2 = sub_1679b24();
        auto vcall_6_3 = call_6_2->vfunc_13();
        x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x140));
        x20 = (int64_t)(vcall_6_3);
        if (x0 != 0) {
            if ((x19 + 288) == x0) goto loc_a5a4e4;
            auto vcall_8_1 = x0->vfunc_2();
            local_a0 = (int64_t)(vcall_8_1);
            x0 = (int64_t)(vcall_8_1);
            goto loc_a5a500;
        }
        local_a0 = 0;
        local_40 = 0;
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x10));
        loc_a5a54c:
        local_70 = 0;
        auto call_16_1 = operator_new@plt(64);
        auto v16_2 = &vtable_std_function_func_AdaptorProgressiveRegistrationRegisterEmail_registerEmail_0_std_allocator_AdaptorProgressiveRegistrationRegisterEmail_registerEmail_0_void_bool_std_string_int;
        *(int64_t*)(call_16_1) = (v16_2 + 16);
        x0 = (int64_t)(local_40);
        x1 = (int64_t)((call_16_1 + 0x10));
        x19 = (int64_t)(call_16_1);
        if (x0 != 0) {
            if (&local_20 == x0) goto loc_a5a598;
            *(int64_t*)((char*)(x19) + 0x30) = x0;
            local_40 = 0;
            goto loc_a5a5a8;
        }
        *(int64_t*)((char*)(x19) + 0x30) = 0;
        loc_a5a5a8:
        ((auto(*)(...))(x22))(x20, &local_8, &local_50);
        x0 = (int64_t)(local_70);
        if (&local_50 != x0) {
            if (x0 == 0) goto loc_a5a5e8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a5a5e4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a5a5e4:
        ((auto(*)(...))(x8))(x0);
        loc_a5a5e8:
        x0 = (int64_t)(local_40);
        if (&local_20 != x0) {
            if (x0 == 0) goto loc_a5a614;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a5a610;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a5a610:
        ((auto(*)(...))(x8))(x0);
        loc_a5a614:
        x0 = (int64_t)(local_a0);
        if (&local_80 != x0) {
            if (x0 == 0) goto loc_a5a640;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a5a63c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a5a63c:
        auto vcall_35_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_35_1);
        loc_a5a640:
        if (((local_8) & 1) != 0) {
            auto call_37_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_37_1);
        }
        return x0;
        loc_a5a4e4:
        local_a0 = (int64_t)(&local_80);
        x0->vfunc_3(&local_80);
        x0 = (int64_t)(local_a0);
        loc_a5a500:
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x10));
        if (x0 != 0) {
            if (&local_80 == x0) goto loc_a5a534;
            auto vcall_13_1 = x0->vfunc_2();
            local_40 = (int64_t)(vcall_13_1);
            goto loc_a5a54c;
        }
        local_40 = 0;
        goto loc_a5a54c;
        loc_a5a534:
        local_40 = (int64_t)(&local_20);
        x0->vfunc_3(&local_20);
        goto loc_a5a54c;
        loc_a5a598:
        *(int64_t*)((char*)(x19) + 0x30) = x1;
        x0->vfunc_3();
        goto loc_a5a5a8;
        // 0xa5a32c..0xa5a794: 282 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 73 basic blocks (7 unwind)
    }

    // helper @ 0xa5a794 (236 bytes, 59 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto sub_a5a794(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_24 = 0, local_8 = 0;
        local_8 = 0;
        local_18 = 0;
        local_24 = 2;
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
        // 0xa5a794..0xa5a880: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa5a880 (28 bytes, 7 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto AdaptorProgressiveRegistrationRegisterEmail_0xb8_vfunc_4_0xa5a880(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((this - 184));
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 1) {
            if (((int32_t)x1) != 0) {
                return x0;
            }
            return sub_a5a32c();
        }
        return sub_a5a794();
        // 0xa5a880..0xa5a89c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xa5ac04 (4 bytes, 1 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a5ac04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_a5a794(arg0);
        // 0xa5ac04..0xa5ac08: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa5ac08 (252 bytes, 63 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a5ac08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        sub_96cad4(*(int64_t*)(0x2513070), arg0);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xa5ad20);
        sub_96c3ec(*(int64_t*)(0x2513070), 0xa4385c, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xa5ad20);
        auto call_0_3 = sub_96c3ec(*(int64_t*)(0x2513070), 0xa43864, &local_8);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0xa5ac08..0xa5ad04: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa5ad20 (92 bytes, 23 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a5ad20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_96cad4(*(int64_t*)(0x2513070), arg0);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x150)))->vfunc_101();
        arg0->vfunc_44(0);
        return sub_81c54c(arg0);
        // 0xa5ad20..0xa5ad7c: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa5ae50 (256 bytes, 64 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto sub_a5ae50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        std::string sso_0 = "EmailTextField";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, sp);
        x19 = (int64_t)(call_0_1);
        sub_d83e18(x19, /* sret_x8= */ sp);
        x8 = (int64_t)(local_0);
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_8) != 0) {
            auto call_3_1 = sub_d83e50(x19);
            x19 = (int64_t)(((int32_t)(call_3_1)));
            if (((int32_t)((((int32_t)(local_0)) & 1))) != 0) {
                loc_a5aef0: // loop header
                operator_delete@plt(local_10);
            }
            loc_a5aef8: // loop header
            return (((int32_t)x19) & 1);
        }
        x19 = 1;
        if (((int32_t)((((int32_t)x8) & 1))) != 0) goto loc_a5aef0;
        goto loc_a5aef8;
        // 0xa5ae50..0xa5af50: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xa5af50 (216 bytes, 54 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto AdaptorProgressiveRegistrationRegisterEmail_0x110_vfunc_6_0xa5af50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_a5ae50((this - 272));
        std::string sso_0 = "AcceptButton";
        auto call_0_2 = sub_125bf1c(*(int64_t*)((char*)(this) - 0x28), sp);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        x20 = (int64_t)(call_0_2);
        auto vcall_2_1 = x20->vfunc_50((((int32_t)x19) & 1));
        x0 = (int64_t)(vcall_2_1);
        return x0;
        // 0xa5af50..0xa5b028: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xa5b05c (56 bytes, 14 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto AdaptorProgressiveRegistrationRegisterEmail_0x110_vfunc_7_0xa5b05c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_a5ae50((this - 272));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((this - 272));
        if (((x0) & 1) != 0) {
            return x0;
        }
        return sub_a5a32c(x19);
        // 0xa5b05c..0xa5b094: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa5b18c (124 bytes, 31 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto AdaptorProgressiveRegistrationRegisterEmail_0xb8_vfunc_0_0xa5b18c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        *(int64_t*)((this - 0xb8)) = &vtable_AdaptorProgressiveRegistrationRegisterEmail;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorProgressiveRegistrationRegisterEmail + 856)), 1, (&vtable_AdaptorProgressiveRegistrationRegisterEmail + 944));
        this->vtable = fv0_1;
        this->ptr_58 = (&vtable_AdaptorProgressiveRegistrationRegisterEmail + 992);
        x0 = (int64_t)(this->ptr_88);
        x19 = (int64_t)((this - 0xb8));
        if ((this + 104) != x0) {
            if (x0 == 0) goto loc_a5b1f8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a5b1f4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a5b1f4:
        ((auto(*)(...))(x8))(x0);
        loc_a5b1f8:
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0xa5b18c..0xa5b208: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xa5b208 (132 bytes, 33 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto AdaptorProgressiveRegistrationRegisterEmail_0xb8_vfunc_1_0xa5b208(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        *(int64_t*)((this - 0xb8)) = &vtable_AdaptorProgressiveRegistrationRegisterEmail;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorProgressiveRegistrationRegisterEmail + 856)), 1, (&vtable_AdaptorProgressiveRegistrationRegisterEmail + 944));
        this->vtable = fv0_1;
        this->ptr_58 = (&vtable_AdaptorProgressiveRegistrationRegisterEmail + 992);
        x0 = (int64_t)(this->ptr_88);
        x19 = (int64_t)((this - 0xb8));
        if ((this + 104) != x0) {
            if (x0 == 0) goto loc_a5b274;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a5b270;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a5b270:
        ((auto(*)(...))(x8))(x0);
        loc_a5b274:
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0xa5b208..0xa5b28c: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xa5b28c (120 bytes, 30 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto AdaptorProgressiveRegistrationRegisterEmail_0xc0_vfunc_0_0xa5b28c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        *(int64_t*)((this - 0xc0)) = &vtable_AdaptorProgressiveRegistrationRegisterEmail;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorProgressiveRegistrationRegisterEmail + 856)), 1, (&vtable_AdaptorProgressiveRegistrationRegisterEmail + 944));
        *(__int128*)((char*)((this - 0xc0)) + 0xb8) = fv0_1;
        *(int64_t*)((char*)((this - 0xc0)) + 0x110) = (&vtable_AdaptorProgressiveRegistrationRegisterEmail + 992);
        x0 = (int64_t)(*(int64_t*)((char*)((this - 0xc0)) + 0x140));
        x19 = (int64_t)((this - 0xc0));
        if ((x19 + 288) != x0) {
            if (x0 == 0) goto loc_a5b2f4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a5b2f0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a5b2f0:
        ((auto(*)(...))(x8))(x0);
        loc_a5b2f4:
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0xa5b28c..0xa5b304: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xa5b304 (128 bytes, 32 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto AdaptorProgressiveRegistrationRegisterEmail_0xc0_vfunc_1_0xa5b304(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        *(int64_t*)((this - 0xc0)) = &vtable_AdaptorProgressiveRegistrationRegisterEmail;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorProgressiveRegistrationRegisterEmail + 856)), 1, (&vtable_AdaptorProgressiveRegistrationRegisterEmail + 944));
        *(__int128*)((char*)((this - 0xc0)) + 0xb8) = fv0_1;
        *(int64_t*)((char*)((this - 0xc0)) + 0x110) = (&vtable_AdaptorProgressiveRegistrationRegisterEmail + 992);
        x0 = (int64_t)(*(int64_t*)((char*)((this - 0xc0)) + 0x140));
        x19 = (int64_t)((this - 0xc0));
        if ((x19 + 288) != x0) {
            if (x0 == 0) goto loc_a5b36c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a5b368;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a5b368:
        ((auto(*)(...))(x8))(x0);
        loc_a5b36c:
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0xa5b304..0xa5b384: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xa5b384 (124 bytes, 31 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto AdaptorProgressiveRegistrationRegisterEmail_0x110_vfunc_0_0xa5b384(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        *(int64_t*)((this - 272)) = &vtable_AdaptorProgressiveRegistrationRegisterEmail;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorProgressiveRegistrationRegisterEmail + 856)), 1, (&vtable_AdaptorProgressiveRegistrationRegisterEmail + 944));
        *(__int128*)((char*)(this) - 0x58) = fv0_1;
        this->vtable = (&vtable_AdaptorProgressiveRegistrationRegisterEmail + 992);
        x0 = (int64_t)(this->ptr_30);
        x19 = (int64_t)((this - 272));
        if ((this + 16) != x0) {
            if (x0 == 0) goto loc_a5b3f0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a5b3ec;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a5b3ec:
        ((auto(*)(...))(x8))(x0);
        loc_a5b3f0:
        return HotUIAdaptor_vfunc_2_0x81c200(x19);
        // 0xa5b384..0xa5b400: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xa5b400 (132 bytes, 33 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto AdaptorProgressiveRegistrationRegisterEmail_0x110_vfunc_1_0xa5b400(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        *(int64_t*)((this - 272)) = &vtable_AdaptorProgressiveRegistrationRegisterEmail;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorProgressiveRegistrationRegisterEmail + 856)), 1, (&vtable_AdaptorProgressiveRegistrationRegisterEmail + 944));
        *(__int128*)((char*)(this) - 0x58) = fv0_1;
        this->vtable = (&vtable_AdaptorProgressiveRegistrationRegisterEmail + 992);
        x0 = (int64_t)(this->ptr_30);
        x19 = (int64_t)((this - 272));
        if ((this + 16) != x0) {
            if (x0 == 0) goto loc_a5b46c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a5b468;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a5b468:
        ((auto(*)(...))(x8))(x0);
        loc_a5b46c:
        HotUIAdaptor_vfunc_2_0x81c200(x19);
        return operator_delete@plt(x19);
        // 0xa5b400..0xa5b484: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xa5b5ec (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a5b5ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xa5b5ec..0xa5b608: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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

    // helper @ 0x14cfd9c (4 bytes, 1 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cfd9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14cfba4(arg0);
        // 0x14cfd9c..0x14cfda0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // --- Complete Virtual Slot Table (103 slots of 0x23c71b0) ---
    //   [0] 0xa59e78  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa5a034  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa5b094  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xa5b10c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [41] 0xa5a89c  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [94] 0xa5a314  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0xa5a8e4  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0xa5a9d8  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [101] 0xa5ad7c  own implementation (rendered above); introduced by AdaptorProgressiveRegistrationRegisterEmail
    //   [102] 0xa5b028  own implementation (rendered above); introduced by AdaptorProgressiveRegistrationRegisterEmail
};
