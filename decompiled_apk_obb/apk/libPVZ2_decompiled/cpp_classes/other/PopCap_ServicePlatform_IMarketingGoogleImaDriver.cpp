// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PopCap::ServicePlatform::IMarketingGoogleImaDriver | VTable: 0x24dc7f0 (10 virtual slots) | type_info 0x24dc840
// C++ name: PopCap::ServicePlatform::IMarketingGoogleImaDriver
// Inheritance (RTTI primary bases): PopCap::ServicePlatform::IMarketingGoogleImaDriver -> PopCap::ServicePlatform::DraperMarketingDriver
// Output group: other
// All direct bases: PopCap::ServicePlatform::DraperMarketingDriver@+0x0, NSt6__ndk123enable_shared_from_thisIN6PopCap15ServicePlatform25IMarketingGoogleImaDriverEEE@+0x8
#pragma once
#include "../../arm64_intrinsics.h"

class PopCap_ServicePlatform_IMarketingGoogleImaDriver : public PopCap_ServicePlatform_DraperMarketingDriver {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10

    // vtable[0] @ 0x14c98a4 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this->ptr_10);
        if (x0 != 0) {
            return std_shared_weak_count_release_weak@plt();
        }
        return x0;
        // 0x14c98a4..0x14c98b4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14c98b4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0x14c98b4..0x14c98b8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x14c96c0 (484 bytes, 121 instructions) - deleting destructor (calls operator delete)
    // strings: ["map::at:  key not found"]
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        local_30 = (int64_t)(this->ptr_8);
        x20 = (int64_t)(arg1);
        if (this->ptr_10 != 0) {
            auto call_1_1 = std_shared_weak_count_lock@plt();
            local_38 = (int64_t)(call_1_1);
            if (call_1_1 == 0) goto loc_14c97c8;
            local_8 = 0;
            local_18 = 0;
            local_8 = 14;
            auto call_2_1 = sub_5dc6b8(arg1, &local_40, &local_8);
            x8 = (int64_t)(*(int64_t*)(call_2_1));
            if (x8 == 0) goto loc_14c97f4;
            auto call_3_1 = sub_14c98fc((x8 + 56), &local_30, /* sret_x8= */ &local_20);
            local_20 = 0;
            *(__int128*)(sret_x8) = *(__int128*)(&local_20);
            x0 = (int64_t)(call_3_1);
            if (((local_8) & 1) != 0) {
                auto call_4_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_4_1);
            }
            if (sret_x8 != 0) {
                x8 = (int64_t)((sret_x8 + 8));
                do {
                    uint64_t excl_7_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_7_1 - 1);
                    x9 = (int64_t)(excl_7_1);
                } while (0 != 0);
                if (x9 == 0) {
                    sret_x8->vfunc_2();
                    auto call_9_2 = std_shared_weak_count_release_weak@plt(sret_x8);
                    x0 = (int64_t)(call_9_2);
                }
            }
            return x0;
        }
        local_38 = 0;
        loc_14c97c8:
        auto call_13_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_13_1) = (vtable_for_std_bad_weak_ptr + 16);
        __cxa_throw@plt(call_13_1, typeinfo_for_std_bad_weak_ptr, std_bad_weak_ptr_bad_weak_ptr_dtor);
        loc_14c97f4:
        auto call_14_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_14_1, "map::at:  key not found");
        *(int64_t*)(call_14_1) = (vtable_for_St12out_of_range + 16);
        __cxa_throw@plt(call_14_1, typeinfo_for_St12out_of_range, std_out_of_range_out_of_range_dtor);
        // 0x14c96c0..0x14c98a4: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // vtable[3] @ 0x14c98b8 (48 bytes, 12 instructions)
    // strings: ["google_ima"]
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 20;
        *(uint16_t*)((char*)(sret_x8) + 0x9) = 24941;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("google_ima");
        *(uint8_t*)((char*)(sret_x8) + 0xb) = 0;
        return;
        // 0x14c98b8..0x14c98e8: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x14c98e8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14c98e8..0x14c98ec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x14c98ec (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x14c98ec..0x14c98f4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x14c98f4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14c98f4..0x14c98f8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x14c98f8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14c98f8..0x14c98fc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[9] -> __cxa_pure_virtual (imported function, no body in this module)

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x14c98fc (716 bytes, 179 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14c98fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = operator_new@plt(80);
        auto v0_2 = &vtable_std_shared_ptr_emplace_PopCap_ServicePlatform_GoogleImaAdImpl_std_allocator_PopCap_ServicePlatform_GoogleImaAdImpl;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        local_10 = 0;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        local_0 = 0;
        x19 = (int64_t)(call_0_1);
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg0);
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x28 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != 0) goto loc_14c99ec;
            goto loc_14c9a00;
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x24 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_14c99d0;
                goto loc_14c99e0;
            }
            auto call_7_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_7_1);
            loc_14c99d0:
            memcpy@plt(x24, x23, x21);
            loc_14c99e0:
            *(uint8_t*)((char*)(x24) + x21) = 0;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x28 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != 0) {
                loc_14c99ec:
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_11_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_11_1 + 1);
                } while (0 != 0);
            }
            loc_14c9a00:
            *(int64_t*)((x19 + 0x18)) = &vtable_PopCap_ServicePlatform_GoogleImaAdImpl;
            *(int64_t*)(((x19 + 0x18) + 0x8)) = 0;
            *(int64_t*)((char*)((x19 + 0x18)) + 0x10) = 0;
            *(int64_t*)((char*)((x19 + 0x18)) + 0x18) = 0;
            x0 = (int64_t)(((x19 + 0x18) + 0x8));
            x22 = (int64_t)((x19 + 0x18));
            if (((local_0) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = local_10;
                *(__int128*)(x0) = *(__int128*)(&local_0);
                *(int64_t*)((char*)(x19) + 0x38) = x28;
                *(int64_t*)((char*)(x19) + 0x40) = x21;
                if (x21 == 0) goto loc_14c9b40;
                loc_14c9a40: // loop header
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_15_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_15_1 + 1);
                } while (0 != 0);
                *(uint8_t*)((char*)(x19) + 0x48) = 0;
                do {
                    uint64_t excl_17_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_17_1 - 1);
                    x9 = (int64_t)(excl_17_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
                if (((local_0) & 1) != 0) {
                    loc_14c9a8c: // loop header
                    operator_delete@plt(local_10);
                }
                loc_14c9a94: // loop header
                *(int64_t*)(sret_x8) = x22;
                *(int64_t*)((char*)(sret_x8) + 0x8) = x19;
                auto call_22_1 = sub_14c9bc8(sret_x8, x22, x22);
                x0 = (int64_t)(call_22_1);
                return x0;
            }
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_14c9b5c;
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x19) + 0x20) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x19 + 33));
                if (x23 != 0) goto loc_14c9b24;
                goto loc_14c9b34;
            }
            auto call_28_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x19) + 0x28) = x23;
            *(int64_t*)((char*)(x19) + 0x30) = call_28_1;
            *(int64_t*)((char*)(x19) + 0x20) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_28_1);
            loc_14c9b24:
            memcpy@plt(x25, x24, x23);
            loc_14c9b34:
            *(uint8_t*)((char*)(x25) + x23) = 0;
            *(int64_t*)((char*)(x19) + 0x38) = x28;
            *(int64_t*)((char*)(x19) + 0x40) = x21;
            if (x21 != 0) goto loc_14c9a40;
            loc_14c9b40:
            *(uint8_t*)((char*)(x19) + 0x48) = 0;
            if (((local_0) & 1) != 0) goto loc_14c9a8c;
            goto loc_14c9a94;
        }
        throw_length_error_0x5ac64c(sp);
        loc_14c9b5c:
        throw_length_error_0x5ac64c();
        // 0x14c98fc..0x14c9bc8: 179 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 44 basic blocks (2 unwind)
    }

    // helper @ 0x14c9bc8 (44 bytes, 11 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14c9bc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x14c9bc8..0x14c9bf4: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (10 slots of 0x24dc7f0) ---
    //   [0] 0x14c98a4  own implementation (rendered above); introduced by PopCap::ServicePlatform::IMarketingGoogleImaDriver
    //   [1] 0x14c98b4  own implementation (rendered above); introduced by PopCap::ServicePlatform::IMarketingGoogleImaDriver
    //   [2] 0x14c96c0  own implementation (rendered above); introduced by PopCap::ServicePlatform::IMarketingGoogleImaDriver; deleting destructor (calls operator delete)
    //   [3] 0x14c98b8  own implementation (rendered above); introduced by PopCap::ServicePlatform::IMarketingGoogleImaDriver
    //   [4] 0x14c98e8  own implementation (rendered above); introduced by PopCap::ServicePlatform::IMarketingGoogleImaDriver
    //   [5] 0x14c98ec  own implementation (rendered above); introduced by PopCap::ServicePlatform::IMarketingGoogleImaDriver
    //   [6] 0x14c98f4  own implementation (rendered above); introduced by PopCap::ServicePlatform::IMarketingGoogleImaDriver
    //   [7] 0x14c98f8  own implementation (rendered above); introduced by PopCap::ServicePlatform::IMarketingGoogleImaDriver
    //   [8] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by PopCap::ServicePlatform::IMarketingGoogleImaDriver
    //   [9] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by PopCap::ServicePlatform::IMarketingGoogleImaDriver
};
