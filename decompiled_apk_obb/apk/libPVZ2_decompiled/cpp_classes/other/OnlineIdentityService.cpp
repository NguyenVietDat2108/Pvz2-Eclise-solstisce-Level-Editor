// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: OnlineIdentityService | VTable: 0x24a1e30 (2 virtual slots) | type_info 0x24a1e40
// C++ name: OnlineIdentityService
// Inheritance (RTTI primary bases): OnlineIdentityService
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class OnlineIdentityService {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_20; // +0x20
    uint8_t u8_30; // +0x30
    int64_t ptr_40; // +0x40

    // vtable[0] @ 0x1191cf4 (340 bytes, 85 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        this->vtable = &vtable_OnlineIdentityService;
        auto call_0_1 = sub_1679b24(this);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1191bdc);
        auto vcall_0_2 = call_0_1->vfunc_3(&local_8);
        x0 = (int64_t)(vcall_0_2);
        x19 = (int64_t)(this);
        if (((x19->u8_30) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(this->ptr_40);
            x0 = (int64_t)(call_1_1);
        }
        x20 = (int64_t)(this->ptr_20);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_4_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_4_1 - 1);
                x9 = (int64_t)(excl_4_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                auto call_6_2 = std_shared_weak_count_release_weak@plt(x20);
                x0 = (int64_t)(call_6_2);
            }
        }
        x19 = (int64_t)(this->ptr_10);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_9_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_9_1 - 1);
                x9 = (int64_t)(excl_9_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                auto call_11_2 = std_shared_weak_count_release_weak@plt(x19);
                x0 = (int64_t)(call_11_2);
            }
        }
        return x0;
        // 0x1191cf4..0x1191e48: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x1191e48 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        OnlineIdentityService_vfunc_0_0x1191cf4(this);
        return operator_delete@plt(this);
        // 0x1191e48..0x1191e6c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1191c9c (88 bytes, 22 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1191c9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_1191cd4;
        }
        return x0;
        loc_1191cd4:
        x19->vfunc_2();
        return std_shared_weak_count_release_weak@plt(x19);
        // 0x1191c9c..0x1191cf4: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x24a1e30) ---
    //   [0] 0x1191cf4  own implementation (rendered above); introduced by OnlineIdentityService; deleting destructor (calls operator delete)
    //   [1] 0x1191e48  own implementation (rendered above); introduced by OnlineIdentityService; deleting destructor (calls operator delete)
};
