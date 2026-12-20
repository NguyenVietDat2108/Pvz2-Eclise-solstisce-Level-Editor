// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PopCap::ServicePlatform::DraperNativeDriver | VTable: 0x24dbe50 (8 virtual slots) | type_info 0x24dbe90
// C++ name: PopCap::ServicePlatform::DraperNativeDriver
// Inheritance (RTTI primary bases): PopCap::ServicePlatform::DraperNativeDriver -> PopCap::ServicePlatform::DraperMarketingDriver
// Output group: other
// All direct bases: PopCap::ServicePlatform::DraperMarketingDriver@+0x0, NSt6__ndk123enable_shared_from_thisIN6PopCap15ServicePlatform18DraperNativeDriverEEE@+0x8
#pragma once
#include "../../arm64_intrinsics.h"

class PopCap_ServicePlatform_DraperNativeDriver : public PopCap_ServicePlatform_DraperMarketingDriver {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_20; // +0x20

    // vtable[0] @ 0x14b5ee0 (128 bytes, 32 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        this->vtable = &vtable_PopCap_ServicePlatform_DraperNativeDriver;
        x20 = (int64_t)(this->ptr_20);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_14b5f34;
        }
        x0 = (int64_t)(this->ptr_10);
        if (x0 != 0) {
            loc_14b5f28: // loop header
            return std_shared_weak_count_release_weak@plt();
        }
        loc_14b5f54:
        return x0;
        loc_14b5f34:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        x0 = (int64_t)(this->ptr_10);
        if (x0 != 0) goto loc_14b5f28;
        goto loc_14b5f54;
        // 0x14b5ee0..0x14b5f60: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14b5f60 (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0;
        this->vtable = &vtable_PopCap_ServicePlatform_DraperNativeDriver;
        x20 = (int64_t)(this->ptr_20);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_14b5fbc;
        }
        if (this->ptr_10 != 0) {
            loc_14b5fa8: // loop header
            std_shared_weak_count_release_weak@plt();
        }
        loc_14b5fac: // loop header
        return operator_delete@plt(this);
        loc_14b5fbc:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        if (this->ptr_10 != 0) goto loc_14b5fa8;
        goto loc_14b5fac;
        // 0x14b5f60..0x14b5fe0: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x14b5b74 (284 bytes, 71 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 12;
        auto call_0_1 = sub_14a836c(arg1, sp);
        x22 = (int64_t)(call_0_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (x22 != 0) {
            auto call_3_1 = sub_14b5c90(this, arg1, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_3_1);
        } else {
            auto call_4_1 = operator_new@plt(32);
            auto v4_2 = &vtable_std_shared_ptr_emplace_PopCap_ServicePlatform_MarketingNullAd_std_allocator_PopCap_ServicePlatform_MarketingNullAd;
            *(int64_t*)((char*)(call_4_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_4_1) + 0x10) = 0;
            *(int64_t*)(call_4_1) = (v4_2 + 16);
            *(int64_t*)((call_4_1 + 0x18)) = &vtable_PopCap_ServicePlatform_MarketingNullAd;
            local_0 = (int64_t)((call_4_1 + 0x18));
            local_8 = (int64_t)(call_4_1);
            auto call_4_3 = sub_14b601c(sp, (call_4_1 + 0x18), (call_4_1 + 0x18));
            *(__int128*)(sret_x8) = *(__int128*)(&local_0);
            x0 = (int64_t)(call_4_3);
        }
        return x0;
        // 0x14b5b74..0x14b5c90: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x14b5fe0 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 12;
        *(uint16_t*)((char*)(sret_x8) + 0x5) = 29285;
        *(int32_t*)((char*)(sret_x8) + 0x1) = 0x70617264;
        *(uint8_t*)((char*)(sret_x8) + 0x7) = 0;
        return;
        // 0x14b5fe0..0x14b6008: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x14b6008 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14b6008..0x14b600c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x14b600c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x14b600c..0x14b6014: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x14b6014 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14b6014..0x14b6018: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x14b6018 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14b6018..0x14b601c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x14a836c (240 bytes, 60 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a836c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x1 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x21 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x19 = 1;
            x20 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            loc_14a83a8: // loop header
            auto v2_1 = (((((int32_t)(*(uint8_t*)((x21 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x20))) >> 1) : *(int64_t*)((char*)((x21 + 0x20)) + 0x8));
            x23 = (int64_t)(v2_1);
            x24 = (int64_t)((x21 + 0x20));
            x25 = (int64_t)(*(uint8_t*)((x21 + 0x20)));
            if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                auto call_3_1 = memcmp@plt(x20, (((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x30) : (x24 + 1)));
                x0 = (int64_t)(call_3_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_14a83fc;
                    loc_14a83e8: // loop header
                    x21 = (int64_t)(*(int64_t*)(x21));
                    if (x21 != 0) goto loc_14a83a8;
                    goto loc_14a843c;
                }
            }
            if ((uint64_t)(x22) < (uint64_t)(x23)) goto loc_14a83e8;
            loc_14a83fc:
            if ((((uint64_t)(x22) < (uint64_t)(x23)) ? x22 : x23) != 0) {
                auto call_9_1 = memcmp@plt((((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x30) : (x24 + 1)), x20);
                x0 = (int64_t)(call_9_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_14a8430;
                    goto loc_14a8440;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x22)) {
                loc_14a8440:
                return x19;
            }
            loc_14a8430:
            x21 = (int64_t)(*(int64_t*)((x21 + 8)));
            if (x21 != 0) goto loc_14a83a8;
        }
        loc_14a843c:
        x19 = 0;
        goto loc_14a8440;
        // 0x14a836c..0x14a845c: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x14b5c90 (592 bytes, 148 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    auto sub_14b5c90(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0;
        local_10 = 0;
        local_0 = 12;
        auto call_0_1 = sub_5dc6b8(arg1, &local_40, sp);
        x8 = (int64_t)(*(int64_t*)(call_0_1));
        x20 = (int64_t)(this);
        if (x8 != 0) {
            local_30 = 0;
            local_20 = 0;
            x8 = (int64_t)((x8 + 0x38));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                local_30 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_20) = *(__int128*)(x8);
                if (((local_0) & 1) != 0) {
                    loc_14b5d28: // loop header
                    operator_delete@plt(local_10);
                }
                loc_14b5d30: // loop header
                auto call_4_1 = operator_new@plt(80);
                *(int64_t*)((char*)(call_4_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x10) = 0;
                *(int64_t*)(call_4_1) = &vtable_std_shared_ptr_emplace_DraperHtmlAd_std_allocator_DraperHtmlAd;
                sub_14b62a8((call_4_1 + 24), &local_20, (this + 24));
                auto call_4_3 = sub_14b6154(sp, (call_4_1 + 24), (call_4_1 + 24));
                *(__int128*)(sret_x8) = *(__int128*)(&local_0);
                x0 = (int64_t)(call_4_3);
                if (((local_20) & 1) != 0) {
                    auto call_5_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_5_1);
                }
                return x0;
            }
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14b5e70;
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_14b5e0c;
                goto loc_14b5e1c;
            }
            auto call_12_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_12_1);
            loc_14b5e0c:
            memcpy@plt(x23, x22, x21);
            loc_14b5e1c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            if (((local_0) & 1) != 0) goto loc_14b5d28;
            goto loc_14b5d30;
        }
        auto call_16_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_16_1, "map::at:  key not found");
        *(int64_t*)(call_16_1) = (vtable_for_St12out_of_range + 16);
        __cxa_throw@plt(call_16_1, typeinfo_for_St12out_of_range, std_out_of_range_out_of_range_dtor);
        loc_14b5e70:
        throw_length_error_0x5ac64c(&local_20);
        // 0x14b5c90..0x14b5ee0: 148 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 28 basic blocks (4 unwind)
    }

    // helper @ 0x14b601c (44 bytes, 11 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14b601c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x14b601c..0x14b6048: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14b6154 (44 bytes, 11 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14b6154(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x14b6154..0x14b6180: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14b62a8 (300 bytes, 75 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14b62a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)(arg0) = &vtable_DraperHtmlAd;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(uint8_t*)((char*)(arg0) + 0x30) = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)((arg0 + 0x18));
        if ((x0 + 0x18) != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            auto call_1_2 = sub_5afa28(arg0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        x9 = (int64_t)(*(int64_t*)(arg2));
        if (x8 != 0) {
            x10 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_4_1 = *(volatile uint64_t*)(x10);
                *(volatile uint64_t*)(x10) = (excl_4_1 + 1);
            } while (0 != 0);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x9;
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_7_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_7_1 - 1);
                x9 = (int64_t)(excl_7_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_14b635c;
        }
        return x0;
        loc_14b635c:
        x20->vfunc_2();
        return std_shared_weak_count_release_weak@plt(x20);
        // 0x14b62a8..0x14b63d4: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (8 slots of 0x24dbe50) ---
    //   [0] 0x14b5ee0  own implementation (rendered above); introduced by PopCap::ServicePlatform::DraperNativeDriver
    //   [1] 0x14b5f60  own implementation (rendered above); introduced by PopCap::ServicePlatform::DraperNativeDriver; deleting destructor (calls operator delete)
    //   [2] 0x14b5b74  own implementation (rendered above); introduced by PopCap::ServicePlatform::DraperNativeDriver; deleting destructor (calls operator delete)
    //   [3] 0x14b5fe0  own implementation (rendered above); introduced by PopCap::ServicePlatform::DraperNativeDriver
    //   [4] 0x14b6008  own implementation (rendered above); introduced by PopCap::ServicePlatform::DraperNativeDriver
    //   [5] 0x14b600c  own implementation (rendered above); introduced by PopCap::ServicePlatform::DraperNativeDriver
    //   [6] 0x14b6014  own implementation (rendered above); introduced by PopCap::ServicePlatform::DraperNativeDriver
    //   [7] 0x14b6018  own implementation (rendered above); introduced by PopCap::ServicePlatform::DraperNativeDriver
};
