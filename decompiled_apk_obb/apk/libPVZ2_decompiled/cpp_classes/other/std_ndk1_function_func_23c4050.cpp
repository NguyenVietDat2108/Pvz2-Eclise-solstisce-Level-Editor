// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcINS_6__bindIM18AdaptorAccountLinkFvRK20AccountLinkEntryInfoEJPS3_RS4_EEENS_9allocatorISB_EEFvS6_EEE | VTable: 0x23c3ff8 (9 virtual slots) | type_info 0x23c4050
// C++ name: std::__ndk1::__function::__func<std::__ndk1::__bind<void (AccountLinkEntryInfo const&) AdaptorAccountLink::*, AdaptorAccountLink*, AccountLinkEntryInfo&>, std::__ndk1::allocator<std::__ndk1::__bind<void (AccountLinkEntryInfo const&) AdaptorAccountLink::*, AdaptorAccountLink*, AccountLinkEntryInfo&> >, void (AccountLinkEntryInfo const&)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcINS_6__bindIM18AdaptorAccountLinkFvRK20AccountLinkEntryInfoEJPS3_RS4_EEENS_9allocatorISB_EEFvS6_EEE -> NSt6__ndk110__function6__baseIFvRK20AccountLinkEntryInfoEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_std_ndk1_bind_void_AccountLinkEntryInfo_const_AdaptorAccountLink_AdaptorAccountLink_AccountLinkEntryInfo_std_ndk1_allocator_std_ndk1_bind_void_AccountLinkEntryInfo_const_AdaptorAccountLink_AdaptorAccountLink_AccountLinkEntryInfo_void_AccountLinkEntryInfo_const : public std_function_base_F_void_const_AccountLinkEntryInfo {
public:
    // Member Fields (11 RtClass / accessed offsets):
    __int128 u8_8; // +0x8
    float f32_c; // +0xc
    float f32_10; // +0x10
    float f32_14; // +0x14
    int64_t ptr_18; // +0x18
    uint8_t u8_20; // +0x20
    int64_t ptr_30; // +0x30
    uint8_t u8_38; // +0x38
    int64_t ptr_48; // +0x48
    uint8_t u8_50; // +0x50
    int64_t ptr_60; // +0x60

    // vtable[0] @ 0xa37a1c (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto v0_1 = &vtable_std_function_func_std_bind_void_AccountLinkEntryInfo_const_AdaptorAccountLink_AdaptorAccountLink_AccountLinkEntryInfo_std_allocator_std_bind_void_AccountLinkEntryInfo_const_AdaptorAccountLink_AdaptorAccountLink_AccountLinkEntryInfo_void_AccountLinkEntryInfo_const;
        this->vtable = (v0_1 + 16);
        x0 = (int64_t)(this);
        if (((x0->u8_50) & 1) == 0) {
            if (((this->u8_38) & 1) != 0) goto loc_a37a70;
            loc_a37a4c: // loop header
            if (((this->u8_20) & 1) != 0) goto loc_a37a80;
            loc_a37a54: // loop header
            return x0;
        }
        auto call_4_1 = operator_delete@plt(this->ptr_60);
        x0 = (int64_t)(call_4_1);
        if (((this->u8_38) & 1) == 0) goto loc_a37a4c;
        loc_a37a70:
        auto call_5_1 = operator_delete@plt(this->ptr_48);
        x0 = (int64_t)(call_5_1);
        if (((this->u8_20) & 1) == 0) goto loc_a37a54;
        loc_a37a80:
        return operator_delete@plt(this->ptr_30);
        // 0xa37a1c..0xa37a90: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa37a90 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_std_bind_void_AccountLinkEntryInfo_const_AdaptorAccountLink_AdaptorAccountLink_AccountLinkEntryInfo_std_allocator_std_bind_void_AccountLinkEntryInfo_const_AdaptorAccountLink_AdaptorAccountLink_AccountLinkEntryInfo_void_AccountLinkEntryInfo_const;
        this->vtable = (v0_1 + 16);
        if (((this->u8_50) & 1) == 0) {
            if (((this->u8_38) & 1) != 0) goto loc_a37af0;
            loc_a37ac0: // loop header
            if (((this->u8_20) & 1) != 0) {
                loc_a37ac8: // loop header
                operator_delete@plt(this->ptr_30);
            }
            loc_a37ad0: // loop header
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->ptr_60);
        if (((this->u8_38) & 1) == 0) goto loc_a37ac0;
        loc_a37af0:
        operator_delete@plt(this->ptr_48);
        if (((this->u8_20) & 1) != 0) goto loc_a37ac8;
        goto loc_a37ad0;
        // 0xa37a90..0xa37b04: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa37b04 (108 bytes, 27 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(112);
        auto v0_2 = &vtable_std_function_func_std_bind_void_AccountLinkEntryInfo_const_AdaptorAccountLink_AdaptorAccountLink_AccountLinkEntryInfo_std_allocator_std_bind_void_AccountLinkEntryInfo_const_AdaptorAccountLink_AdaptorAccountLink_AccountLinkEntryInfo_void_AccountLinkEntryInfo_const;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(__int128*)((char*)(call_0_1) + 0x8) = this->u8_8;
        *(int64_t*)((char*)(call_0_1) + 0x18) = this->ptr_18;
        sub_a377e0((call_0_1 + 32), (this + 32));
        return call_0_1;
        // 0xa37b04..0xa37b70: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xa37b70 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_std_bind_void_AccountLinkEntryInfo_const_AdaptorAccountLink_AdaptorAccountLink_AccountLinkEntryInfo_std_allocator_std_bind_void_AccountLinkEntryInfo_const_AdaptorAccountLink_AdaptorAccountLink_AccountLinkEntryInfo_void_AccountLinkEntryInfo_const;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(__int128*)((char*)(arg1) + 0x8) = this->u8_8;
        *(int64_t*)((char*)(arg1) + 0x18) = this->ptr_18;
        return sub_a377e0((arg1 + 32), (this + 32));
        // 0xa37b70..0xa37ba4: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0xa37ba4 (100 bytes, 25 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((x0->u8_50) & 1) == 0) {
            if (((this->u8_38) & 1) != 0) goto loc_a37be8;
            loc_a37bc4: // loop header
            if (((this->u8_20) & 1) != 0) goto loc_a37bf8;
            loc_a37bcc: // loop header
            return x0;
        }
        auto call_4_1 = operator_delete@plt(this->ptr_60);
        x0 = (int64_t)(call_4_1);
        if (((this->u8_38) & 1) == 0) goto loc_a37bc4;
        loc_a37be8:
        auto call_5_1 = operator_delete@plt(this->ptr_48);
        x0 = (int64_t)(call_5_1);
        if (((this->u8_20) & 1) == 0) goto loc_a37bcc;
        loc_a37bf8:
        return operator_delete@plt(this->ptr_30);
        // 0xa37ba4..0xa37c08: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[5] @ 0xa37c08 (100 bytes, 25 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((this->u8_50) & 1) == 0) {
            if (((this->u8_38) & 1) != 0) goto loc_a37c58;
            loc_a37c28: // loop header
            if (((this->u8_20) & 1) != 0) {
                loc_a37c30: // loop header
                operator_delete@plt(this->ptr_30);
            }
            loc_a37c38: // loop header
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->ptr_60);
        if (((this->u8_38) & 1) == 0) goto loc_a37c28;
        loc_a37c58:
        operator_delete@plt(this->ptr_48);
        if (((this->u8_20) & 1) != 0) goto loc_a37c30;
        goto loc_a37c38;
        // 0xa37c08..0xa37c6c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[6] @ 0xa37c6c (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((this->ptr_18 + ((int64_t)(this->ptr_10) >> 1)));
        x2 = (int64_t)(this->ptr_8);
        if (((this->ptr_10) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xa37c6c..0xa37c8c: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xa37c8c (28 bytes, 7 instructions)
    // strings: ["NSt6__ndk16__bindIM18AdaptorAccountLinkFvRK20AccountLinkEntryInfoEJPS1_RS2_EEE"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "NSt6__ndk16__bindIM18AdaptorAccountLinkFvRK20AccountLinkEntryInfoEJPS1_RS2_EEE") ? (this + 8) : 0);
        return v0_1;
        // 0xa37c8c..0xa37ca8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0xa37ca8 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_si_class_type_info + 0x10);
        // 0xa37ca8..0xa37cb4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa377e0 (572 bytes, 143 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a377e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_a379b8;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_a37870;
                goto loc_a37880;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_a37870:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_a37880:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x18));
        x21 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_a379c0;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_a378fc;
                goto loc_a3790c;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x20) = x22;
            *(int64_t*)((char*)(arg0) + 0x28) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_15_1);
            loc_a378fc:
            auto call_16_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_16_1);
            loc_a3790c:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x30));
        x22 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_a379c8;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x22 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_a37984;
                goto loc_a37994;
            }
            auto call_24_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x38) = x23;
            *(int64_t*)((char*)(arg0) + 0x40) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_24_1);
            loc_a37984:
            auto call_25_1 = memcpy@plt(x22, x24, x23);
            x0 = (int64_t)(call_25_1);
            loc_a37994:
            *(uint8_t*)((char*)(x22) + x23) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x48) = *(int64_t*)((char*)(arg1) + 0x48);
        return x0;
        loc_a379b8:
        throw_length_error_0x5ac64c(arg0);
        loc_a379c0:
        throw_length_error_0x5ac64c(x21);
        loc_a379c8:
        throw_length_error_0x5ac64c(x22);
        // 0xa377e0..0xa37a1c: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x23c3ff8) ---
    //   [0] 0xa37a1c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIM18AdaptorAccountLinkFvRK20AccountLinkEntryInfoEJPS3_RS4_EEENS_9allocatorISB_EEFvS6_EEE; deleting destructor (calls operator delete)
    //   [1] 0xa37a90  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIM18AdaptorAccountLinkFvRK20AccountLinkEntryInfoEJPS3_RS4_EEENS_9allocatorISB_EEFvS6_EEE; deleting destructor (calls operator delete)
    //   [2] 0xa37b04  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIM18AdaptorAccountLinkFvRK20AccountLinkEntryInfoEJPS3_RS4_EEENS_9allocatorISB_EEFvS6_EEE; deleting destructor (calls operator delete)
    //   [3] 0xa37b70  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIM18AdaptorAccountLinkFvRK20AccountLinkEntryInfoEJPS3_RS4_EEENS_9allocatorISB_EEFvS6_EEE
    //   [4] 0xa37ba4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIM18AdaptorAccountLinkFvRK20AccountLinkEntryInfoEJPS3_RS4_EEENS_9allocatorISB_EEFvS6_EEE
    //   [5] 0xa37c08  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIM18AdaptorAccountLinkFvRK20AccountLinkEntryInfoEJPS3_RS4_EEENS_9allocatorISB_EEFvS6_EEE
    //   [6] 0xa37c6c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIM18AdaptorAccountLinkFvRK20AccountLinkEntryInfoEJPS3_RS4_EEENS_9allocatorISB_EEFvS6_EEE
    //   [7] 0xa37c8c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIM18AdaptorAccountLinkFvRK20AccountLinkEntryInfoEJPS3_RS4_EEENS_9allocatorISB_EEFvS6_EEE
    //   [8] 0xa37ca8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIM18AdaptorAccountLinkFvRK20AccountLinkEntryInfoEJPS3_RS4_EEENS_9allocatorISB_EEFvS6_EEE
};
