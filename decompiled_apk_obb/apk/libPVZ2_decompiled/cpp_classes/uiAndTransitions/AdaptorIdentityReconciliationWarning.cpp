// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorIdentityReconciliationWarning | VTable: 0x249a460 (101 virtual slots) | type_info 0x249a860
// C++ name: AdaptorIdentityReconciliationWarning
// Inheritance (RTTI primary bases): AdaptorIdentityReconciliationWarning -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// All direct bases: HotUIAdaptor@+0x0, Sexy::EditListener@+0x110
// Secondary vtable 0x249a798 (offset_to_top -184, 9 slots): 0x113af88, 0x113afc4, 0x5afa00, 0x5afa04, 0x113b6d4, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x249a7f0 (offset_to_top -192, 4 slots): 0x113af90, 0x113afec, 0x5afa20, 0x5afa24
// Secondary vtable 0x249a820 (offset_to_top -272, 8 slots): 0x113af98, 0x113b014, 0x8f754c, 0x69ba38, 0x8f7550, 0x69ba40, 0x8b65dc, 0x8b65e0
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorIdentityReconciliationWarning : public HotUIAdaptor {
public:
    // Member Fields (4 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    int64_t ptr_110; // +0x110
    int64_t ptr_118; // +0x118

    // vtable[0] @ 0x113ab1c (104 bytes, 26 instructions)
    // strings: ["AdaptorIdentityReconciliationWarning"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258bdc0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258bdc0) = call_1_1;
            auto call_1_2 = sub_81bcec();
            call_1_1->vfunc_8("AdaptorIdentityReconciliationWarning", call_1_2, g_data_0x113ab84);
            sub_113abf0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258bdc0));
        }
        return x0;
        // 0x113ab1c..0x113ab84: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x113acd4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x113acd4..0x113acdc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x113ae6c (284 bytes, 71 instructions) - deleting destructor (calls operator delete)
    // strings: ["IdentityArea"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        this->vtable = &vtable_AdaptorIdentityReconciliationWarning;
        this->ptr_110 = (&vtable_AdaptorIdentityReconciliationWarning + 976);
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorIdentityReconciliationWarning + 840)), 1, (&vtable_AdaptorIdentityReconciliationWarning + 928));
        this->u8_b8 = fv0_1;
        std::string sso_0 = "IdentityArea";
        auto call_0_2 = sub_125bf1c(this->ptr_e8, sp);
        x20 = (int64_t)(call_0_2);
        x20->vfunc_16(0, 0);
        sub_81c4d8(this->ptr_118);
        auto call_2_3 = HotUIAdaptor_vfunc_2_0x81c200(this);
        x0 = (int64_t)(call_2_3);
        return x0;
        // 0x113ae6c..0x113af88: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // vtable[3] @ 0x113afa0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorIdentityReconciliationWarning_vfunc_2_0x113ae6c(this);
        return operator_delete@plt(this);
        // 0x113afa0..0x113afc4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0x113b5dc (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vfunc_94(0) /* AdaptorIdentityReconciliationWarning::vfunc_94 */;
        return 1;
        // 0x113b5dc..0x113b600: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x113b600 (212 bytes, 53 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(this);
        if (((int32_t)(x1)) != 1) {
            if (((int32_t)x1) != 0) {
                return x0;
            }
            this->vfunc_44() /* HotUIAdaptor::vfunc_44 */;
            sub_81c54c(this);
            auto call_2_3 = operator_new@plt(336);
            sub_10660a0();
            x19 = (int64_t)(call_2_3);
            goto loc_113b6a0;
        }
        this->vfunc_44(0) /* HotUIAdaptor::vfunc_44 */;
        sub_81c54c(this);
        auto call_3_3 = operator_new@plt(280);
        sub_81c094();
        double fv3_5 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorIdentityReconciliationSaving + 840)), 1, (&vtable_AdaptorIdentityReconciliationSaving + 928));
        *(int64_t*)(call_3_3) = &vtable_AdaptorIdentityReconciliationSaving;
        *(__int128*)((char*)(call_3_3) + 0xb8) = fv3_5;
        *(int64_t*)((char*)(call_3_3) + 0x110) = (&vtable_AdaptorIdentityReconciliationSaving + 976);
        x19 = (int64_t)(call_3_3);
        loc_113b6a0:
        return sub_81c4fc(x19);
        // 0x113b600..0x113b6d4: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[98] @ 0x113b03c (312 bytes, 78 instructions)
    // strings: ["IdentityReconciliationWarning"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0;
        local_28 = 0;
        local_20 = (int64_t)(((char*)(&local_20) + 8));
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(40);
            sub_d1b8a0(call_1_1);
            x20 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        }
        local_0 = 0;
        local_10 = 0;
        auto call_2_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_2_1) + 0xd) = *(__int128*)((char*)("IdentityReconciliationWarning") + 0xd);
        *(__int128*)(call_2_1) = *(__int128*)("IdentityReconciliationWarning");
        *(uint8_t*)((char*)(call_2_1) + 0x1d) = 0;
        auto call_2_2 = sub_d1c45c(x20, sp, &local_20);
        x20 = (int64_t)(call_2_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_81c5cc(this, x20);
        auto call_4_2 = sub_5afb78(&local_20, local_28);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x113b03c..0x113b174: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // vtable[99] @ 0x113b174 (1128 bytes, 282 instructions)
    // strings: ["AcceptButton","BackButton","IdentityArea","UNDEFINED"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_20 = 0, local_2c = 0, local_40 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_7c = 0, local_84 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0;
        std::string sso_68 = "AcceptButton";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, &sso_68);
        x20 = (int64_t)(this->ptr_e8);
        x22 = (int64_t)(call_0_1);
        sub_a3b324(x22, 1, (this + 184));
        sso_68 = "BackButton";
        auto call_2_2 = sub_125bf1c(x20, &sso_68);
        x21 = (int64_t)((this + 184));
        x22 = (int64_t)(call_2_2);
        sub_a3b324(x22, 0, x21);
        sso_68 = "IdentityArea";
        auto call_4_2 = sub_125bf1c(x20, &sso_68);
        x20 = (int64_t)(call_4_2);
        auto call_6_1 = operator_new@plt(368);
        sub_81c094();
        double fv6_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorIdentityReconciliationEntry + 840)), 1, (&vtable_AdaptorIdentityReconciliationEntry + 928));
        *(__int128*)((char*)(call_6_1) + 0xb8) = fv6_3;
        *(int32_t*)((char*)(call_6_1) + 0x128) = 0;
        *(int64_t*)((char*)(call_6_1) + 0x118) = 0;
        *(int64_t*)((char*)(call_6_1) + 0x120) = 0;
        *(int64_t*)((char*)(call_6_1) + 0x110) = 0;
        *(int64_t*)(call_6_1) = &vtable_AdaptorIdentityReconciliationEntry;
        *(__int128*)((call_6_1 + 300)) = *(__int128*)(&g_data_0x1bb6b80) /* rodata 0x1bb6b80: i32x4={1, 1, 0, -1} */;
        *(int64_t*)((call_6_1 + 316)) = -1;
        *(int64_t*)((char*)(call_6_1) + 0x148) = 0;
        *(int64_t*)((char*)(call_6_1) + 0x150) = 0;
        *(int64_t*)((char*)(call_6_1) + 0x158) = 0;
        *(uint8_t*)((char*)(call_6_1) + 0x148) = 18;
        *(int64_t*)((call_6_1 + 329)) = *(int64_t*)("UNDEFINED");
        *(uint8_t*)((char*)(call_6_1) + 0x151) = 68;
        *(uint8_t*)((char*)(call_6_1) + 0x152) = 0;
        *(uint8_t*)((char*)(call_6_1) + 0x160) = 0;
        *(uint16_t*)((char*)(call_6_1) + 0x168) = 1;
        this->ptr_118 = call_6_1;
        local_68 = 0;
        local_78 = 0;
        *(__int128*)(&local_7c) = *(__int128*)(&g_data_0x1bb6b80) /* rodata 0x1bb6b80: i32x4={1, 1, 0, -1} */;
        local_98 = 0;
        local_a8 = 0;
        local_98 = 18;
        *(uint16_t*)((char*)(&local_68) + 0x39) = 68;
        *(int64_t*)((char*)(&local_68) + 0x31) = *(int64_t*)("UNDEFINED");
        local_b0 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2574818));
        if (x8 == 0) {
            auto call_7_1 = operator_new@plt(136);
            sub_106136c(call_7_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x818));
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x60));
        x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x68));
        if (x21 != 0) {
            x8 = (int64_t)((x21 + 8));
            do {
                uint64_t excl_10_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_10_1 + 1);
            } while (0 != 0);
        }
        sub_143a83c(x0, &local_68);
        if (x21 != 0) {
            x8 = (int64_t)((x21 + 8));
            do {
                uint64_t excl_13_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_13_1 - 1);
                x9 = (int64_t)(excl_13_1);
            } while (0 != 0);
            if (x9 == 0) {
                x21->vfunc_2();
                std_shared_weak_count_release_weak@plt(x21);
            }
        }
        *(__int128*)(&local_2c) = *(__int128*)(&local_84);
        *(__int128*)(&local_10) = *(__int128*)(&local_68);
        *(__int128*)(&local_20) = *(__int128*)(&local_78);
        local_50 = 0;
        local_40 = 0;
        x0 = (int64_t)(((char*)(&local_10) + 48));
        x21 = (int64_t)(this->ptr_118);
        if (((local_98) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(((char*)(&local_68) + 48)) + 0x10);
            *(__int128*)(x0) = *(__int128*)(((char*)(&local_68) + 48));
        } else {
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_113b524;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((x0 + 1));
                if (x22 != 0) goto loc_113b494;
                goto loc_113b4a4;
            }
            auto call_22_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_22_1);
            loc_113b494:
            memcpy@plt(x24, x23, x22);
            loc_113b4a4:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        sub_904830(x21, x20, &local_10);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_27_1 = sub_81c3a0(this->ptr_118);
        *(uint8_t*)((char*)(this->ptr_118) + 0x168) = 0;
        x0 = (int64_t)(call_27_1);
        if (((local_98) & 1) != 0) {
            auto call_28_1 = operator_delete@plt(local_a8);
            x0 = (int64_t)(call_28_1);
        }
        return x0;
        loc_113b524:
        throw_length_error_0x5ac64c();
        // 0x113b174..0x113b5dc: 282 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 53 basic blocks (6 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x751cdc (180 bytes, 45 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0x904830 (636 bytes, 159 instructions, role=helper_d1, classCallers=2)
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

    // helper @ 0x904cbc (1028 bytes, 257 instructions, role=helper_d2, classCallers=3)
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

    // helper @ 0x905824 (596 bytes, 149 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0x905a78 (1588 bytes, 397 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0x9060ac (768 bytes, 192 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0xdd7050 (128 bytes, 32 instructions, role=helper_d2, classCallers=2)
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

    // helper @ 0x106136c (524 bytes, 131 instructions, role=helper_d1, classCallers=5)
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

    // helper @ 0x10660a0 (300 bytes, 75 instructions, role=helper_d1, classCallers=2)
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

    // helper @ 0x10c58a0 (1472 bytes, 368 instructions, role=helper_d2, classCallers=2)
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

    // helper @ 0x113abf0 (228 bytes, 57 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_113abf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int32_t*)((char*)(call_2_1) + 0x20) = 0x676e696e;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorIdentityReconciliationWarning");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("AdaptorIdentityReconciliationWarning") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x24) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x113acdc, 288, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x113abf0..0x113acd4: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x123e72c (8 bytes, 2 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123e72c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x124);
        // 0x123e72c..0x123e734: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x123ea38 (8 bytes, 2 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123ea38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x134);
        // 0x123ea38..0x123ea40: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1242b3c (336 bytes, 84 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1242b3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x188));
        if ((uint64_t)(*(int64_t*)((char*)(x0) + 0x188)) >= (uint64_t)(*(int64_t*)((char*)(x0) + 0x190))) {
        } else {
            loc_1242b8c:
            auto call_3_1 = sub_1182b6c();
            auto call_3_2 = sub_1175f5c(call_3_1, *(int32_t*)(x22), /* sret_x8= */ sp);
            x0 = (int64_t)(call_3_2);
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                *(int64_t*)((char*)(x8) + 0x10) = local_10;
                *(__int128*)(x8) = *(__int128*)(&local_0);
                local_10 = 0;
                local_0 = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
                goto loc_1242b7c;
            }
            auto call_5_1 = sub_5b102c(sret_x8, sp);
            x0 = (int64_t)(call_5_1);
            if (((local_0) & 1) == 0) goto loc_1242b7c;
            auto call_6_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_6_1);
            goto loc_1242b7c;
        }
        do {
            return x0;
            loc_1242b7c: // loop header
            x22 = (int64_t)((x22 + 4));
        } while ((uint64_t)(x22) >= (uint64_t)(*(int64_t*)((char*)(arg0) + 0x190)));
        goto loc_1242b8c;
        // 0x1242b3c..0x1242c8c: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0x124360c (216 bytes, 54 instructions, role=helper_d3, classCallers=1)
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

    // helper @ 0x143a83c (56 bytes, 14 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143a83c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg1) + 0x28) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x18)));
        sub_10c58a0(*(int64_t*)((char*)(arg0) + 0x20));
        return sub_dd7050(*(int64_t*)((char*)(arg0) + 0x28), arg1);
        // 0x143a83c..0x143a874: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x249a460) ---
    //   [0] 0x113ab1c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x113acd4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x113ae6c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x113afa0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [41] 0x113b5dc  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [94] 0x113b600  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x113b03c  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0x113b174  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
};
