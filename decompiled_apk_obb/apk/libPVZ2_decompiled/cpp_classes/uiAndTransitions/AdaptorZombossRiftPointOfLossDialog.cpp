// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorZombossRiftPointOfLossDialog | VTable: 0x23c2b80 (101 virtual slots) | type_info 0x23c2f30 | sizeof: 0x1c0 (448 bytes)
// C++ name: AdaptorZombossRiftPointOfLossDialog
// Inheritance (RTTI primary bases): AdaptorZombossRiftPointOfLossDialog -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x23c2eb8 (offset_to_top -184, 9 slots): 0xa2cce4, 0xa2cf48, 0x5afa00, 0x5afa04, 0xa2d7fc, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x23c2f10 (offset_to_top -192, 4 slots): 0xa2cdb0, 0xa2cf50, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorZombossRiftPointOfLossDialog : public HotUIAdaptor {
public:
    // Member Fields (5 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    int64_t ptr_140; // +0x140
    int64_t ptr_170; // +0x170
    int64_t ptr_1a0; // +0x1a0

    // vtable[0] @ 0xa2c874 (104 bytes, 26 instructions)
    // strings: ["AdaptorZombossRiftPointOfLossDialog"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577240));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577240) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorZombossRiftPointOfLossDialog", call_1_2, &AdaptorZombossRiftPointOfLossDialog_construct_0xa2c8dc);
            AdaptorZombossRiftPointOfLossDialog_registerClass_0xa2c94c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577240));
        }
        return x0;
        // 0xa2c874..0xa2c8dc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa2ca34 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa2ca34..0xa2ca3c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa2cc1c (200 bytes, 50 instructions)
    // strings: ["tȢ"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorZombossRiftPointOfLossDialog + 840)), 1, (&vtable_AdaptorZombossRiftPointOfLossDialog + 928));
        this->vtable = &vtable_AdaptorZombossRiftPointOfLossDialog;
        this->u8_b8 = fv0_1;
        x0 = (int64_t)(this->ptr_1a0);
        if ((this + 384) != x0) {
            if (x0 == 0) goto loc_a2cc7c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a2cc78;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a2cc78:
        ((auto(*)(...))(x8))(x0);
        loc_a2cc7c:
        x0 = (int64_t)(this->ptr_170);
        if ((this + 336) != x0) {
            if (x0 == 0) goto loc_a2cca8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a2cca4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a2cca4:
        ((auto(*)(...))(x8))(x0);
        loc_a2cca8:
        x0 = (int64_t)(this->ptr_140);
        if ((this + 288) != x0) {
            if (x0 == 0) goto loc_a2ccd4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a2ccd0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a2ccd0:
        ((auto(*)(...))(x8))(x0);
        loc_a2ccd4:
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0xa2cc1c..0xa2cce4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa2ce78 (208 bytes, 52 instructions) - deleting destructor (calls operator delete)
    // strings: ["tȢ"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorZombossRiftPointOfLossDialog + 840)), 1, (&vtable_AdaptorZombossRiftPointOfLossDialog + 928));
        this->vtable = &vtable_AdaptorZombossRiftPointOfLossDialog;
        this->u8_b8 = fv0_1;
        x0 = (int64_t)(this->ptr_1a0);
        if ((this + 384) != x0) {
            if (x0 == 0) goto loc_a2ced8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a2ced4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a2ced4:
        ((auto(*)(...))(x8))(x0);
        loc_a2ced8:
        x0 = (int64_t)(this->ptr_170);
        if ((this + 336) != x0) {
            if (x0 == 0) goto loc_a2cf04;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a2cf00;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a2cf00:
        ((auto(*)(...))(x8))(x0);
        loc_a2cf04:
        x0 = (int64_t)(this->ptr_140);
        if ((this + 288) != x0) {
            if (x0 == 0) goto loc_a2cf30;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a2cf2c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a2cf2c:
        ((auto(*)(...))(x8))(x0);
        loc_a2cf30:
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0xa2ce78..0xa2cf48: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xa2d840 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vfunc_94(1) /* AdaptorZombossRiftPointOfLossDialog::vfunc_94 */;
        return 1;
        // 0xa2d840..0xa2d864: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0xa2d7b8 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 3) {
            if (((int32_t)x1) == 2) goto loc_a2d7f0;
            if (((int32_t)x1) != 1) {
                loc_a2d7ec:
                return x0;
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x170));
            if (x0 == 0) goto loc_a2d7ec;
            loc_a2d7d8: // loop header
            return x0->vfunc_6();
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x1a0));
        if (x0 != 0) goto loc_a2d7d8;
        goto loc_a2d7ec;
        loc_a2d7f0:
        x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x140));
        if (x0 != 0) goto loc_a2d7d8;
        goto loc_a2d7ec;
        // 0xa2d7b8..0xa2d7fc: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[98] @ 0xa2d864 (252 bytes, 63 instructions)
    // strings: ["ZombossRiftPointOfLossDialog"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        if (x20 == 0) {
            operator_new@plt(40);
            sub_d1b8a0();
            x20 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        }
        auto call_2_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("ZombossRiftPointOfLossDialog") + 0xc);
        *(__int128*)(call_2_1) = *(__int128*)("ZombossRiftPointOfLossDialog");
        *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
        auto call_2_2 = sub_d1c3c8(x20, sp);
        x20 = (int64_t)(call_2_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_81c5cc(this, x20);
        auto call_4_2 = sub_a2d1d0(this);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xa2d864..0xa2d960: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa2c80c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto AdaptorZombossRiftPointOfLossDialog_getRtClass_0xa2c80c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577240));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577240) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorZombossRiftPointOfLossDialog", call_1_2, &AdaptorZombossRiftPointOfLossDialog_construct_0xa2c8dc);
            AdaptorZombossRiftPointOfLossDialog_registerClass_0xa2c94c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577240));
        }
        return x0;
        // 0xa2c80c..0xa2c874: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa2c8dc (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto AdaptorZombossRiftPointOfLossDialog_construct_0xa2c8dc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(0x1c0);
        sub_81c094();
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorZombossRiftPointOfLossDialog + 840)), 1, (&vtable_AdaptorZombossRiftPointOfLossDialog + 928));
        *(int64_t*)((char*)(call_0_1) + 0x140) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x170) = 0;
        *(int64_t*)(call_0_1) = &vtable_AdaptorZombossRiftPointOfLossDialog;
        *(__int128*)((char*)(call_0_1) + 0xb8) = fv0_3;
        *(int64_t*)((char*)(call_0_1) + 0x1a0) = 0;
        return call_0_1;
        // 0xa2c8dc..0xa2c94c: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xa2c94c (232 bytes, 58 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto AdaptorZombossRiftPointOfLossDialog_registerClass_0xa2c94c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(uint8_t*)((char*)(call_2_1) + 0x22) = 103;
                *(uint16_t*)((char*)(call_2_1) + 0x20) = 28524;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorZombossRiftPointOfLossDialog");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("AdaptorZombossRiftPointOfLossDialog") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x23) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &AdaptorZombossRiftPointOfLossDialog_buildSymbols_0xa2ca3c, 0x1c0, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xa2c94c..0xa2ca34: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa2ca3c (400 bytes, 100 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto AdaptorZombossRiftPointOfLossDialog_buildSymbols_0xa2ca3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2577240));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577240) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorZombossRiftPointOfLossDialog", call_1_2, &AdaptorZombossRiftPointOfLossDialog_construct_0xa2c8dc);
            AdaptorZombossRiftPointOfLossDialog_registerClass_0xa2c94c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2577240));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2577240));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577240) = call_3_1;
            auto call_3_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_3_1->vfunc_8("AdaptorZombossRiftPointOfLossDialog", call_3_2, &AdaptorZombossRiftPointOfLossDialog_construct_0xa2c8dc);
            AdaptorZombossRiftPointOfLossDialog_registerClass_0xa2c94c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2577240));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "HotUIAdaptor";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xa2ca3c..0xa2cbcc: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xa2cce4 (204 bytes, 51 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto AdaptorZombossRiftPointOfLossDialog_0xb8_vfunc_0_0xa2cce4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        *(int64_t*)((this - 0xb8)) = &vtable_AdaptorZombossRiftPointOfLossDialog;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorZombossRiftPointOfLossDialog + 840)), 1, (&vtable_AdaptorZombossRiftPointOfLossDialog + 928));
        this->vtable = fv0_1;
        x0 = (int64_t)(this->ptr_e8);
        x19 = (int64_t)((this - 0xb8));
        if ((this + 200) != x0) {
            if (x0 == 0) goto loc_a2cd48;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a2cd44;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a2cd44:
        ((auto(*)(...))(x8))(x0);
        loc_a2cd48:
        x0 = (int64_t)(this->ptr_170);
        if ((this + 336) != x0) {
            if (x0 == 0) goto loc_a2cd74;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a2cd70;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a2cd70:
        ((auto(*)(...))(x8))(x0);
        loc_a2cd74:
        x0 = (int64_t)(this->ptr_140);
        if ((this + 288) != x0) {
            if (x0 == 0) goto loc_a2cda0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a2cd9c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a2cd9c:
        ((auto(*)(...))(x8))(x0);
        loc_a2cda0:
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0xa2cce4..0xa2cdb0: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0xa2cdb0 (200 bytes, 50 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto AdaptorZombossRiftPointOfLossDialog_0xc0_vfunc_0_0xa2cdb0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        *(int64_t*)((this - 0xc0)) = &vtable_AdaptorZombossRiftPointOfLossDialog;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorZombossRiftPointOfLossDialog + 840)), 1, (&vtable_AdaptorZombossRiftPointOfLossDialog + 928));
        *(__int128*)((char*)((this - 0xc0)) + 0xb8) = fv0_1;
        x0 = (int64_t)(*(int64_t*)((char*)((this - 0xc0)) + 0x1a0));
        x19 = (int64_t)((this - 0xc0));
        if ((x19 + 384) != x0) {
            if (x0 == 0) goto loc_a2ce10;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a2ce0c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a2ce0c:
        ((auto(*)(...))(x8))(x0);
        loc_a2ce10:
        x0 = (int64_t)(this->ptr_170);
        if ((this + 336) != x0) {
            if (x0 == 0) goto loc_a2ce3c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a2ce38;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a2ce38:
        ((auto(*)(...))(x8))(x0);
        loc_a2ce3c:
        x0 = (int64_t)(this->ptr_140);
        if ((this + 288) != x0) {
            if (x0 == 0) goto loc_a2ce68;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a2ce64;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a2ce64:
        ((auto(*)(...))(x8))(x0);
        loc_a2ce68:
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0xa2cdb0..0xa2ce78: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0xa2cf48 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto AdaptorZombossRiftPointOfLossDialog_0xb8_vfunc_1_0xa2cf48(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorZombossRiftPointOfLossDialog_vfunc_3_0xa2ce78((this - 184));
        // 0xa2cf48..0xa2cf50: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa2cf50 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto AdaptorZombossRiftPointOfLossDialog_0xc0_vfunc_1_0xa2cf50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorZombossRiftPointOfLossDialog_vfunc_3_0xa2ce78((this - 192));
        // 0xa2cf50..0xa2cf58: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa2d1d0 (1464 bytes, 366 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2d1d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        if (*(int64_t*)((char*)(x0) + 0xe8) != 0) {
            std::string sso_80 = "DeclineButton";
            auto call_1_1 = sub_125bf1c(x20, &sso_80);
            x22 = (int64_t)(call_1_1);
            x24 = (int64_t)(&sso_80);
            sub_a3b324(x22, 1, (arg0 + 184));
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            local_80 = 24;
            *(int32_t*)((char*)(x24) + 0x9) = 0x6e6f7474;
            sso_80 = "AcceptButton";
            auto call_3_2 = sub_125bf1c(x20, &sso_80);
            x21 = (int64_t)((arg0 + 184));
            x22 = (int64_t)(call_3_2);
            sub_a3b324(x22, 2, x21);
            sub_14d5980("%", *(int32_t*)((char*)(arg0) + 0x110), /* sret_x8= */ &local_80);
            sub_113f5fc(x22, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            sso_80 = "AddMoreCurrencyButton";
            *(int64_t*)((char*)(x24) + 0xe) = *(int64_t*)((char*)("AddMoreCurrencyButton") + 0xd);
            auto call_7_1 = sub_125bf1c(x20, &sso_80);
            x20 = (int64_t)(call_7_1);
            sub_a3b324(x20, 3, x21);
            sub_14d5980("%", *(int32_t*)((char*)(arg0) + 0x114), /* sret_x8= */ &local_68);
            sub_a3b33c(x20, &local_68);
            if (((local_68) & 1) != 0) {
                operator_delete@plt(local_78);
            }
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            sub_5b5b84(&local_80, "[", 23);
            sub_14d5980("%", *(int32_t*)((char*)(arg0) + 0x1b0), /* sret_x8= */ &local_38);
            sub_14a4c04(&local_80, "{", &local_38, /* sret_x8= */ &local_50);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            sub_14d5980("%", *(int32_t*)((char*)(arg0) + 0x1b4), /* sret_x8= */ &local_20);
            sub_14a4c04(&local_50, "{", &local_20, /* sret_x8= */ &local_38);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            std::string sso_20 = "UsageLabel";
            sub_81c924(arg0, &sso_20, &local_38);
            auto call_17_1 = sub_a2d960();
            if (((call_17_1) & 1) != 0) {
                sso_20 = "DialogTitle";
                sub_14a2f54("[", /* sret_x8= */ &local_8);
                sub_81c924(arg0, &sso_20, &local_8);
                if (((local_8) & 1) != 0) {
                    operator_delete@plt(local_18);
                }
                sso_20 = "DialogContentsLabel";
                sub_14a2f54("[", /* sret_x8= */ &local_8);
                auto call_22_2 = sub_81c924(arg0, &sso_20, &local_8);
                x0 = (int64_t)(call_22_2);
                goto loc_a2d5dc;
            }
            sso_20 = "DialogTitle";
            sub_14a2f54("[", /* sret_x8= */ &local_8);
            sub_81c924(arg0, &sso_20, &local_8);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            sso_20 = "DialogContentsLabel";
            sub_14a2f54("[", /* sret_x8= */ &local_8);
            auto call_27_2 = sub_81c924(arg0, &sso_20, &local_8);
            x0 = (int64_t)(call_27_2);
            loc_a2d5dc:
            if (((local_8) & 1) != 0) goto loc_a2d634;
            if (((local_20) & 1) != 0) goto loc_a2d644;
            loc_a2d5ec: // loop header
            if (((local_38) & 1) != 0) goto loc_a2d654;
            loc_a2d5f4: // loop header
            if (((local_50) & 1) != 0) goto loc_a2d664;
            loc_a2d5fc: // loop header
            if (((local_80) & 1) != 0) {
                loc_a2d604: // loop header
                auto call_33_1 = operator_delete@plt(local_90);
                x0 = (int64_t)(call_33_1);
            }
        }
        loc_a2d60c: // loop header
        return x0;
        loc_a2d634:
        auto call_36_1 = operator_delete@plt(local_18);
        x0 = (int64_t)(call_36_1);
        if (((local_20) & 1) == 0) goto loc_a2d5ec;
        loc_a2d644:
        auto call_37_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_37_1);
        if (((local_38) & 1) == 0) goto loc_a2d5f4;
        loc_a2d654:
        auto call_38_1 = operator_delete@plt(local_48);
        x0 = (int64_t)(call_38_1);
        if (((local_50) & 1) == 0) goto loc_a2d5fc;
        loc_a2d664:
        auto call_39_1 = operator_delete@plt(local_60);
        x0 = (int64_t)(call_39_1);
        if (((local_80) & 1) != 0) goto loc_a2d604;
        goto loc_a2d60c;
        // 0xa2d1d0..0xa2d788: 366 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 80 basic blocks (15 unwind)
    }

    // helper @ 0xa2d7fc (68 bytes, 17 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto AdaptorZombossRiftPointOfLossDialog_0xb8_vfunc_4_0xa2d7fc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 3) {
            if (((int32_t)x1) == 2) goto loc_a2d834;
            if (((int32_t)x1) != 1) {
                loc_a2d830:
                return x0;
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0xb8));
            if (x0 == 0) goto loc_a2d830;
            loc_a2d81c: // loop header
            return x0->vfunc_6();
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0xe8));
        if (x0 != 0) goto loc_a2d81c;
        goto loc_a2d830;
        loc_a2d834:
        x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x88));
        if (x0 != 0) goto loc_a2d81c;
        goto loc_a2d830;
        // 0xa2d7fc..0xa2d840: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0xa2d960 (552 bytes, 138 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2d960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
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
        sub_11beef0(x19, 67, /* sret_x8= */ &local_18);
        loc_a2da10: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &local_8);
            x19 = (int64_t)RtWeakPtr_Resolve(sp);
            auto call_8_2 = sub_c4cea8(x19);
            RtWeakPtr_Reset_0x14d9154(sp);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            if ((((int32_t)(((int32_t)(call_8_2)))) & 1) != 0) goto loc_a2dae4;
            sub_14ea3b0(&local_18);
            goto loc_a2da10;
        }
        x19 = 0;
        loc_a2dae8:
        sub_14ea1fc(&local_18);
        return ((int32_t)x19);
        loc_a2dae4:
        x19 = 1;
        goto loc_a2dae8;
        // 0xa2d960..0xa2db88: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 28 basic blocks (6 unwind)
    }

    // helper @ 0xa3a9b4 (16 bytes, 4 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3a9b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((arg0 + 616)) = *(__int128*)(arg1);
        return sub_a3a9c4(arg0);
        // 0xa3a9b4..0xa3a9c4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4cea8 (12 bytes, 3 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4cea8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint32_t)(((int32_t)(*(uint8_t*)((char*)(arg0) + 0x170)))) >> 7);
        // 0xc4cea8..0xc4ceb4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // --- Complete Virtual Slot Table (101 slots of 0x23c2b80) ---
    //   [0] 0xa2c874  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa2ca34  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa2cc1c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xa2ce78  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [41] 0xa2d840  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [94] 0xa2d7b8  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0xa2d864  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0x6dc0c4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
};
