// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorIdentityReconciliationSelector | VTable: 0x248a9d0 (101 virtual slots) | type_info 0x248add0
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
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25898e0) = call_1_1;
            auto call_1_2 = sub_81bcec();
            call_1_1->vfunc_8("AdaptorIdentityReconciliationSelector", call_1_2, g_data_0x1065de8);
            sub_1065e28();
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

    // helper @ 0xce6f3c (1248 bytes, 312 instructions, role=helper_d3, classCallers=7)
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

    // helper @ 0x104f22c (568 bytes, 142 instructions, role=helper_d2, classCallers=7)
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

    // helper @ 0x104f464 (1860 bytes, 465 instructions, role=helper_d3, classCallers=7)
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

    // helper @ 0x104fc24 (772 bytes, 193 instructions, role=helper_d2, classCallers=7)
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

    // helper @ 0x1063b78 (280 bytes, 70 instructions, role=helper_d3, classCallers=1)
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

    // helper @ 0x1065e28 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1065e28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x1065f10, 336, 0);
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

    // helper @ 0x143a82c (4 bytes, 1 instructions, role=helper_d3, classCallers=4)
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
