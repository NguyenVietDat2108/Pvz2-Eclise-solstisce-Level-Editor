// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DraperAdDriverDoubleClick | VTable: 0x2488e78 (8 virtual slots) | type_info 0x2488ed0
// C++ name: DraperAdDriverDoubleClick
// Inheritance (RTTI primary bases): DraperAdDriverDoubleClick -> PopCap::ServicePlatform::DraperMarketingDriver
// Output group: other
// All direct bases: PopCap::ServicePlatform::DraperMarketingDriver@+0x0, NSt6__ndk123enable_shared_from_thisI25DraperAdDriverDoubleClickEE@+0x8
#pragma once
#include "../../arm64_intrinsics.h"

class DraperAdDriverDoubleClick : public PopCap_ServicePlatform_DraperMarketingDriver {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10

    // vtable[0] @ 0x1051718 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this->ptr_10);
        if (x0 != 0) {
            return std_shared_weak_count_release_weak@plt();
        }
        return x0;
        // 0x1051718..0x1051728: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1051728 (44 bytes, 11 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (this->ptr_10 != 0) {
            std_shared_weak_count_release_weak@plt();
        }
        return operator_delete@plt(this);
        // 0x1051728..0x1051754: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1051754 (848 bytes, 212 instructions) - deleting destructor (calls operator delete)
    // strings: ["ad_unit_id","map::at:  key not found","map::at:  key not found"]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0;
        std::string sso_38 = "ad_unit_id";
        auto call_0_1 = sub_5dc6b8(arg1, &local_8, &sso_38);
        x8 = (int64_t)(*(int64_t*)(call_0_1));
        x20 = (int64_t)(arg1);
        if (x8 != 0) {
            local_60 = 0;
            local_50 = 0;
            x8 = (int64_t)((x8 + 0x38));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                local_60 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_50) = *(__int128*)(x8);
                loc_10517f8: // loop header
                local_38 = 0;
                local_48 = 0;
                local_8 = 0;
                local_18 = 0;
                local_8 = 4;
                auto call_4_1 = sub_5dc6b8(arg1, &local_70, &local_8);
                x21 = (int64_t)(*(int64_t*)(call_4_1));
                if (x21 == 0) goto loc_10519ac;
                auto call_5_1 = operator_new@plt(272);
                *(int64_t*)((char*)(call_5_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_5_1) + 0x10) = 0;
                *(int64_t*)(call_5_1) = &vtable_std_shared_ptr_emplace_DraperAdDoubleClick_std_allocator_DraperAdDoubleClick;
                sub_d23694((call_5_1 + 32), &local_50, &local_38, (x21 + 56));
                auto call_5_3 = sub_1051ae8(&local_20, (call_5_1 + 32), (call_5_1 + 32));
                local_20 = 0;
                *(__int128*)(sret_x8) = *(__int128*)(&local_20);
                x0 = (int64_t)(call_5_3);
                if (((local_8) & 1) != 0) goto loc_1051908;
                if (((local_38) & 1) != 0) goto loc_1051918;
                loc_105189c: // loop header
                if (((local_50) & 1) != 0) {
                    loc_10518a4: // loop header
                    auto call_8_1 = operator_delete@plt(local_60);
                    x0 = (int64_t)(call_8_1);
                }
                loc_10518ac: // loop header
                return x0;
            }
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_10519f0;
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_50 | 1));
                if (x21 != 0) goto loc_105194c;
                goto loc_105195c;
            }
            auto call_18_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_18_1);
            loc_105194c:
            memcpy@plt(x23, x22, x21);
            loc_105195c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            if (((local_38) & 1) != 0) goto loc_10517f0;
            goto loc_10517f8;
        }
        auto call_22_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_22_1, "map::at:  key not found");
        *(int64_t*)(call_22_1) = (vtable_for_St12out_of_range + 16);
        __cxa_throw@plt(call_22_1, typeinfo_for_St12out_of_range, std_out_of_range_out_of_range_dtor);
        loc_1051908:
        auto call_15_1 = operator_delete@plt(local_18);
        x0 = (int64_t)(call_15_1);
        if (((local_38) & 1) == 0) goto loc_105189c;
        loc_1051918:
        auto call_16_1 = operator_delete@plt(local_48);
        x0 = (int64_t)(call_16_1);
        if (((local_50) & 1) != 0) goto loc_10518a4;
        goto loc_10518ac;
        loc_10519ac:
        auto call_23_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_23_1, "map::at:  key not found");
        *(int64_t*)(call_23_1) = (vtable_for_St12out_of_range + 16);
        __cxa_throw@plt(call_23_1, typeinfo_for_St12out_of_range, std_out_of_range_out_of_range_dtor);
        loc_10519f0:
        throw_length_error_0x5ac64c(&local_50);
        // 0x1051754..0x1051aa4: 212 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 42 basic blocks (5 unwind)
    }

    // vtable[3] @ 0x1051aa4 (48 bytes, 12 instructions)
    // strings: ["google_dfp"]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 20;
        *(uint16_t*)((char*)(sret_x8) + 0x9) = 28774;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("google_dfp");
        *(uint8_t*)((char*)(sret_x8) + 0xb) = 0;
        return;
        // 0x1051aa4..0x1051ad4: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x1051ad4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1051ad4..0x1051ad8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x1051ad8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1051ad8..0x1051ae0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1051ae0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1051ae0..0x1051ae4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1051ae4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1051ae4..0x1051ae8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xd23694 (604 bytes, 151 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d23694(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        *(int64_t*)(arg0) = &vtable_DraperAdDoubleClick;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x8));
        x21 = (int64_t)(arg3);
        x23 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x2) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x2);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_d23888;
            x24 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x22 << 1)));
                x25 = (int64_t)((arg0 + 0x1));
                if (x22 != 0) goto loc_d2373c;
                goto loc_d2374c;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            *(int64_t*)((char*)(arg0) + 0x18) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_6_1);
            loc_d2373c:
            auto call_7_1 = memcpy@plt(x25, x24, x22);
            x0 = (int64_t)(call_7_1);
            loc_d2374c:
            *(uint8_t*)((char*)(x25) + x22) = 0;
        }
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x10) = 0;
        x22 = (int64_t)((arg0 + 0x20));
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(x22) = *(__int128*)(arg1);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_d23890;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x24 << 1)));
                x25 = (int64_t)((x22 + 0x1));
                if (x24 != 0) goto loc_d237c4;
                goto loc_d237d4;
            }
            auto call_15_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x28) = x24;
            *(int64_t*)((char*)(arg0) + 0x30) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x20) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_15_1);
            loc_d237c4:
            auto call_16_1 = memcpy@plt(x25, x23, x24);
            x0 = (int64_t)(call_16_1);
            loc_d237d4:
            *(uint8_t*)((char*)(x25) + x24) = 0;
        }
        *(int64_t*)((arg0 + 0x38)) = 0;
        *(int64_t*)((char*)((arg0 + 0x38)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x38)) + 0x10) = 0;
        x23 = (int64_t)((arg0 + 0x38));
        if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(arg3) + 0x10);
            *(__int128*)(x23) = *(__int128*)(arg3);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_d23898;
            x21 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x23 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_d23848;
                goto loc_d23858;
            }
            auto call_24_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x40) = x24;
            *(int64_t*)((char*)(arg0) + 0x48) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x38) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_24_1);
            loc_d23848:
            auto call_25_1 = memcpy@plt(x23, x21, x24);
            x0 = (int64_t)(call_25_1);
            loc_d23858:
            *(uint8_t*)((char*)(x23) + x24) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x70) = 0;
        *(int64_t*)((char*)(arg0) + 0xa0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(uint8_t*)((char*)(arg0) + 0xe0) = 1;
        return x0;
        loc_d23888:
        throw_length_error_0x5ac64c(arg0);
        loc_d23890:
        throw_length_error_0x5ac64c(x22);
        loc_d23898:
        throw_length_error_0x5ac64c(x23);
        // 0xd23694..0xd238f0: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (2 unwind)
    }

    // helper @ 0x1051ae8 (44 bytes, 11 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1051ae8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x1051ae8..0x1051b14: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (8 slots of 0x2488e78) ---
    //   [0] 0x1051718  own implementation (rendered above); introduced by DraperAdDriverDoubleClick
    //   [1] 0x1051728  own implementation (rendered above); introduced by DraperAdDriverDoubleClick; deleting destructor (calls operator delete)
    //   [2] 0x1051754  own implementation (rendered above); introduced by DraperAdDriverDoubleClick; deleting destructor (calls operator delete)
    //   [3] 0x1051aa4  own implementation (rendered above); introduced by DraperAdDriverDoubleClick
    //   [4] 0x1051ad4  own implementation (rendered above); introduced by DraperAdDriverDoubleClick
    //   [5] 0x1051ad8  own implementation (rendered above); introduced by DraperAdDriverDoubleClick
    //   [6] 0x1051ae0  own implementation (rendered above); introduced by DraperAdDriverDoubleClick
    //   [7] 0x1051ae4  own implementation (rendered above); introduced by DraperAdDriverDoubleClick
};
