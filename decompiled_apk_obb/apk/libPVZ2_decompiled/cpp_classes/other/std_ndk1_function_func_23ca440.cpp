// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN13PvzCdnManager26showDownloadProgressDialogEvE3$_5NS_9allocatorIS3_EEFdvEEE | VTable: 0x23ca3f8 (9 virtual slots) | type_info 0x23ca440
// C++ name: std::__ndk1::__function::__func<PvzCdnManager::showDownloadProgressDialog()::$_5, std::__ndk1::allocator<PvzCdnManager::showDownloadProgressDialog()::$_5>, double ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN13PvzCdnManager26showDownloadProgressDialogEvE3$_5NS_9allocatorIS3_EEFdvEEE -> NSt6__ndk110__function6__baseIFdvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_PvzCdnManager_showDownloadProgressDialog_5_std_ndk1_allocator_PvzCdnManager_showDownloadProgressDialog_5_double : public std_function_base_F_double_void {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0xa90b70 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa90b70..0xa90b74: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa90b74 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xa90b74..0xa90b78: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa90b78 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_PvzCdnManager_showDownloadProgressDialog_5_std_allocator_PvzCdnManager_showDownloadProgressDialog_5_double;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        return call_0_1;
        // 0xa90b78..0xa90bb4: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa90bb4 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_PvzCdnManager_showDownloadProgressDialog_5_std_allocator_PvzCdnManager_showDownloadProgressDialog_5_double;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x8) = this->ptr_8;
        return;
        // 0xa90bb4..0xa90bd0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0xa90bd0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa90bd0..0xa90bd4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0xa90bd4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xa90bd4..0xa90bd8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0xa90bd8 (144 bytes, 36 instructions)
    // floats: [1,3,0,1,2,3]
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_8);
        s0 = (float)(1.0f);
        if (((int32_t)(*(uint8_t*)((char*)(x0->ptr_8) + 0xb9))) != 0) {
            loc_a90bf0: // loop header
            return ((double)(s0));
        }
        x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0x8));
        if ((uint64_t)(((int32_t)(x9))) <= (uint64_t)(4)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bcaf0c) + (x9 << 2)) + g_data_0x1bcaf0c)))))) { // jump table @ 0x1bcaf0c
                case 0: goto loc_a90bf0;
                case 1: goto loc_a90c34;
                case 2: goto loc_a90c1c;
                case 3: goto loc_a90c3c;
                case 4: goto loc_a90c4c;
                default: goto loc_a90c34;
            }
        }
        loc_a90c34:
        s0 = (float)(0.0f);
        goto loc_a90bf0;
        loc_a90c1c:
        auto call_4_1 = sub_d16e6c(*(int64_t*)((char*)(x8) + 0x10));
        x0 = (int64_t)(call_4_1);
        s0 = (float)(((float)((call_4_1 / 3.0))));
        goto loc_a90bf0;
        loc_a90c3c:
        auto call_6_1 = sub_d16e98(*(int64_t*)((char*)(x8) + 0x10));
        x0 = (int64_t)(call_6_1);
        s0 = (float)(call_6_1);
        s1 = (float)(1.0f);
        loc_a90c58:
        s0 = (float)(((s0 + s1) / 3.0f));
        goto loc_a90bf0;
        loc_a90c4c:
        auto call_7_1 = sub_d16ec8(*(int64_t*)((char*)(x8) + 0x10));
        x0 = (int64_t)(call_7_1);
        s0 = (float)(call_7_1);
        s1 = (float)(2.0f);
        goto loc_a90c58;
        // 0xa90bd8..0xa90c68: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xa90c68 (28 bytes, 7 instructions)
    // strings: ["ZN13PvzCdnManager26showDownloadProgressDialogEvE3$_5"]
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN13PvzCdnManager26showDownloadProgressDialogEvE3$_5") ? (this + 8) : 0);
        return v0_1;
        // 0xa90c68..0xa90c84: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0xa90c84 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0xa90c84..0xa90c90: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xd16e6c (44 bytes, 11 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d16e6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        double d0 = 0.0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x3c));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x3c))) >= 1) {
            d0 = (double)(simd_scvtf(0.0f)); // 0xd16e84
            return (d0 / ((double)((int32_t)x8)));
        }
        return 1.0;
        // 0xd16e6c..0xd16e98: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd16e98 (48 bytes, 12 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d16e98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        float s0 = 0.0f;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            s0 = (float)(simd_scvtf(*(float*)((char*)(x0) + 0x80))); // 0xd16eb4
            return (s0 / ((float)((uint64_t)(((int64_t)((x9 - x8)) >> 5)))));
        }
        return 1.0f;
        // 0xd16e98..0xd16ec8: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd16ec8 (48 bytes, 12 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d16ec8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        float s0 = 0.0f;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
        if (*(int64_t*)((char*)(x0) + 0x60) != *(int64_t*)((char*)(x0) + 0x68)) {
            s0 = (float)(simd_scvtf(*(float*)((char*)(x0) + 0x7c))); // 0xd16ee4
            return (s0 / ((float)((uint64_t)(((int64_t)((x9 - x8)) >> 5)))));
        }
        return 1.0f;
        // 0xd16ec8..0xd16ef8: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x23ca3f8) ---
    //   [0] 0xa90b70  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13PvzCdnManager26showDownloadProgressDialogEvE3$_5NS_9allocatorIS3_EEFdvEEE
    //   [1] 0xa90b74  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13PvzCdnManager26showDownloadProgressDialogEvE3$_5NS_9allocatorIS3_EEFdvEEE; deleting destructor (calls operator delete)
    //   [2] 0xa90b78  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13PvzCdnManager26showDownloadProgressDialogEvE3$_5NS_9allocatorIS3_EEFdvEEE
    //   [3] 0xa90bb4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13PvzCdnManager26showDownloadProgressDialogEvE3$_5NS_9allocatorIS3_EEFdvEEE
    //   [4] 0xa90bd0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13PvzCdnManager26showDownloadProgressDialogEvE3$_5NS_9allocatorIS3_EEFdvEEE
    //   [5] 0xa90bd4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13PvzCdnManager26showDownloadProgressDialogEvE3$_5NS_9allocatorIS3_EEFdvEEE
    //   [6] 0xa90bd8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13PvzCdnManager26showDownloadProgressDialogEvE3$_5NS_9allocatorIS3_EEFdvEEE
    //   [7] 0xa90c68  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13PvzCdnManager26showDownloadProgressDialogEvE3$_5NS_9allocatorIS3_EEFdvEEE
    //   [8] 0xa90c84  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13PvzCdnManager26showDownloadProgressDialogEvE3$_5NS_9allocatorIS3_EEFdvEEE
};
