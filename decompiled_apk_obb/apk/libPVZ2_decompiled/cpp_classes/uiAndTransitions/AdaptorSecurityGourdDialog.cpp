// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorSecurityGourdDialog | VTable: 0x238d6d0 (101 virtual slots) | type_info 0x238da80 | sizeof: 0x1b0 (432 bytes)
// C++ name: AdaptorSecurityGourdDialog
// Inheritance (RTTI primary bases): AdaptorSecurityGourdDialog -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x238da08 (offset_to_top -184, 9 slots): 0x6db66c, 0x6db8d0, 0x5afa00, 0x5afa04, 0x6dbefc, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x238da60 (offset_to_top -192, 4 slots): 0x6db738, 0x6db8d8, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorSecurityGourdDialog : public HotUIAdaptor {
public:
    // Member Fields (5 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    int64_t ptr_140; // +0x140
    int64_t ptr_170; // +0x170
    int64_t ptr_1a0; // +0x1a0

    // vtable[0] @ 0x6db204 (104 bytes, 26 instructions)
    // strings: ["AdaptorSecurityGourdDialog"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256dab0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256dab0) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorSecurityGourdDialog", call_1_2, &AdaptorSecurityGourdDialog_construct_0x6db26c);
            AdaptorSecurityGourdDialog_registerClass_0x6db2dc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256dab0));
        }
        return x0;
        // 0x6db204..0x6db26c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6db3bc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6db3bc..0x6db3c4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6db5a4 (200 bytes, 50 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorSecurityGourdDialog + 840)), 1, (&vtable_AdaptorSecurityGourdDialog + 928));
        this->vtable = &vtable_AdaptorSecurityGourdDialog;
        this->u8_b8 = fv0_1;
        x0 = (int64_t)(this->ptr_1a0);
        if ((this + 384) != x0) {
            if (x0 == 0) goto loc_6db604;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_6db600;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_6db600:
        ((auto(*)(...))(x8))(x0);
        loc_6db604:
        x0 = (int64_t)(this->ptr_170);
        if ((this + 336) != x0) {
            if (x0 == 0) goto loc_6db630;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_6db62c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_6db62c:
        ((auto(*)(...))(x8))(x0);
        loc_6db630:
        x0 = (int64_t)(this->ptr_140);
        if ((this + 288) != x0) {
            if (x0 == 0) goto loc_6db65c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_6db658;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_6db658:
        ((auto(*)(...))(x8))(x0);
        loc_6db65c:
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0x6db5a4..0x6db66c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6db800 (208 bytes, 52 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorSecurityGourdDialog + 840)), 1, (&vtable_AdaptorSecurityGourdDialog + 928));
        this->vtable = &vtable_AdaptorSecurityGourdDialog;
        this->u8_b8 = fv0_1;
        x0 = (int64_t)(this->ptr_1a0);
        if ((this + 384) != x0) {
            if (x0 == 0) goto loc_6db860;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_6db85c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_6db85c:
        ((auto(*)(...))(x8))(x0);
        loc_6db860:
        x0 = (int64_t)(this->ptr_170);
        if ((this + 336) != x0) {
            if (x0 == 0) goto loc_6db88c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_6db888;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_6db888:
        ((auto(*)(...))(x8))(x0);
        loc_6db88c:
        x0 = (int64_t)(this->ptr_140);
        if ((this + 288) != x0) {
            if (x0 == 0) goto loc_6db8b8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_6db8b4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_6db8b4:
        ((auto(*)(...))(x8))(x0);
        loc_6db8b8:
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0x6db800..0x6db8d0: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[41] @ 0x6dbfac (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vfunc_94(1000) /* AdaptorSecurityGourdDialog::vfunc_94 */;
        return 1;
        // 0x6dbfac..0x6dbfd0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x6dbe4c (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x20)) <= 2) {
            if (((int32_t)x20) == 1) goto loc_6dbe94;
            if (((int32_t)x20) != 2) {
                loc_6dbef0:
                return x0;
            }
            x0 = (int64_t)(this->ptr_140);
            if (x0 != 0) goto loc_6dbedc;
            goto loc_6dbef0;
        }
        if (((int32_t)x20) != 3) {
            if (((int32_t)x20) != 1000) goto loc_6dbef0;
            loc_6dbe94:
            x0 = (int64_t)(this->ptr_170);
            if (x0 != 0) {
                auto vcall_8_1 = x0->vfunc_6();
                x0 = (int64_t)(vcall_8_1);
            }
            if (((int32_t)x20) != 1000) goto loc_6dbef0;
            this->vfunc_44(0) /* HotUIAdaptor::vfunc_44 */;
            return sub_81c54c(this);
        }
        x0 = (int64_t)(this->ptr_1a0);
        if (x0 != 0) {
            loc_6dbedc:
            return x0->vfunc_6();
        }
        goto loc_6dbef0;
        // 0x6dbe4c..0x6dbefc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[98] @ 0x6dbfd0 (244 bytes, 61 instructions)
    // strings: ["SecurityGourdDialog"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        if (x8 == 0) {
            operator_new@plt(40);
            sub_d1b8a0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        }
        std::string sso_0 = "SecurityGourdDialog";
        auto call_2_1 = sub_d1c3c8(x8, sp);
        x20 = (int64_t)(call_2_1);
        sub_81c5cc(this, x20);
        auto call_4_2 = sub_6dbb40(this);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x6dbfd0..0x6dc0c4: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6db19c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto AdaptorSecurityGourdDialog_getRtClass_0x6db19c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256dab0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256dab0) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorSecurityGourdDialog", call_1_2, &AdaptorSecurityGourdDialog_construct_0x6db26c);
            AdaptorSecurityGourdDialog_registerClass_0x6db2dc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256dab0));
        }
        return x0;
        // 0x6db19c..0x6db204: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6db26c (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto AdaptorSecurityGourdDialog_construct_0x6db26c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(432);
        sub_81c094();
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorSecurityGourdDialog + 840)), 1, (&vtable_AdaptorSecurityGourdDialog + 928));
        *(int64_t*)((char*)(call_0_1) + 0x140) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x170) = 0;
        *(int64_t*)(call_0_1) = &vtable_AdaptorSecurityGourdDialog;
        *(__int128*)((char*)(call_0_1) + 0xb8) = fv0_3;
        *(int64_t*)((char*)(call_0_1) + 0x1a0) = 0;
        return call_0_1;
        // 0x6db26c..0x6db2dc: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x6db2dc (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto AdaptorSecurityGourdDialog_registerClass_0x6db2dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("AdaptorSecurityGourdDialog") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorSecurityGourdDialog");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &AdaptorSecurityGourdDialog_buildSymbols_0x6db3c4, 432, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x6db2dc..0x6db3bc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6db3c4 (400 bytes, 100 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto AdaptorSecurityGourdDialog_buildSymbols_0x6db3c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256dab0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256dab0) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorSecurityGourdDialog", call_1_2, &AdaptorSecurityGourdDialog_construct_0x6db26c);
            AdaptorSecurityGourdDialog_registerClass_0x6db2dc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256dab0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256dab0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256dab0) = call_3_1;
            auto call_3_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_3_1->vfunc_8("AdaptorSecurityGourdDialog", call_3_2, &AdaptorSecurityGourdDialog_construct_0x6db26c);
            AdaptorSecurityGourdDialog_registerClass_0x6db2dc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256dab0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "HotUIAdaptor";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x6db3c4..0x6db554: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x6db66c (204 bytes, 51 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto AdaptorSecurityGourdDialog_0xb8_vfunc_0_0x6db66c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        *(int64_t*)((this - 0xb8)) = &vtable_AdaptorSecurityGourdDialog;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorSecurityGourdDialog + 840)), 1, (&vtable_AdaptorSecurityGourdDialog + 928));
        this->vtable = fv0_1;
        x0 = (int64_t)(this->ptr_e8);
        x19 = (int64_t)((this - 0xb8));
        if ((this + 200) != x0) {
            if (x0 == 0) goto loc_6db6d0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_6db6cc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_6db6cc:
        ((auto(*)(...))(x8))(x0);
        loc_6db6d0:
        x0 = (int64_t)(this->ptr_170);
        if ((this + 336) != x0) {
            if (x0 == 0) goto loc_6db6fc;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_6db6f8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_6db6f8:
        ((auto(*)(...))(x8))(x0);
        loc_6db6fc:
        x0 = (int64_t)(this->ptr_140);
        if ((this + 288) != x0) {
            if (x0 == 0) goto loc_6db728;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_6db724;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_6db724:
        ((auto(*)(...))(x8))(x0);
        loc_6db728:
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0x6db66c..0x6db738: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x6db738 (200 bytes, 50 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto AdaptorSecurityGourdDialog_0xc0_vfunc_0_0x6db738(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        *(int64_t*)((this - 0xc0)) = &vtable_AdaptorSecurityGourdDialog;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorSecurityGourdDialog + 840)), 1, (&vtable_AdaptorSecurityGourdDialog + 928));
        *(__int128*)((char*)((this - 0xc0)) + 0xb8) = fv0_1;
        x0 = (int64_t)(*(int64_t*)((char*)((this - 0xc0)) + 0x1a0));
        x19 = (int64_t)((this - 0xc0));
        if ((x19 + 384) != x0) {
            if (x0 == 0) goto loc_6db798;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_6db794;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_6db794:
        ((auto(*)(...))(x8))(x0);
        loc_6db798:
        x0 = (int64_t)(this->ptr_170);
        if ((this + 336) != x0) {
            if (x0 == 0) goto loc_6db7c4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_6db7c0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_6db7c0:
        ((auto(*)(...))(x8))(x0);
        loc_6db7c4:
        x0 = (int64_t)(this->ptr_140);
        if ((this + 288) != x0) {
            if (x0 == 0) goto loc_6db7f0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_6db7ec;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_6db7ec:
        ((auto(*)(...))(x8))(x0);
        loc_6db7f0:
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0x6db738..0x6db800: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x6db8d0 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto AdaptorSecurityGourdDialog_0xb8_vfunc_1_0x6db8d0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorSecurityGourdDialog_vfunc_3_0x6db800((this - 184));
        // 0x6db8d0..0x6db8d8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6db8d8 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto AdaptorSecurityGourdDialog_0xc0_vfunc_1_0x6db8d8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorSecurityGourdDialog_vfunc_3_0x6db800((this - 192));
        // 0x6db8d8..0x6db8e0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6dbb40 (732 bytes, 183 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6dbb40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        if (*(int64_t*)((char*)(x0) + 0xe8) != 0) {
            std::string sso_20 = "DeclineButton";
            auto call_1_1 = sub_125bf1c(x20, &sso_20);
            x22 = (int64_t)(call_1_1);
            sub_a3b324(x22, 1, (arg0 + 184));
            sso_20 = "AcceptButton";
            auto call_3_2 = sub_125bf1c(x20, &sso_20);
            x21 = (int64_t)((arg0 + 184));
            x22 = (int64_t)(call_3_2);
            sub_a3b324(x22, 2, x21);
            sub_14d5980("%", *(int32_t*)((char*)(arg0) + 0x110), /* sret_x8= */ &local_20);
            sub_113f5fc(x22, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            sso_20 = "DialogDismiss";
            auto call_7_1 = sub_125bf1c(x20, &sso_20);
            x22 = (int64_t)(call_7_1);
            sub_a3b5a0(x22, 1);
            sso_20 = "DialogXButton";
            auto call_9_2 = sub_125bf1c(x20, &sso_20);
            x22 = (int64_t)(call_9_2);
            sub_a3b324(x22, 1000, x21);
            sub_a3b5a0(x22, 1);
            sso_20 = "AddMoreCurrencyButton";
            auto call_11_3 = sub_125bf1c(x20, &sso_20);
            x20 = (int64_t)(call_11_3);
            sub_a3b324(x20, 3, x21);
            sub_14d5980("%", *(int32_t*)((char*)(arg0) + 0x114), /* sret_x8= */ &local_8);
            auto call_13_3 = sub_a3b33c(x20, &local_8);
            x0 = (int64_t)(call_13_3);
            if (((local_8) & 1) != 0) {
                auto call_14_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_14_1);
            }
        }
        return x0;
        // 0x6dbb40..0x6dbe1c: 183 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (6 unwind)
    }

    // helper @ 0x6dbefc (176 bytes, 44 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto AdaptorSecurityGourdDialog_0xb8_vfunc_4_0x6dbefc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)((this - 184));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x20)) <= 2) {
            if (((int32_t)x20) == 1) goto loc_6dbf44;
            if (((int32_t)x20) != 2) {
                loc_6dbfa0:
                return x0;
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x140));
            if (x0 != 0) goto loc_6dbf8c;
            goto loc_6dbfa0;
        }
        if (((int32_t)x20) != 3) {
            if (((int32_t)x20) != 1000) goto loc_6dbfa0;
            loc_6dbf44:
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x170));
            if (x0 != 0) {
                auto vcall_8_1 = x0->vfunc_6();
                x0 = (int64_t)(vcall_8_1);
            }
            if (((int32_t)x20) != 1000) goto loc_6dbfa0;
            x19->vfunc_44(0);
            return sub_81c54c(x19);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x1a0));
        if (x0 != 0) {
            loc_6dbf8c:
            return x0->vfunc_6();
        }
        goto loc_6dbfa0;
        // 0x6dbefc..0x6dbfac: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xa3a9b4 (16 bytes, 4 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3a9b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((arg0 + 616)) = *(__int128*)(arg1);
        return sub_a3a9c4(arg0);
        // 0xa3a9b4..0xa3a9c4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x113f5fc (400 bytes, 100 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_113f5fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        sub_12bb76c(*(int64_t*)((char*)(arg0) + 0x248));
        auto call_0_2 = sub_6b0520(arg0);
        auto call_0_3 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(call_0_2) + 0x388));
        auto call_0_4 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(call_0_2) + 0x38c));
        auto call_0_5 = sub_78dc64(*(int64_t*)(0x2575a10));
        local_30 = 0;
        local_20 = 0;
        x21 = (int64_t)(((int32_t)(call_0_3)));
        x22 = (int64_t)(((int32_t)(call_0_4)));
        x23 = (int64_t)(*(int32_t*)((char*)(call_0_2) + 0x390));
        x24 = (int64_t)(call_0_5);
        x26 = 0x25a4618;
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(arg1);
        } else {
            sub_5b5b84(&local_20, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
        }
        auto call_3_1 = sub_16b5150(x24, &local_20);
        x24 = (int64_t)(((int32_t)(call_3_1)));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_5_1 = sub_6d0e74(*(int64_t*)(x26), ((int32_t)x23));
        if (((int32_t)x24) > ((int32_t)(call_5_1))) {
            auto call_6_1 = sub_6d0e74(*(int64_t*)(x26), ((int32_t)x23));
            x24 = (int64_t)(((int32_t)(call_6_1)));
        }
        local_10 = (int64_t)(((int32_t)x21));
        sub_12bb13c(*(int64_t*)((char*)(arg0) + 0x248), arg1, &local_10, 0);
        sub_155dfc8(sp);
        local_0 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x24) + ((int32_t)x21)))) + ((int32_t)(local_0))))));
        auto call_7_3 = sub_a3a9b4(arg0, sp);
        x0 = (int64_t)(call_7_3);
        return x0;
        // 0x113f5fc..0x113f78c: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x238d6d0) ---
    //   [0] 0x6db204  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6db3bc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6db5a4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x6db800  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [41] 0x6dbfac  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [94] 0x6dbe4c  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x6dbfd0  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0x6dc0c4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
};
