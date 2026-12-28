// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorIdentityReconciliationWarning | VTable: 0x249a460 (101 virtual slots) | type_info 0x249a860 | sizeof: 0x120 (288 bytes)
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
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258bdc0) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorIdentityReconciliationWarning", call_1_2, &AdaptorIdentityReconciliationWarning_construct_0x113ab84);
            AdaptorIdentityReconciliationWarning_registerClass_0x113abf0();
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
    // helper @ 0x67e6fc (4 bytes, 1 instructions, role=helper_d5, classCallers=9)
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

    // helper @ 0x751cdc (180 bytes, 45 instructions, role=helper_d3, classCallers=3)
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

    // helper @ 0x751f30 (252 bytes, 63 instructions, role=helper_d4, classCallers=6)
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

    // helper @ 0x76e76c (4 bytes, 1 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76e76c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x76e76c..0x76e770: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x76e770 (4 bytes, 1 instructions, role=helper_d3, classCallers=6)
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

    // helper @ 0x76e778 (4 bytes, 1 instructions, role=helper_d2, classCallers=5)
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

    // helper @ 0x904b4c (368 bytes, 92 instructions, role=helper_d2, classCallers=2)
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

    // helper @ 0x905824 (596 bytes, 149 instructions, role=helper_d3, classCallers=3)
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

    // helper @ 0x905a78 (1588 bytes, 397 instructions, role=helper_d3, classCallers=3)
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

    // helper @ 0x9060ac (768 bytes, 192 instructions, role=helper_d3, classCallers=3)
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

    // helper @ 0x906570 (312 bytes, 78 instructions, role=helper_d2, classCallers=2)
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

    // helper @ 0x9066a8 (28 bytes, 7 instructions, role=helper_d2, classCallers=2)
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

    // helper @ 0x9ec288 (200 bytes, 50 instructions, role=helper_d3, classCallers=6)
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

    // helper @ 0xd81280 (456 bytes, 114 instructions, role=helper_d3, classCallers=5)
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

    // helper @ 0xd8b3cc (140 bytes, 35 instructions, role=helper_d3, classCallers=6)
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

    // helper @ 0xd8b458 (1288 bytes, 322 instructions, role=helper_d4, classCallers=7)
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

    // helper @ 0xd8b960 (860 bytes, 215 instructions, role=helper_d5, classCallers=7)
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

    // helper @ 0xd8bcc4 (380 bytes, 95 instructions, role=helper_d6, classCallers=15)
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

    // helper @ 0xd95560 (172 bytes, 43 instructions, role=helper_d4, classCallers=2)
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

    // helper @ 0x1061578 (2268 bytes, 567 instructions, role=helper_d2, classCallers=5)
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

    // helper @ 0x1061e54 (380 bytes, 95 instructions, role=helper_d2, classCallers=5)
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

    // helper @ 0x1061fd0 (176 bytes, 44 instructions, role=helper_d2, classCallers=5)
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

    // helper @ 0x106271c (368 bytes, 92 instructions, role=helper_d3, classCallers=5)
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

    // helper @ 0x1063044 (1048 bytes, 262 instructions, role=helper_d3, classCallers=5)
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

    // helper @ 0x10634a4 (360 bytes, 90 instructions, role=helper_d3, classCallers=5)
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

    // helper @ 0x10638f8 (28 bytes, 7 instructions, role=helper_d2, classCallers=5)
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

    // helper @ 0x1063b78 (280 bytes, 70 instructions, role=helper_d4, classCallers=5)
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

    // helper @ 0x1063d94 (272 bytes, 68 instructions, role=helper_d3, classCallers=5)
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

    // helper @ 0x106bb4c (572 bytes, 143 instructions, role=helper_d4, classCallers=4)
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

    // helper @ 0x106bd88 (280 bytes, 70 instructions, role=helper_d5, classCallers=4)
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

    // helper @ 0x113aab4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto AdaptorIdentityReconciliationWarning_getRtClass_0x113aab4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258bdc0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258bdc0) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorIdentityReconciliationWarning", call_1_2, &AdaptorIdentityReconciliationWarning_construct_0x113ab84);
            AdaptorIdentityReconciliationWarning_registerClass_0x113abf0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258bdc0));
        }
        return x0;
        // 0x113aab4..0x113ab1c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x113ab84 (108 bytes, 27 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto AdaptorIdentityReconciliationWarning_construct_0x113ab84(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(288);
        sub_81c094();
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorIdentityReconciliationWarning + 840)), 1, (&vtable_AdaptorIdentityReconciliationWarning + 928));
        *(int64_t*)(call_0_1) = &vtable_AdaptorIdentityReconciliationWarning;
        *(__int128*)((char*)(call_0_1) + 0xb8) = fv0_3;
        *(int64_t*)((char*)(call_0_1) + 0x110) = (&vtable_AdaptorIdentityReconciliationWarning + 976);
        return call_0_1;
        // 0x113ab84..0x113abf0: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x113abf0 (228 bytes, 57 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto AdaptorIdentityReconciliationWarning_registerClass_0x113abf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                auto vcall_2_2 = x19->vfunc_5(sp, &AdaptorIdentityReconciliationWarning_buildSymbols_0x113acdc, 288, 0);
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

    // helper @ 0x113acdc (400 bytes, 100 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto AdaptorIdentityReconciliationWarning_buildSymbols_0x113acdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258bdc0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258bdc0) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorIdentityReconciliationWarning", call_1_2, &AdaptorIdentityReconciliationWarning_construct_0x113ab84);
            AdaptorIdentityReconciliationWarning_registerClass_0x113abf0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258bdc0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258bdc0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258bdc0) = call_3_1;
            auto call_3_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_3_1->vfunc_8("AdaptorIdentityReconciliationWarning", call_3_2, &AdaptorIdentityReconciliationWarning_construct_0x113ab84);
            AdaptorIdentityReconciliationWarning_registerClass_0x113abf0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258bdc0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "HotUIAdaptor";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x113acdc..0x113ae6c: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x113af88 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto AdaptorIdentityReconciliationWarning_0xb8_vfunc_0_0x113af88(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorIdentityReconciliationWarning_vfunc_2_0x113ae6c((this - 184));
        // 0x113af88..0x113af90: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x113af90 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto AdaptorIdentityReconciliationWarning_0xc0_vfunc_0_0x113af90(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorIdentityReconciliationWarning_vfunc_2_0x113ae6c((this - 192));
        // 0x113af90..0x113af98: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x113af98 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto AdaptorIdentityReconciliationWarning_0x110_vfunc_0_0x113af98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorIdentityReconciliationWarning_vfunc_2_0x113ae6c((this - 272));
        // 0x113af98..0x113afa0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x113afc4 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto AdaptorIdentityReconciliationWarning_0xb8_vfunc_1_0x113afc4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorIdentityReconciliationWarning_vfunc_2_0x113ae6c((this - 184));
        return operator_delete@plt((this - 184));
        // 0x113afc4..0x113afec: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x113afec (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto AdaptorIdentityReconciliationWarning_0xc0_vfunc_1_0x113afec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorIdentityReconciliationWarning_vfunc_2_0x113ae6c((this - 192));
        return operator_delete@plt((this - 192));
        // 0x113afec..0x113b014: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x113b014 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto AdaptorIdentityReconciliationWarning_0x110_vfunc_1_0x113b014(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorIdentityReconciliationWarning_vfunc_2_0x113ae6c((this - 272));
        return operator_delete@plt((this - 272));
        // 0x113b014..0x113b03c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x113b6d4 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto AdaptorIdentityReconciliationWarning_0xb8_vfunc_4_0x113b6d4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorIdentityReconciliationWarning_vfunc_94_0x113b600((this - 184));
        // 0x113b6d4..0x113b6dc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x115c4a0 (8 bytes, 2 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_115c4a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_119275c(*(int64_t*)((char*)(arg0) + 0x48));
        // 0x115c4a0..0x115c4a8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1191890 (4 bytes, 1 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1191890(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1191890..0x1191894: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1191894 (4 bytes, 1 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1191894(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1191894..0x1191898: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x119275c (1900 bytes, 475 instructions, role=helper_d4, classCallers=5)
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

    // helper @ 0x11c01c8 (384 bytes, 96 instructions, role=helper_d4, classCallers=5)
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

    // helper @ 0x124348c (384 bytes, 96 instructions, role=helper_d4, classCallers=4)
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

    // helper @ 0x124360c (216 bytes, 54 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0x143a824 (8 bytes, 2 instructions, role=helper_d3, classCallers=5)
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

    // helper @ 0x143a83c (56 bytes, 14 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143a83c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg1) + 0x28) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x18)));
        sub_10c58a0(*(int64_t*)((char*)(arg0) + 0x20));
        return sub_dd7050(*(int64_t*)((char*)(arg0) + 0x28), arg1);
        // 0x143a83c..0x143a874: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16691b8 (268 bytes, 67 instructions, role=helper_d6, classCallers=10)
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
