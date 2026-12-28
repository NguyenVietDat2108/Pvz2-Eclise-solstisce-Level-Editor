// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorIdentityReconciliationSelector | VTable: 0x248a9d0 (101 virtual slots) | type_info 0x248add0 | sizeof: 0x150 (336 bytes)
// C++ name: AdaptorIdentityReconciliationSelector
// Inheritance (RTTI primary bases): AdaptorIdentityReconciliationSelector -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// All direct bases: HotUIAdaptor@+0x0, Sexy::EditListener@+0x110
// Secondary vtable 0x248ad08 (offset_to_top -184, 9 slots): 0x10663cc, 0x1066408, 0x5afa00, 0x5afa04, 0x10675cc, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x248ad60 (offset_to_top -192, 4 slots): 0x10663d4, 0x1066430, 0x5afa20, 0x5afa24
// Secondary vtable 0x248ad90 (offset_to_top -272, 8 slots): 0x10663dc, 0x1066458, 0x8f754c, 0x69ba38, 0x8f7550, 0x69ba40, 0x8b65dc, 0x8b65e0
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorIdentityReconciliationSelector : public HotUIAdaptor {
public:
    // Member Fields (12 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    int64_t ptr_110; // +0x110
    uint8_t u8_118; // +0x118
    uint8_t u8_119; // +0x119
    uint8_t u8_11a; // +0x11a
    uint8_t u8_120; // +0x120
    int64_t ptr_128; // +0x128
    int64_t ptr_130; // +0x130
    int64_t ptr_138; // +0x138
    int64_t ptr_140; // +0x140
    int64_t ptr_148; // +0x148

    // vtable[0] @ 0x1065d80 (104 bytes, 26 instructions)
    // strings: ["AdaptorIdentityReconciliationSelector"]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25898e0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25898e0) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorIdentityReconciliationSelector", call_1_2, &AdaptorIdentityReconciliationSelector_construct_0x1065de8);
            AdaptorIdentityReconciliationSelector_registerClass_0x1065e28();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25898e0));
        }
        return x0;
        // 0x1065d80..0x1065de8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1065f08 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1065f08..0x1065f10: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x106621c (432 bytes, 108 instructions) - deleting destructor (calls operator delete)
    // strings: ["IdentityListInnerScrollArea"]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorIdentityReconciliationSelector + 840)), 1, (&vtable_AdaptorIdentityReconciliationSelector + 928));
        this->vtable = &vtable_AdaptorIdentityReconciliationSelector;
        this->u8_b8 = fv0_1;
        this->ptr_110 = (&vtable_AdaptorIdentityReconciliationSelector + 976);
        sub_96cad4(*(int64_t*)(0x2513070), this);
        local_0 = 0;
        local_10 = 0;
        auto call_0_3 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_3);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_0_3) + 0xb) = *(__int128*)((char*)("IdentityListInnerScrollArea") + 0xb);
        *(__int128*)(call_0_3) = *(__int128*)("IdentityListInnerScrollArea");
        *(uint8_t*)((char*)(call_0_3) + 0x1b) = 0;
        auto call_0_4 = sub_125bf1c(this->ptr_e8, sp);
        x20 = (int64_t)(call_0_4);
        x22 = 0x2513070;
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x20->vfunc_16(0, 0);
        x20 = (int64_t)(this->ptr_138);
        x23 = (int64_t)(this->ptr_140);
        if (x20 != x23) {
            do {
                sub_81c4d8(*(int64_t*)(x20));
                x20 = (int64_t)((x20 + 8));
            } while (x23 != x20);
            x20 = (int64_t)(this->ptr_138);
        }
        this->ptr_140 = x20;
        sub_96cad4(*(int64_t*)(x22), this);
        x0 = (int64_t)(this->ptr_138);
        if (x0 != 0) {
            this->ptr_140 = x0;
            operator_delete@plt(x0);
        }
        if (((this->u8_120) & 1) != 0) {
            operator_delete@plt(this->ptr_130);
        }
        auto call_9_1 = HotUIAdaptor_vfunc_2_0x81c200(this);
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0x106621c..0x10663cc: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (4 unwind)
    }

    // vtable[3] @ 0x10663e4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorIdentityReconciliationSelector_vfunc_2_0x106621c(this);
        return operator_delete@plt(this);
        // 0x10663e4..0x1066408: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x1066d18 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIAdaptor_vfunc_33_0x81c60c(this);
        return sub_10665d8(this);
        // 0x1066d18..0x1066d3c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0x106750c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x106750c..0x1067514: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x1067514 (184 bytes, 46 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        if (((int32_t)(arg1)) != 0) {
            return x0;
        }
        this->vfunc_44() /* HotUIAdaptor::vfunc_44 */;
        sub_81c54c(this);
        if (((int32_t)(this->u8_119)) != 0) {
            auto call_3_1 = sub_ce4dc8();
            return sub_cabd54(call_3_1, 0, 0);
        }
        auto call_4_1 = operator_new@plt(288);
        sub_81c094();
        double fv4_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorIdentityReconciliationWarning + 840)), 1, (&vtable_AdaptorIdentityReconciliationWarning + 928));
        *(int64_t*)(call_4_1) = &vtable_AdaptorIdentityReconciliationWarning;
        *(__int128*)((char*)(call_4_1) + 0xb8) = fv4_3;
        *(int64_t*)((char*)(call_4_1) + 0x110) = (&vtable_AdaptorIdentityReconciliationWarning + 976);
        return sub_81c4fc(call_4_1);
        // 0x1067514..0x10675cc: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[98] @ 0x1066480 (344 bytes, 86 instructions)
    // strings: ["IdentityReconciliationSelector"]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_8) = simd_insert_u64(0.0, 0, g_data_0x10665d8);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x76e778, sp);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        if (x20 == 0) {
            operator_new@plt(40);
            sub_d1b8a0();
            x20 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        }
        auto call_2_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("IdentityReconciliationSelector") + 0xe);
        *(__int128*)(call_2_1) = *(__int128*)("IdentityReconciliationSelector");
        *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
        auto call_2_2 = sub_d1c3c8(x20, sp);
        x20 = (int64_t)(call_2_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_4_1 = sub_81c5cc(this, x20);
        this->u8_118 = 1;
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x1066480..0x10665d8: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[99] @ 0x106675c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1066760(this);
        // 0x106675c..0x1066760: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x67e6fc (4 bytes, 1 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_67e6fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_16691b8(arg0);
        // 0x67e6fc..0x67e700: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x751cdc (180 bytes, 45 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_751cdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 != 0) {
            x19 = (int64_t)(*(int64_t*)((char*)(x8) + 0x220));
            if (x19 == 0) goto loc_751d64;
            loc_751cfc: // loop header
            auto call_2_1 = sub_106b140();
            auto call_2_2 = sub_106aecc(call_2_1, x19);
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) {
                loc_751d68:
                return x0;
            }
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
            if (x8 == 0) {
                operator_new@plt(584);
                sub_8db6ac();
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
            }
            auto call_5_1 = sub_106b140();
            auto call_5_2 = sub_106aecc(call_5_1, *(int64_t*)((char*)(x8) + 0x220));
            auto call_5_3 = sub_106bb4c((call_5_2 + 16));
            x0 = (int64_t)(*(int32_t*)((char*)(call_5_3) + 0x28));
            goto loc_751d68;
        }
        operator_new@plt(584);
        sub_8db6ac();
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x256f930)) + 0x220));
        if (x19 != 0) goto loc_751cfc;
        loc_751d64:
        x0 = 0;
        goto loc_751d68;
        // 0x751cdc..0x751d90: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x751f30 (252 bytes, 63 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_751f30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_715bf0(arg0);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x58));
        x9 = (int64_t)((*(int64_t*)((char*)(call_0_1) + 0x60) - *(int64_t*)((char*)(call_0_1) + 0x58)));
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(((int32_t)(arg0)));
        if ((*(int64_t*)((char*)(x0) + 0x60) - *(int64_t*)((char*)(x0) + 0x58)) != 0) {
            auto v1_1 = (((uint64_t)((((int64_t)(x9) >> 3) * 0xaaaaaaaaaaaaaaab)) > (uint64_t)(((int32_t)(x20)))) ? ((int32_t)(x20)) : 0);
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            x9 = (int64_t)((x8 + (v1_1 * 24)));
            x10 = (int64_t)(v1_1);
            if ((((int32_t)(*(uint8_t*)(x9))) & 1) != 0) goto loc_751fb0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x9);
            goto loc_752014;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_752014:
        return x0;
        loc_751fb0:
        int64_t prev_x8_4 = x8;
        x8 = (int64_t)((x8 + (x10 * 24)));
        x20 = (int64_t)(*(int64_t*)((char*)((prev_x8_4 + (x10 * 24))) + 0x8));
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_752000;
                goto loc_752010;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_8_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_8_1);
            loc_752000:
            auto call_9_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_9_1);
            loc_752010:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_752014;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x751f30..0x75202c: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x76e76c (4 bytes, 1 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76e76c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x76e76c..0x76e770: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x76e770 (4 bytes, 1 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76e770(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x76e770..0x76e774: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x76e774 (4 bytes, 1 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76e774(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x76e774..0x76e778: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x76e778 (4 bytes, 1 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76e778(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x76e778..0x76e77c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8b65dc (4 bytes, 1 instructions, role=secondary_vtable, classCallers=6)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto CommandConsole_0xb8_vfunc_6_0x8b65dc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8b65dc..0x8b65e0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8b65e0 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=6)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto CommandConsole_0xb8_vfunc_7_0x8b65e0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8b65e0..0x8b65e4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8c7f38 (48 bytes, 12 instructions, role=helper_d6, classCallers=11)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c7f38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1459ed4();
        sub_12a3de4();
        auto call_0_3 = sub_12a3fb0();
        return (((int32_t)((((int32_t)(((int32_t)(call_0_1)))) & ((int32_t)(call_0_3))))) & 1);
        // 0x8c7f38..0x8c7f68: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x904830 (636 bytes, 159 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_904830(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_78 = 0, local_80 = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = arg1;
        *(__int128*)(&local_1c) = *(__int128*)((char*)(arg2) + 0x1c);
        *(__int128*)(&local_10) = *(__int128*)((char*)(arg2) + 0x10);
        local_38 = 0;
        local_40 = 0;
        local_30 = 0;
        *(__int128*)(&local_0) = *(__int128*)(arg2);
        x8 = (int64_t)((arg2 + 0x30));
        x20 = (int64_t)((sp + 48));
        x21 = (int64_t)(arg2);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x38));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_904a70;
            x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x40));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_30 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((x20 + 1));
                if (x22 != 0) goto loc_9048f8;
                goto loc_904908;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_30 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_6_1);
            loc_9048f8:
            memcpy@plt(x24, x23, x22);
            loc_904908:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        local_48 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(arg2) + 0x48))));
        x8 = (int64_t)(*(uint8_t*)((char*)(arg2) + 0x48));
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x138))) == ((int32_t)(local_20))) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x13c))) == ((int32_t)(local_24))) goto loc_90498c;
        }
        *(__int128*)((char*)((arg0 + 280)) + 0x1c) = *(__int128*)(&local_1c);
        *(__int128*)((char*)((arg0 + 280)) + 0x10) = *(__int128*)(&local_10);
        *(__int128*)((arg0 + 280)) = *(__int128*)(&local_0);
        if ((arg0 + 280) != sp) {
            sub_5afa28((arg0 + 328), ((((local_30) & 1) != 0) ? local_40 : (x20 + 1)), ((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
            x8 = (int64_t)(local_48);
        }
        *(uint8_t*)((char*)(arg0) + 0x160) = ((int32_t)x8);
        sub_904cbc(arg0);
        loc_90498c:
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_58 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        local_78 = 1;
        *(__int128*)(&local_60) = simd_insert_u64(0.0, 0, g_data_0x904b4c);
        local_80 = (int64_t)(g_data_0x906570);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x76e774, &local_58);
        local_58 = (int64_t)(&vtable_Sexy_Delegate0);
        local_78 = 1;
        *(__int128*)(&local_60) = simd_insert_u64(0.0, 0, g_data_0x904cbc);
        local_80 = (int64_t)(g_data_0x9066a8);
        auto call_16_2 = sub_96c3ec(*(int64_t*)(0x2513070), 0x76e778, &local_58);
        x0 = (int64_t)(call_16_2);
        return x0;
        loc_904a70:
        throw_length_error_0x5ac64c(x20);
        // 0x904830..0x904aac: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x904aac (160 bytes, 40 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_904aac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x138))) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)))) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x13c))) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x24)))) {
                return x0;
            }
        }
        *(__int128*)((char*)((arg0 + 280)) + 0x1c) = *(__int128*)((char*)(arg1) + 0x1c);
        *(__int128*)((char*)((arg0 + 280)) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
        *(__int128*)((arg0 + 280)) = *(__int128*)(arg1);
        if ((arg0 + 280) != arg1) {
            auto v4_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x30))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x40) : ((arg1 + 48) + 1));
            auto v4_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x30))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x30)) >> 1) : *(int64_t*)((char*)(arg1) + 0x38));
            sub_5afa28((arg0 + 328), v4_1, v4_2);
        }
        *(uint8_t*)((char*)(arg0) + 0x160) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x48)));
        return sub_904cbc(arg0);
        // 0x904aac..0x904b4c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x904b4c (368 bytes, 92 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_904b4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto v0_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x148))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x148)) >> 1) : *(int64_t*)((char*)(arg0) + 0x150));
        x2 = (int64_t)(v0_1);
        x8 = (int64_t)(arg1);
        x9 = (int64_t)(*(uint8_t*)(arg1));
        x10 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
        x11 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x148));
        if (x2 == v0_2) {
            x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x158) : ((arg0 + 328) + 1)));
            if ((((int32_t)x9) & 1) != 0) goto loc_904bfc;
            if (x2 == 0) goto loc_904c10;
            x8 = (int64_t)((x8 + 1));
            x9 = (int64_t)((-x10));
            loc_904bd0: // loop header
            if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                x1 = (int64_t)((x1 + 1));
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((x9 + 1));
                if (x9 != 0) goto loc_904bd0;
                goto loc_904c10;
            }
        }
        x8 = 0;
        loc_904c14:
        *(uint8_t*)((char*)(arg0) + 0x169) = ((int32_t)x8);
        std::string sso_0 = "SelectedBackground";
        auto call_11_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        x20 = (int64_t)(call_11_1);
        auto vcall_13_1 = x20->vfunc_44(*(uint8_t*)((char*)(arg0) + 0x169));
        x0 = (int64_t)(vcall_13_1);
        return x0;
        loc_904bfc:
        if (x2 != 0) {
            auto call_9_1 = memcmp@plt();
            x8 = (int64_t)((((int32_t)(call_9_1)) == 0));
        } else {
            loc_904c10:
            x8 = 1;
        }
        goto loc_904c14;
        // 0x904b4c..0x904cbc: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x904cbc (1028 bytes, 257 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_904cbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        if (*(int64_t*)((char*)(x0) + 0xe8) != 0) {
            x24 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x13c));
            if (((int32_t)(x24)) != 0) {
                x20 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x138))) == 0));
            } else {
                x20 = 1;
            }
            std::string sso_20 = "BattlezArea";
            auto call_4_1 = sub_125bf1c(x21, &sso_20);
            x22 = (int64_t)(call_4_1);
            if (x22 != 0) {
                x22->vfunc_44((((int32_t)x24) == 1));
            }
            sso_20 = "AdventureArea";
            auto call_8_1 = sub_125bf1c(x21, &sso_20);
            x0 = (int64_t)(call_8_1);
            x22 = (int64_t)(call_8_1);
            x24 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x138));
            if (x22 != 0) {
                auto vcall_11_1 = x22->vfunc_44((((int32_t)x24) == 1));
                x0 = (int64_t)(vcall_11_1);
            }
            sub_905824(x0, *(int32_t*)((char*)(arg0) + 0x140), /* sret_x8= */ &local_20);
            if ((uint64_t)((((int64_t)((local_28 - local_20)) >> 3) * 0xaaaaaaaaaaaaaaab)) <= (uint64_t)(1)) {
                std::string sso_8 = "SourceIconImageSmall1";
                auto call_13_1 = sub_125bf1c(x21, &sso_8);
                x22 = (int64_t)(call_13_1);
                x22->vfunc_44(0);
            }
            local_18 = 0;
            local_8 = 12;
            auto call_16_1 = sub_125bf1c(x21, &local_8);
            x22 = (int64_t)(call_16_1);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            sub_a3b324(x22, 0, (arg0 + 184));
            x22->vfunc_50((((int32_t)(*(int32_t*)((char*)(arg0) + 0x138))) != 1));
            sso_8 = "SelectedBackground";
            auto call_18_3 = sub_125bf1c(x21, &sso_8);
            x22 = (int64_t)(call_18_3);
            x22->vfunc_44(*(uint8_t*)((char*)(arg0) + 0x169));
            sso_8 = "LoadingFlower";
            auto call_20_2 = sub_125bf1c(x21, &sso_8);
            x21 = (int64_t)(call_20_2);
            x21->vfunc_44(((int32_t)x20));
            sub_905a78(arg0);
            auto call_22_3 = sub_9060ac(arg0);
            x0 = (int64_t)(call_22_3);
            if (arg0 != 0) {
                x8 = (int64_t)(local_28);
                if (x8 != arg0) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (arg0 != x8);
                    x0 = (int64_t)(local_20);
                    goto loc_904fe8;
                }
                x0 = (int64_t)(arg0);
                loc_904fe8:
                auto call_30_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_30_1);
            }
        }
        return x0;
        // 0x904cbc..0x9050c0: 257 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 57 basic blocks (6 unwind)
    }

    // helper @ 0x905824 (596 bytes, 149 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_905824(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)(x20)) & (1ULL << 2)) != 0) {
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            auto call_1_1 = operator_new@plt(32);
            local_10 = (int64_t)(call_1_1);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
            *(int64_t*)((char*)(call_1_1) + 0x10) = *(int64_t*)((char*)("IMAGE_UI_NIMBLE_PCPID_EA") + 0x10);
            *(__int128*)(call_1_1) = *(__int128*)("IMAGE_UI_NIMBLE_PCPID_EA");
            *(uint8_t*)((char*)(call_1_1) + 0x18) = 0;
            auto call_1_2 = sub_5b102c(sret_x8, sp);
            x0 = (int64_t)(call_1_2);
            if (((local_0) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_2_1);
            }
        }
        if ((((int32_t)x20) & (1ULL << 1)) != 0) {
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            auto call_4_1 = operator_new@plt(48);
            local_10 = (int64_t)(call_4_1);
            *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
            *(__int128*)(call_4_1) = *(__int128*)("IMAGE_UI_NIMBLE_PCPID_GOOGLEPLAY");
            *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("IMAGE_UI_NIMBLE_PCPID_GOOGLEPLAY") + 0x10);
            *(uint8_t*)((char*)(call_4_1) + 0x20) = 0;
            x0 = (int64_t)(call_4_1);
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                *(int64_t*)((char*)(x8) + 0x10) = local_10;
                *(__int128*)(x8) = *(__int128*)(&local_0);
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
                if ((((int32_t)x20) & 1) != 0) goto loc_905940;
                goto loc_9059cc;
            }
            auto call_7_1 = sub_5b102c(sret_x8, sp);
            x0 = (int64_t)(call_7_1);
            if (((local_0) & 1) != 0) {
                auto call_8_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_8_1);
            }
        }
        if ((((int32_t)x20) & 1) != 0) {
            loc_905940:
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            auto call_10_1 = operator_new@plt(32);
            local_10 = (int64_t)(call_10_1);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
            *(__int128*)((char*)(call_10_1) + 0xa) = *(__int128*)((char*)("IMAGE_UI_NIMBLE_PCPID_ICON") + 0xa);
            *(__int128*)(call_10_1) = *(__int128*)("IMAGE_UI_NIMBLE_PCPID_ICON");
            *(uint8_t*)((char*)(call_10_1) + 0x1a) = 0;
            x0 = (int64_t)(call_10_1);
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                *(int64_t*)((char*)(x8) + 0x10) = local_10;
                *(__int128*)(x8) = *(__int128*)(&local_0);
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
            } else {
                auto call_12_1 = sub_5b102c(sret_x8, sp);
                x0 = (int64_t)(call_12_1);
                if (((local_0) & 1) != 0) {
                    auto call_13_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_13_1);
                }
            }
        }
        loc_9059cc:
        return x0;
        // 0x905824..0x905a78: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 34 basic blocks (3 unwind)
    }

    // helper @ 0x905a78 (1588 bytes, 397 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_905a78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        std::string sso_50 = "CoinCountLabel";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &sso_50);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        x21 = (int64_t)(call_0_1);
        sub_14d2960(*(int32_t*)((char*)(arg0) + 0x118), /* sret_x8= */ &local_50);
        x21->vfunc_103(&local_50);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sso_50 = "GemCountLabel";
        auto call_4_1 = sub_125bf1c(x20, &sso_50);
        x21 = (int64_t)(call_4_1);
        sub_14d2960(*(int32_t*)((char*)(arg0) + 0x11c), /* sret_x8= */ &local_50);
        x21->vfunc_103(&local_50);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sso_50 = "MintCountLabel";
        auto call_8_1 = sub_125bf1c(x20, &sso_50);
        x21 = (int64_t)(call_8_1);
        sub_14d2960(*(int32_t*)((char*)(arg0) + 0x120), /* sret_x8= */ &local_50);
        x21->vfunc_103(&local_50);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sso_50 = "LevelCountLabel";
        auto call_12_1 = sub_125bf1c(x20, &sso_50);
        x21 = (int64_t)(call_12_1);
        sub_14d2960(*(int32_t*)((char*)(arg0) + 0x124), /* sret_x8= */ &local_50);
        x21->vfunc_103(&local_50);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        local_38 = 0;
        local_48 = 0;
        sub_5b5b84(&local_38, "[", 48);
        sub_14d2960(*(int32_t*)((char*)(arg0) + 0x128), /* sret_x8= */ &local_20);
        sub_14a4c04(&local_38, "{", &local_20, /* sret_x8= */ &local_50);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        std::string sso_38 = "PlantsCollectedLabel";
        auto call_20_1 = sub_125bf1c(x20, &sso_38);
        x21 = (int64_t)(call_20_1);
        x21->vfunc_103(&local_50);
        sso_38 = "ProfileCountLabel";
        auto call_22_2 = sub_125bf1c(x20, &sso_38);
        x21 = (int64_t)(call_22_2);
        x22 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x12c));
        if (((int32_t)x22) >= 1) {
            local_20 = 0;
            local_30 = 0;
            sub_5b5b84(&local_20, "[", 45);
            sub_14d2960(((int32_t)x22), /* sret_x8= */ &local_8);
            sub_14a4c04(&local_20, "{", &local_8, /* sret_x8= */ &local_38);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            x21->vfunc_103(&local_38);
            goto loc_905e3c;
        }
        sub_14a2f54("[", /* sret_x8= */ &local_38);
        x21->vfunc_103(&local_38);
        loc_905e3c:
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        sso_38 = "BattlezWinstreakValue";
        auto call_33_1 = sub_125bf1c(x20, &sso_38);
        x21 = (int64_t)(call_33_1);
        sub_14d2960(*(int32_t*)((char*)(arg0) + 0x134), /* sret_x8= */ &local_38);
        x21->vfunc_103(&local_38);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        sso_38 = "LeagueIcon";
        auto call_37_1 = sub_125bf1c(x20, &sso_38);
        x20 = (int64_t)(call_37_1);
        sub_751f30(*(int32_t*)((char*)(arg0) + 0x130), /* sret_x8= */ &local_38);
        sub_5b3d24(&local_38, /* sret_x8= */ sp);
        sub_1421460(x20, sp);
        auto call_39_4 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_39_4);
        if (((local_38) & 1) != 0) {
            auto call_40_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_40_1);
        }
        if (((local_50) & 1) != 0) {
            auto call_42_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_42_1);
        }
        return x0;
        // 0x905a78..0x9060ac: 397 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 89 basic blocks (22 unwind)
    }

    // helper @ 0x9060ac (768 bytes, 192 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_9060ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        std::string sso_40 = "AdventureLoadingLabel";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &sso_40);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        x21 = (int64_t)(arg0);
        sso_40 = "BattlezLoadingLabel";
        auto call_2_1 = sub_125bf1c(x20, &sso_40);
        x20 = (int64_t)(call_2_1);
        local_50 = 0;
        local_40 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x210))) & 1) == 0) {
            local_50 = (int64_t)(*(int64_t*)((char*)((x19 + 528)) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)((x19 + 528));
        } else {
            sub_5b5b84(&local_40, *(int64_t*)((char*)(x19) + 0x220), *(int64_t*)((char*)(x19) + 0x218));
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x138));
        if (((int32_t)(x8)) != 1) {
            if (((int32_t)x8) != 2) goto loc_9061e4;
            sub_5ba964(&local_40, "[", 24);
            goto loc_9061e4;
        }
        sub_5ba964(&local_40, g_data_0x1c48058, 0);
        loc_9061e4:
        local_30 = 0;
        local_20 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x210))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)((x20 + 528)) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)((x20 + 528));
        } else {
            sub_5b5b84(&local_20, *(int64_t*)((char*)(x20) + 0x220), *(int64_t*)((char*)(x20) + 0x218));
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x13c));
        if (((int32_t)(x8)) != 1) {
            if (((int32_t)x8) != 2) goto loc_90625c;
            sub_5ba964(&local_20, "[", 24);
            goto loc_90625c;
        }
        sub_5ba964(&local_20, g_data_0x1c48058, 0);
        loc_90625c:
        sub_14a2e4c(&local_40, /* sret_x8= */ &local_8);
        x19->vfunc_103(&local_8);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_14a2e4c(&local_20, /* sret_x8= */ &local_8);
        auto vcall_20_2 = x20->vfunc_103(&local_8);
        x0 = (int64_t)(vcall_20_2);
        if (((local_8) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_906300;
            loc_9062bc: // loop header
            if (((local_40) & 1) != 0) {
                loc_9062c4: // loop header
                auto call_23_1 = operator_delete@plt(local_50);
                x0 = (int64_t)(call_23_1);
            }
            loc_9062cc: // loop header
            return x0;
        }
        auto call_26_1 = operator_delete@plt(local_18);
        x0 = (int64_t)(call_26_1);
        if (((local_20) & 1) == 0) goto loc_9062bc;
        loc_906300:
        auto call_27_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_27_1);
        if (((local_40) & 1) != 0) goto loc_9062c4;
        goto loc_9062cc;
        // 0x9060ac..0x9063ac: 192 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 48 basic blocks (5 unwind)
    }

    // helper @ 0x906570 (312 bytes, 78 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_906570(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x19)) + x25));
        }
        local_10 = 0;
        local_0 = 0;
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x1);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_906684;
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_906624;
                goto loc_906634;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_8_1);
            loc_906624:
            memcpy@plt(x22, x21, x20);
            loc_906634:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto vcall_11_1 = ((auto(*)(...))(x25))(x19, sp);
        x0 = (int64_t)(vcall_11_1);
        if (((local_0) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        loc_906684:
        throw_length_error_0x5ac64c(sp);
        // 0x906570..0x9066a8: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x9066a8 (28 bytes, 7 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_9066a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x9066a8..0x9066c4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9ec288 (200 bytes, 50 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9ec288(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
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
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_11beda0(x20, 84);
        sub_14eb07c(call_2_1, 1);
        auto call_2_3 = sub_12b0ae4(*(int64_t*)((char*)(arg0) + 0x10));
        return call_2_3->vfunc_7();
        // 0x9ec288..0x9ec350: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xcabd54 (272 bytes, 68 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cabd54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x23 = 0;
        sub_96c79c(*(int64_t*)(0x2513070), 0x76e768);
        std::string sso_0 = "menu_carousel";
        sub_104f22c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b0), sp);
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg1)));
        x23 = 0x2593760;
        sub_104fc24(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9b0));
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        auto call_2_2 = sub_665140(*(int64_t*)((char*)(arg0) + 0x8), 9, ((int32_t)x20), ((int32_t)x19));
        x0 = (int64_t)(call_2_2);
        return x0;
        // 0xcabd54..0xcabe64: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xce6f3c (1248 bytes, 312 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce6f3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0, d5 = 0.0, d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0, d12 = 0.0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_a0 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x40)))->vfunc_6(3);
        x20 = 0x2599998;
        x21 = (int64_t)(((uint64_t)(vcall_0_1)));
        if (x21 == 0) {
            auto call_1_1 = sub_87d38c();
            d0 = (double)(simd_ucvtf(*(double*)((char*)(call_1_1) + 0x128))); // 0xce6fa8
            x21 = (int64_t)(((uint64_t)((d0) * 1048576.0)));
        }
        auto vcall_2_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x40)))->vfunc_6(2);
        auto vcall_2_2 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x40)))->vfunc_6(1);
        x22 = (int64_t)(((uint64_t)(vcall_2_2)));
        x25 = (int64_t)(&local_90);
        d8 = (double)(vcall_2_1);
        if (x22 == 0) {
            auto call_3_1 = sub_87d38c();
            d0 = (double)(simd_ucvtf(*(double*)((char*)(call_3_1) + 0x128))); // 0xce6ffc
            x22 = (int64_t)((((uint64_t)((d0) * 1048576.0)) - ((uint64_t)(d8))));
        }
        auto call_4_1 = sub_87d38c();
        auto call_4_2 = sub_87d38c();
        auto call_4_3 = sub_87d38c();
        auto call_4_4 = sub_87d38c();
        auto call_4_5 = sub_75c2b8();
        auto call_4_6 = operator_new@plt(32);
        local_a0 = (int64_t)(call_4_6);
        *(__int128*)(x25) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_4_6) + 0x10) = *(int64_t*)((char*)("DraperMemoryLimitAndroid") + 0x10);
        *(__int128*)(call_4_6) = *(__int128*)("DraperMemoryLimitAndroid");
        *(uint8_t*)((char*)(call_4_6) + 0x18) = 0;
        auto call_4_7 = sub_75c7c0(call_4_5, &local_90);
        x20 = (int64_t)(((int32_t)(call_4_7)));
        d9 = (double)(*(double*)((char*)(call_4_4) + 0x110));
        d10 = (double)(*(double*)((char*)(call_4_1) + 0x120));
        d11 = (double)(*(double*)((char*)(call_4_2) + 0x128));
        d12 = (double)(*(double*)((char*)(call_4_3) + 0x118));
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        if ((((int32_t)x20) & 1) != 0) {
            d2 = (double)(simd_ucvtf(d10)); // 0xce7088
            d3 = (double)(simd_ucvtf(d11)); // 0xce708c
            d4 = (double)(simd_ucvtf(d12)); // 0xce7090
            nzcv = arm64_fcmp_nzcv((((double)((uint64_t)(x22))) / ((double)((uint64_t)(x21)))), d9); // 0xce70b4
            d0 = (double)(((double)((uint64_t)(x21))));
            d1 = (double)(((double)((uint64_t)(x22))));
            d2 = (double)(((double)((uint64_t)(((uint64_t)((d2) * 1048576.0))))));
            d3 = (double)(((double)((uint64_t)(((uint64_t)((d3) * 1048576.0))))));
            double prev_d4_7 = d4;
            d4 = (double)((((double)((uint64_t)(x22))) / ((double)((uint64_t)(x21)))));
            d5 = (double)(((double)((uint64_t)(((uint64_t)((prev_d4_7) * 1048576.0))))));
            if ((d1 / d0) < d9) goto loc_ce70e0;
            nzcv = arm64_fcmp_nzcv(d8, d2); // 0xce70c0
            if (d8 > d2) goto loc_ce70e0;
            nzcv = arm64_fcmp_nzcv(d0, d3); // 0xce70c8
            if (d0 < d3) goto loc_ce70e0;
            nzcv = arm64_fcmp_nzcv(d1, d5); // 0xce70d0
            if (d1 < d5) goto loc_ce70e0;
        }
        x0 = 1;
        loc_ce72a0:
        return x0;
        loc_ce70e0:
        auto v12_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        if (v12_1 != 0) {
            nzcv = arm64_fcmp_nzcv(d4, d9); // 0xce70f8
            nzcv = arm64_fcmp_nzcv(d1, d5); // 0xce7100
            nzcv = arm64_fcmp_nzcv(d0, d3); // 0xce7108
            nzcv = arm64_fcmp_nzcv(d8, d2); // 0xce7114
            sub_1688c38("enabledDraperMemoryLimit", 1);
            sub_1688c38("appMemoryUseTooHigh", ((int32_t)((d8 > d2))));
            sub_1688c38("appTooLowMaxMemory", ((int32_t)((d0 < d3))));
            sub_1688c38("appTooLowAvailableMemory", ((int32_t)((d1 < d5))));
            sub_1688c38("appTooLowAvailablePercent", ((int32_t)((d4 < d9))));
            auto call_13_6 = operator_new@plt(96);
            *(__int128*)(&local_50) = *(__int128*)(&"a") /* rodata 0x1beb6b0: i32x4={97, 0, 85, 0} */;
            memcpy@plt(call_13_6, "bool LawnAppUtils::PlayerMeetsMemoryRequirementsForInterstitials(const std::string &)", 85);
            *(uint8_t*)((char*)(call_13_6) + 0x55) = 0;
            local_38 = 0;
            local_48 = 0;
            local_38 = 14;
            auto call_13_8 = sub_60fb50(&local_50, (&local_38 | 1), 7);
            local_80 = (int64_t)(*(int64_t*)((char*)(call_13_8) + 0x10));
            *(__int128*)(&local_70) = *(__int128*)(call_13_8);
            *(int64_t*)(call_13_8) = 0;
            *(int64_t*)((char*)(call_13_8) + 0x8) = 0;
            *(int64_t*)((char*)(call_13_8) + 0x10) = 0;
            std_to_string@plt(949, /* sret_x8= */ &local_20);
            auto call_13_10 = sub_60fb50(&local_70, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
            local_a0 = (int64_t)(*(int64_t*)((char*)(call_13_10) + 0x10));
            *(__int128*)(x25) = *(__int128*)(call_13_10);
            *(int64_t*)(call_13_10) = 0;
            *(int64_t*)((char*)(call_13_10) + 0x8) = 0;
            *(int64_t*)((char*)(call_13_10) + 0x10) = 0;
            sub_14d5764("Player does not meet memory requirements for interstitial ad: %s placement", (((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), /* sret_x8= */ &local_8);
            sub_1687f68(10, &local_90, &local_8);
            if (((local_8) & 1) != 0) goto loc_ce72d8;
            if (((local_90) & 1) != 0) goto loc_ce72e8;
            loc_ce7274: // loop header
            if (((local_20) & 1) != 0) goto loc_ce72f8;
            loc_ce727c: // loop header
            if (((local_70) & 1) != 0) goto loc_ce7308;
            loc_ce7284: // loop header
            if (((local_38) & 1) != 0) goto loc_ce7318;
            loc_ce728c: // loop header
            if (((local_50) & 1) != 0) {
                loc_ce7294: // loop header
                operator_delete@plt(local_60);
            }
        }
        loc_ce729c: // loop header
        x0 = 0;
        goto loc_ce72a0;
        loc_ce72d8:
        operator_delete@plt(local_18);
        if (((local_90) & 1) == 0) goto loc_ce7274;
        loc_ce72e8:
        operator_delete@plt(local_a0);
        if (((local_20) & 1) == 0) goto loc_ce727c;
        loc_ce72f8:
        operator_delete@plt(local_30);
        if (((local_70) & 1) == 0) goto loc_ce7284;
        loc_ce7308:
        operator_delete@plt(local_80);
        if (((local_38) & 1) == 0) goto loc_ce728c;
        loc_ce7318:
        operator_delete@plt(local_48);
        if (((local_50) & 1) != 0) goto loc_ce7294;
        goto loc_ce729c;
        // 0xce6f3c..0xce741c: 312 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 54 basic blocks (7 unwind)
    }

    // helper @ 0xd23684 (16 bytes, 4 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d23684(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)(&g_data_0x2583a78) = ((int32_t)((((int32_t)(arg0)) & 1)));
        return;
        // 0xd23684..0xd23694: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd81280 (456 bytes, 114 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d81280(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_d80850(arg0, arg1, g_data_0x2584ee0, /* sret_x8= */ &local_20);
        sub_14e4d50(*(int64_t*)(0x2593760), &local_20);
        x21 = 0x2593760;
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sub_d80850(arg0, arg1, g_data_0x2584ef8, /* sret_x8= */ &local_20);
        sub_14e4d50(*(int64_t*)(x21), &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_5_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x23) + 0xd8) = call_5_1;
            *(int32_t*)((char*)(call_5_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_5_1) + 0x88) = 0;
            *(int64_t*)(call_5_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_5_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_5_1 + 0x80)) = 0;
            memset@plt((call_5_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_5_1) + 0x78) = (call_5_1 + 0x80);
            *(int64_t*)((call_5_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_5_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_5_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x90) = (call_5_1 + 0x98);
            *(int32_t*)((char*)(call_5_1) + 0xa8) = 141;
            x21 = (int64_t)(call_5_1);
        }
        local_20 = 0;
        local_30 = 0;
        sub_d80850(arg0, arg1, &local_20, /* sret_x8= */ &local_8);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_8_1 = sub_11c01c8(x21, &local_8);
        x0 = (int64_t)(call_8_1);
        if (((local_8) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_9_1);
        }
        *(uint8_t*)((char*)(arg0) + 0x8) = 0;
        return x0;
        // 0xd81280..0xd81448: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0xd8b3cc (140 bytes, 35 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d8b3cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        auto vcall_0_1 = arg0->vfunc_2(g_data_0x25851f8, sp);
        x0 = (int64_t)(vcall_0_1);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xd8b3cc..0xd8b458: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xd8b458 (1288 bytes, 322 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d8b458(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x28 = 0;
        int64_t local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x25 = (int64_t)(arg0);
        if (v0_1 != 0) {
            local_90 = 0;
            local_a0 = 0;
            if ((((int32_t)x8) & 1) == 0) {
                local_a0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                *(__int128*)(&local_90) = *(__int128*)(arg1);
            } else {
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_d8b858;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_90 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((&local_90 | 1));
                    if (x21 != 0) goto loc_d8b510;
                    goto loc_d8b520;
                }
                auto call_7_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_90 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_7_1);
                x24 = (int64_t)(((x21 + 16) & 0xfffffffffffffff0));
                loc_d8b510:
                memcpy@plt(x23, x22, x21);
                loc_d8b520:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            sub_d8b960(&local_90, 45, /* sret_x8= */ &local_b0);
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
            x8 = (int64_t)(local_b8);
            x23 = (int64_t)(local_b0);
            if (x8 != x23) {
                x19 = 0xaaaaaaaaaaaaaaab;
                x21 = 0;
                x22 = (int64_t)("pcpid_%d");
                x28 = 0;
                do {
                    sub_14d5764(x22, ((int32_t)((x21 + 1))), /* sret_x8= */ &local_78);
                    local_70 = 0;
                    local_60 = 0;
                    x8 = (int64_t)((local_b0 + x28));
                    x21 = (int64_t)((x21 + 1));
                    if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                        local_70 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                        *(__int128*)(&local_60) = *(__int128*)(x8);
                    } else {
                        x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                        if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_d8b83c;
                        x24 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                        if ((uint64_t)(x23) < (uint64_t)(23)) {
                            local_60 = (int64_t)(((int32_t)((x23 << 1))));
                            if (x23 != 0) goto loc_d8b634;
                            goto loc_d8b644;
                        }
                        auto call_23_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                        local_60 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                        x25 = (int64_t)(call_23_1);
                        loc_d8b634:
                        memcpy@plt(x25, x24, x23);
                        loc_d8b644:
                        *(uint8_t*)((char*)(x25) + x23) = 0;
                    }
                    local_40 = 0;
                    local_50 = 0;
                    if (((local_60) & 1) == 0) {
                        local_50 = (int64_t)(local_70);
                        *(__int128*)(&local_40) = *(__int128*)(&local_60);
                    } else {
                        if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_d8b844;
                        if ((uint64_t)(x23) < (uint64_t)(23)) {
                            local_40 = (int64_t)(((int32_t)((x23 << 1))));
                            if (x23 != 0) goto loc_d8b6b8;
                            goto loc_d8b6c8;
                        }
                        auto call_32_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                        local_40 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                        x25 = (int64_t)(call_32_1);
                        loc_d8b6b8:
                        memcpy@plt(x25, x24, x23);
                        loc_d8b6c8:
                        *(uint8_t*)((char*)(x25) + x23) = 0;
                    }
                    sub_67e6fc(&local_78, &local_40);
                    if (((local_40) & 1) != 0) goto loc_d8b584;
                    if (((local_60) & 1) != 0) goto loc_d8b594;
                    loc_d8b6e8:
                    if (((local_78) & 1) != 0) {
                        loc_d8b6f0:
                        operator_delete@plt(local_88);
                    }
                    loc_d8b6f8:
                    x8 = (int64_t)(local_b8);
                    x23 = (int64_t)(local_b0);
                    x28 = (int64_t)((x28 + 24));
                } while ((uint64_t)((((int64_t)((x8 - x23)) >> 3) * x19)) > (uint64_t)(x21));
            }
            if (x23 != 0) {
                if (x8 != x23) {
                    x19 = (int64_t)(x8);
                    do {
                        x19 = (int64_t)((x19 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x19);
                    } while (x23 != x8);
                    x0 = (int64_t)(local_b0);
                    goto loc_d8b750;
                }
                x0 = (int64_t)(x23);
                loc_d8b750:
                local_b8 = (int64_t)(x23);
                operator_delete@plt(x0);
            }
            x8 = (int64_t)(*(uint8_t*)(x20));
        }
        local_20 = 0;
        local_30 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x18));
        if ((((int32_t)x8) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x20);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_d8b850;
            x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_d8b7d4;
                goto loc_d8b7e4;
            }
            auto call_57_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_57_1);
            loc_d8b7d4:
            memcpy@plt(x22, x20, x21);
            loc_d8b7e4:
            *(uint8_t*)((char*)(x22) + x21) = 0;
        }
        auto vcall_60_1 = ((auto(*)(...))(x19))(x25, g_data_0x25851f8, &local_20);
        x0 = (int64_t)(vcall_60_1);
        if (((local_20) & 1) != 0) {
            auto call_61_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_61_1);
        }
        return x0;
        loc_d8b584: // loop header
        operator_delete@plt(local_50);
        if (((local_60) & 1) != 0) {
            loc_d8b594: // loop header
            operator_delete@plt(local_70);
            if (((local_78) & 1) != 0) goto loc_d8b6f0;
            goto loc_d8b6f8;
        }
        goto loc_d8b6e8;
        loc_d8b83c:
        throw_length_error_0x5ac64c(&local_60);
        loc_d8b844:
        throw_length_error_0x5ac64c(&local_40);
        loc_d8b850:
        throw_length_error_0x5ac64c(&local_20);
        loc_d8b858:
        throw_length_error_0x5ac64c(&local_90);
        // 0xd8b458..0xd8b960: 322 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 98 basic blocks (6 unwind)
    }

    // helper @ 0xd8b960 (860 bytes, 215 instructions, role=helper_d6, classCallers=7)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d8b960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_88 = 0, local_98 = 0, local_b0 = 0;
        auto v0_1 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 24);
        auto v0_2 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 64);
        local_18 = 0;
        local_28 = 0;
        local_b0 = (int64_t)(v0_2);
        *(__int128*)(&local_30) = simd_insert_u64(0.0, 0, v0_1);
        local_10 = (int64_t)(((char*)(&local_30) + 128));
        std_ios_base_init@plt(((char*)(&local_30) + 128), ((char*)(&local_30) + 24));
        double fv0_4 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_stringstream_char + 64)), 1, (vtable_for_std_basic_streambuf_char + 16));
        local_30 = (int64_t)((vtable_for_std_basic_stringstream_char + 24));
        local_b0 = (int64_t)((vtable_for_std_basic_stringstream_char + 104));
        *(__int128*)(&local_40) = fv0_4;
        std_locale_locale_ctor@plt(((char*)(&local_30) + 32));
        *(__int128*)(&local_78) = 0.0;
        *(__int128*)(&local_68) = 0.0;
        *(__int128*)(&local_58) = 0.0;
        local_48 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        *(__int128*)(&local_98) = 0.0;
        *(__int128*)(&local_88) = 0.0;
        sub_637210(((char*)(&local_30) + 24), arg0);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x19 = 5;
        x20 = (int64_t)(((char*)(&local_30) + 32));
        x22 = (int64_t)(((int32_t)(arg1)));
        x24 = (int64_t)(((char*)(&local_30) + 24));
        x28 = (int64_t)(vtable_for_std_basic_stringstream_char);
        loc_d8ba80: // loop header
        auto call_2_1 = sub_d8bcc4(&local_30, &local_18, ((int32_t)x22));
        if ((((int32_t)(*(uint8_t*)((char*)((call_2_1 + *(int64_t*)((char*)(*(int64_t*)(call_2_1)) - 0x18))) + 0x20))) & ((int32_t)x19)) == 0) {
            x23 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            if (x23 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                *(int64_t*)((char*)(x23) + 0x8) = 0;
                *(int64_t*)((char*)(x23) + 0x10) = 0;
                *(int64_t*)(x23) = 0;
                if (((local_18) & 1) != 0) goto loc_d8bae8;
                *(int64_t*)((char*)(x23) + 0x10) = local_28;
                *(__int128*)(x23) = *(__int128*)(&local_18);
                goto loc_d8ba74;
            }
            sub_5ac6ac(sret_x8, &local_18);
            goto loc_d8ba80;
        }
        local_30 = (int64_t)((x28 + 24));
        local_b0 = (int64_t)((x28 + 104));
        local_40 = (int64_t)((x28 + 64));
        local_48 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        if (((local_88) & 1) != 0) {
            operator_delete@plt(local_98);
        }
        local_48 = (int64_t)((vtable_for_std_basic_streambuf_char + 16));
        std_locale_locale_dtor@plt(x20);
        auto call_16_2 = std_ios_base_ios_base_dtor@plt(local_10);
        x0 = (int64_t)(call_16_2);
        if (((local_18) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        loc_d8ba74: // loop header
        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
        goto loc_d8ba80;
        loc_d8bae8:
        if ((uint64_t)(x24) < (uint64_t)(-16)) {
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x23 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_d8bb30;
                goto loc_d8bb40;
            }
            auto call_11_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x23) + 0x8) = x24;
            *(int64_t*)((char*)(x23) + 0x10) = call_11_1;
            *(int64_t*)(x23) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_11_1);
            loc_d8bb30:
            memcpy@plt(x23, x25, x24);
            loc_d8bb40:
            *(uint8_t*)((char*)(x23) + x24) = 0;
            goto loc_d8ba74;
        }
        throw_length_error_0x5ac64c(x23);
        // 0xd8b960..0xd8bcbc: 215 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 40 basic blocks (3 unwind)
    }

    // helper @ 0xd8bcc4 (380 bytes, 95 instructions, role=helper_d7, classCallers=15)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d8bcc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0;
        x0 = (int64_t)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)));
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20));
        x20 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x20))) != 0) {
            std_ios_base_clear@plt(x0, (((int32_t)x9) | 4));
            loc_d8bcfc: // loop header
            return arg0;
        }
        if (*(int64_t*)((char*)(x0) + 0x88) != 0) {
            sub_6373f4();
            x8 = (int64_t)(*(int64_t*)(arg0));
            if (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(x8) - 0x18))) + 0x20))) != 0) goto loc_d8bcfc;
        }
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(uint16_t*)(arg1) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
        }
        x22 = 0;
        loc_d8bd58:
        bool cond_10 = (*(int64_t*)((char*)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(x8) - 0x18))) + 0x28)) + 0x18) == *(int64_t*)((char*)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(x8) - 0x18))) + 0x28)) + 0x20));
        x0 = (int64_t)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(x8) - 0x18))) + 0x28));
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(x8) - 0x18))) + 0x28)) + 0x18));
        if (!cond_10) {
            *(int64_t*)((char*)(x0) + 0x18) = (x8 + 1);
            x8 = (int64_t)(*(uint8_t*)(x8));
        } else {
            auto vcall_12_1 = x0->vfunc_10();
            x8 = (int64_t)(((int32_t)(vcall_12_1)));
            if (((int32_t)(x8)) == -1) goto loc_d8bdd8;
        }
        x22 = (int64_t)((x22 + 1));
        if (((int32_t)((((int32_t)x8) & 255))) != ((uint8_t)(((int32_t)x20)))) {
            sub_6363d8(arg1, ((int32_t)x8));
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) goto loc_d8bd54;
            if (*(int64_t*)((char*)(arg1) + 0x8) != -17) goto loc_d8bd54;
            x8 = 4;
            goto loc_d8bddc;
        }
        x8 = 0;
        loc_d8bddc:
        auto v19_1 = (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | ((int32_t)(((x22 == 0) ? ((int32_t)((((int32_t)x8) | 4))) : ((int32_t)x8)))));
        std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), v19_1);
        goto loc_d8bcfc;
        loc_d8bd54: // loop header
        x8 = (int64_t)(*(int64_t*)(arg0));
        goto loc_d8bd58;
        loc_d8bdd8:
        x8 = 2;
        goto loc_d8bddc;
        // 0xd8bcc4..0xd8be40: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 25 basic blocks (4 unwind)
    }

    // helper @ 0xd95560 (172 bytes, 43 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d95560(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8)) != 0) {
            x23 = (int64_t)(((int64_t)(x20) >> 3));
            if (((uint64_t)(x23) >> 61) != 0) goto loc_d955e4;
            auto call_2_1 = operator_new@plt(x20);
            *(int64_t*)(sret_x8) = call_2_1;
            *(int64_t*)((char*)(sret_x8) + 0x8) = call_2_1;
            *(int64_t*)((char*)(sret_x8) + 0x10) = (call_2_1 + (x23 << 3));
            x0 = (int64_t)(call_2_1);
            x22 = (int64_t)(call_2_1);
            if (x20 >= 1) {
                auto call_3_1 = memcpy@plt(x22, x21, x20);
                *(int64_t*)((char*)(sret_x8) + 0x8) = (x22 + x20);
                x0 = (int64_t)(call_3_1);
            }
        }
        return x0;
        loc_d955e4:
        throw_length_error_0x5ac8b8(sret_x8);
        // 0xd95560..0xd9560c: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xdd7050 (128 bytes, 32 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd7050(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x58));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x58))) >= 1) {
            auto call_1_1 = sub_751cdc();
            x0 = (int64_t)(call_1_1);
            if (((int32_t)x21) < ((int32_t)(x0))) {
                x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x58));
                goto loc_dd708c;
            }
        }
        x8 = 1;
        loc_dd708c:
        *(int32_t*)((char*)(arg1) + 0x18) = ((int32_t)x8);
        *(int32_t*)((char*)(arg1) + 0x24) = 0;
        *(int32_t*)((char*)(arg1) + 0x1c) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x44)));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x20))) != 0) {
            x8 = 1;
        } else {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) < 3) {
                loc_dd70c0:
                return x0;
            }
            x8 = 2;
        }
        *(int32_t*)((char*)(arg1) + 0x24) = ((int32_t)x8);
        goto loc_dd70c0;
        // 0xdd7050..0xdd70d0: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x104dfd0 (192 bytes, 48 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_104dfd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        sub_104e090(arg0);
        sub_10483d4(arg0, (arg0 + 144));
        x0 = (int64_t)((arg0 + 376));
        x20 = (int64_t)(arg1);
        if (x0 != x20) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        *(int32_t*)((char*)(arg0) + 0x108) = 1;
        *(int32_t*)((char*)(arg0) + 0x110) = 18;
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x170) = 0;
        *(int32_t*)((char*)(arg0) + 0x164) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        auto call_4_1 = sub_111b214(x20);
        *(int64_t*)((char*)(arg0) + 0x168) = call_4_1;
        return call_4_1;
        // 0x104dfd0..0x104e090: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x104e090 (3836 bytes, 959 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_104e090(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_18 = 0, local_28 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        x20 = (int64_t)(arg0);
        if (x19 == 0) {
            sub_14d5a1c("Creating Marketing Component");
            local_d8 = 0;
            local_e0 = 0;
            local_d0 = 0;
            x25 = (int64_t)(&local_a0);
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1a8))) & 1) == 0) {
                local_e0 = (int64_t)(*(int64_t*)((char*)((arg0 + 424)) + 0x10));
                *(__int128*)((char*)(x25) + 0x30) = *(__int128*)((arg0 + 424));
            } else {
                x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
                if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_104eb84;
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b8));
                if ((uint64_t)(x19) < (uint64_t)(23)) {
                    local_d0 = (int64_t)(((int32_t)((x19 << 1))));
                    x22 = (int64_t)((&local_d0 | 1));
                    if (x19 != 0) goto loc_104e14c;
                    goto loc_104e15c;
                }
                auto call_7_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                local_d8 = (int64_t)(x19);
                local_e0 = (int64_t)(call_7_1);
                local_d0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_7_1);
                loc_104e14c:
                memcpy@plt(x22, x21, x19);
                loc_104e15c:
                *(uint8_t*)((char*)(x22) + x19) = 0;
            }
            local_b8 = 0;
            local_c0 = 0;
            local_c8 = 0;
            sub_14d5a1c("Creating Marketing Component - PvZ2 Native Driver");
            auto call_10_2 = operator_new@plt(72);
            memset@plt(call_10_2, 0, 72);
            *(int64_t*)((char*)(call_10_2) + 0x28) = 0;
            *(int64_t*)((char*)(call_10_2) + 0x30) = 0;
            *(int32_t*)((char*)(call_10_2) + 0x38) = 0;
            *(int64_t*)(call_10_2) = &vtable_DraperAdDriver;
            *(int64_t*)((char*)(call_10_2) + 0x18) = &vtable_Sexy_Delegate1_DraperAdImmediate_const;
            *(int64_t*)((char*)(call_10_2) + 0x20) = 0;
            auto call_10_4 = operator_new@plt(32);
            auto v10_5 = &vtable_std_shared_ptr_pointer_DraperAdDriver_std_default_delete_DraperAdDriver_std_allocator_DraperAdDriver;
            *(int64_t*)((char*)(call_10_4) + 0x10) = 0;
            *(int64_t*)((char*)(call_10_4) + 0x18) = call_10_2;
            *(int64_t*)((call_10_4 + 0x8)) = 0;
            *(int64_t*)(call_10_4) = (v10_5 + 16);
            x19 = (int64_t)(call_10_4);
            x21 = (int64_t)(call_10_2);
            x23 = (int64_t)((call_10_4 + 0x8));
            do {
                uint64_t excl_11_1 = *(volatile uint64_t*)(x23);
                *(volatile uint64_t*)(x23) = (excl_11_1 + 1);
            } while (0 != 0);
            x8 = (int64_t)((x19 + 16));
            do {
                uint64_t excl_13_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_13_1 + 1);
            } while (0 != 0);
            *(int64_t*)((char*)(x21) + 0x8) = x21;
            *(int64_t*)((char*)(x21) + 0x10) = x19;
            do {
                uint64_t excl_15_1 = *(volatile uint64_t*)(x23);
                *(volatile uint64_t*)(x23) = (excl_15_1 - 1);
                x8 = (int64_t)(excl_15_1);
            } while (0 != 0);
            if (x8 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
            *(int64_t*)((char*)(x21) + 0x30) = arg0;
            local_a0 = (int64_t)(x21);
            local_a8 = (int64_t)(x19);
            *(int32_t*)((char*)(x21) + 0x38) = 1;
            *(int64_t*)((char*)(x21) + 0x40) = g_data_0x10526f0;
            *(__int128*)((char*)(x21) + 0x20) = simd_insert_u64(0.0, 0, g_data_0x10504ec);
            do {
                uint64_t excl_19_1 = *(volatile uint64_t*)(x23);
                *(volatile uint64_t*)(x23) = (excl_19_1 + 1);
            } while (0 != 0);
            x8 = (int64_t)(local_c0);
            if ((uint64_t)(x8) < (uint64_t)(local_c8)) {
                *(int64_t*)(x8) = x21;
                *(int64_t*)((char*)(x8) + 0x8) = x19;
                local_a0 = 0;
                local_a8 = 0;
                local_c0 = (int64_t)((x8 + 0x10));
            } else {
                sub_105270c(&local_b8, &local_a0);
                x21 = (int64_t)(local_a8);
                if (x21 != 0) {
                    x8 = (int64_t)((x21 + 8));
                    do {
                        uint64_t excl_24_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_24_1 - 1);
                        x9 = (int64_t)(excl_24_1);
                    } while (0 != 0);
                    if (x9 == 0) {
                        x21->vfunc_2();
                        std_shared_weak_count_release_weak@plt(x21);
                    }
                }
            }
            auto call_27_1 = sub_75c2b8();
            local_a0 = 0;
            local_a8 = 0;
            local_b0 = 0;
            local_a0 = 32;
            *(__int128*)((char*)(x25) + 0x1) = *(__int128*)("DraperIronSource");
            auto call_27_2 = sub_75c7c0(call_27_1, &local_a0);
            x21 = (int64_t)(((int32_t)(call_27_2)));
            if (((local_a0) & 1) != 0) {
                operator_delete@plt(local_b0);
            }
            sub_14d5a1c("Creating Marketing Component - Third Party Drivers");
            if ((((int32_t)x21) & 1) != 0) {
                auto call_30_1 = sub_75c2b8();
                local_a0 = 0;
                local_a8 = 0;
                local_b0 = 0;
                auto call_30_2 = operator_new@plt(48);
                local_b0 = (int64_t)(call_30_2);
                *(__int128*)(x25) = *(__int128*)(&"1") /* rodata 0x1b9d6e0: i32x4={49, 0, 42, 0} */;
                *(__int128*)((char*)(call_30_2) + 0x1a) = *(__int128*)((char*)("DraperPreloadIronSourceInterstitialAndroid") + 0x1a);
                *(__int128*)(call_30_2) = *(__int128*)("DraperPreloadIronSourceInterstitialAndroid");
                *(__int128*)((char*)(call_30_2) + 0x10) = *(__int128*)((char*)("DraperPreloadIronSourceInterstitialAndroid") + 0x10);
                *(uint8_t*)((char*)(call_30_2) + 0x2a) = 0;
                auto call_30_3 = sub_75c7c0(call_30_1, &local_a0);
                x21 = (int64_t)(((int32_t)(call_30_3)));
                if (((local_a0) & 1) != 0) {
                    operator_delete@plt(local_b0);
                }
                sub_d23684((((int32_t)x21) & 1));
                auto call_32_2 = operator_new@plt(24);
                *(int64_t*)((char*)(call_32_2) + 0x8) = 0;
                *(int64_t*)((char*)(call_32_2) + 0x10) = 0;
                *(int64_t*)(call_32_2) = &vtable_DraperAdDriverDoubleClick;
                auto call_32_3 = operator_new@plt(32);
                auto v32_4 = &vtable_std_shared_ptr_pointer_DraperAdDriverDoubleClick_std_default_delete_DraperAdDriverDoubleClick_std_allocator_DraperAdDriverDoubleClick;
                *(int64_t*)((char*)(call_32_3) + 0x10) = 0;
                *(int64_t*)((char*)(call_32_3) + 0x18) = call_32_2;
                *(int64_t*)((call_32_3 + 0x8)) = 0;
                *(int64_t*)(call_32_3) = (v32_4 + 16);
                x8 = (int64_t)((call_32_3 + 0x8));
                x21 = (int64_t)(call_32_2);
                x22 = (int64_t)(call_32_3);
                do {
                    uint64_t excl_33_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_33_1 + 1);
                } while (0 != 0);
                x9 = (int64_t)((x22 + 16));
                do {
                    uint64_t excl_35_1 = *(volatile uint64_t*)(x9);
                    *(volatile uint64_t*)(x9) = (excl_35_1 + 1);
                } while (0 != 0);
                *(int64_t*)((char*)(x21) + 0x8) = x21;
                *(int64_t*)((char*)(x21) + 0x10) = x22;
                do {
                    uint64_t excl_37_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_37_1 - 1);
                    x9 = (int64_t)(excl_37_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x22->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x22);
                }
                local_a0 = (int64_t)(x21);
                local_a8 = (int64_t)(x22);
                x8 = (int64_t)(local_c0);
                if ((uint64_t)(x8) < (uint64_t)(local_c8)) {
                    *(int64_t*)(x8) = x21;
                    *(int64_t*)((char*)(x8) + 0x8) = x22;
                    local_a0 = 0;
                    local_a8 = 0;
                    local_c0 = (int64_t)((x8 + 0x10));
                } else {
                    sub_105270c(&local_b8, &local_a0);
                    x21 = (int64_t)(local_a8);
                    if (x21 != 0) {
                        x8 = (int64_t)((x21 + 8));
                        loc_104e468: // loop header
                        uint64_t excl_44_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_44_1 - 1);
                        x9 = (int64_t)(excl_44_1);
                        if (0 != 0) goto loc_104e468;
                        if (x9 == 0) {
                            x21->vfunc_2();
                            std_shared_weak_count_release_weak@plt(x21);
                        }
                    }
                }
            }
            sub_14d5a1c("Creating Marketing Component - Completion");
            auto call_47_2 = operator_new@plt(40);
            *(int64_t*)((char*)(call_47_2) + 0x10) = 0;
            *(int64_t*)((char*)(call_47_2) + 0x20) = 0;
            *(int64_t*)(call_47_2) = &vtable_std_shared_ptr_emplace_DraperNetworkerImpl_std_allocator_DraperNetworkerImpl;
            *(int64_t*)((char*)(call_47_2) + 0x8) = 0;
            *(int64_t*)((call_47_2 + 0x18)) = &vtable_DraperNetworkerImpl;
            *(uint8_t*)((char*)(call_47_2) + 0x20) = 0;
            local_90 = (int64_t)((call_47_2 + 0x18));
            local_98 = (int64_t)(call_47_2);
            sub_10528cc(&local_90, (call_47_2 + 0x18), (call_47_2 + 0x18));
            auto call_47_4 = sub_87d38c();
            *(uint8_t*)((char*)(x21) + 0x8) = 1;
            *(int32_t*)((char*)(x21) + 0xc) = ((int32_t)(*(int32_t*)((char*)(call_47_4) + 0xd4)));
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x21 == 0) {
                auto call_48_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x22) + 0xd8) = call_48_1;
                *(int32_t*)((char*)(call_48_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_48_1) + 0x88) = 0;
                *(int64_t*)(call_48_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_48_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_48_1 + 0x80)) = 0;
                memset@plt((call_48_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_48_1) + 0x78) = (call_48_1 + 0x80);
                *(int64_t*)((call_48_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_48_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_48_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_48_1) + 0x90) = (call_48_1 + 0x98);
                *(int32_t*)((char*)(call_48_1) + 0xa8) = 141;
                x21 = (int64_t)(call_48_1);
                x22 = (int64_t)((call_48_1 + 0x80));
            }
            auto call_49_1 = sub_11beda0(x21, 93);
            auto call_49_2 = sub_14d8788();
            auto call_49_3 = sub_14d8934(call_49_2, "D");
            local_a0 = (int64_t)(((int32_t)(call_49_3)));
            auto call_49_4 = sub_14d8788();
            sub_14d89c4(call_49_4, local_a0);
            auto call_49_6 = sub_14d8788();
            auto call_49_7 = sub_14d896c(call_49_6, local_a0);
            local_a8 = (int64_t)(call_49_7);
            sub_14ee610(call_49_1, &local_a0, /* sret_x8= */ &local_78);
            auto call_49_9 = RtDbTable_ResolveWeakPtr_0x14ede00(call_49_1, &local_78);
            RtWeakPtr_Reset_0x14d9154(&local_78);
            auto call_49_11 = sub_14d8788();
            sub_14d89ec(call_49_11, local_a0);
            sub_66f5bc((call_49_9 + 8), "/", /* sret_x8= */ &local_a0);
            x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x208));
            if (((x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) != 0) goto loc_104e624;
                goto loc_104e670;
            }
            if (*(int64_t*)((char*)(arg0) + 0x210) != 0) {
                loc_104e624:
                sub_66f5bc((arg0 + 520), "/", /* sret_x8= */ &local_78);
                if (((local_a0) & 1) == 0) {
                    local_a0 = 0;
                } else {
                    *(uint8_t*)(local_b0) = 0;
                    local_a8 = 0;
                }
                sub_5c4644(&local_a0, 0);
                local_b0 = (int64_t)(local_88);
                *(__int128*)(x25) = *(__int128*)(&local_78);
            }
            loc_104e670:
            sub_14cf3cc((*(int64_t*)(0x2599998) + 120), /* sret_x8= */ &local_78);
            local_60 = 0;
            local_70 = 0;
            local_60 = 14;
            auto call_57_2 = sub_75c2b8();
            std::string sso_48 = "DraperForceIOSEndpoint";
            auto call_57_3 = sub_75c7c0(call_57_2, &sso_48);
            x21 = (int64_t)(((int32_t)(call_57_3)));
            if ((((int32_t)x21) & 1) != 0) {
                sub_5afa28(&local_60, "ios", 3);
            }
            if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
                auto call_62_1 = operator_new@plt(64);
                *(int64_t*)((call_62_1 + 0x10)) = 0;
                *(int64_t*)(call_62_1) = &vtable_CheatManager;
                *(int64_t*)((char*)(call_62_1) + 0x8) = (call_62_1 + 0x10);
                *(int64_t*)((call_62_1 + 0x28)) = 0;
                *(int64_t*)((char*)(x21) + 0xd0) = call_62_1;
                *(int64_t*)((char*)(call_62_1) + 0x30) = 0;
                *(int32_t*)((char*)(call_62_1) + 0x38) = 1;
                *(int64_t*)((char*)(call_62_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_62_1) + 0x20) = (call_62_1 + 0x28);
                *(uint8_t*)((char*)(call_62_1) + 0x3c) = 0;
            }
            sub_105093c(&local_28, &local_b8);
            local_18 = (int64_t)(local_90);
            x8 = (int64_t)(local_98);
            if (x8 != 0) {
                x8 = (int64_t)((x8 + 8));
                loc_104e770: // loop header
                uint64_t excl_65_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_65_1 + 1);
                if (0 != 0) goto loc_104e770;
            }
            sub_14ae5a4(&local_28, &local_18, &local_a0, &local_78, &local_60, &local_d0, /* sret_x8= */ &local_40);
            auto call_66_2 = operator_new@plt(32);
            auto v66_3 = &vtable_std_shared_ptr_pointer_PopCap_ServicePlatform_Draper_std_default_delete_PopCap_ServicePlatform_Draper_std_allocator_PopCap_ServicePlatform_Draper;
            *(int64_t*)((char*)(call_66_2) + 0x10) = 0;
            *(int64_t*)((char*)(call_66_2) + 0x18) = x21;
            *(int64_t*)(call_66_2) = (v66_3 + 16);
            *(int64_t*)((char*)(call_66_2) + 0x8) = 0;
            local_50 = (int64_t)(call_66_2);
            sub_1052930(&local_48, x21, x21);
            local_40 = 0;
            local_48 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
            *(int64_t*)((char*)(arg0) + 0x238) = local_48;
            *(int64_t*)((char*)(arg0) + 0x240) = local_50;
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x240));
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                loc_104e800: // loop header
                uint64_t excl_68_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_68_1 - 1);
                x9 = (int64_t)(excl_68_1);
                if (0 != 0) goto loc_104e800;
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
            local_40 = 0;
            x0 = (int64_t)(local_40);
            if (x0 != 0) {
                x0->vfunc_18();
            }
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                loc_104e850: // loop header
                uint64_t excl_75_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_75_1 - 1);
                x9 = (int64_t)(excl_75_1);
                if (0 != 0) goto loc_104e850;
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
            if (x22 != 0) {
                if (x25 != x22) {
                    loc_104e890: // loop header
                    bool cond_80 = (*(int64_t*)((char*)(x25) - 0x8) == 0);
                    x21 = (int64_t)(*(int64_t*)((char*)(x25) - 0x8));
                    x25 = (int64_t)((x25 - 16));
                    if (!cond_80) {
                        x8 = (int64_t)((x21 + 8));
                        loc_104e8a0: // loop header
                        uint64_t excl_82_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_82_1 - 1);
                        x9 = (int64_t)(excl_82_1);
                        if (0 != 0) goto loc_104e8a0;
                        if (x9 == 0) goto loc_104e8c0;
                    }
                    if (x25 != x22) goto loc_104e890;
                    loc_104e8e0:
                    x0 = (int64_t)(local_28);
                    goto loc_104e8ec;
                }
                x0 = (int64_t)(x22);
                loc_104e8ec:
                operator_delete@plt(x0);
            }
            auto call_90_1 = operator_new@plt(32);
            *(int64_t*)((char*)(call_90_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_90_1) + 0x10) = 0;
            *(int64_t*)(call_90_1) = &vtable_std_shared_ptr_emplace_PersistentMessagingThrottle_std_allocator_PersistentMessagingThrottle;
            *(int64_t*)((call_90_1 + 0x18)) = &vtable_PersistentMessagingThrottle;
            local_48 = (int64_t)((call_90_1 + 0x18));
            local_50 = (int64_t)(call_90_1);
            sub_10529b8(&local_48, (call_90_1 + 0x18), (call_90_1 + 0x18));
            local_8 = (int64_t)(local_48);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x238))) + 0x50));
            x9 = (int64_t)(local_50);
            if (x9 != 0) {
                x9 = (int64_t)((x9 + 8));
                loc_104e950: // loop header
                uint64_t excl_92_1 = *(volatile uint64_t*)(x9);
                *(volatile uint64_t*)(x9) = (excl_92_1 + 1);
                if (0 != 0) goto loc_104e950;
            }
            ((auto(*)(...))(x8))(x0, &local_8);
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                loc_104e974: // loop header
                uint64_t excl_95_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_95_1 - 1);
                x9 = (int64_t)(excl_95_1);
                if (0 != 0) goto loc_104e974;
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                loc_104e9ac: // loop header
                uint64_t excl_100_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_100_1 - 1);
                x9 = (int64_t)(excl_100_1);
                if (0 != 0) goto loc_104e9ac;
                if (x9 == 0) goto loc_104e9e4;
            }
            if (((local_60) & 1) == 0) {
                loc_104e9c8: // loop header
                if (((local_78) & 1) != 0) goto loc_104ea14;
                loc_104e9d0: // loop header
                if (((local_a0) & 1) != 0) goto loc_104ea24;
                loc_104e9d8: // loop header
                if (x21 != 0) goto loc_104ea34;
                goto loc_104ea64;
            }
            loc_104ea04:
            operator_delete@plt(local_70);
            if (((local_78) & 1) == 0) goto loc_104e9d0;
            loc_104ea14:
            operator_delete@plt(local_88);
            if (((local_a0) & 1) == 0) goto loc_104e9d8;
            loc_104ea24:
            operator_delete@plt(local_b0);
            if (x21 != 0) {
                loc_104ea34:
                x8 = (int64_t)((x21 + 8));
                loc_104ea38: // loop header
                uint64_t excl_112_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_112_1 - 1);
                x9 = (int64_t)(excl_112_1);
                if (0 != 0) goto loc_104ea38;
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
            loc_104ea64: // loop header
            uint64_t excl_115_1 = *(volatile uint64_t*)(x23);
            *(volatile uint64_t*)(x23) = (excl_115_1 - 1);
            x8 = (int64_t)(excl_115_1);
            if (0 != 0) goto loc_104ea64;
            if (x8 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
            x21 = (int64_t)(local_b8);
            if (x21 != 0) {
                x22 = (int64_t)(local_c0);
                if (x22 != x21) {
                    loc_104eaa4: // loop header
                    bool cond_120 = (*(int64_t*)((char*)(x22) - 0x8) == 0);
                    x19 = (int64_t)(*(int64_t*)((char*)(x22) - 0x8));
                    x22 = (int64_t)((x22 - 16));
                    if (!cond_120) {
                        x8 = (int64_t)((x19 + 8));
                        loc_104eab4: // loop header
                        uint64_t excl_122_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_122_1 - 1);
                        x9 = (int64_t)(excl_122_1);
                        if (0 != 0) goto loc_104eab4;
                        if (x9 == 0) goto loc_104ead4;
                    }
                    if (x22 != x21) goto loc_104eaa4;
                    loc_104eaf4:
                    x0 = (int64_t)(local_b8);
                    goto loc_104eb00;
                }
                x0 = (int64_t)(x21);
                loc_104eb00:
                local_c0 = (int64_t)(x21);
                operator_delete@plt(x0);
            }
            if (((local_d0) & 1) != 0) {
                operator_delete@plt(local_e0);
            }
            x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        }
        auto call_133_1 = sub_8c7f38();
        x19->vfunc_8((((int32_t)(call_133_1)) & 1));
        sub_12a3de4();
        auto call_133_4 = sub_12a3fb0();
        auto vcall_133_5 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x238)))->vfunc_9((((int32_t)(call_133_4)) & 1));
        x0 = (int64_t)(vcall_133_5);
        return x0;
        loc_104e8c0:
        x21->vfunc_2();
        std_shared_weak_count_release_weak@plt(x21);
        if (x25 != x22) goto loc_104e890;
        goto loc_104e8e0;
        loc_104e9e4:
        x21->vfunc_2();
        std_shared_weak_count_release_weak@plt(x21);
        if (((local_60) & 1) == 0) goto loc_104e9c8;
        goto loc_104ea04;
        loc_104ead4:
        x19->vfunc_2();
        std_shared_weak_count_release_weak@plt(x19);
        if (x22 != x21) goto loc_104eaa4;
        goto loc_104eaf4;
        loc_104eb84:
        throw_length_error_0x5ac64c(&local_d0);
        // 0x104e090..0x104ef8c: 959 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 36 stack-frame save/restore/adjust; 238 basic blocks (25 unwind)
    }

    // helper @ 0x104ef8c (672 bytes, 168 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_104ef8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        *(int64_t*)((sret_x8 + 0x8)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = (sret_x8 + 0x8);
        auto call_0_1 = sub_1632674((arg0 + 144));
        x20 = (int64_t)((arg0 + 144));
        x21 = (int64_t)((call_0_1 + 32));
        x28 = (int64_t)((sp | 1));
        loc_104eff0: // loop header
        auto call_2_1 = sub_1632674(x20);
        x0 = (int64_t)(call_2_1);
        if (x21 != (x0 + (*(int32_t*)((char*)(x0) + 0x14) << 5))) {
            sub_1636414(x21, /* sret_x8= */ &local_18);
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            auto call_3_2 = strlen@plt(*(int64_t*)((char*)(x21) + 0x8));
            x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            x23 = (int64_t)(call_3_2);
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_104f1b8;
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x23 << 1))));
                x24 = (int64_t)(x28);
                if (x23 != 0) goto loc_104f070;
                goto loc_104f080;
            }
            auto call_7_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_7_1);
            loc_104f070:
            memcpy@plt(x24, x22, x23);
            loc_104f080:
            *(uint8_t*)((char*)(x24) + x23) = 0;
            auto call_9_1 = sub_5dc6b8(sret_x8, &local_30, sp);
            x22 = (int64_t)(*(int64_t*)(call_9_1));
            x23 = (int64_t)(call_9_1);
            if (x22 == 0) {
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
                *(int64_t*)(x23) = call_10_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(sret_x8)));
                x22 = (int64_t)(call_10_1);
                if (x8 != 0) {
                    *(int64_t*)(sret_x8) = x8;
                } else {
                }
                sub_5ad004(*(int64_t*)((char*)(sret_x8) + 0x8));
                *(int64_t*)((char*)(sret_x8) + 0x10) = (*(int64_t*)((char*)(sret_x8) + 0x10) + 1);
            }
            x23 = (int64_t)((x22 + 0x38));
            if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
                *(uint16_t*)(x23) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(x22) + 0x48)) = 0;
                *(int64_t*)((char*)(x22) + 0x40) = 0;
            }
            sub_5c4644(x23, 0);
            *(int64_t*)((char*)(x23) + 0x10) = local_28;
            *(__int128*)(x23) = *(__int128*)(&local_18);
            local_18 = 0;
            local_28 = 0;
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
            }
            if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x21))) - 5)))) > (uint64_t)(1)) goto loc_104efe8;
            x21 = (int64_t)((x21 + (*(int32_t*)((char*)(x21) + 0x14) << 5)));
            goto loc_104eff0;
        }
        return x0;
        loc_104efe8: // loop header
        x21 = (int64_t)((x21 + (1 << 5)));
        goto loc_104eff0;
        loc_104f1b8:
        throw_length_error_0x5ac64c(sp);
        // 0x104ef8c..0x104f22c: 168 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 36 basic blocks (5 unwind)
    }

    // helper @ 0x104f22c (568 bytes, 142 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_104f22c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_30 = 0;
        x20 = (int64_t)(arg1);
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)(call_1_1) = &vtable_CheatManager;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x21) + 0xd0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            *(uint8_t*)((char*)(call_1_1) + 0x3c) = 0;
        }
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        loc_104f2c8: // loop header
        if (x23 != x22) {
            bool cond_5 = (*(int64_t*)((char*)(x23) - 0x8) == 0);
            x21 = (int64_t)(*(int64_t*)((char*)(x23) - 0x8));
            x23 = (int64_t)((x23 - 16));
            if (cond_5) goto loc_104f2c8;
            x8 = (int64_t)((x21 + 8));
            do {
                uint64_t excl_7_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_7_1 - 1);
                x9 = (int64_t)(excl_7_1);
            } while (0 != 0);
            if (x9 != 0) goto loc_104f2c8;
            goto loc_104f2b0;
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int32_t*)((char*)(arg0) + 0x1c) = 0;
        auto call_10_1 = sub_ce6f3c(x20);
        x0 = (int64_t)(call_10_1);
        if (((x0) & 1) != 0) {
            local_30 = 0;
            local_20 = 0;
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                local_30 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                *(__int128*)(&local_20) = *(__int128*)(x20);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_104f420;
                x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_20 = (int64_t)(((int32_t)((x21 << 1))));
                    x22 = (int64_t)((&local_20 | 1));
                    if (x21 != 0) goto loc_104f380;
                    goto loc_104f390;
                }
                auto call_17_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_17_1);
                loc_104f380:
                memcpy@plt(x22, x20, x21);
                loc_104f390:
                *(uint8_t*)((char*)(x22) + x21) = 0;
            }
            std::string sso_8 = "Persistent";
            auto call_20_1 = sub_104f464(arg0, arg0, &local_20, &sso_8);
            x0 = (int64_t)(call_20_1);
            if (((local_20) & 1) != 0) {
                auto call_23_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_23_1);
            }
        }
        return x0;
        loc_104f2b0: // loop header
        x21->vfunc_2();
        std_shared_weak_count_release_weak@plt(x21);
        goto loc_104f2c8;
        loc_104f420:
        throw_length_error_0x5ac64c(&local_20);
        // 0x104f22c..0x104f464: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 32 basic blocks (1 unwind)
    }

    // helper @ 0x104f464 (1860 bytes, 465 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_104f464(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_110 = 0, local_120 = 0, local_140 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_f0 = 0;
        *(int32_t*)((char*)(arg0) + 0x1c) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg3);
        x21 = (int64_t)(arg0);
        x23 = (int64_t)(arg1);
        x24 = (int64_t)(arg2);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x18))) == 0) {
            sub_104dfd0(arg1, arg2);
            sub_104ef8c(arg1, /* sret_x8= */ &local_b0);
            sub_66f5bc(arg3, "Request", /* sret_x8= */ &local_98);
            sub_8f5008(*(int64_t*)(0x2513070), g_data_0x1045670, g_data_0x1c7dc30, 0, &local_98);
            if (((local_98) & 1) != 0) {
                operator_delete@plt(local_a8);
            }
            *(int32_t*)((char*)(arg0) + 0x1c) = 2;
            *(uint8_t*)((char*)(arg0) + 0x18) = 1;
            x22 = (int64_t)(*(int64_t*)(arg0));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x25 != x22) {
                loc_104f530: // loop header
                bool cond_4 = (*(int64_t*)((char*)(x25) - 0x8) == 0);
                x19 = (int64_t)(*(int64_t*)((char*)(x25) - 0x8));
                x25 = (int64_t)((x25 - 16));
                if (!cond_4) {
                    x8 = (int64_t)((x19 + 8));
                    do {
                        uint64_t excl_6_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_6_1 - 1);
                        x9 = (int64_t)(excl_6_1);
                    } while (0 != 0);
                    if (x9 == 0) goto loc_104f560;
                }
                if (x25 != x22) goto loc_104f530;
            }
            loc_104f580:
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x240));
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x238));
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_13_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_13_1 + 1);
                } while (0 != 0);
            }
            local_90 = 0;
            local_80 = 0;
            local_8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x28));
            if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) {
                local_90 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
                *(__int128*)(&local_80) = *(__int128*)(arg2);
            } else {
                x25 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_104fa18;
                x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
                if ((uint64_t)(x25) < (uint64_t)(23)) {
                    local_80 = (int64_t)(((int32_t)((x25 << 1))));
                    x26 = (int64_t)((&local_80 | 1));
                    if (x25 != 0) goto loc_104f624;
                    goto loc_104f634;
                }
                auto call_20_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
                local_80 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
                x26 = (int64_t)(call_20_1);
                x27 = (int64_t)(((x25 + 16) & 0xfffffffffffffff0));
                loc_104f624:
                memcpy@plt(x26, x24, x25);
                loc_104f634:
                *(uint8_t*)((char*)(x26) + x25) = 0;
            }
            sub_1048054(arg1, /* sret_x8= */ &local_68);
            local_58 = 0;
            local_60 = 0;
            x23 = (int64_t)(((char*)(&local_50) + 8));
            x26 = (int64_t)(((char*)(&local_b0) + 8));
            if (x27 != x26) {
                loc_104f668: // loop header
                auto call_24_1 = sub_655e70(&local_50, x23, &local_d0, &local_c8, (x27 + 32));
                x24 = (int64_t)(call_24_1);
                x25 = (int64_t)((x27 + 32));
                if (*(int64_t*)(x24) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                    if (x8 != 0) goto loc_104f6ec;
                    goto loc_104f6fc;
                }
                sub_656138(&local_50, x25, /* sret_x8= */ &local_d8);
                *(int64_t*)(local_d8) = 0;
                *(int64_t*)((char*)(local_d8) + 0x8) = 0;
                *(int64_t*)((char*)(local_d8) + 0x10) = local_d0;
                *(int64_t*)(x24) = local_d8;
                x8 = (int64_t)(*(int64_t*)(local_50));
                if (x8 != 0) {
                    local_50 = (int64_t)(x8);
                }
                sub_5ad004(local_58);
                local_60 = (int64_t)((local_60 + 1));
                x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                if (x8 != 0) {
                    loc_104f6ec: // loop header
                    int64_t prev_x8_30 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x27 = (int64_t)(prev_x8_30);
                    if (x27 != 0) goto loc_104f6ec;
                    goto loc_104f728;
                }
                loc_104f6fc:
                x8 = (int64_t)((x27 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x27 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) != x27) {
                    do {
                        bool cond_33 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_33 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x27 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_33) + 0x10)));
                    } while (cond_33);
                    loc_104f728:
                    if (x27 != x26) goto loc_104f668;
                    goto loc_104f740;
                }
                x27 = (int64_t)(x9);
                if (x27 != x26) goto loc_104f668;
            }
            loc_104f740:
            local_48 = 0;
            x23 = (int64_t)(((char*)(&local_30) + 8));
            if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(arg3) + 0x10);
                *(__int128*)(x23) = *(__int128*)(arg3);
            } else {
                x24 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
                if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_104fa20;
                x25 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
                if ((uint64_t)(x24) < (uint64_t)(23)) {
                    local_38 = (int64_t)(((int32_t)((x24 << 1))));
                    x26 = (int64_t)((x23 + 1));
                    if (x24 != 0) goto loc_104f7b8;
                    goto loc_104f7c8;
                }
                auto call_43_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                local_38 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                x26 = (int64_t)(call_43_1);
                loc_104f7b8:
                memcpy@plt(x26, x25, x24);
                loc_104f7c8:
                *(uint8_t*)((char*)(x26) + x24) = 0;
            }
            local_140 = 0;
            auto call_46_1 = operator_new@plt(40);
            auto v46_2 = &vtable_std_function_func_PromoManager_PersistentAdSet_Fetch_PromoManager_std_string_std_string_3_std_allocator_PromoManager_PersistentAdSet_Fetch_PromoManager_std_string_std_string_3_void_std_vector_std_shared_ptr_PopCap_ServicePlatform_PersistentAd_std_allocator_std_shared_ptr_PopCap_ServicePlatform_PersistentAd;
            *(int64_t*)((char*)(x23) + 0x8) = 0;
            *(int64_t*)((char*)(x23) + 0x10) = 0;
            *(int64_t*)(x23) = 0;
            local_140 = (int64_t)(call_46_1);
            local_28 = 0;
            *(int64_t*)(call_46_1) = (v46_2 + 16);
            *(int64_t*)((char*)(call_46_1) + 0x8) = local_30;
            *(int64_t*)((char*)(call_46_1) + 0x20) = *(int64_t*)((char*)(x23) + 0x10);
            *(__int128*)((char*)(call_46_1) + 0x10) = *(__int128*)(x23);
            x21 = (int64_t)(((char*)(&local_10) + 8));
            if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) {
                *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(arg3) + 0x10);
                *(__int128*)(x21) = *(__int128*)(arg3);
            } else {
                x23 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
                if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_104fa28;
                x20 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
                if ((uint64_t)(x23) < (uint64_t)(23)) {
                    local_18 = (int64_t)(((int32_t)((x23 << 1))));
                    x24 = (int64_t)((x21 + 1));
                    if (x23 != 0) goto loc_104f880;
                    goto loc_104f890;
                }
                auto call_52_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                local_18 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_52_1);
                loc_104f880:
                memcpy@plt(x24, x20, x23);
                loc_104f890:
                *(uint8_t*)((char*)(x24) + x23) = 0;
            }
            local_110 = 0;
            auto call_55_1 = operator_new@plt(40);
            auto v55_2 = &vtable_std_function_func_PromoManager_PersistentAdSet_Fetch_PromoManager_std_string_std_string_4_std_allocator_PromoManager_PersistentAdSet_Fetch_PromoManager_std_string_std_string_4_void_PopCap_ServicePlatform_DRAPER_ERROR;
            *(int64_t*)((char*)(x21) + 0x8) = 0;
            *(int64_t*)((char*)(x21) + 0x10) = 0;
            *(int64_t*)(x21) = 0;
            *(int64_t*)(call_55_1) = (v55_2 + 16);
            *(int64_t*)((char*)(call_55_1) + 0x8) = local_10;
            *(int64_t*)((char*)(call_55_1) + 0x20) = *(int64_t*)((char*)(x21) + 0x10);
            *(__int128*)((char*)(call_55_1) + 0x10) = *(__int128*)(x21);
            local_110 = (int64_t)(call_55_1);
            ((auto(*)(...))(local_8))(x22, &local_80, &local_68, &local_50, &local_120, &local_f0);
            x0 = (int64_t)(local_110);
            if (&local_f0 != x0) {
                if (x0 == 0) goto loc_104f91c;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_104f918;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_104f918:
            ((auto(*)(...))(x8))(x0);
            loc_104f91c:
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            x0 = (int64_t)(local_140);
            if (&local_120 != x0) {
                if (x0 == 0) goto loc_104f958;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_104f954;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_104f954:
            ((auto(*)(...))(x8))(x0);
            loc_104f958:
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            sub_5afb78(&local_50, local_58);
            if (((local_68) & 1) == 0) {
                if (((local_80) & 1) != 0) goto loc_104f99c;
                loc_104f984: // loop header
                if (x19 != 0) goto loc_104f9a8;
                goto loc_104f9d8;
            }
            operator_delete@plt(local_78);
            if (((local_80) & 1) == 0) goto loc_104f984;
            loc_104f99c:
            operator_delete@plt(local_90);
            if (x19 != 0) {
                loc_104f9a8:
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_76_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_76_1 - 1);
                    x9 = (int64_t)(excl_76_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x19);
                }
            }
            loc_104f9d8:
            auto call_79_1 = sub_5afb78(&local_b0, local_b8);
            x0 = (int64_t)(call_79_1);
        }
        return x0;
        loc_104f560:
        x19->vfunc_2();
        std_shared_weak_count_release_weak@plt(x19);
        if (x25 != x22) goto loc_104f530;
        goto loc_104f580;
        loc_104fa18:
        throw_length_error_0x5ac64c(&local_80);
        loc_104fa20:
        throw_length_error_0x5ac64c(x23);
        loc_104fa28:
        throw_length_error_0x5ac64c(x21);
        // 0x104f464..0x104fba8: 465 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 125 basic blocks (9 unwind)
    }

    // helper @ 0x104fc24 (772 bytes, 193 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_104fc24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 0x48));
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)((x0 + 0x48)) + 0x8) - *(int64_t*)((x0 + 0x48)))) >> 4))) <= 0) {
            if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
                auto call_2_1 = operator_new@plt(64);
                *(int64_t*)(call_2_1) = &vtable_CheatManager;
                *(int64_t*)((call_2_1 + 0x10)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x8) = (call_2_1 + 0x10);
                *(int64_t*)((call_2_1 + 0x28)) = 0;
                *(int64_t*)((char*)(x21) + 0xd0) = call_2_1;
                *(int32_t*)((char*)(call_2_1) + 0x38) = 1;
                *(int64_t*)((char*)(call_2_1) + 0x30) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x20) = (call_2_1 + 0x28);
                *(uint8_t*)((char*)(call_2_1) + 0x3c) = 0;
            }
            auto call_3_1 = sub_75c2b8();
            std::string sso_40 = "DraperFeaturePlacement";
            auto call_3_2 = sub_75c7c0(call_3_1, &sso_40);
            x0 = (int64_t)(call_3_2);
            x21 = (int64_t)(((int32_t)(call_3_2)));
            if ((((int32_t)x21) & 1) != 0) {
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
                loc_104fd24: // loop header
                if (x23 != x22) {
                    bool cond_9 = (*(int64_t*)((char*)(x23) - 0x8) == 0);
                    x21 = (int64_t)(*(int64_t*)((char*)(x23) - 0x8));
                    x23 = (int64_t)((x23 - 16));
                    if (cond_9) goto loc_104fd24;
                    x8 = (int64_t)((x21 + 8));
                    do {
                        uint64_t excl_11_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_11_1 - 1);
                        x9 = (int64_t)(excl_11_1);
                    } while (0 != 0);
                    if (x9 != 0) goto loc_104fd24;
                    goto loc_104fd0c;
                }
                *(int64_t*)((char*)(arg0) + 0x50) = x22;
                *(int32_t*)((char*)(arg0) + 0x64) = 0;
                sso_40 = "PopCap_Franchise";
                auto call_14_1 = sub_ce6f3c(&sso_40);
                x0 = (int64_t)(call_14_1);
                if (((x0) & 1) != 0) {
                    local_20 = 0;
                    local_30 = 0;
                    if (((local_40) & 1) == 0) {
                        local_30 = (int64_t)(local_50);
                        *(__int128*)(&local_20) = *(__int128*)(&sso_40);
                    } else {
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_104feac;
                        if ((uint64_t)(x21) < (uint64_t)(23)) {
                            local_20 = (int64_t)(((int32_t)((x21 << 1))));
                            x23 = (int64_t)((&local_20 | 1));
                            if (x21 != 0) goto loc_104fe00;
                            goto loc_104fe10;
                        }
                        auto call_21_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                        local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                        x23 = (int64_t)(call_21_1);
                        loc_104fe00:
                        memcpy@plt(x23, x22, x21);
                        loc_104fe10:
                        *(uint8_t*)((char*)(x23) + x21) = 0;
                    }
                    local_8 = 0;
                    local_18 = 0;
                    local_8 = 14;
                    auto call_24_1 = sub_104f464(x20, arg0, &local_20, &local_8);
                    x0 = (int64_t)(call_24_1);
                    if (((local_8) & 1) != 0) {
                        auto call_25_1 = operator_delete@plt(local_18);
                        x0 = (int64_t)(call_25_1);
                    }
                    if (((local_20) & 1) != 0) {
                        auto call_27_1 = operator_delete@plt(local_30);
                        x0 = (int64_t)(call_27_1);
                    }
                }
            }
        }
        return x0;
        loc_104fd0c: // loop header
        x21->vfunc_2();
        std_shared_weak_count_release_weak@plt(x21);
        goto loc_104fd24;
        loc_104feac:
        throw_length_error_0x5ac64c(&local_20);
        // 0x104fc24..0x104ff28: 193 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 45 basic blocks (4 unwind)
    }

    // helper @ 0x10504ec (604 bytes, 151 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10504ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0x110) = 12;
        arg1->vfunc_6(/* sret_x8= */ sp);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg0 + 544));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x220))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x230)) = 0;
            *(int64_t*)((char*)(arg0) + 0x228) = 0;
        }
        sub_5c4644(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = local_10;
        *(__int128*)(x21) = *(__int128*)(&local_0);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x8 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1050730;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_10505ec;
                goto loc_10505fc;
            }
            auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_9_1);
            loc_10505ec:
            memcpy@plt(x23, x22, x21);
            loc_10505fc:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        x21 = (int64_t)((arg0 + 280));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x118))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x128)) = 0;
            *(int64_t*)((char*)(arg0) + 0x120) = 0;
        }
        sub_5c4644(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = local_10;
        *(__int128*)(x21) = *(__int128*)(&local_0);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x8 = (int64_t)((arg1 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1050730;
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x48));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_10506b4;
                goto loc_10506c4;
            }
            auto call_21_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_21_1);
            loc_10506b4:
            memcpy@plt(x22, x20, x21);
            loc_10506c4:
            *(uint8_t*)((char*)(x22) + x21) = 0;
        }
        x20 = (int64_t)((arg0 + 304));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x130))) & 1) == 0) {
            *(uint16_t*)(x20) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x140)) = 0;
            *(int64_t*)((char*)(arg0) + 0x138) = 0;
        }
        auto call_27_1 = sub_5c4644(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = local_10;
        *(__int128*)(x20) = *(__int128*)(&local_0);
        x0 = (int64_t)(call_27_1);
        return x0;
        loc_1050730:
        throw_length_error_0x5ac64c(sp);
        // 0x10504ec..0x1050748: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // helper @ 0x105093c (316 bytes, 79 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_105093c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 4));
            if (((uint64_t)(x21) >> 60) != 0) goto loc_10509ec;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 << 4));
            x0 = (int64_t)(call_2_1);
            x8 = (int64_t)(call_2_1);
            x9 = (int64_t)(*(int64_t*)(arg1));
            x10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x9 != x10) {
                do {
                    *(int64_t*)(x8) = *(int64_t*)(x9);
                    *(int64_t*)((char*)(x8) + 0x8) = *(int64_t*)((char*)(x9) + 0x8);
                    x11 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
                    if (x11 != 0) {
                        x8 = (int64_t)((x11 + 8));
                        do {
                            uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                            *(volatile uint64_t*)(x8) = (excl_5_1 + 1);
                        } while (0 != 0);
                    }
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
                    x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 16));
                    x9 = (int64_t)((x9 + 16));
                } while (x9 != x10);
            }
        }
        return x0;
        loc_10509ec:
        throw_length_error_0x5ac8b8(arg0);
        // 0x105093c..0x1050a78: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0x10526f0 (28 bytes, 7 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10526f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x10526f0..0x105270c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x105270c (448 bytes, 112 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_105270c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x23 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x23 == 0) goto loc_10528a8;
                if (((uint64_t)(x23) >> 60) == 0) goto loc_10527b4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x23 = 0xfffffffffffffff;
            loc_10527b4:
            auto call_6_1 = operator_new@plt((x23 << 4));
            x0 = (int64_t)(call_6_1);
            loc_10527bc: // loop header
            *(__int128*)((x0 + (x22 << 4))) = *(__int128*)(arg1);
            *(int64_t*)(arg1) = 0;
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            x8 = (int64_t)(((x0 + (x22 << 4)) + 0x10));
            x9 = (int64_t)((x0 + (x23 << 4)));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x11 = (int64_t)((x0 + (x22 << 4)));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if (x10 != x21) {
                x11 = (int64_t)(((x22 - 1) - ((uint64_t)(((x10 - 16) - x21)) >> 4)));
                x12 = (int64_t)((x0 + ((x22 - 1) << 4)));
                do {
                    *(__int128*)(x12) = *(__int128*)((x10 - 0x10));
                    *(int64_t*)((x10 - 0x10)) = 0;
                    *(int64_t*)((char*)((x10 - 0x10)) + 0x8) = 0;
                    x10 = (int64_t)((x10 - 0x10));
                    x12 = (int64_t)((x12 - 0x10));
                } while (x21 != x10);
                x11 = (int64_t)((x0 + (x11 << 4)));
                x20 = (int64_t)(*(int64_t*)(arg0));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_1052818;
            }
            x20 = (int64_t)(x21);
            loc_1052818:
            *(int64_t*)(arg0) = x11;
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x21 != x20) {
                loc_1052828: // loop header
                bool cond_13 = (*(int64_t*)((char*)(x21) - 0x8) == 0);
                x19 = (int64_t)(*(int64_t*)((char*)(x21) - 0x8));
                x21 = (int64_t)((x21 - 16));
                if (!cond_13) {
                    x8 = (int64_t)((x19 + 8));
                    do {
                        uint64_t excl_15_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_15_1 - 1);
                        x9 = (int64_t)(excl_15_1);
                    } while (0 != 0);
                    if (x9 == 0) goto loc_1052858;
                }
                if (x21 != x20) goto loc_1052828;
            }
            loc_1052878:
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1052858:
        x19->vfunc_2();
        auto call_19_2 = std_shared_weak_count_release_weak@plt(x19);
        x0 = (int64_t)(call_19_2);
        if (x21 != x20) goto loc_1052828;
        goto loc_1052878;
        loc_10528a8:
        x0 = 0;
        goto loc_10527bc;
        // 0x105270c..0x10528cc: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x10528cc (44 bytes, 11 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10528cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0x10528cc..0x10528f8: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1052930 (44 bytes, 11 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1052930(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0x1052930..0x105295c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10529b8 (44 bytes, 11 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10529b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0x10529b8..0x10529e4: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x106136c (524 bytes, 131 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106136c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        *(int64_t*)(&g_data_0x2574818) = arg0;
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int32_t*)((char*)(arg0) + 0x20) = 0;
        *(int32_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(uint16_t*)((char*)(arg0) + 0x58) = 0;
        *(uint8_t*)((char*)(arg0) + 0x5a) = 0;
        *(int32_t*)((char*)(arg0) + 0x84) = 0;
        *(int64_t*)((char*)(arg0) + 0x5c) = 0;
        *(int64_t*)((char*)(arg0) + 0x7c) = 0;
        *(int64_t*)((char*)(arg0) + 0x74) = 0;
        *(int64_t*)((char*)(arg0) + 0x6c) = 0;
        *(int64_t*)((char*)(arg0) + 0x64) = 0;
        *(int64_t*)(arg0) = &vtable_IdentityReconciliationService;
        *(int64_t*)((char*)(arg0) + 0x8) = (arg0 + 0x10);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1061578);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x1191890, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1061e54);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x1191894, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1061fd0);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_0_3 = sub_96c4d8(*(int64_t*)(0x2513070), 0x76e774, &local_8);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x106136c..0x1061578: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x1061578 (2268 bytes, 567 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1061578(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0;
        local_d0 = 0;
        local_d8 = 0;
        local_e0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        local_c8 = 0;
        local_a0 = 0;
        local_b0 = 0;
        local_88 = 0;
        local_98 = 0;
        if (&local_88 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(&local_88, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x70));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
        if (x22 != x23) {
            x24 = (int64_t)(&local_a0);
            x25 = (int64_t)(&local_b8);
            x27 = (int64_t)(&local_d0);
            do {
                auto call_4_1 = sub_143a824(*(int64_t*)(x22));
                x21 = (int64_t)(((int32_t)(call_4_1)));
                if (((x21) & 1) != 0) {
                    auto call_5_1 = sub_143a82c(*(int64_t*)(x22));
                    x0 = (int64_t)(call_5_1);
                    if (x27 != x0) {
                        auto v6_1 = (((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x0)) >> 1) : *(int64_t*)((char*)(x0) + 0x8));
                        sub_5afa28(&local_d0, (((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), v6_1);
                    }
                }
                if ((((int32_t)x21) & (1ULL << 1)) != 0) {
                    auto call_8_1 = sub_143a82c(*(int64_t*)(x22));
                    x0 = (int64_t)(call_8_1);
                    if (x25 != x0) {
                        auto v9_1 = (((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x0)) >> 1) : *(int64_t*)((char*)(x0) + 0x8));
                        sub_5afa28(&local_b8, (((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), v9_1);
                    }
                }
                if ((((int32_t)x21) & (1ULL << 2)) != 0) {
                    auto call_11_1 = sub_143a82c(*(int64_t*)(x22));
                    x0 = (int64_t)(call_11_1);
                    if (x24 != x0) {
                        auto v12_1 = (((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x0)) >> 1) : *(int64_t*)((char*)(x0) + 0x8));
                        sub_5afa28(&local_a0, (((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), v12_1);
                    }
                }
                x22 = (int64_t)((x22 + 8));
            } while (x23 != x22);
        }
        local_80 = 0;
        local_70 = 0;
        x21 = (int64_t)(*(int64_t*)(0x2513070));
        x27 = 0x2513070;
        if (((local_88) & 1) == 0) {
            local_80 = (int64_t)(local_98);
            *(__int128*)(&local_70) = *(__int128*)(&local_88);
        } else {
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1061cb8;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_70 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((&local_70 | 1));
                if (x22 != 0) goto loc_1061744;
                goto loc_1061754;
            }
            auto call_20_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_70 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_20_1);
            loc_1061744:
            memcpy@plt(x24, x23, x22);
            loc_1061754:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        local_50 = 0;
        local_60 = 0;
        if (((local_d0) & 1) == 0) {
            local_60 = (int64_t)(local_e0);
            *(__int128*)(&local_50) = *(__int128*)(&local_d0);
        } else {
            x22 = (int64_t)(local_d8);
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1061cc0;
            x23 = (int64_t)(local_e0);
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((&local_50 | 1));
                if (x22 != 0) goto loc_10617cc;
                goto loc_10617dc;
            }
            auto call_29_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_29_1);
            loc_10617cc:
            memcpy@plt(x24, x23, x22);
            loc_10617dc:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        local_30 = 0;
        local_40 = 0;
        x28 = (int64_t)(&local_b8);
        if (((local_b8) & 1) == 0) {
            local_40 = (int64_t)(local_c8);
            *(__int128*)(&local_30) = *(__int128*)(x28);
        } else {
            x22 = (int64_t)(local_c0);
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1061cc8;
            x23 = (int64_t)(local_c8);
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_30 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((&local_30 | 1));
                if (x22 != 0) goto loc_1061858;
                goto loc_1061868;
            }
            auto call_38_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_30 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_38_1);
            loc_1061858:
            memcpy@plt(x24, x23, x22);
            loc_1061868:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        local_10 = 0;
        local_20 = 0;
        if (((local_a0) & 1) == 0) {
            local_20 = (int64_t)(local_b0);
            *(__int128*)(&local_10) = *(__int128*)(&local_a0);
        } else {
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1061cd0;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((&local_10 | 1));
                if (x22 != 0) goto loc_10618e0;
                goto loc_10618f0;
            }
            auto call_47_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_47_1);
            loc_10618e0:
            memcpy@plt(x24, x23, x22);
            loc_10618f0:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        sub_1063044(x21, 0x76e770, &local_70, &local_50, &local_30, &local_10);
        if (((local_10) & 1) == 0) {
            if (((local_30) & 1) != 0) goto loc_1061a30;
            loc_1061924: // loop header
            if (((local_50) & 1) != 0) goto loc_1061a40;
            loc_106192c: // loop header
            if (((local_70) & 1) != 0) goto loc_1061a50;
            loc_1061934: // loop header
            if (((local_88) & 1) != 0) goto loc_1061a60;
            loc_106193c: // loop header
            if (((local_a0) & 1) != 0) goto loc_1061a70;
            loc_1061944: // loop header
            if (((local_b8) & 1) != 0) goto loc_1061a80;
            loc_106194c: // loop header
            if (((local_d0) & 1) != 0) {
                loc_1061954: // loop header
                operator_delete@plt(local_e0);
            }
            loc_106195c: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2577118), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_1061c04;
            loc_106196c: // loop header
            auto call_60_1 = sub_d8b3cc(&vtable_UserPrefsWrapper, /* sret_x8= */ &local_d0);
            auto v60_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x0 = (int64_t)(call_60_1);
            x2 = (int64_t)(((((local_d0) & 1) == 0) ? ((uint64_t)(local_d0) >> 1) : local_d8));
            x8 = (int64_t)(local_d0);
            x10 = (int64_t)(((uint64_t)(local_d0) >> 1));
            x11 = (int64_t)(*(uint8_t*)(arg1));
            x22 = (int64_t)(&local_d0);
            if (x2 == v60_2) {
                x0 = (int64_t)((((((int32_t)x8) & 1) == 0) ? (x22 | 1) : local_e0));
                x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
                x9 = (int64_t)((x22 | 1));
                x21 = (int64_t)(local_e0);
                if ((((int32_t)x8) & 1) != 0) goto loc_1061a94;
                if (x2 == 0) goto loc_1061b3c;
                x10 = (int64_t)((-x10));
                loc_10619d8: // loop header
                if (((int32_t)(*(uint8_t*)(x9))) == ((int32_t)(*(uint8_t*)(x1)))) {
                    x1 = (int64_t)((x1 + 1));
                    x9 = (int64_t)((x9 + 1));
                    x10 = (int64_t)((x10 + 1));
                    if (x10 != 0) goto loc_10619d8;
                    x21 = 0;
                    if ((((int32_t)x8) & 1) == 0) goto loc_1061a18;
                    loc_1061a00: // loop header
                    auto call_67_1 = operator_delete@plt(local_e0);
                    x0 = (int64_t)(call_67_1);
                    if ((((int32_t)x21) & 1) != 0) goto loc_1061aac;
                    goto loc_1061b3c;
                }
            }
            x21 = 1;
            if ((((int32_t)x8) & 1) != 0) goto loc_1061a00;
            loc_1061a18:
            if (((int32_t)x21) != 0) goto loc_1061aac;
            goto loc_1061b3c;
        }
        operator_delete@plt(local_20);
        if (((local_30) & 1) == 0) goto loc_1061924;
        loc_1061a30:
        operator_delete@plt(local_40);
        if (((local_50) & 1) == 0) goto loc_106192c;
        loc_1061a40:
        operator_delete@plt(local_60);
        if (((local_70) & 1) == 0) goto loc_1061934;
        loc_1061a50:
        operator_delete@plt(local_80);
        if (((local_88) & 1) == 0) goto loc_106193c;
        loc_1061a60:
        operator_delete@plt(local_98);
        if (((local_a0) & 1) == 0) goto loc_1061944;
        loc_1061a70:
        operator_delete@plt(local_b0);
        if (((local_b8) & 1) == 0) goto loc_106194c;
        loc_1061a80:
        operator_delete@plt(local_c8);
        if (((local_d0) & 1) != 0) goto loc_1061954;
        goto loc_106195c;
        loc_1061a94:
        if (x2 != 0) {
            auto call_81_1 = memcmp@plt();
            auto call_81_2 = operator_delete@plt(x21);
            x0 = (int64_t)(call_81_2);
            if (((int32_t)(((int32_t)(call_81_1)))) == 0) goto loc_1061b3c;
            loc_1061aac:
            if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                operator_new@plt(232);
                sub_9ea554();
            }
            sub_9ec288();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2574820));
            if (x0 == 0) {
                operator_new@plt(280);
                sub_d7f154();
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x820));
            }
            local_d0 = 0;
            local_d8 = 0;
            local_d0 = 22;
            local_e0 = 0;
            *(int32_t*)((char*)(x28) + 0x21) = 0x737365;
            *(int64_t*)((char*)(x28) + 0x19) = *(int64_t*)("_inprogress");
            auto call_86_1 = sub_d81280(x0, &local_d0);
            x0 = (int64_t)(call_86_1);
            if (((local_d0) & 1) == 0) goto loc_1061b3c;
            x0 = (int64_t)(local_e0);
            goto loc_1061b38;
        }
        x0 = (int64_t)(x21);
        loc_1061b38:
        auto call_89_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_89_1);
        loc_1061b3c:
        sub_106271c(x0, arg1);
        x22 = (int64_t)(g_data_0x2582d48);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(x22), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_1061b54: // loop header
            g_data_0x2582d38->vfunc_6(/* sret_x8= */ &local_d0);
            x21 = (int64_t)(g_data_0x2582d38);
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x20))) & (1ULL << 1)) == 0) {
                if (((((local_d0) & 1) == 0) ? ((uint64_t)(local_d0) >> 1) : local_d8) != 0) goto loc_1061bac;
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(x22), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_1061c6c;
            loc_1061b98: // loop header
            x21->vfunc_5(arg1);
            loc_1061bac:
            *(uint8_t*)((char*)(arg0) + 0x5a) = 1;
            auto call_95_1 = sub_96c79c(*(int64_t*)(x27), 0x76e778);
            x0 = (int64_t)(call_95_1);
            if (((local_d0) & 1) != 0) {
                auto call_96_1 = operator_delete@plt(local_e0);
                x0 = (int64_t)(call_96_1);
            }
            return x0;
        }
        auto call_101_1 = __cxa_guard_acquire@plt(g_data_0x2582d48);
        if (((int32_t)(call_101_1)) == 0) goto loc_1061b54;
        CloudWrapperImpl_InitVtable_0x169f618(g_data_0x2582d38);
        __cxa_atexit@plt(0x169f62c, g_data_0x2582d38, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2582d48);
        goto loc_1061b54;
        loc_1061c04:
        auto call_99_1 = __cxa_guard_acquire@plt(g_data_0x2577118);
        if (((int32_t)(call_99_1)) == 0) goto loc_106196c;
        __cxa_guard_release@plt(g_data_0x2577118);
        goto loc_106196c;
        loc_1061c6c:
        auto call_103_1 = __cxa_guard_acquire@plt(g_data_0x2582d48);
        if (((int32_t)(call_103_1)) == 0) goto loc_1061b98;
        CloudWrapperImpl_InitVtable_0x169f618(g_data_0x2582d38);
        __cxa_atexit@plt(0x169f62c, g_data_0x2582d38, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2582d48);
        goto loc_1061b98;
        loc_1061cb8:
        throw_length_error_0x5ac64c(&local_70);
        loc_1061cc0:
        throw_length_error_0x5ac64c(&local_50);
        loc_1061cc8:
        throw_length_error_0x5ac64c(&local_30);
        loc_1061cd0:
        throw_length_error_0x5ac64c(&local_10);
        // 0x1061578..0x1061e54: 567 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 142 basic blocks (8 unwind)
    }

    // helper @ 0x1061e54 (380 bytes, 95 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1061e54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x5c));
        x20 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x5c))) <= 2) {
            *(int32_t*)((char*)(x0) + 0x5c) = ((int32_t)((((int32_t)x8) + 1)));
            if (*(int64_t*)(&g_data_0x256d228) == 0) {
                operator_new@plt(0x180);
                sub_105d5e8();
            }
            auto call_3_1 = sub_105d80c();
            local_10 = 0;
            local_0 = 0;
            x19 = (int64_t)(call_3_1);
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)(arg1);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1061fa0;
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x21 << 1))));
                    x22 = (int64_t)((sp | 1));
                    if (x21 != 0) goto loc_1061f2c;
                    goto loc_1061f3c;
                }
                auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_9_1);
                loc_1061f2c:
                memcpy@plt(x22, x20, x21);
                loc_1061f3c:
                *(uint8_t*)((char*)(x22) + x21) = 0;
            }
            sub_115c4a0(x19, sp);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        auto call_14_1 = sub_96c79c(*(int64_t*)(0x2513070), 0x76e778);
        x0 = (int64_t)(call_14_1);
        return x0;
        loc_1061fa0:
        throw_length_error_0x5ac64c(sp);
        // 0x1061e54..0x1061fd0: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x1061fd0 (176 bytes, 44 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1061fd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1063d94((arg0 + 8));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg0 + 8));
        if ((arg0 + 16) != x0) {
            auto call_1_1 = sub_10634a4(x21, arg1);
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)(*(int64_t*)((char*)(call_1_1) + 0x8));
            x9 = (int64_t)(*(int64_t*)(call_1_1));
            if (*(int64_t*)((char*)(x0) + 0x8) != 0) {
                x10 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_3_1 = *(volatile uint64_t*)(x10);
                    *(volatile uint64_t*)(x10) = (excl_3_1 + 1);
                } while (0 != 0);
            }
            *(int64_t*)((char*)(arg0) + 0x60) = x9;
            *(int64_t*)((char*)(arg0) + 0x68) = x8;
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_6_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_6_1 - 1);
                    x9 = (int64_t)(excl_6_1);
                } while (0 != 0);
                if (x9 == 0) goto loc_106205c;
            }
        }
        return x0;
        loc_106205c:
        x20->vfunc_2();
        return std_shared_weak_count_release_weak@plt(x20);
        // 0x1061fd0..0x1062080: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x106271c (368 bytes, 92 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106271c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x21 = (int64_t)(arg1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2577118), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_1062754: // loop header
            sub_d8b458(&vtable_UserPrefsWrapper, arg1);
            local_10 = 0;
            local_0 = 0;
            x19 = (int64_t)(*(int64_t*)(0x2513070));
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)(arg1);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1062868;
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x20 << 1))));
                    x22 = (int64_t)((sp | 1));
                    if (x20 != 0) goto loc_10627e4;
                    goto loc_10627f4;
                }
                auto call_7_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_7_1);
                loc_10627e4:
                memcpy@plt(x22, x21, x20);
                loc_10627f4:
                *(uint8_t*)((char*)(x22) + x20) = 0;
            }
            auto call_10_1 = sub_6aa9dc(x19, 0x76e76c, sp);
            x0 = (int64_t)(call_10_1);
            if (((local_0) & 1) != 0) {
                auto call_11_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_11_1);
            }
            return x0;
        }
        auto call_14_1 = __cxa_guard_acquire@plt(g_data_0x2577118);
        if (((int32_t)(call_14_1)) == 0) goto loc_1062754;
        __cxa_guard_release@plt(g_data_0x2577118);
        goto loc_1062754;
        loc_1062868:
        throw_length_error_0x5ac64c(sp);
        // 0x106271c..0x106288c: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x1063044 (1048 bytes, 262 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1063044(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        local_70 = 0;
        local_60 = 0;
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(vcall_0_1);
        x21 = (int64_t)(arg5);
        x22 = (int64_t)(arg4);
        x23 = (int64_t)(arg3);
        x25 = (int64_t)(arg2);
        if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
            local_70 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_60) = *(__int128*)(arg2);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_106339c;
            x25 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_60 = (int64_t)(((int32_t)((x24 << 1))));
                x26 = (int64_t)((&local_60 | 1));
                if (x24 != 0) goto loc_1063108;
                goto loc_1063118;
            }
            auto call_6_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_60 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_6_1);
            loc_1063108:
            auto call_7_1 = memcpy@plt(x26, x25, x24);
            x0 = (int64_t)(call_7_1);
            loc_1063118:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        local_50 = 0;
        local_40 = 0;
        if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) {
            local_50 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(arg3);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_10633a4;
            x23 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((x24 << 1))));
                x25 = (int64_t)((&local_40 | 1));
                if (x24 != 0) goto loc_1063190;
                goto loc_10631a0;
            }
            auto call_15_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_15_1);
            loc_1063190:
            auto call_16_1 = memcpy@plt(x25, x23, x24);
            x0 = (int64_t)(call_16_1);
            loc_10631a0:
            *(uint8_t*)((char*)(x25) + x24) = 0;
        }
        local_30 = 0;
        local_20 = 0;
        if ((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(arg4);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x8));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_10633ac;
            x22 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x23 << 1))));
                x24 = (int64_t)((&local_20 | 1));
                if (x23 != 0) goto loc_1063218;
                goto loc_1063228;
            }
            auto call_24_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_24_1);
            loc_1063218:
            auto call_25_1 = memcpy@plt(x24, x22, x23);
            x0 = (int64_t)(call_25_1);
            loc_1063228:
            *(uint8_t*)((char*)(x24) + x23) = 0;
        }
        local_10 = 0;
        local_0 = 0;
        if ((((int32_t)(*(uint8_t*)(arg5))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg5);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_10633b4;
            x21 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_10632a0;
                goto loc_10632b0;
            }
            auto call_33_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_33_1);
            loc_10632a0:
            auto call_34_1 = memcpy@plt(x23, x21, x22);
            x0 = (int64_t)(call_34_1);
            loc_10632b0:
            *(uint8_t*)((char*)(x23) + x22) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        bool cond_36 = (*(int64_t*)(x20) == *(int64_t*)((char*)(x20) + 0x8));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        int64_t prev_x20_36 = x20;
        x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
        x21 = (int64_t)(*(int64_t*)(prev_x20_36));
        if (!cond_36) {
            do {
                auto vcall_37_1 = x21->vfunc_5(&local_60, &local_40, &local_20, sp);
                x0 = (int64_t)(vcall_37_1);
                x21 = (int64_t)((x21 + 48));
            } while (x20 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_40_1 = sub_96c98c(arg0);
            x0 = (int64_t)(call_40_1);
        }
        if (((local_0) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_1063374;
            loc_106331c: // loop header
            if (((local_40) & 1) != 0) goto loc_1063384;
            loc_1063324: // loop header
            if (((local_60) & 1) != 0) {
                loc_106332c: // loop header
                auto call_45_1 = operator_delete@plt(local_70);
                x0 = (int64_t)(call_45_1);
            }
            loc_1063334: // loop header
            return x0;
        }
        auto call_48_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_48_1);
        if (((local_20) & 1) == 0) goto loc_106331c;
        loc_1063374:
        auto call_49_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_49_1);
        if (((local_40) & 1) == 0) goto loc_1063324;
        loc_1063384:
        auto call_50_1 = operator_delete@plt(local_50);
        x0 = (int64_t)(call_50_1);
        if (((local_60) & 1) != 0) goto loc_106332c;
        goto loc_1063334;
        loc_106339c:
        throw_length_error_0x5ac64c(&local_60);
        loc_10633a4:
        throw_length_error_0x5ac64c(&local_40);
        loc_10633ac:
        throw_length_error_0x5ac64c(&local_20);
        loc_10633b4:
        throw_length_error_0x5ac64c(sp);
        // 0x1063044..0x106345c: 262 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 72 basic blocks (4 unwind)
    }

    // helper @ 0x10634a4 (360 bytes, 90 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10634a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_1063b78(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(arg1);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)((call_1_1 + 0x20)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            x0 = (int64_t)((call_1_1 + 0x20));
            x19 = (int64_t)(call_1_1);
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x0) = *(__int128*)(arg1);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_10635f4;
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x19) + 0x20) = ((int32_t)((x22 << 1)));
                    x24 = (int64_t)((x19 + 33));
                    if (x22 != 0) goto loc_1063568;
                    goto loc_1063578;
                }
                auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x19) + 0x28) = x22;
                *(int64_t*)((char*)(x19) + 0x30) = call_7_1;
                *(int64_t*)((char*)(x19) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_7_1);
                loc_1063568:
                memcpy@plt(x24, x23, x22);
                loc_1063578:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            *(int64_t*)((char*)(x19) + 0x38) = 0;
            *(int64_t*)((char*)(x19) + 0x40) = 0;
            *(int64_t*)(x19) = 0;
            *(int64_t*)((char*)(x19) + 0x8) = 0;
            *(int64_t*)((char*)(x19) + 0x10) = local_0;
            *(int64_t*)(x21) = x19;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return (x19 + 56);
        loc_10635f4:
        throw_length_error_0x5ac64c();
        // 0x10634a4..0x106360c: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x1063820 (160 bytes, 40 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1063820(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_1063820(arg0, *(int64_t*)(arg1));
            sub_1063820(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_3_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_3_1 - 1);
                    x9 = (int64_t)(excl_3_1);
                } while (0 != 0);
                if (x9 == 0) goto loc_106389c;
            }
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                loc_1063878: // loop header
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            loc_1063880: // loop header
            return operator_delete@plt(arg1);
        }
        return x0;
        loc_106389c:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) goto loc_1063878;
        goto loc_1063880;
        // 0x1063820..0x10638c0: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x10638f8 (28 bytes, 7 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10638f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x10638f8..0x1063914: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1063b78 (280 bytes, 70 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1063b78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x20 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x23 = (int64_t)(v1_1);
            loc_1063bc4:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_1063c38;
                    loc_1063c04: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_1063c48;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_1063c48;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_1063c50;
                    goto loc_1063c5c;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_1063c04;
            loc_1063c38:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_1063c6c;
            x20 = (int64_t)(x22);
            goto loc_1063bc0;
        }
        *(int64_t*)(arg1) = arg0;
        loc_1063c74:
        return x20;
        loc_1063bc0: // loop header
        x22 = (int64_t)(x8);
        goto loc_1063bc4;
        loc_1063c48:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_1063c50:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_1063bc0;
        }
        loc_1063c5c:
        *(int64_t*)(arg1) = x22;
        goto loc_1063c74;
        loc_1063c6c:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_1063c74;
        // 0x1063b78..0x1063c90: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x1063d94 (272 bytes, 68 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1063d94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_1063e1c;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_1063e1c:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_1063e88;
                        goto loc_1063e8c;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_1063e8c:
                    return x20;
                }
            }
        }
        loc_1063e88:
        x20 = (int64_t)(arg0);
        goto loc_1063e8c;
        // 0x1063d94..0x1063ea4: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1065d18 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto AdaptorIdentityReconciliationSelector_getRtClass_0x1065d18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25898e0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25898e0) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorIdentityReconciliationSelector", call_1_2, &AdaptorIdentityReconciliationSelector_construct_0x1065de8);
            AdaptorIdentityReconciliationSelector_registerClass_0x1065e28();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25898e0));
        }
        return x0;
        // 0x1065d18..0x1065d80: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1065de8 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    auto AdaptorIdentityReconciliationSelector_construct_0x1065de8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(336);
        sub_10660a0();
        return call_0_1;
        // 0x1065de8..0x1065e28: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1065e28 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto AdaptorIdentityReconciliationSelector_registerClass_0x1065e28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x1d) = *(int64_t*)((char*)("AdaptorIdentityReconciliationSelector") + 0x1d);
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorIdentityReconciliationSelector");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("AdaptorIdentityReconciliationSelector") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x25) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &AdaptorIdentityReconciliationSelector_buildSymbols_0x1065f10, 336, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1065e28..0x1065f08: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1065f10 (400 bytes, 100 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto AdaptorIdentityReconciliationSelector_buildSymbols_0x1065f10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25898e0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25898e0) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorIdentityReconciliationSelector", call_1_2, &AdaptorIdentityReconciliationSelector_construct_0x1065de8);
            AdaptorIdentityReconciliationSelector_registerClass_0x1065e28();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25898e0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25898e0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25898e0) = call_3_1;
            auto call_3_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_3_1->vfunc_8("AdaptorIdentityReconciliationSelector", call_3_2, &AdaptorIdentityReconciliationSelector_construct_0x1065de8);
            AdaptorIdentityReconciliationSelector_registerClass_0x1065e28();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25898e0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "HotUIAdaptor";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x1065f10..0x10660a0: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x10660a0 (300 bytes, 75 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10660a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorIdentityReconciliationSelector + 840)), 1, (&vtable_AdaptorIdentityReconciliationSelector + 928));
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(uint16_t*)((char*)(arg0) + 0x118) = 0;
        *(uint8_t*)((char*)(arg0) + 0x11a) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(uint8_t*)((char*)(arg0) + 0x121) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)(arg0) = &vtable_AdaptorIdentityReconciliationSelector;
        *(int64_t*)((char*)(arg0) + 0x110) = (&vtable_AdaptorIdentityReconciliationSelector + 976);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x10661cc);
        auto call_0_3 = sub_96c4d8(*(int64_t*)(0x2513070), 0x76e774, &local_8);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x10660a0..0x10661cc: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x10661cc (56 bytes, 14 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10661cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 288));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            auto call_1_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0x10661cc..0x1066204: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1066204 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1066204(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x1066204..0x106621c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10663cc (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    auto AdaptorIdentityReconciliationSelector_0xb8_vfunc_0_0x10663cc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorIdentityReconciliationSelector_vfunc_2_0x106621c((this - 184));
        // 0x10663cc..0x10663d4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10663d4 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    auto AdaptorIdentityReconciliationSelector_0xc0_vfunc_0_0x10663d4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorIdentityReconciliationSelector_vfunc_2_0x106621c((this - 192));
        // 0x10663d4..0x10663dc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10663dc (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    auto AdaptorIdentityReconciliationSelector_0x110_vfunc_0_0x10663dc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorIdentityReconciliationSelector_vfunc_2_0x106621c((this - 272));
        // 0x10663dc..0x10663e4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1066408 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    auto AdaptorIdentityReconciliationSelector_0xb8_vfunc_1_0x1066408(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorIdentityReconciliationSelector_vfunc_2_0x106621c((this - 184));
        return operator_delete@plt((this - 184));
        // 0x1066408..0x1066430: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1066430 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    auto AdaptorIdentityReconciliationSelector_0xc0_vfunc_1_0x1066430(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorIdentityReconciliationSelector_vfunc_2_0x106621c((this - 192));
        return operator_delete@plt((this - 192));
        // 0x1066430..0x1066458: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1066458 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    auto AdaptorIdentityReconciliationSelector_0x110_vfunc_1_0x1066458(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorIdentityReconciliationSelector_vfunc_2_0x106621c((this - 272));
        return operator_delete@plt((this - 272));
        // 0x1066458..0x1066480: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10665d8 (388 bytes, 97 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    auto sub_10665d8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_118)) != 0) {
            sub_1066d3c(this);
            if (((int32_t)(this->u8_11a)) != 0) {
                if (((int32_t)(this->u8_119)) == 0) goto loc_1066624;
            }
            sub_1066f7c(this);
            loc_1066624:
            std::string sso_20 = "AcceptButton";
            auto call_4_1 = sub_125bf1c(this->ptr_e8, &sso_20);
            x19 = (int64_t)(call_4_1);
            if (((int32_t)(this->u8_119)) != 0) {
                local_8 = 0;
                local_18 = 0;
                sub_5b5b84(&local_8, "[", 15);
                sub_a3b33c(x19, &local_8);
                if (((local_8) & 1) != 0) {
                    operator_delete@plt(local_18);
                }
                x0 = (int64_t)(x19);
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x190));
                goto loc_1066700;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x190));
            if (((int32_t)(this->u8_11a)) != 0) {
            } else {
            }
            x0 = (int64_t)(x19);
            loc_1066700:
            auto vcall_14_1 = ((auto(*)(...))(x8))(x0);
            x0 = (int64_t)(vcall_14_1);
        }
        return x0;
        // 0x10665d8..0x106675c: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0x1066760 (1464 bytes, 366 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    auto sub_1066760(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_100 = 0, local_108 = 0, local_110 = 0, local_118 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_90 = 0, local_9c = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0;
        local_d0 = 0;
        local_d8 = 0;
        local_e0 = 0;
        local_d0 = 24;
        *(int32_t*)((char*)(&local_d0) + 0x9) = 0x6e6f7474;
        std::string sso_d0 = "AcceptButton";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, &sso_d0);
        x20 = (int64_t)(this->ptr_e8);
        x21 = (int64_t)(call_0_1);
        sub_a3b324(x21, 0, (this + 184));
        x21->vfunc_50(1);
        auto call_2_3 = operator_new@plt(32);
        local_e0 = (int64_t)(call_2_3);
        *(__int128*)(&local_d0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_2_3) + 0xb) = *(__int128*)((char*)("IdentityListInnerScrollArea") + 0xb);
        *(__int128*)(call_2_3) = *(__int128*)("IdentityListInnerScrollArea");
        *(uint8_t*)((char*)(call_2_3) + 0x1b) = 0;
        auto call_2_4 = sub_125bf1c(x20, &local_d0);
        local_48 = (int64_t)(call_2_4);
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2574818));
        if (x8 == 0) {
            operator_new@plt(136);
            sub_106136c();
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x818));
        }
        local_60 = 0;
        local_68 = 0;
        x20 = (int64_t)((x8 + 16));
        x21 = (int64_t)(((char*)(&local_58) + 8));
        x24 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
        if (x24 != x20) {
            loc_10668a4: // loop header
            auto call_7_1 = sub_1067728(&local_58, x21, &local_78, &local_70, (x24 + 32));
            x22 = (int64_t)(call_7_1);
            x23 = (int64_t)((x24 + 32));
            if (*(int64_t*)(x22) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
                if (x8 != 0) goto loc_106692c;
                goto loc_106693c;
            }
            sub_10679f0(&local_58, x23, /* sret_x8= */ &local_d0);
            *(int64_t*)(local_d0) = 0;
            *(int64_t*)((char*)(local_d0) + 0x8) = 0;
            *(int64_t*)((char*)(local_d0) + 0x10) = local_78;
            *(int64_t*)(x22) = local_d0;
            x8 = (int64_t)(*(int64_t*)(local_58));
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
            x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
            if (x8 != 0) {
                loc_106692c: // loop header
                int64_t prev_x8_13 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x24 = (int64_t)(prev_x8_13);
                if (x24 != 0) goto loc_106692c;
                goto loc_1066968;
            }
            loc_106693c:
            x8 = (int64_t)((x24 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x24 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x24) {
                do {
                    bool cond_16 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_16 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x24 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_16) + 0x10)));
                } while (cond_16);
                loc_1066968:
                if (x24 != x20) goto loc_10668a4;
                goto loc_1066980;
            }
            x24 = (int64_t)(x9);
            if (x24 != x20) goto loc_10668a4;
            loc_1066980:
            if (x22 != x21) {
                local_18 = (int64_t)((this + 312));
                local_20 = (int64_t)(((char*)(&local_d0) + 49));
                *(__int128*)(&local_30) = *(__int128*)(&g_data_0x1bb6b80) /* rodata 0x1bb6b80: i32x4={1, 1, 0, -1} */;
                x20 = (int64_t)(((char*)(&local_d0) + 48));
                x23 = (int64_t)(((char*)(&local_80) + 48));
                x26 = -1;
                x27 = 18;
                x28 = 68;
                do {
                    auto call_23_1 = operator_new@plt(368);
                    sub_81c094(call_23_1);
                    *(int32_t*)((char*)(call_23_1) + 0x128) = 0;
                    *(int64_t*)((char*)(call_23_1) + 0x118) = 0;
                    *(int64_t*)((char*)(call_23_1) + 0x120) = 0;
                    *(int64_t*)((char*)(call_23_1) + 0x110) = 0;
                    double fv23_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorIdentityReconciliationEntry + 840)), 1, (&vtable_AdaptorIdentityReconciliationEntry + 928));
                    *(__int128*)((char*)(call_23_1) + 0xb8) = fv23_3;
                    *(int64_t*)(call_23_1) = &vtable_AdaptorIdentityReconciliationEntry;
                    *(__int128*)((call_23_1 + 300)) = *(__int128*)(&local_30);
                    *(int64_t*)((call_23_1 + 316)) = x26;
                    *(int64_t*)((char*)(call_23_1) + 0x148) = 0;
                    *(int64_t*)((char*)(call_23_1) + 0x150) = 0;
                    *(int64_t*)((char*)(call_23_1) + 0x158) = 0;
                    *(uint8_t*)((char*)(call_23_1) + 0x148) = ((int32_t)x27);
                    *(uint8_t*)((char*)(call_23_1) + 0x151) = ((int32_t)x28);
                    *(int64_t*)((call_23_1 + 329)) = *(int64_t*)("UNDEFINED");
                    *(uint8_t*)((char*)(call_23_1) + 0x152) = 0;
                    *(uint8_t*)((char*)(call_23_1) + 0x160) = 0;
                    *(uint16_t*)((char*)(call_23_1) + 0x168) = 1;
                    x8 = (int64_t)(this->ptr_140);
                    x24 = (int64_t)(call_23_1);
                    x25 = (int64_t)(*(int64_t*)("UNDEFINED"));
                    if (x8 != this->ptr_148) {
                        *(int64_t*)(x8) = x24;
                        this->ptr_140 = (this->ptr_140 + 8);
                    } else {
                        sub_1067b10(local_18, &local_78);
                    }
                    local_e0 = 0;
                    local_d0 = 0;
                    local_d8 = 0;
                    *(__int128*)((char*)(&local_d0) + 0x14) = *(__int128*)(&local_30);
                    *(int64_t*)((char*)(&local_d0) + 0x24) = x26;
                    *(int64_t*)((char*)(x20) + 0x8) = 0;
                    *(int64_t*)((char*)(x20) + 0x10) = 0;
                    *(int64_t*)(x20) = 0;
                    local_100 = (int64_t)(((int32_t)x27));
                    *(uint8_t*)((char*)(local_20) + 0x8) = ((int32_t)x28);
                    *(int64_t*)(local_20) = x25;
                    local_118 = 0;
                    sub_143a83c(*(int64_t*)((char*)(x22) + 0x38), &local_d0);
                    *(__int128*)(&local_80) = *(__int128*)(&local_d0);
                    *(__int128*)(&local_90) = *(__int128*)((char*)(&local_d0) + 0x10);
                    *(__int128*)(&local_9c) = *(__int128*)((char*)(&local_d0) + 0x1c);
                    *(int64_t*)((char*)(x23) + 0x8) = 0;
                    *(int64_t*)((char*)(x23) + 0x10) = 0;
                    *(int64_t*)(x23) = 0;
                    if (((local_100) & 1) == 0) {
                        *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x20) + 0x10);
                        *(__int128*)(x23) = *(__int128*)(x20);
                    } else {
                        x25 = (int64_t)(local_108);
                        if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_1066c64;
                        x26 = (int64_t)(local_110);
                        if ((uint64_t)(x25) < (uint64_t)(23)) {
                            local_b0 = (int64_t)(((int32_t)((x25 << 1))));
                            if (x25 != 0) goto loc_1066b68;
                            goto loc_1066b78;
                        }
                        auto call_32_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
                        local_b0 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
                        x27 = (int64_t)(call_32_1);
                        loc_1066b68:
                        memcpy@plt(x27, x26, x25);
                        loc_1066b78:
                        *(uint8_t*)((char*)(x27) + x25) = 0;
                    }
                    sub_904830(x24, local_48, &local_80);
                    if (((local_b0) & 1) != 0) {
                        operator_delete@plt(local_c0);
                    }
                    sub_81c3a0(local_78);
                    if (((local_100) & 1) != 0) {
                        operator_delete@plt(local_110);
                    }
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
                    if (x8 != 0) {
                        do {
                            int64_t prev_x8_40 = x8;
                            x8 = (int64_t)(*(int64_t*)(x8));
                            x22 = (int64_t)(prev_x8_40);
                        } while (x22 != 0);
                        loc_1066bd0:
                        x26 = -1;
                        x27 = 18;
                        x28 = 68;
                        goto loc_1066c18;
                    }
                    x8 = (int64_t)((x22 + 0x10));
                    x9 = (int64_t)(*(int64_t*)((x22 + 0x10)));
                    if (*(int64_t*)(*(int64_t*)(x8)) == x22) goto loc_10669d0;
                    x26 = -1;
                    x27 = 18;
                    x28 = 68;
                    do {
                        bool cond_44 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_44 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x22 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_44) + 0x10)));
                    } while (cond_44);
                    loc_1066c18:
                } while (x22 != x21);
            }
        }
        auto call_46_1 = sub_1063820(&local_58, local_60);
        x0 = (int64_t)(call_46_1);
        return x0;
        loc_10669d0: // loop header
        x22 = (int64_t)(x9);
        goto loc_1066bd0;
        loc_1066c64:
        throw_length_error_0x5ac64c(x23);
        // 0x1066760..0x1066d18: 366 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 66 basic blocks (6 unwind)
    }

    // helper @ 0x1066d3c (576 bytes, 144 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1066d3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        *(uint8_t*)((char*)(arg0) + 0x11a) = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2574818));
        if (x8 == 0) {
            operator_new@plt(136);
            sub_106136c();
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x818));
        }
        local_10 = 0;
        local_18 = 0;
        x20 = (int64_t)(((char*)(&local_8) + 8));
        x24 = (int64_t)((x8 + 16));
        x25 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
        if (x25 != x24) {
            loc_1066dac: // loop header
            auto call_3_1 = sub_1067728(&local_8, x20, &local_28, &local_20, (x25 + 32));
            x21 = (int64_t)(call_3_1);
            x22 = (int64_t)((x25 + 32));
            if (*(int64_t*)(x21) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                if (x8 != 0) goto loc_1066e30;
                goto loc_1066e40;
            }
            sub_10679f0(&local_8, x22, /* sret_x8= */ &local_30);
            *(int64_t*)(local_30) = 0;
            *(int64_t*)((char*)(local_30) + 0x8) = 0;
            *(int64_t*)((char*)(local_30) + 0x10) = local_28;
            *(int64_t*)(x21) = local_30;
            x8 = (int64_t)(*(int64_t*)(local_8));
            if (x8 != 0) {
                local_8 = (int64_t)(x8);
            }
            sub_5ad004(local_10);
            local_18 = (int64_t)((local_18 + 1));
            x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
            if (x8 != 0) {
                loc_1066e30: // loop header
                int64_t prev_x8_9 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x25 = (int64_t)(prev_x8_9);
                if (x25 != 0) goto loc_1066e30;
                goto loc_1066e6c;
            }
            loc_1066e40:
            x8 = (int64_t)((x25 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x25 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x25) {
                do {
                    bool cond_12 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_12 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x25 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_12) + 0x10)));
                } while (cond_12);
                loc_1066e6c:
                if (x25 != x24) goto loc_1066dac;
                goto loc_1066e84;
            }
            x25 = (int64_t)(x9);
            if (x25 != x24) goto loc_1066dac;
            loc_1066e84:
            if (x22 != x20) {
                x21 = 1;
                do {
                    auto call_18_1 = sub_143a830(*(int64_t*)((char*)(x22) + 0x38));
                    if (((int32_t)(call_18_1)) != 2) {
                        *(uint8_t*)((char*)(arg0) + 0x11a) = ((int32_t)x21);
                    }
                    auto call_20_1 = sub_143a830(*(int64_t*)((char*)(x22) + 0x38));
                    if (((int32_t)(call_20_1)) == 6) {
                        *(uint8_t*)((char*)(arg0) + 0x119) = ((int32_t)x21);
                    }
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
                    if (x8 != 0) {
                        do {
                            int64_t prev_x8_23 = x8;
                            x8 = (int64_t)(*(int64_t*)(x8));
                            x22 = (int64_t)(prev_x8_23);
                        } while (x22 != 0);
                        goto loc_1066f08;
                    }
                    x8 = (int64_t)((x22 + 0x10));
                    x9 = (int64_t)(*(int64_t*)((x22 + 0x10)));
                    if (*(int64_t*)(*(int64_t*)(x8)) != x22) {
                        do {
                            bool cond_26 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                            int64_t prev_x8_26 = x8;
                            x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                            x22 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_26) + 0x10)));
                        } while (cond_26);
                        goto loc_1066f08;
                    }
                    x22 = (int64_t)(x9);
                    loc_1066f08:
                } while (x22 != x20);
            }
        }
        auto call_30_1 = sub_1063820(&local_8, local_10);
        x0 = (int64_t)(call_30_1);
        return x0;
        // 0x1066d3c..0x1066f7c: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 34 basic blocks (1 unwind)
    }

    // helper @ 0x1066f7c (1424 bytes, 356 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1066f7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_100 = 0, local_108 = 0, local_110 = 0, local_118 = 0, local_18 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_90 = 0, local_9c = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0;
        local_48 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2574818));
        if (x8 == 0) {
            operator_new@plt(136);
            sub_106136c();
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x818));
        }
        local_60 = 0;
        local_68 = 0;
        x19 = (int64_t)((x8 + 16));
        x20 = (int64_t)(((char*)(&local_58) + 8));
        x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
        if (x23 != x19) {
            loc_1066fec: // loop header
            auto call_3_1 = sub_1067728(&local_58, x20, &local_78, &local_70, (x23 + 32));
            x21 = (int64_t)(call_3_1);
            x22 = (int64_t)((x23 + 32));
            if (*(int64_t*)(x21) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                if (x8 != 0) goto loc_1067074;
                goto loc_1067084;
            }
            sub_10679f0(&local_58, x22, /* sret_x8= */ &local_d0);
            *(int64_t*)(local_d0) = 0;
            *(int64_t*)((char*)(local_d0) + 0x8) = 0;
            *(int64_t*)((char*)(local_d0) + 0x10) = local_78;
            *(int64_t*)(x21) = local_d0;
            x8 = (int64_t)(*(int64_t*)(local_58));
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
            if (x8 != 0) {
                loc_1067074: // loop header
                int64_t prev_x8_9 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x23 = (int64_t)(prev_x8_9);
                if (x23 != 0) goto loc_1067074;
                goto loc_10670b0;
            }
            loc_1067084:
            x8 = (int64_t)((x23 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x23 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x23) {
                do {
                    bool cond_12 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_12 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x23 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_12) + 0x10)));
                } while (cond_12);
                loc_10670b0:
                if (x23 != x19) goto loc_1066fec;
                goto loc_10670c8;
            }
            x23 = (int64_t)(x9);
            if (x23 != x19) goto loc_1066fec;
            loc_10670c8:
            if (x28 != x20) {
                local_38 = (int64_t)(((char*)(&local_d0) + 49));
                local_40 = (int64_t)(((char*)(&local_d0) + 48));
                local_18 = (int64_t)(((char*)(&local_80) + 48));
                *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1bb6b80) /* rodata 0x1bb6b80: i32x4={1, 1, 0, -1} */;
                x21 = (int64_t)((&local_d0 | 1));
                loc_1067108: // loop header
                x19 = (int64_t)(*(int64_t*)((char*)(local_48) + 0x140));
                x26 = (int64_t)(*(int64_t*)((char*)(local_48) + 0x138));
                if (x26 != x19) {
                    loc_1067118: // loop header
                    local_d8 = 0;
                    local_e0 = 0;
                    local_d0 = 0;
                    x8 = (int64_t)(*(int64_t*)(x26));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x148))) & 1) == 0) {
                        local_e0 = (int64_t)(*(int64_t*)((char*)((x8 + 328)) + 0x10));
                        *(__int128*)(&local_d0) = *(__int128*)((x8 + 328));
                    } else {
                        x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x150));
                        if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_106745c;
                        x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0x158));
                        if ((uint64_t)(x22) < (uint64_t)(23)) {
                            local_d0 = (int64_t)(((int32_t)((x22 << 1))));
                            x24 = (int64_t)(x21);
                            if (x22 != 0) goto loc_1067190;
                            goto loc_10671a0;
                        }
                        auto call_25_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                        local_d8 = (int64_t)(x22);
                        local_e0 = (int64_t)(call_25_1);
                        local_d0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                        x24 = (int64_t)(call_25_1);
                        x25 = (int64_t)(((x22 + 16) & 0xfffffffffffffff0));
                        loc_1067190:
                        memcpy@plt(x24, x23, x22);
                        loc_10671a0:
                        *(uint8_t*)((char*)(x24) + x22) = 0;
                    }
                    auto call_28_1 = sub_143a82c(*(int64_t*)((char*)(x28) + 0x38));
                    auto v28_2 = (((((int32_t)(*(uint8_t*)(call_28_1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(call_28_1)) >> 1) : *(int64_t*)((char*)(call_28_1) + 0x8));
                    x0 = (int64_t)(call_28_1);
                    x2 = (int64_t)(((((local_d0) & 1) == 0) ? ((uint64_t)(local_d0) >> 1) : local_d8));
                    x9 = (int64_t)(local_d0);
                    x10 = (int64_t)(((uint64_t)(local_d0) >> 1));
                    x11 = (int64_t)(*(uint8_t*)(call_28_1));
                    if (x2 == v28_2) {
                        x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)));
                        x8 = (int64_t)((((((int32_t)x9) & 1) == 0) ? x21 : local_e0));
                        x22 = (int64_t)(local_e0);
                        if ((((int32_t)x9) & 1) != 0) goto loc_106724c;
                        if (x2 == 0) goto loc_1067280;
                        x8 = (int64_t)((-x10));
                        x10 = (int64_t)(x21);
                        loc_1067204: // loop header
                        if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x10 = (int64_t)((x10 + 1));
                            if (x8 != 0) goto loc_1067204;
                            x22 = 1;
                            if ((((int32_t)x9) & 1) == 0) goto loc_1067244;
                            loc_106722c: // loop header
                            operator_delete@plt(local_e0);
                            if ((((int32_t)x22) & 1) == 0) goto loc_1067268;
                            goto loc_1067280;
                        }
                    }
                    x22 = 0;
                    if ((((int32_t)x9) & 1) != 0) goto loc_106722c;
                    loc_1067244:
                    if ((((int32_t)x22) & 1) != 0) {
                    } else {
                        loc_1067268:
                        x26 = (int64_t)((x26 + 8));
                        if (x26 != x19) goto loc_1067118;
                        goto loc_10673c4;
                    }
                    loc_1067280:
                    local_e0 = 0;
                    local_d0 = 0;
                    local_d8 = 0;
                    *(int64_t*)((char*)(&local_d0) + 0x24) = -1;
                    *(__int128*)((char*)(&local_d0) + 0x14) = *(__int128*)(&local_20);
                    *(int64_t*)((char*)(local_40) + 0x8) = 0;
                    *(int64_t*)((char*)(local_40) + 0x10) = 0;
                    *(int64_t*)(local_40) = 0;
                    local_100 = 18;
                    *(uint8_t*)((char*)(local_38) + 0x8) = 68;
                    *(int64_t*)(local_38) = *(int64_t*)("UNDEFINED");
                    local_118 = 0;
                    sub_143a83c(*(int64_t*)((char*)(x28) + 0x38), &local_d0);
                    local_118 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(local_48) + 0x119))));
                    *(__int128*)(&local_9c) = *(__int128*)((char*)(&local_d0) + 0x1c);
                    *(__int128*)(&local_80) = *(__int128*)(&local_d0);
                    *(__int128*)(&local_90) = *(__int128*)((char*)(&local_d0) + 0x10);
                    *(int64_t*)((char*)(local_18) + 0x8) = 0;
                    *(int64_t*)((char*)(local_18) + 0x10) = 0;
                    *(int64_t*)(local_18) = 0;
                    x8 = (int64_t)(*(uint8_t*)((char*)(local_48) + 0x119));
                    x10 = (int64_t)(local_18);
                    x22 = (int64_t)(*(int64_t*)(x26));
                    if (((local_100) & 1) == 0) {
                        *(int64_t*)((char*)(x10) + 0x10) = *(int64_t*)((char*)(local_40) + 0x10);
                        *(__int128*)(x10) = *(__int128*)(local_40);
                    } else {
                        x23 = (int64_t)(local_108);
                        if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_1067468;
                        x24 = (int64_t)(local_110);
                        if ((uint64_t)(x23) < (uint64_t)(23)) {
                            local_b0 = (int64_t)(((int32_t)((x23 << 1))));
                            if (x23 != 0) goto loc_106737c;
                            goto loc_106738c;
                        }
                        auto call_51_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                        local_b0 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                        x25 = (int64_t)(call_51_1);
                        loc_106737c:
                        memcpy@plt(x25, x24, x23);
                        loc_106738c:
                        *(uint8_t*)((char*)(x25) + x23) = 0;
                        x8 = (int64_t)(local_118);
                    }
                    sub_904aac(x22, &local_80);
                    if (((local_b0) & 1) != 0) {
                        operator_delete@plt(local_c0);
                    }
                    if (((local_100) & 1) != 0) {
                        operator_delete@plt(local_110);
                    }
                }
                loc_10673c4:
                x8 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_59 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x28 = (int64_t)(prev_x8_59);
                    } while (x28 != 0);
                    goto loc_1067408;
                }
                x8 = (int64_t)((x28 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x28 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) != x28) {
                    do {
                        bool cond_62 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_62 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x28 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_62) + 0x10)));
                    } while (cond_62);
                    loc_1067408:
                    if (x28 != x20) goto loc_1067108;
                    goto loc_1067420;
                }
                x28 = (int64_t)(x9);
                if (x28 != x20) goto loc_1067108;
            }
        }
        loc_1067420:
        auto call_66_1 = sub_1063820(&local_58, local_60);
        x0 = (int64_t)(call_66_1);
        return x0;
        loc_106724c:
        if (x2 != 0) {
            auto call_41_1 = memcmp@plt(x8);
            operator_delete@plt(x22);
            if (((int32_t)(((int32_t)(call_41_1)))) == 0) goto loc_1067280;
            goto loc_1067268;
        }
        operator_delete@plt(x22);
        goto loc_1067280;
        loc_106745c:
        throw_length_error_0x5ac64c(&local_d0);
        loc_1067468:
        throw_length_error_0x5ac64c(local_18);
        // 0x1066f7c..0x106750c: 356 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 86 basic blocks (7 unwind)
    }

    // helper @ 0x10675cc (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    auto AdaptorIdentityReconciliationSelector_0xb8_vfunc_4_0x10675cc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorIdentityReconciliationSelector_vfunc_94_0x1067514((this - 184));
        // 0x10675cc..0x10675d4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10675d4 (312 bytes, 78 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10675d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x19)) + x25));
        }
        local_10 = 0;
        local_0 = 0;
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x1);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_10676e8;
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_1067688;
                goto loc_1067698;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_8_1);
            loc_1067688:
            memcpy@plt(x22, x21, x20);
            loc_1067698:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto vcall_11_1 = ((auto(*)(...))(x25))(x19, sp);
        x0 = (int64_t)(vcall_11_1);
        if (((local_0) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        loc_10676e8:
        throw_length_error_0x5ac64c(sp);
        // 0x10675d4..0x106770c: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x106770c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106770c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x106770c..0x1067728: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1067728 (712 bytes, 178 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1067728(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        local_8 = (int64_t)(arg2);
        x23 = (int64_t)(arg3);
        x26 = (int64_t)((arg0 + 8));
        if (x26 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((arg1 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg1 + 0x20))) >> 1) : *(int64_t*)((char*)((arg1 + 0x20)) + 0x8));
            auto v1_2 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
            x19 = (int64_t)(*(uint8_t*)((arg1 + 0x20)));
            x24 = (int64_t)(v1_2);
            x25 = (int64_t)(*(uint8_t*)(arg4));
            x27 = (int64_t)((arg1 + 0x20));
            x28 = (int64_t)(v1_1);
            if ((((uint64_t)(x28) < (uint64_t)(x24)) ? x28 : x24) != 0) {
                auto call_2_1 = memcmp@plt((((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)), (((((int32_t)x19) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x30) : (x27 + 1)));
                x0 = (int64_t)(call_2_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_106780c;
                    loc_10677c4: // loop header
                    if ((((uint64_t)(x24) < (uint64_t)(x28)) ? x24 : x28) == 0) goto loc_1067838;
                    auto call_5_1 = memcmp@plt((((((int32_t)x19) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x30) : (x27 + 1)), (((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)));
                    x0 = (int64_t)(call_5_1);
                    if (((int32_t)(x0)) == 0) goto loc_1067838;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_1067840;
                    loc_10677f4: // loop header
                    *(int64_t*)(local_8) = arg1;
                    *(int64_t*)(arg3) = arg1;
                    goto loc_10679c4;
                }
            }
            if ((uint64_t)(x24) >= (uint64_t)(x28)) goto loc_10677c4;
        }
        loc_106780c:
        x23 = (int64_t)(*(int64_t*)(arg1));
        x24 = (int64_t)(arg1);
        if (*(int64_t*)(arg0) != x24) {
            if (x23 != 0) {
                x8 = (int64_t)(x23);
                do {
                    int64_t prev_x8_12 = x8;
                    x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    x24 = (int64_t)(prev_x8_12);
                } while (x24 != 0);
                goto loc_1067874;
            }
            x8 = (int64_t)(arg1);
            do {
                bool cond_19 = (*(int64_t*)(*(int64_t*)((char*)(x8) + 0x10)) == x8);
                int64_t prev_x8_19 = x8;
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                x24 = (int64_t)(*(int64_t*)((char*)(prev_x8_19) + 0x10));
            } while (cond_19);
            loc_1067874:
            auto v20_1 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
            auto v20_2 = (((((int32_t)(*(uint8_t*)((x24 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x24 + 0x20))) >> 1) : *(int64_t*)((char*)((x24 + 0x20)) + 0x8));
            x8 = (int64_t)((x24 + 0x20));
            x9 = (int64_t)(*(uint8_t*)((x24 + 0x20)));
            x10 = (int64_t)(*(uint8_t*)(arg4));
            x19 = (int64_t)(v20_1);
            x25 = (int64_t)(v20_2);
            if ((((uint64_t)(x19) < (uint64_t)(x25)) ? x19 : x25) == 0) goto loc_10678e4;
            auto call_21_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x24) + 0x30) : (x8 + 1)), (((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)));
            x0 = (int64_t)(call_21_1);
            if (((int32_t)(x0)) == 0) goto loc_10678e4;
            if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_10678ec;
        }
        do {
            if (x23 != 0) {
                *(int64_t*)(local_8) = x24;
                x23 = (int64_t)((x24 + 8));
            } else {
                x8 = (int64_t)(local_8);
                x23 = (int64_t)(arg1);
                loc_1067920: // loop header
                *(int64_t*)(x8) = arg1;
            }
            loc_10679c4:
            return x23;
            loc_1067838:
            if ((uint64_t)(x28) >= (uint64_t)(x24)) goto loc_10677f4;
            loc_1067840:
            x8 = (int64_t)(*(int64_t*)((arg1 + 0x8)));
            x23 = (int64_t)((arg1 + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_16 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x27 = (int64_t)(prev_x8_16);
                } while (x27 != 0);
                goto loc_1067954;
            }
            x8 = (int64_t)((arg1 + 0x10));
            x27 = (int64_t)(*(int64_t*)((arg1 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != arg1) {
                do {
                    bool cond_30 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_30 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x27 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_30) + 0x10)));
                } while (cond_30);
            }
            loc_1067954:
            if (x27 != x26) {
                auto v32_1 = (((((int32_t)(*(uint8_t*)((x27 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x27 + 0x20))) >> 1) : *(int64_t*)((char*)((x27 + 0x20)) + 0x8));
                x8 = (int64_t)((x27 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x27 + 0x20)));
                x19 = (int64_t)(v32_1);
                if ((((uint64_t)(x19) < (uint64_t)(x24)) ? x19 : x24) != 0) {
                    auto call_33_1 = memcmp@plt((((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)), (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x27) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_33_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_10678ec;
                        goto loc_10679b0;
                    }
                }
                if ((uint64_t)(x24) >= (uint64_t)(x19)) goto loc_10678ec;
            }
            loc_10679b0:
            if (*(int64_t*)((char*)(arg1) + 0x8) != 0) {
                *(int64_t*)(local_8) = x27;
                x23 = (int64_t)(x27);
                goto loc_10679c4;
            }
            x8 = (int64_t)(local_8);
            goto loc_1067920;
            loc_10678e4:
        } while ((uint64_t)(x25) < (uint64_t)(x19));
        loc_10678ec: // loop header
        return sub_1063b78(arg0, local_8, arg4);
        // 0x1067728..0x10679f0: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 41 basic blocks (0 unwind)
    }

    // helper @ 0x10679f0 (288 bytes, 72 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10679f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = operator_new@plt(72);
        *(int64_t*)(sret_x8) = call_0_1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (arg0 + 8);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((call_0_1 + 0x20)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        x0 = (int64_t)((call_0_1 + 0x20));
        x20 = (int64_t)(call_0_1);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(x0) = *(__int128*)(arg1);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1067af4;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x20) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x20 + 33));
                if (x22 != 0) goto loc_1067a98;
                goto loc_1067aa8;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x28) = x22;
            *(int64_t*)((char*)(x20) + 0x30) = call_6_1;
            *(int64_t*)((char*)(x20) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_1067a98:
            auto call_7_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_1067aa8:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((char*)(x20) + 0x38) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)(x20) + 0x40) = *(int64_t*)((char*)(arg1) + 0x20);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_11_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_11_1 + 1);
            } while (0 != 0);
        }
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 1;
        return x0;
        loc_1067af4:
        throw_length_error_0x5ac64c();
        // 0x10679f0..0x1067b10: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1067b10 (324 bytes, 81 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1067b10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_1067c30;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_1067bbc;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_1067bbc:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_1067bc8: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1067c30:
        x23 = 0;
        goto loc_1067bc8;
        // 0x1067b10..0x1067c54: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x106bb4c (572 bytes, 143 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106bb4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x20 = (int64_t)(arg0);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x22) + 0xd8) = call_1_1;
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
        sub_14cfa34(arg0, /* sret_x8= */ sp);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, ((((local_0) & 1) == 0) ? (sp | 4) : x23));
        local_18 = (int64_t)(((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, ((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, ((int32_t)(((int32_t)(call_2_3)))));
        local_20 = (int64_t)(call_2_7);
        sub_106bd88(x19, 112, &local_18, /* sret_x8= */ &local_28);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_18);
        local_20 = (int64_t)(g_data_0x1c48058);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x106bb4c..0x106bd88: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0x106bd88 (280 bytes, 70 instructions, role=helper_d6, classCallers=4)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106bd88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x106bd88..0x106bea0: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x10c58a0 (1472 bytes, 368 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10c58a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x0 = (int64_t)((arg1 + 48));
        x8 = (int64_t)((arg0 + 64));
        x20 = (int64_t)(arg0);
        if (x0 != x8) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x40))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x50) : (x8 + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x40))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x40)) >> 1) : *(int64_t*)((char*)(arg0) + 0x48));
            sub_5afa28(x0, v1_1, v1_2);
        }
        *(int32_t*)((char*)(arg1) + 0x20) = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x58))) != 0) {
            x8 = 1;
        } else {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x5c))) < 3) goto loc_10c5920;
            x8 = 2;
        }
        *(int32_t*)((char*)(arg1) + 0x20) = ((int32_t)x8);
        loc_10c5920:
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_8_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x23) + 0xd8) = call_8_1;
            *(int32_t*)((char*)(call_8_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_8_1) + 0x88) = 0;
            *(int64_t*)(call_8_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_8_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_8_1 + 0x80)) = 0;
            memset@plt((call_8_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_8_1) + 0x78) = (call_8_1 + 0x80);
            *(int64_t*)((call_8_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_8_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_8_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x90) = (call_8_1 + 0x98);
            *(int32_t*)((char*)(call_8_1) + 0xa8) = 141;
            x21 = (int64_t)(call_8_1);
        }
        sub_11beef0(x21, *(int32_t*)((char*)(arg0) + 0x60), /* sret_x8= */ &local_18);
        x23 = 0;
        loc_10c59bc: // loop header
        auto call_10_1 = sub_14ea3cc(&local_18);
        if (((call_10_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_11_5 = sub_5d8abc(sp);
            if (((call_11_5) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(sp);
                auto call_16_2 = sub_124360c(x20);
                auto call_16_3 = sub_5d8abc(&local_8);
                x20 = (int64_t)(((int32_t)(call_16_2)));
                if (((call_16_3) & 1) != 0) {
                    auto call_17_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_17_1, &local_8, /* sret_x8= */ &local_10);
                    auto call_17_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                    x21 = (int64_t)(call_17_1);
                    if (((call_17_3) & 1) != 0) goto loc_10c5ac0;
                    auto call_18_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                    auto call_18_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_18_1)));
                    x0 = (int64_t)(call_18_2);
                    if (x0 == 0) goto loc_10c5ac0;
                    auto call_19_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                    x21 = (int64_t)(call_19_1);
                    goto loc_10c5ac4;
                }
                x0 = 0;
                loc_10c5ad4:
                x23 = (int64_t)((((int32_t)x23) + 1));
                if (((int32_t)x20) >= ((int32_t)x0)) {
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, sp);
                }
            }
            RtWeakPtr_Reset_0x14d9154(sp);
            sub_14ea3b0(&local_18);
            goto loc_10c59bc;
        }
        sub_14ea1fc(&local_18);
        auto call_26_2 = sub_5d8abc(&local_8);
        if (((call_26_2) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto call_31_2 = sub_123e72c(x20);
            *(int32_t*)(arg1) = ((int32_t)(call_31_2));
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto call_35_2 = sub_124050c(x20);
            *(int32_t*)((char*)(arg1) + 0x4) = ((int32_t)(call_35_2));
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto call_39_2 = sub_123ea38(x20);
            *(int32_t*)((char*)(arg1) + 0x8) = ((int32_t)(call_39_2));
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            sub_1242b3c(x20, /* sret_x8= */ &local_18);
            *(int32_t*)((char*)(arg1) + 0x10) = ((int32_t)((((int32_t)(((uint64_t)((x8 - x20)) >> 3))) * 0xaaaaaaab)));
            if (x20 != 0) {
                if (x8 != x20) {
                    x21 = (int64_t)(x8);
                    do {
                        x21 = (int64_t)((x21 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x21);
                    } while (x20 != x8);
                    x0 = (int64_t)(local_18);
                    goto loc_10c5cf8;
                }
                x0 = (int64_t)(x20);
                loc_10c5cf8:
                operator_delete@plt(x0);
            }
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto call_56_2 = sub_124360c(x20);
            *(int32_t*)((char*)(arg1) + 0xc) = ((int32_t)(call_56_2));
        }
        *(int32_t*)((char*)(arg1) + 0x14) = ((int32_t)x23);
        auto call_57_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_57_1);
        return x0;
        loc_10c5ac0:
        x21 = 0;
        loc_10c5ac4:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_22_2 = sub_124360c(x21);
        x0 = (int64_t)(call_22_2);
        goto loc_10c5ad4;
        // 0x10c58a0..0x10c5e60: 368 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 87 basic blocks (17 unwind)
    }

    // helper @ 0x115c4a0 (8 bytes, 2 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_115c4a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_119275c(*(int64_t*)((char*)(arg0) + 0x48));
        // 0x115c4a0..0x115c4a8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1191890 (4 bytes, 1 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1191890(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1191890..0x1191894: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1191894 (4 bytes, 1 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1191894(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1191894..0x1191898: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x119275c (1900 bytes, 475 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119275c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x27 = 0;
        int64_t local_10 = 0, local_110 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_a8 = 0, local_d0 = 0, local_f0 = 0;
        auto call_0_1 = sub_1679b24(arg0);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_1);
        if (*(int64_t*)((char*)(arg0) + 0x18) == 0) {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x22 == 0) {
                auto call_2_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x23) + 0xd8) = call_2_1;
                *(int32_t*)((char*)(call_2_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_2_1) + 0x88) = 0;
                *(int64_t*)(call_2_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_2_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_2_1 + 0x80)) = 0;
                memset@plt((call_2_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_2_1) + 0x78) = (call_2_1 + 0x80);
                *(int64_t*)((call_2_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_2_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x90) = (call_2_1 + 0x98);
                *(int32_t*)((char*)(call_2_1) + 0xa8) = 141;
                x22 = (int64_t)(call_2_1);
            }
            auto call_3_1 = sub_11beda0(x22, 93);
            auto call_3_2 = sub_14d8788();
            auto call_3_3 = sub_14d8934(call_3_2, "A");
            local_78 = (int64_t)(((int32_t)(((int32_t)(call_3_3)))));
            auto call_3_4 = sub_14d8788();
            sub_14d89c4(call_3_4, ((int32_t)(((int32_t)(call_3_3)))));
            auto call_3_6 = sub_14d8788();
            auto call_3_7 = sub_14d896c(call_3_6, ((int32_t)(((int32_t)(call_3_3)))));
            sub_14ee610(call_3_1, &local_78, /* sret_x8= */ &local_48);
            auto call_3_9 = RtDbTable_ResolveWeakPtr_0x14ede00(call_3_1, &local_48);
            local_70 = 0;
            local_60 = 0;
            x0 = (int64_t)(call_3_9);
            x8 = (int64_t)((call_3_9 + 0x8));
            x23 = (int64_t)(((int32_t)(call_3_3)));
            if ((((int32_t)(*(uint8_t*)((x0 + 0x8)))) & 1) == 0) {
                local_70 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_60) = *(__int128*)(x8);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1192d50;
                x23 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_60 = (int64_t)(((int32_t)((x22 << 1))));
                    x24 = (int64_t)((&local_60 | 1));
                    if (x22 != 0) goto loc_11928f8;
                    goto loc_1192908;
                }
                auto call_9_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_60 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_9_1);
                loc_11928f8:
                memcpy@plt(x24, x23, x22);
                loc_1192908:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            RtWeakPtr_Reset_0x14d9154(&local_48);
            auto call_12_2 = sub_14d8788();
            sub_14d89ec(call_12_2, local_78);
            sub_60fb50(&local_60, "/associate", 10);
            sub_1631fd8(&local_78);
            sub_16335e8(&local_78, *(int64_t*)(0x25a0428));
            sub_1633500(&local_78, "pcpId", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x21->vfunc_7(/* sret_x8= */ &local_48);
            sub_1633500(&local_78, "personaId", ((((local_48) & 1) == 0) ? (&local_48 | 1) : local_58));
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            x21->vfunc_6(/* sret_x8= */ &local_48);
            sub_1633500(&local_78, "token", ((((local_48) & 1) == 0) ? (&local_48 | 1) : local_58));
            x22 = (int64_t)(&local_48);
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            sub_16322c8(&local_78);
            auto call_16_2 = sub_167f5b4();
            local_30 = 0;
            local_40 = 0;
            x21 = (int64_t)(call_16_2);
            x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_16_2)) + 0x20));
            if (((local_60) & 1) == 0) {
                local_40 = (int64_t)(local_70);
                *(__int128*)(&local_30) = *(__int128*)(&local_60);
            } else {
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1192d58;
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_30 = (int64_t)(((int32_t)((x22 << 1))));
                    x24 = (int64_t)((&local_30 | 1));
                    if (x22 != 0) goto loc_1192a94;
                    goto loc_1192aa4;
                }
                auto call_22_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_30 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_22_1);
                loc_1192a94:
                memcpy@plt(x24, x23, x22);
                loc_1192aa4:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            local_20 = 0;
            local_10 = 0;
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                local_20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                *(__int128*)(&local_10) = *(__int128*)(arg1);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1192d60;
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_10 = (int64_t)(((int32_t)((x22 << 1))));
                    x23 = (int64_t)((&local_10 | 1));
                    if (x22 != 0) goto loc_1192b1c;
                    goto loc_1192b2c;
                }
                auto call_31_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_10 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_31_1);
                loc_1192b1c:
                memcpy@plt(x23, x20, x22);
                loc_1192b2c:
                *(uint8_t*)((char*)(x23) + x22) = 0;
            }
            local_110 = 0;
            auto call_34_1 = operator_new@plt(40);
            auto v34_2 = &vtable_std_function_func_OnlineIdentityService_RequestForceIdAssociation_std_string_const_3_std_allocator_OnlineIdentityService_RequestForceIdAssociation_std_string_const_3_void_Sexy_StructuredData_const;
            *(int64_t*)(call_34_1) = (v34_2 + 16);
            *(int64_t*)((call_34_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_34_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_34_1) + 0x18) = 0;
            x0 = (int64_t)((call_34_1 + 0x8));
            x20 = (int64_t)(call_34_1);
            if (((local_10) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = local_20;
                *(__int128*)(x0) = *(__int128*)(&local_10);
                x8 = (int64_t)(arg0);
            } else {
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1192d68;
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x20) + 0x8) = ((int32_t)((x22 << 1)));
                    x24 = (int64_t)((x20 + 9));
                    if (x22 != 0) goto loc_1192bcc;
                    goto loc_1192bdc;
                }
                auto call_40_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x20) + 0x10) = x22;
                *(int64_t*)((char*)(x20) + 0x18) = call_40_1;
                *(int64_t*)((char*)(x20) + 0x8) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_40_1);
                loc_1192bcc:
                memcpy@plt(x24, x23, x22);
                loc_1192bdc:
                *(uint8_t*)((char*)(x24) + x22) = 0;
                x8 = (int64_t)(local_28);
            }
            *(int64_t*)((char*)(x20) + 0x20) = x8;
            local_110 = (int64_t)(x20);
            ((auto(*)(...))(x27))(x21, &local_30, &local_78, &local_f0, /* sret_x8= */ &local_48);
            local_48 = 0;
            local_50 = 0;
            *(int64_t*)((char*)(arg0) + 0x18) = local_48;
            *(int64_t*)((char*)(arg0) + 0x20) = local_50;
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_45_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_45_1 - 1);
                    x9 = (int64_t)(excl_45_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x20->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x20);
                }
            }
            if (arg0 != 0) {
                x8 = (int64_t)((arg0 + 8));
                do {
                    uint64_t excl_50_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_50_1 - 1);
                    x9 = (int64_t)(excl_50_1);
                } while (0 != 0);
                if (x9 == 0) {
                    arg0->vfunc_2();
                    std_shared_weak_count_release_weak@plt(arg0);
                }
            }
            x0 = (int64_t)(local_110);
            if (&local_f0 != x0) {
                if (x0 == 0) goto loc_1192cb0;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_1192cac;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_1192cac:
            ((auto(*)(...))(x8))(x0);
            loc_1192cb0:
            if (((local_10) & 1) != 0) goto loc_1192d28;
            if (((local_30) & 1) != 0) goto loc_1192d38;
            loc_1192cc0: // loop header
            x0 = (int64_t)(local_d0);
            if (x0 != 0) {
                loc_1192cc8: // loop header
                operator_delete@plt(x0);
            }
            loc_1192cd0: // loop header
            x0 = (int64_t)(local_a8);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            auto call_64_1 = Sexy_Buffer_vfunc_0_0x153c1bc(&local_78);
            x0 = (int64_t)(call_64_1);
            if (((local_60) & 1) != 0) {
                auto call_65_1 = operator_delete@plt(local_70);
                x0 = (int64_t)(call_65_1);
            }
        }
        return x0;
        loc_1192d28:
        operator_delete@plt(local_20);
        if (((local_30) & 1) == 0) goto loc_1192cc0;
        loc_1192d38:
        operator_delete@plt(local_40);
        x0 = (int64_t)(local_d0);
        if (x0 != 0) goto loc_1192cc8;
        goto loc_1192cd0;
        loc_1192d50:
        throw_length_error_0x5ac64c(&local_60);
        loc_1192d58:
        throw_length_error_0x5ac64c(&local_30);
        loc_1192d60:
        throw_length_error_0x5ac64c(&local_10);
        loc_1192d68:
        throw_length_error_0x5ac64c();
        // 0x119275c..0x1192ec8: 475 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 114 basic blocks (11 unwind)
    }

    // helper @ 0x11c01c8 (384 bytes, 96 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c01c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (*(int64_t*)((char*)(x0) + 0x38) != *(int64_t*)((char*)(x0) + 0x30)) {
            x22 = 0;
            x23 = (int64_t)((sp | 1));
            x24 = 49;
            do {
                if (((int32_t)(*(uint8_t*)((char*)(x25) + x24))) != 0) {
                    auto call_3_1 = sub_6b2350(arg1, 47, /* sret_x8= */ &local_18);
                    sub_11bf6c0(call_3_1, ((x25 + x24) - 41), /* sret_x8= */ sp);
                    auto call_3_3 = sub_60fb50(&local_18, ((((local_0) & 1) == 0) ? x23 : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                    local_40 = (int64_t)(*(int64_t*)((char*)(call_3_3) + 0x10));
                    *(__int128*)(&local_30) = *(__int128*)(call_3_3);
                    *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
                    *(int64_t*)((char*)(call_3_3) + 0x10) = 0;
                    *(int64_t*)(call_3_3) = 0;
                    if (((local_0) & 1) != 0) {
                        operator_delete@plt(local_10);
                    }
                    if (((local_18) & 1) != 0) {
                        operator_delete@plt(local_28);
                    }
                    auto call_7_1 = sub_ce4e98(&local_30);
                    x0 = (int64_t)(call_7_1);
                    if (((local_30) & 1) != 0) {
                        auto call_8_1 = operator_delete@plt(local_40);
                        x0 = (int64_t)(call_8_1);
                    }
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
                    x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                }
                x22 = (int64_t)((x22 + 1));
                x24 = (int64_t)((x24 + 128));
            } while ((uint64_t)(((int64_t)((x8 - x25)) >> 7)) > (uint64_t)(x22));
        }
        return x0;
        // 0x11c01c8..0x11c0348: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0x124348c (384 bytes, 96 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124348c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        local_8 = (int64_t)(arg0);
        auto call_0_1 = sub_1429ba8(arg0);
        auto call_0_2 = sub_d95488(call_0_1, arg1);
        x20 = (int64_t)(call_0_2);
        if (x20 != 0) {
            x27 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
            x28 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
            if (x28 != x27) goto loc_12434dc;
        }
        x21 = 0;
        loc_12435e8:
        return ((int32_t)x21);
        loc_12434dc:
        x10 = 0xaaaaaaaaaaaaaaab;
        x21 = 0;
        x25 = 0;
        x26 = 0x180;
        do {
            if (((int32_t)(*(int32_t*)((char*)((x27 + (x25 * x26))) + 0x14))) == 1) {
                x8 = (int64_t)(*(uint8_t*)(((x27 + (x25 * x26)) + 0x38)));
                x23 = (int64_t)(((x27 + (x25 * x26)) + 0x38));
                if (((x8) & 1) == 0) {
                    if (((uint64_t)(x8) >> 1) == 0) goto loc_12435d0;
                    loc_1243530: // loop header
                    if ((((int32_t)x8) & 1) != 0) goto loc_1243558;
                    x8 = (int64_t)(((uint64_t)(x8) >> 1));
                    x19 = (int64_t)((x23 + 1));
                    if (x8 >= 10) goto loc_1243568;
                    goto loc_12435b0;
                }
                if (*(int64_t*)((char*)((x27 + (x25 * x26))) + 0x40) != 0) goto loc_1243530;
            }
            loc_12435d0:
            x25 = (int64_t)((x25 + 1));
        } while ((uint64_t)(x25) < (uint64_t)((((int64_t)((x28 - x27)) >> 7) * x10)));
        goto loc_12435e8;
        loc_12434f4: // loop header
        if (x24 != x22) {
            if ((x24 - x19) != -1) goto loc_12435c8;
        }
        loc_12435b0:
        auto call_21_1 = sub_1241550(local_8, x23);
        x21 = (int64_t)(((((int32_t)(call_21_1)) <= 2) ? ((int32_t)x21) : (((int32_t)x21) + 1)));
        x27 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
        x28 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        loc_12435c8:
        x10 = 0xaaaaaaaaaaaaaaab;
        goto loc_12435d0;
        loc_1243558:
        x8 = (int64_t)(*(int64_t*)((char*)((x27 + (x25 * x26))) + 0x40));
        x19 = (int64_t)(*(int64_t*)((char*)((x27 + (x25 * x26))) + 0x48));
        if (x8 >= 10) {
            loc_1243568:
            x0 = (int64_t)(x19);
            x22 = (int64_t)((x19 + x8));
            loc_1243570: // loop header
            if ((x8 - 9) != 0) {
                auto call_18_1 = memchr@plt(x0, 100);
                x24 = (int64_t)(call_18_1);
                if (x24 != 0) {
                    auto call_19_1 = memcmp@plt(x24, "dangerroom", 10);
                    if (((int32_t)(call_19_1)) == 0) goto loc_12434f4;
                    x0 = (int64_t)((x24 + 1));
                    x8 = (int64_t)((x22 - (x24 + 1)));
                    if ((x22 - x0) >= 10) goto loc_1243570;
                }
            }
        }
        goto loc_12435b0;
        // 0x124348c..0x124360c: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x124360c (216 bytes, 54 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124360c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x23 = 0;
        sub_1429ba8(arg0);
        sub_d95560(/* sret_x8= */ sp);
        if (x19 != x23) {
            x20 = 0;
            do {
                x8 = (int64_t)(*(int64_t*)(x19));
                if (x8 != 0) {
                    auto call_3_1 = sub_124348c(arg0, (x8 + 56));
                    x20 = (int64_t)((((int32_t)(call_3_1)) + ((int32_t)x20)));
                }
                x19 = (int64_t)((x19 + 8));
            } while (x23 != x19);
            if (x19 != 0) {
                loc_124367c: // loop header
                operator_delete@plt(x19);
            }
            loc_1243688: // loop header
            return ((int32_t)x20);
        }
        x20 = 0;
        if (x19 != 0) goto loc_124367c;
        goto loc_1243688;
        // 0x124360c..0x12436e4: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x143a824 (8 bytes, 2 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143a824(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x18);
        // 0x143a824..0x143a82c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x143a82c (4 bytes, 1 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143a82c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x143a82c..0x143a830: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x143a830 (12 bytes, 3 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143a830(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x64);
        // 0x143a830..0x143a83c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x143a83c (56 bytes, 14 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143a83c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg1) + 0x28) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x18)));
        sub_10c58a0(*(int64_t*)((char*)(arg0) + 0x20));
        return sub_dd7050(*(int64_t*)((char*)(arg0) + 0x28), arg1);
        // 0x143a83c..0x143a874: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1459ed4 (28 bytes, 7 instructions, role=helper_d7, classCallers=11)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1459ed4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1457830(1);
        return *(uint8_t*)((char*)(call_0_1) + 0x14c);
        // 0x1459ed4..0x1459ef0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14a6524 (132 bytes, 33 instructions, role=helper_d9, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a6524(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0;
        auto call_0_1 = sub_14a65a8((arg0 + 16));
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        x9 = (int64_t)(*(int64_t*)(arg2));
        if (x8 != 0) {
            x10 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x10);
                *(volatile uint64_t*)(x10) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        *(int64_t*)(x0) = x9;
        *(int64_t*)((char*)(x0) + 0x8) = x8;
        x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_5_1 - 1);
                x9 = (int64_t)(excl_5_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_14a6588;
        }
        return x0;
        loc_14a6588:
        x19->vfunc_2();
        return std_shared_weak_count_release_weak@plt(x19);
        // 0x14a6524..0x14a65a8: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x14a65a8 (360 bytes, 90 instructions, role=helper_d9, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a65a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_14a7844(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(arg1);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)((call_1_1 + 0x20)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            x0 = (int64_t)((call_1_1 + 0x20));
            x19 = (int64_t)(call_1_1);
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x0) = *(__int128*)(arg1);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_14a66f8;
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x19) + 0x20) = ((int32_t)((x22 << 1)));
                    x24 = (int64_t)((x19 + 33));
                    if (x22 != 0) goto loc_14a666c;
                    goto loc_14a667c;
                }
                auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x19) + 0x28) = x22;
                *(int64_t*)((char*)(x19) + 0x30) = call_7_1;
                *(int64_t*)((char*)(x19) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_7_1);
                loc_14a666c:
                memcpy@plt(x24, x23, x22);
                loc_14a667c:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            *(int64_t*)((char*)(x19) + 0x38) = 0;
            *(int64_t*)((char*)(x19) + 0x40) = 0;
            *(int64_t*)(x19) = 0;
            *(int64_t*)((char*)(x19) + 0x8) = 0;
            *(int64_t*)((char*)(x19) + 0x10) = local_0;
            *(int64_t*)(x21) = x19;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return (x19 + 56);
        loc_14a66f8:
        throw_length_error_0x5ac64c();
        // 0x14a65a8..0x14a6710: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x14a6710 (56 bytes, 14 instructions, role=helper_d8, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a6710(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        *(int64_t*)(arg0) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) + 0x8);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        *(int64_t*)((x0 + 0x18)) = 0;
        *(int64_t*)((char*)((x0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((x0 + 0x18)) - 0x8) = (x0 + 0x18);
        return (x0 + 0x18);
        // 0x14a6710..0x14a6748: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x14a7844 (280 bytes, 70 instructions, role=helper_d10, classCallers=11)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a7844(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x20 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x23 = (int64_t)(v1_1);
            loc_14a7890:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_14a7904;
                    loc_14a78d0: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_14a7914;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_14a7914;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_14a791c;
                    goto loc_14a7928;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_14a78d0;
            loc_14a7904:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_14a7938;
            x20 = (int64_t)(x22);
            goto loc_14a788c;
        }
        *(int64_t*)(arg1) = arg0;
        loc_14a7940:
        return x20;
        loc_14a788c: // loop header
        x22 = (int64_t)(x8);
        goto loc_14a7890;
        loc_14a7914:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_14a791c:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_14a788c;
        }
        loc_14a7928:
        *(int64_t*)(arg1) = x22;
        goto loc_14a7940;
        loc_14a7938:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_14a7940;
        // 0x14a7844..0x14a795c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x14ae5a4 (604 bytes, 151 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14ae5a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0;
        auto call_0_1 = operator_new@plt(0x100);
        sub_105093c(&local_10, arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg5);
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        auto call_3_1 = sub_14ae800(x19, &local_10, sp, arg2, arg3, arg4, arg5);
        *(int64_t*)(sret_x8) = x19;
        x0 = (int64_t)(call_3_1);
        if (arg5 != 0) {
            x8 = (int64_t)((arg5 + 8));
            do {
                uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_5_1 - 1);
                x9 = (int64_t)(excl_5_1);
            } while (0 != 0);
            if (x9 == 0) {
                arg5->vfunc_2();
                auto call_7_2 = std_shared_weak_count_release_weak@plt(arg5);
                x0 = (int64_t)(call_7_2);
            }
        }
        if (sret_x8 != 0) {
            if (arg5 != sret_x8) {
                loc_14ae69c: // loop header
                bool cond_10 = (*(int64_t*)((char*)(x21) - 0x8) == 0);
                x19 = (int64_t)(*(int64_t*)((char*)(x21) - 0x8));
                x21 = (int64_t)((x21 - 16));
                if (!cond_10) {
                    x8 = (int64_t)((x19 + 8));
                    do {
                        uint64_t excl_12_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_12_1 - 1);
                        x9 = (int64_t)(excl_12_1);
                    } while (0 != 0);
                    if (x9 == 0) goto loc_14ae6cc;
                }
                if (x21 != sret_x8) goto loc_14ae69c;
                loc_14ae6ec:
                x0 = (int64_t)(local_10);
                goto loc_14ae6f8;
            }
            x0 = (int64_t)(sret_x8);
            loc_14ae6f8:
            auto call_19_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        loc_14ae6cc:
        x19->vfunc_2();
        std_shared_weak_count_release_weak@plt(x19);
        if (x21 != sret_x8) goto loc_14ae69c;
        goto loc_14ae6ec;
        // 0x14ae5a4..0x14ae800: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 41 basic blocks (3 unwind)
    }

    // helper @ 0x14ae800 (2024 bytes, 506 instructions, role=helper_d7, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14ae800(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        *(int64_t*)(arg0) = &vtable_PopCap_ServicePlatform_MarketingComponent;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(uint8_t*)((char*)(arg0) + 0x9) = 0;
        *(int32_t*)((char*)(arg0) + 0x20) = 0;
        auto call_0_1 = operator_new@plt(16);
        auto call_0_2 = operator_new@plt(8);
        *(int64_t*)(call_0_2) = &vtable_PopCap_ServicePlatform_NoAdImpl;
        *(int64_t*)(call_0_1) = call_0_2;
        auto call_0_3 = operator_new@plt(32);
        auto v0_4 = &vtable_std_shared_ptr_pointer_PopCap_ServicePlatform_NoAdImpl_std_default_delete_PopCap_ServicePlatform_NoAdImpl_std_allocator_PopCap_ServicePlatform_NoAdImpl;
        *(int64_t*)((char*)(call_0_3) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x18) = call_0_2;
        *(int64_t*)(call_0_3) = (v0_4 + 16);
        *(int64_t*)((char*)(call_0_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x8) = call_0_3;
        sub_14b12fc(call_0_1, call_0_2, call_0_2);
        *(int64_t*)((arg0 + 40)) = call_0_1;
        auto call_0_6 = operator_new@plt(32);
        auto v0_7 = &vtable_std_shared_ptr_pointer_std_shared_ptr_PopCap_ServicePlatform_IAd_std_default_delete_std_shared_ptr_PopCap_ServicePlatform_IAd_std_allocator_std_shared_ptr_PopCap_ServicePlatform_IAd;
        *(int64_t*)((char*)(call_0_6) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_6) + 0x18) = call_0_1;
        *(int64_t*)(call_0_6) = (v0_7 + 16);
        *(int64_t*)((char*)(call_0_6) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = call_0_6;
        sub_14b1384((arg0 + 40), call_0_1, call_0_1);
        auto call_0_9 = operator_new@plt(32);
        auto v0_10 = &vtable_std_shared_ptr_emplace_PopCap_ServicePlatform_DefaultMarketingThrottle_std_allocator_PopCap_ServicePlatform_DefaultMarketingThrottle;
        *(int64_t*)((char*)(call_0_9) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_9) + 0x10) = 0;
        *(int64_t*)(call_0_9) = (v0_10 + 16);
        *(int64_t*)((call_0_9 + 0x18)) = &vtable_PopCap_ServicePlatform_DefaultMarketingThrottle;
        local_20 = (int64_t)((call_0_9 + 0x18));
        local_28 = (int64_t)(call_0_9);
        sub_14b145c(&local_20, (call_0_9 + 0x18), (call_0_9 + 0x18));
        *(__int128*)((char*)(arg0) + 0x38) = *(__int128*)(&local_20);
        *(int64_t*)((char*)(arg0) + 0x48) = *(int64_t*)(arg2);
        *(int64_t*)((char*)(arg0) + 0x50) = *(int64_t*)((char*)(arg2) + 0x8);
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        x21 = (int64_t)(arg3);
        x23 = (int64_t)(arg4);
        x24 = (int64_t)(arg6);
        x25 = (int64_t)(arg5);
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        *(int64_t*)((arg0 + 0x58)) = 0;
        *(int64_t*)((char*)((arg0 + 0x58)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x58)) + 0x10) = 0;
        x20 = (int64_t)((arg0 + 0x58));
        if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(arg3) + 0x10);
            *(__int128*)(x20) = *(__int128*)(arg3);
        } else {
            x26 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
            if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_14aecd8;
            x21 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            if ((uint64_t)(x26) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x26 << 1)));
                x27 = (int64_t)((x20 + 0x1));
                if (x26 != 0) goto loc_14ae9e4;
                goto loc_14ae9f4;
            }
            auto call_9_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x60) = x26;
            *(int64_t*)((char*)(arg0) + 0x68) = call_9_1;
            *(int64_t*)((char*)(arg0) + 0x58) = (((x26 + 16) & 0xfffffffffffffff0) | 1);
            x27 = (int64_t)(call_9_1);
            loc_14ae9e4:
            memcpy@plt(x27, x21, x26);
            loc_14ae9f4:
            *(uint8_t*)((char*)(x27) + x26) = 0;
        }
        *(int64_t*)((arg0 + 0x70)) = 0;
        *(int64_t*)((char*)((arg0 + 0x70)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x70)) + 0x10) = 0;
        x21 = (int64_t)((arg0 + 0x70));
        if ((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(arg4) + 0x10);
            *(__int128*)(x21) = *(__int128*)(arg4);
        } else {
            x26 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x8));
            if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_14aece0;
            x23 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x10));
            if ((uint64_t)(x26) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x26 << 1)));
                x27 = (int64_t)((x21 + 0x1));
                if (x26 != 0) goto loc_14aea6c;
                goto loc_14aea7c;
            }
            auto call_18_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x78) = x26;
            *(int64_t*)((char*)(arg0) + 0x80) = call_18_1;
            *(int64_t*)((char*)(arg0) + 0x70) = (((x26 + 16) & 0xfffffffffffffff0) | 1);
            x27 = (int64_t)(call_18_1);
            loc_14aea6c:
            memcpy@plt(x27, x23, x26);
            loc_14aea7c:
            *(uint8_t*)((char*)(x27) + x26) = 0;
        }
        *(int64_t*)((arg0 + 0x88)) = 0;
        *(int64_t*)((char*)((arg0 + 0x88)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x88)) + 0x10) = 0;
        x23 = (int64_t)((arg0 + 0x88));
        if ((((int32_t)(*(uint8_t*)(arg5))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(arg5) + 0x10);
            *(__int128*)(x23) = *(__int128*)(arg5);
        } else {
            x26 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x8));
            if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_14aece8;
            x25 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x10));
            if ((uint64_t)(x26) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x26 << 1)));
                x27 = (int64_t)((x23 + 0x1));
                if (x26 != 0) goto loc_14aeaf4;
                goto loc_14aeb04;
            }
            auto call_27_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x90) = x26;
            *(int64_t*)((char*)(arg0) + 0x98) = call_27_1;
            *(int64_t*)((char*)(arg0) + 0x88) = (((x26 + 16) & 0xfffffffffffffff0) | 1);
            x27 = (int64_t)(call_27_1);
            loc_14aeaf4:
            memcpy@plt(x27, x25, x26);
            loc_14aeb04:
            *(uint8_t*)((char*)(x27) + x26) = 0;
        }
        *(int64_t*)((arg0 + 0xa0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xa0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xa0)) + 0x10) = 0;
        x25 = (int64_t)((arg0 + 0xa0));
        if ((((int32_t)(*(uint8_t*)(arg6))) & 1) == 0) {
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(arg6) + 0x10);
            *(__int128*)(x25) = *(__int128*)(arg6);
        } else {
            x26 = (int64_t)(*(int64_t*)((char*)(arg6) + 0x8));
            if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_14aecf0;
            x24 = (int64_t)(*(int64_t*)((char*)(arg6) + 0x10));
            if ((uint64_t)(x26) < (uint64_t)(23)) {
                *(uint8_t*)(x25) = ((int32_t)((x26 << 1)));
                x27 = (int64_t)((x25 + 0x1));
                if (x26 != 0) goto loc_14aeb7c;
                goto loc_14aeb8c;
            }
            auto call_36_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xa8) = x26;
            *(int64_t*)((char*)(arg0) + 0xb0) = call_36_1;
            *(int64_t*)((char*)(arg0) + 0xa0) = (((x26 + 16) & 0xfffffffffffffff0) | 1);
            x27 = (int64_t)(call_36_1);
            loc_14aeb7c:
            memcpy@plt(x27, x24, x26);
            loc_14aeb8c:
            *(uint8_t*)((char*)(x27) + x26) = 0;
        }
        local_10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        x0 = (int64_t)((arg0 + 184));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_41_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_41_1 + 1);
            } while (0 != 0);
        }
        auto call_42_1 = sub_14a6710(x0, &local_10);
        x0 = (int64_t)(call_42_1);
        if (x24 != 0) {
            x8 = (int64_t)((x24 + 8));
            do {
                uint64_t excl_44_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_44_1 - 1);
                x9 = (int64_t)(excl_44_1);
            } while (0 != 0);
            if (x9 == 0) {
                x24->vfunc_2();
                auto call_46_2 = std_shared_weak_count_release_weak@plt(x24);
                x0 = (int64_t)(call_46_2);
            }
        }
        *(int64_t*)((arg0 + 0xe8)) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(uint16_t*)((char*)(arg0) + 0xf8) = 0;
        *(uint8_t*)((char*)(arg0) + 0xfa) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = (arg0 + 0xe8);
        x26 = (int64_t)(*(int64_t*)(arg1));
        x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x26 != x27) {
            do {
                local_20 = (int64_t)(*(int64_t*)(x26));
                local_28 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                if (x8 != 0) {
                    x8 = (int64_t)((x8 + 8));
                    do {
                        uint64_t excl_51_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_51_1 + 1);
                    } while (0 != 0);
                }
                auto call_52_1 = sub_14b151c(&local_30, &local_20);
                x0 = (int64_t)(call_52_1);
                if (arg1 != 0) {
                    x8 = (int64_t)((arg1 + 8));
                    do {
                        uint64_t excl_54_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_54_1 - 1);
                        x9 = (int64_t)(excl_54_1);
                    } while (0 != 0);
                    if (x9 == 0) {
                        arg1->vfunc_2();
                        auto call_56_2 = std_shared_weak_count_release_weak@plt(arg1);
                        x0 = (int64_t)(call_56_2);
                    }
                }
                x26 = (int64_t)((x26 + 16));
            } while (x26 != x27);
        }
        return x0;
        loc_14aecd8:
        throw_length_error_0x5ac64c(x20);
        loc_14aece0:
        throw_length_error_0x5ac64c(x21);
        loc_14aece8:
        throw_length_error_0x5ac64c(x23);
        loc_14aecf0:
        throw_length_error_0x5ac64c(x25);
        // 0x14ae800..0x14aefe8: 506 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 129 basic blocks (11 unwind)
    }

    // helper @ 0x14b12fc (44 bytes, 11 instructions, role=helper_d8, classCallers=10)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14b12fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0x14b12fc..0x14b1328: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14b1384 (44 bytes, 11 instructions, role=helper_d8, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14b1384(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0x14b1384..0x14b13b0: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14b145c (44 bytes, 11 instructions, role=helper_d8, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14b145c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0x14b145c..0x14b1488: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14b151c (444 bytes, 111 instructions, role=helper_d8, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14b151c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0;
        ((RtObject*)(*(int64_t*)(arg1)))->vfunc_3(/* sret_x8= */ &local_10);
        auto call_0_2 = sub_14a65a8((*(int64_t*)(arg0) + 224), &local_10);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x9 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        if (x8 != 0) {
            x10 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x10);
                *(volatile uint64_t*)(x10) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        *(int64_t*)(x0) = x9;
        *(int64_t*)((char*)(x0) + 0x8) = x8;
        x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_5_1 - 1);
                x9 = (int64_t)(excl_5_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        x0 = (int64_t)((x22 + 184));
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_10_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_10_1 + 1);
            } while (0 != 0);
        }
        auto call_11_1 = sub_14a6524(x0, &local_10, sp);
        x0 = (int64_t)(call_11_1);
        if (arg1 != 0) {
            x8 = (int64_t)((arg1 + 8));
            do {
                uint64_t excl_13_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_13_1 - 1);
                x9 = (int64_t)(excl_13_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_14b164c;
        }
        if (((local_10) & 1) != 0) {
            loc_14b1620: // loop header
            auto call_16_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_16_1);
        }
        loc_14b1628: // loop header
        return x0;
        loc_14b164c:
        arg1->vfunc_2();
        auto call_19_2 = std_shared_weak_count_release_weak@plt(arg1);
        x0 = (int64_t)(call_19_2);
        if (((local_10) & 1) != 0) goto loc_14b1620;
        goto loc_14b1628;
        // 0x14b151c..0x14b16d8: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // helper @ 0x14b16d8 (160 bytes, 40 instructions, role=helper_d8, classCallers=11)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14b16d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_14b16d8(arg0, *(int64_t*)(arg1));
            sub_14b16d8(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_3_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_3_1 - 1);
                    x9 = (int64_t)(excl_3_1);
                } while (0 != 0);
                if (x9 == 0) goto loc_14b1754;
            }
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                loc_14b1730: // loop header
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            loc_14b1738: // loop header
            return operator_delete@plt(arg1);
        }
        return x0;
        loc_14b1754:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) goto loc_14b1730;
        goto loc_14b1738;
        // 0x14b16d8..0x14b1778: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x16691b8 (268 bytes, 67 instructions, role=helper_d7, classCallers=10)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_16691b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = sub_1664e60(arg0);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if (x19 != 0) {
            auto vcall_1_1 = x19->vfunc_167((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            auto vcall_1_2 = x19->vfunc_167((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            auto vcall_1_3 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x1 = 0;
            x20 = (int64_t)(vcall_1_1);
            x21 = (int64_t)(vcall_1_2);
            x23 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_3)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
            }
            auto call_3_1 = sub_1668f74(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x22) + 0x628)) + 0x78), x20, x21);
            x19->vfunc_23(x21);
            x19->vfunc_23(x20);
            x22 = (int64_t)(((((int32_t)(call_3_1)) & 255) != 0));
            goto loc_16692ac;
        }
        x22 = 0;
        loc_16692ac:
        return ((int32_t)x22);
        // 0x16691b8..0x16692c4: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1688c38 (304 bytes, 76 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1688c38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        auto call_0_1 = strlen@plt(arg0);
        x19 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(call_0_1);
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((sp | 1));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_1688cc8;
                goto loc_1688cd8;
            }
            auto call_4_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_4_1);
            x23 = (int64_t)((sp | 1));
            loc_1688cc8:
            memcpy@plt(x22, arg0, x21);
            loc_1688cd8:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            auto call_6_1 = sub_168793c(((((local_0) & 1) == 0) ? x23 : local_10), (((((int32_t)x19) & 1) != 0) ? "true" : "false"));
            x0 = (int64_t)(call_6_1);
            if (((local_0) & 1) != 0) {
                auto call_7_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_7_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(sp);
        // 0x1688c38..0x1688d68: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x248a9d0) ---
    //   [0] 0x1065d80  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1065f08  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x106621c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10663e4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x1066d18  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x106750c  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [94] 0x1067514  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x1066480  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0x106675c  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
};
