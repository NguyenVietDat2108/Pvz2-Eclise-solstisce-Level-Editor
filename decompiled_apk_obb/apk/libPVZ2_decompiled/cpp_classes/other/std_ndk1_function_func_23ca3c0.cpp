// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN13PvzCdnManager15showRetryDialogEvE3$_4NS_9allocatorIS3_EEFvvEEE | VTable: 0x23ca378 (9 virtual slots) | type_info 0x23ca3c0
// C++ name: std::__ndk1::__function::__func<PvzCdnManager::showRetryDialog()::$_4, std::__ndk1::allocator<PvzCdnManager::showRetryDialog()::$_4>, void ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN13PvzCdnManager15showRetryDialogEvE3$_4NS_9allocatorIS3_EEFvvEEE -> NSt6__ndk110__function6__baseIFvvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_PvzCdnManager_showRetryDialog_4_std_ndk1_allocator_PvzCdnManager_showRetryDialog_4_void : public std_function_base_F_void_void {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0x7201d4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x7201d4..0x7201d8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa90ab4 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xa90ab4..0xa90ab8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa90ab8 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_PvzCdnManager_showRetryDialog_4_std_allocator_PvzCdnManager_showRetryDialog_4_void;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        return call_0_1;
        // 0xa90ab8..0xa90af4: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa90af4 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_PvzCdnManager_showRetryDialog_4_std_allocator_PvzCdnManager_showRetryDialog_4_void;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x8) = this->ptr_8;
        return;
        // 0xa90af4..0xa90b10: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0xa90b10 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa90b10..0xa90b14: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0xa90b14 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xa90b14..0xa90b18: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0xa90b18 (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)(this->ptr_8);
        if (*(int64_t*)((char*)(x19) + 0x18) != 0) {
            sub_81c54c();
            *(int64_t*)((char*)(x19) + 0x18) = 0;
        }
        return sub_a8d6b0(x19);
        // 0xa90b18..0xa90b48: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xa90b48 (28 bytes, 7 instructions)
    // strings: ["ZN13PvzCdnManager15showRetryDialogEvE3$_4"]
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN13PvzCdnManager15showRetryDialogEvE3$_4") ? (this + 8) : 0);
        // 0xa90b48..0xa90b64: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0xa90b64 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0xa90b64..0xa90b70: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa59618 (352 bytes, 88 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a59618(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorGenericProgressDialog + 840)), 1, (&vtable_AdaptorGenericProgressDialog + 928));
        *(int64_t*)(arg0) = &vtable_AdaptorGenericProgressDialog;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x20 = (int64_t)((arg0 + 272));
        if (x0 != 0) {
            if (arg1 == x0) goto loc_a59688;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(arg0) + 0x130) = vcall_2_1;
            goto loc_a596a0;
        }
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        loc_a596a0:
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        x8 = (int64_t)((arg1 + 0x30));
        x22 = (int64_t)((arg0 + 320));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            sub_5b5b84(x22, *(int64_t*)((char*)(arg1) + 0x40), *(int64_t*)((char*)(arg1) + 0x38));
        }
        *(int64_t*)((char*)(arg0) + 0x160) = 0;
        *(int64_t*)((char*)(arg0) + 0x168) = 0;
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        x0 = (int64_t)((arg0 + 344));
        x8 = (int64_t)((arg1 + 0x48));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            auto call_10_1 = sub_5b5b84(x0, *(int64_t*)((char*)(arg1) + 0x58), *(int64_t*)((char*)(arg1) + 0x50));
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_a59688:
        *(int64_t*)((char*)(arg0) + 0x130) = x20;
        ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_3(x20);
        goto loc_a596a0;
        // 0xa59618..0xa59778: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // helper @ 0xa8d6b0 (452 bytes, 113 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a8d6b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_a905d0(&local_8, "cdn_config.json");
        auto call_0_2 = sub_d199ac(*(int64_t*)((char*)(arg0) + 0x10), &local_20, &local_8, 0);
        *(int32_t*)((char*)(arg0) + 0x8) = 2;
        x0 = (int64_t)(call_0_2);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x90))) != 0) {
            auto call_1_1 = sub_a8f2a0(arg0);
            x0 = (int64_t)(call_1_1);
        }
        if (arg0 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != arg0) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (arg0 != x8);
                x0 = (int64_t)(local_8);
                goto loc_a8d760;
            }
            x0 = (int64_t)(arg0);
            loc_a8d760:
            auto call_10_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_10_1);
        }
        if (arg0 != 0) {
            x8 = (int64_t)(local_28);
            if (x8 != arg0) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (arg0 != x8);
                x0 = (int64_t)(local_20);
                goto loc_a8d7a8;
            }
            x0 = (int64_t)(arg0);
            loc_a8d7a8:
            auto call_19_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        // 0xa8d6b0..0xa8d874: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 41 basic blocks (1 unwind)
    }

    // helper @ 0xa8f2a0 (808 bytes, 202 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a8f2a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0, local_e8 = 0, local_f8 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x18) == 0) {
            auto v1_1 = &vtable_std_function_func_PvzCdnManager_showDownloadProgressDialog_5_std_allocator_PvzCdnManager_showDownloadProgressDialog_5_double;
            local_20 = 0;
            local_a0 = (int64_t)((v1_1 + 16));
            local_c0 = (int64_t)(&local_a0);
            local_30 = 0;
            auto call_1_2 = operator_new@plt(32);
            local_30 = (int64_t)(call_1_2);
            *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
            *(__int128*)((char*)(call_1_2) + 0xd) = *(__int128*)((char*)("[CDN_DOWNLOAD_PROGRESS_TITLE]") + 0xd);
            *(__int128*)(call_1_2) = *(__int128*)("[CDN_DOWNLOAD_PROGRESS_TITLE]");
            *(uint8_t*)((char*)(call_1_2) + 0x1d) = 0;
            sub_14cfe88(&local_20, /* sret_x8= */ ((char*)(&local_a0) + 48));
            local_0 = 0;
            local_10 = 0;
            auto call_1_4 = operator_new@plt(48);
            *(uint8_t*)((char*)(call_1_4) + 0x22) = 93;
            *(uint16_t*)((char*)(call_1_4) + 0x20) = 20047;
            local_10 = (int64_t)(call_1_4);
            *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
            *(__int128*)(call_1_4) = *(__int128*)("[CDN_DOWNLOAD_PROGRESS_DESCRIPTION]");
            *(__int128*)((char*)(call_1_4) + 0x10) = *(__int128*)((char*)("[CDN_DOWNLOAD_PROGRESS_DESCRIPTION]") + 0x10);
            *(uint8_t*)((char*)(call_1_4) + 0x23) = 0;
            sub_14cfe88(sp, /* sret_x8= */ ((char*)(&local_a0) + 72));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            auto call_5_1 = operator_new@plt(0x180);
            sub_a9015c(&local_40, &local_a0);
            sub_a59618(call_5_1, &local_40);
            *(int64_t*)((char*)(arg0) + 0x18) = call_5_1;
            if (((local_88) & 1) != 0) {
                operator_delete@plt(local_98);
            }
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            x0 = (int64_t)(local_60);
            if (&local_40 != x0) {
                if (x0 == 0) goto loc_a8f414;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_a8f410;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_a8f410:
            ((auto(*)(...))(x8))(x0);
            loc_a8f414:
            sub_81c4fc(*(int64_t*)((char*)(arg0) + 0x18));
            if (((local_e8) & 1) != 0) {
                operator_delete@plt(local_f8);
            }
            if (((local_d0) & 1) != 0) {
                operator_delete@plt(local_e0);
            }
            x0 = (int64_t)(local_c0);
            if (&local_a0 != x0) {
                if (x0 == 0) goto loc_a8f468;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_a8f464;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_a8f464:
            auto vcall_22_1 = ((auto(*)(...))(x8))(x0);
            x0 = (int64_t)(vcall_22_1);
        }
        loc_a8f468:
        return x0;
        // 0xa8f2a0..0xa8f5c8: 202 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 58 basic blocks (6 unwind)
    }

    // helper @ 0xa9015c (296 bytes, 74 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a9015c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x8 != 0) {
            if (arg1 == x8) goto loc_a901a4;
            auto vcall_2_1 = x8->vfunc_2();
            *(int64_t*)((char*)(arg0) + 0x20) = vcall_2_1;
            goto loc_a901bc;
        }
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        loc_a901bc:
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x30));
        x21 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            sub_5b5b84(x21, *(int64_t*)((char*)(arg1) + 0x40), *(int64_t*)((char*)(arg1) + 0x38));
        }
        *(int64_t*)((arg0 + 0x48)) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x10) = 0;
        x0 = (int64_t)((arg0 + 0x48));
        x8 = (int64_t)((arg1 + 0x48));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            auto call_10_1 = sub_5b5b84(x0, *(int64_t*)((char*)(arg1) + 0x58), *(int64_t*)((char*)(arg1) + 0x50));
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_a901a4:
        *(int64_t*)((char*)(arg0) + 0x20) = arg0;
        ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_3(arg0);
        goto loc_a901bc;
        // 0xa9015c..0xa90284: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0xa905d0 (508 bytes, 127 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a905d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        x26 = 0xaaaaaaaaaaaaaaa;
        x27 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)(x8) <= (uint64_t)(x26)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x555555555555554)) {
                x26 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x26 == 0) goto loc_a9079c;
            }
            auto call_3_1 = operator_new@plt(((x26 + (x26 << 1)) << 3));
            x22 = (int64_t)(call_3_1);
            loc_a90664: // loop header
            *(int64_t*)((x22 + (x27 * 24))) = 0;
            *(int64_t*)((char*)((x22 + (x27 * 24))) + 0x8) = 0;
            *(int64_t*)((char*)((x22 + (x27 * 24))) + 0x10) = 0;
            auto call_4_1 = strlen@plt(arg1);
            x0 = (int64_t)(call_4_1);
            x20 = (int64_t)((x22 + (x27 * 24)));
            x23 = (int64_t)(call_4_1);
            x28 = 24;
            if ((uint64_t)(x0) >= (uint64_t)(-16)) goto loc_a907ac;
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x23 << 1)));
                x24 = (int64_t)((x20 + 0x1));
                if (x23 != 0) goto loc_a906cc;
                goto loc_a906dc;
            }
            auto call_8_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)((x22 + (x27 * 24))) + 0x8) = x23;
            *(int64_t*)((char*)((x22 + (x27 * 24))) + 0x10) = call_8_1;
            *(int64_t*)(x20) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_8_1);
            loc_a906cc:
            auto call_9_1 = memcpy@plt(x24, arg1, x23);
            x0 = (int64_t)(call_9_1);
            loc_a906dc:
            *(uint8_t*)((char*)(x24) + x23) = 0;
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)((x22 + (x26 * x28)));
            x10 = (int64_t)((x20 + 24));
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x11 != x8) {
                do {
                    *(int64_t*)((char*)(x20) - 0x8) = *(int64_t*)((char*)(x11) - 0x8);
                    *(__int128*)((char*)(x20) - 0x18) = *(__int128*)((char*)(x11) - 0x18);
                    *(int64_t*)((char*)(x11) - 0x18) = 0;
                    *(int64_t*)((char*)(x11) - 0x10) = 0;
                    *(int64_t*)((char*)(x11) - 0x8) = 0;
                    x11 = (int64_t)((x11 - 24));
                    x20 = (int64_t)((x20 - 24));
                } while (x8 != x11);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x21 = (int64_t)(*(int64_t*)(arg0));
                goto loc_a9072c;
            }
            x21 = (int64_t)(x8);
            loc_a9072c:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x8 != x21) {
                x19 = (int64_t)(x8);
                do {
                    x19 = (int64_t)((x19 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                        auto call_17_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        x0 = (int64_t)(call_17_1);
                    }
                    x8 = (int64_t)(x19);
                } while (x21 != x8);
            }
            if (x21 != 0) {
                return operator_delete@plt(x21);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_a9079c:
        x22 = 0;
        goto loc_a90664;
        loc_a907ac:
        throw_length_error_0x5ac64c(x20);
        // 0xa905d0..0xa907cc: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 19 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // helper @ 0xd15060 (416 bytes, 104 instructions, role=helper_d5, classCallers=10)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d15060(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_4c = 0, local_8 = 0;
        sub_113c374(0, /* sret_x8= */ &local_20);
        sub_14d5764(".%d.%d", local_48, local_4c, /* sret_x8= */ &local_8);
        auto v0_3 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        auto call_0_4 = sub_757acc(&local_8, 0, (((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), v0_3);
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_0_4) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(call_0_4);
        *(int64_t*)((char*)(call_0_4) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_4) + 0x10) = 0;
        *(int64_t*)(call_0_4) = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_20 = (int64_t)(&vtable_PropertySheetBase);
        if (sret_x8 != 0) {
            x8 = (int64_t)(local_38);
            if (x8 != sret_x8) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x20);
                } while (sret_x8 != x8);
                x0 = (int64_t)(local_30);
                goto loc_d15144;
            }
            x0 = (int64_t)(sret_x8);
            loc_d15144:
            operator_delete@plt(x0);
        }
        auto call_11_1 = GameObject_vfunc_2_0x8ae3f4(&local_20);
        x0 = (int64_t)(call_11_1);
        return x0;
        // 0xd15060..0xd15200: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xd15200 (476 bytes, 119 instructions, role=helper_d5, classCallers=8)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d15200(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_2c = 0, local_30 = 0;
        sub_113c374(0, /* sret_x8= */ sp);
        x19 = (int64_t)(arg0);
        if (((int32_t)(local_28)) != -1) {
            if (((int32_t)(local_2c)) != -1) {
                if (((int32_t)(local_30)) != -1) {
                    x19 = 1;
                    goto loc_d152e0;
                }
            }
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x68))) != -1) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x6c))) != -1) {
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x70))) != -1) {
                    auto call_7_1 = sub_113bdd4(sp, (arg0 + 64));
                    x20 = (int64_t)(((int32_t)(call_7_1)));
                    goto loc_d15298;
                }
            }
        }
        x20 = 0;
        loc_d15298:
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xa0))) != -1) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xa4))) != -1) {
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xa8))) != -1) {
                    auto call_12_1 = sub_113bdd4((arg0 + 120), sp);
                    x0 = (int64_t)(call_12_1);
                    if ((((int32_t)x20) & 1) == 0) goto loc_d152dc;
                    loc_d152cc: // loop header
                    x19 = 0;
                    goto loc_d152e0;
                }
            }
        }
        x0 = 0;
        if ((((int32_t)x20) & 1) != 0) goto loc_d152cc;
        loc_d152dc:
        x19 = (int64_t)((((int32_t)x0) ^ 1));
        loc_d152e0:
        if (x20 != 0) {
            x8 = (int64_t)(local_18);
            if (x8 != x20) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x22);
                } while (x20 != x8);
                x0 = (int64_t)(local_10);
                goto loc_d15330;
            }
            x0 = (int64_t)(x20);
            loc_d15330:
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(sp);
        return (((int32_t)x19) & 1);
        // 0xd15200..0xd153dc: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 38 basic blocks (1 unwind)
    }

    // helper @ 0xd153dc (2476 bytes, 619 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d153dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_34 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0;
        local_58 = (int64_t)(arg1);
        x19 = (int64_t)(arg3);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x22 = (int64_t)(arg0);
        x24 = (int64_t)(((int32_t)(arg2)));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x20) + 0xd8) = call_1_1;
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
            x21 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_11beda0(x21, 93);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, "C");
        local_f0 = (int64_t)(((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, ((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, ((int32_t)(((int32_t)(call_2_3)))));
        sub_14ee610(call_2_1, &local_f0, /* sret_x8= */ &local_d8);
        auto call_2_9 = RtDbTable_ResolveWeakPtr_0x14ede00(call_2_1, &local_d8);
        RtWeakPtr_Reset_0x14d9154(&local_d8);
        auto call_2_11 = sub_14d8788();
        sub_14d89ec(call_2_11, local_f0);
        sub_113c374(0, /* sret_x8= */ &local_f0);
        x21 = (int64_t)(call_2_9);
        x23 = (int64_t)((call_2_9 + 0x8));
        if ((((int32_t)(*(uint8_t*)((x21 + 0x8)))) & 1) == 0) {
        } else {
        }
        sub_14d5764("CDN Download v%d.%d from %s", /* sret_x8= */ &local_d8);
        sub_60fb50(arg3, ((((local_d8) & 1) == 0) ? (&local_d8 | 1) : local_e8), ((((local_d8) & 1) == 0) ? ((uint64_t)(local_d8) >> 1) : local_e0));
        if (((local_d8) & 1) != 0) {
            operator_delete@plt(local_e8);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x26 = (int64_t)(*(int64_t*)(arg0));
        if (x26 != x20) {
            local_48 = (int64_t)((local_58 + 8));
            local_34 = (int64_t)(((int32_t)((((int32_t)x24) + 1))));
            local_60 = (int64_t)((&local_c0 | 1));
            local_40 = (int64_t)((&local_a0 | 1));
            local_28 = (int64_t)((&local_80 | 1));
            local_20 = (int64_t)(&vtable_PVZCachedNetworkTables_TableRequest);
            local_18 = (int64_t)(&vtable_Sexy_Delegate2_PVZCachedNetworkTables_BaseRequest_std_string_const);
            local_10 = (int64_t)(&vtable_PVZCachedNetworkTables_TarRequest);
            x21 = (int64_t)("\nDisallowed by Version %s");
            x22 = 0;
            x24 = (int64_t)((&local_d8 | 1));
            do {
                sub_d15060(*(int64_t*)(x26), /* sret_x8= */ &local_d8);
                auto call_9_2 = sub_d15200(*(int64_t*)(x26));
                x27 = (int64_t)(*(int64_t*)(x26));
                if (((call_9_2) & 1) != 0) {
                    x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x18));
                    x22 = (int64_t)((((int32_t)x22) + 1));
                    if (((int32_t)(x8)) == 0) goto loc_d15738;
                    if (((int32_t)x8) != 1) goto loc_d15ae8;
                    auto call_12_1 = operator_new@plt(120);
                    memset@plt(call_12_1, 0, 120);
                    *(int64_t*)((char*)(call_12_1) + 0x10) = 0x41f00000ffffffff;
                    *(int64_t*)((char*)(call_12_1) + 0x38) = 0;
                    *(int64_t*)((char*)(call_12_1) + 0x40) = 0;
                    *(int64_t*)((char*)(call_12_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_12_1) + 0x30) = 0;
                    *(int64_t*)((char*)(call_12_1) + 0x20) = 0;
                    *(int64_t*)((call_12_1 + 0x18)) = 0;
                    *(int64_t*)(call_12_1) = local_10;
                    *(int64_t*)((call_12_1 + 0x50)) = 0;
                    *(int64_t*)((char*)(call_12_1) + 0x58) = 0;
                    *(int64_t*)((char*)(call_12_1) + 0x60) = 0;
                    *(int32_t*)((char*)(call_12_1) + 0x68) = 0;
                    *(int64_t*)((char*)(call_12_1) + 0x48) = &vtable_Sexy_Delegate2_PVZCachedNetworkTables_BaseRequest_std_string_const;
                    x21 = (int64_t)((call_12_1 + 0x50));
                    x25 = (int64_t)((call_12_1 + 0x18));
                    x28 = (int64_t)(call_12_1);
                    if (((int32_t)(*(uint8_t*)((char*)(x27) + 0x39))) == 0) goto loc_d157e4;
                    sub_1674f94(/* sret_x8= */ &local_a0);
                    auto call_13_2 = sub_60fb50(&local_a0, "/", 1);
                    local_d0 = (int64_t)(*(int64_t*)((char*)(call_13_2) + 0x10));
                    *(__int128*)(&local_c0) = *(__int128*)(call_13_2);
                    *(int64_t*)((char*)(call_13_2) + 0x8) = 0;
                    *(int64_t*)((char*)(call_13_2) + 0x10) = 0;
                    *(int64_t*)(call_13_2) = 0;
                    if (((local_a0) & 1) == 0) goto loc_d157ec;
                    operator_delete@plt(local_b0);
                    goto loc_d157ec;
                }
                sub_14d5764(x21, ((((local_d8) & 1) == 0) ? x24 : local_e8), /* sret_x8= */ &local_c0);
                sub_60fb50(arg3, ((((local_c0) & 1) == 0) ? local_60 : local_d0), ((((local_c0) & 1) == 0) ? ((uint64_t)(local_c0) >> 1) : local_c8));
                loc_d15ad8:
                if (((local_c0) & 1) != 0) {
                    operator_delete@plt(local_d0);
                }
                loc_d15ae8:
                if (((local_d8) & 1) != 0) {
                    operator_delete@plt(local_e8);
                }
                x26 = (int64_t)((x26 + 8));
            } while (x20 != x26);
            goto loc_d15b0c;
        }
        x22 = 0;
        loc_d15b0c:
        sub_60fb50(arg3, "\n---", 4);
        local_f0 = (int64_t)(&vtable_PropertySheetBase);
        x19 = (int64_t)(local_100);
        if (x19 != 0) {
            x8 = (int64_t)(local_108);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_100);
                goto loc_d15b74;
            }
            x0 = (int64_t)(x19);
            loc_d15b74:
            local_108 = (int64_t)(x19);
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(&local_f0);
        return ((int32_t)x22);
        loc_d15738:
        auto call_16_1 = operator_new@plt(120);
        memset@plt(call_16_1, 0, 120);
        *(int64_t*)((char*)(call_16_1) + 0x10) = 0x41f00000ffffffff;
        *(int64_t*)((char*)(call_16_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_16_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_16_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_16_1) + 0x30) = 0;
        *(int64_t*)((call_16_1 + 0x18)) = 0;
        *(int64_t*)(call_16_1) = local_20;
        *(int64_t*)((char*)(call_16_1) + 0x20) = 0;
        *(int64_t*)((call_16_1 + 0x50)) = 0;
        *(int64_t*)((char*)(call_16_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_16_1) + 0x60) = 0;
        *(int32_t*)((char*)(call_16_1) + 0x68) = 0;
        *(int64_t*)((char*)(call_16_1) + 0x48) = local_18;
        x21 = (int64_t)((call_16_1 + 0x50));
        x25 = (int64_t)((call_16_1 + 0x18));
        x28 = (int64_t)(call_16_1);
        if (((int32_t)(*(uint8_t*)((char*)(x27) + 0x39))) != 0) {
            sub_1674f94(/* sret_x8= */ &local_a0);
            auto call_17_2 = sub_60fb50(&local_a0, "/", 1);
            local_d0 = (int64_t)(*(int64_t*)((char*)(call_17_2) + 0x10));
            *(__int128*)(&local_c0) = *(__int128*)(call_17_2);
            *(int64_t*)((char*)(call_17_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_17_2) + 0x10) = 0;
            *(int64_t*)(call_17_2) = 0;
            if (((local_a0) & 1) == 0) goto loc_d15954;
            operator_delete@plt(local_b0);
            goto loc_d15954;
        }
        local_c0 = 0;
        local_c8 = 0;
        local_d0 = 0;
        loc_d15954:
        sub_66f5bc(x23, "/", /* sret_x8= */ &local_68);
        auto call_28_2 = sub_60fb50(&local_68, ((((local_c0) & 1) == 0) ? local_60 : local_d0), ((((local_c0) & 1) == 0) ? ((uint64_t)(local_c0) >> 1) : local_c8));
        local_90 = (int64_t)(*(int64_t*)((char*)(call_28_2) + 0x10));
        *(__int128*)(&local_80) = *(__int128*)(call_28_2);
        *(int64_t*)((char*)(call_28_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_28_2) + 0x10) = 0;
        *(int64_t*)(call_28_2) = 0;
        auto call_28_3 = sub_60fb50(&local_80, ((((local_d8) & 1) == 0) ? x24 : local_e8), ((((local_d8) & 1) == 0) ? ((uint64_t)(local_d8) >> 1) : local_e0));
        local_b0 = (int64_t)(*(int64_t*)((char*)(call_28_3) + 0x10));
        *(__int128*)(&local_a0) = *(__int128*)(call_28_3);
        *(int64_t*)((char*)(call_28_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_28_3) + 0x10) = 0;
        *(int64_t*)(call_28_3) = 0;
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        *(__int128*)((char*)(x21) + 0xc) = *(__int128*)((char*)(local_48) + 0xc);
        *(__int128*)(x21) = *(__int128*)(local_48);
        *(int64_t*)((char*)(x28) + 0x8) = x27;
        *(int64_t*)((char*)(x28) + 0x70) = *(int64_t*)((char*)(local_58) + 0x28);
        sub_5afa28(x25, ((((local_a0) & 1) == 0) ? local_40 : local_b0), ((((local_a0) & 1) == 0) ? ((uint64_t)(local_a0) >> 1) : local_a8));
        *(int32_t*)((char*)(x28) + 0x10) = ((int32_t)(local_34));
        x21 = (int64_t)(*(int32_t*)((char*)(local_50) + 0x20));
        if (((int32_t)(x21)) >= 1) {
            *(float*)((char*)(x28) + 0x14) = ((float)((int32_t)x21));
        }
        sub_d1ad14(x28);
        sub_14d5764("\nFetch %s", ((((local_d8) & 1) == 0) ? x24 : local_e8), /* sret_x8= */ &local_80);
        sub_60fb50(arg3, ((((local_80) & 1) == 0) ? local_28 : local_90), ((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88));
        loc_d15ab0:
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        x21 = (int64_t)("\nDisallowed by Version %s");
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        goto loc_d15ad8;
        loc_d157e4:
        local_c0 = 0;
        local_c8 = 0;
        local_d0 = 0;
        loc_d157ec:
        sub_66f5bc(x23, "/", /* sret_x8= */ &local_68);
        auto call_20_2 = sub_60fb50(&local_68, ((((local_c0) & 1) == 0) ? local_60 : local_d0), ((((local_c0) & 1) == 0) ? ((uint64_t)(local_c0) >> 1) : local_c8));
        local_90 = (int64_t)(*(int64_t*)((char*)(call_20_2) + 0x10));
        *(__int128*)(&local_80) = *(__int128*)(call_20_2);
        *(int64_t*)((char*)(call_20_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_20_2) + 0x10) = 0;
        *(int64_t*)(call_20_2) = 0;
        auto call_20_3 = sub_60fb50(&local_80, ((((local_d8) & 1) == 0) ? x24 : local_e8), ((((local_d8) & 1) == 0) ? ((uint64_t)(local_d8) >> 1) : local_e0));
        local_b0 = (int64_t)(*(int64_t*)((char*)(call_20_3) + 0x10));
        *(__int128*)(&local_a0) = *(__int128*)(call_20_3);
        *(int64_t*)((char*)(call_20_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_20_3) + 0x10) = 0;
        *(int64_t*)(call_20_3) = 0;
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        *(__int128*)((char*)(x21) + 0xc) = *(__int128*)((char*)(local_48) + 0xc);
        *(__int128*)(x21) = *(__int128*)(local_48);
        *(int64_t*)((char*)(x28) + 0x8) = x27;
        *(int64_t*)((char*)(x28) + 0x70) = *(int64_t*)((char*)(local_58) + 0x28);
        sub_5afa28(x25, ((((local_a0) & 1) == 0) ? local_40 : local_b0), ((((local_a0) & 1) == 0) ? ((uint64_t)(local_a0) >> 1) : local_a8));
        *(int32_t*)((char*)(x28) + 0x10) = ((int32_t)(local_34));
        x21 = (int64_t)(*(int32_t*)((char*)(local_50) + 0x20));
        if (((int32_t)(x21)) >= 1) {
            *(float*)((char*)(x28) + 0x14) = ((float)((int32_t)x21));
        }
        sub_d1ad14(x28);
        sub_14d5764("\nFetch %s", ((((local_d8) & 1) == 0) ? x24 : local_e8), /* sret_x8= */ &local_80);
        sub_60fb50(arg3, ((((local_80) & 1) == 0) ? local_28 : local_90), ((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88));
        goto loc_d15ab0;
        // 0xd153dc..0xd15d88: 619 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 116 basic blocks (19 unwind)
    }

    // helper @ 0xd19440 (248 bytes, 62 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d19440(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        x23 = (int64_t)(*(int64_t*)(arg2));
        if (x23 != x22) {
            x8 = 1;
            x20 = (int64_t)(", ");
            do {
                if ((((int32_t)x8) & 1) == 0) {
                    sub_60fb50(sp, x20, 2);
                }
                auto v4_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                sub_60fb50(sp, (((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)), v4_1);
                x8 = 0;
                x23 = (int64_t)(((x23 + 1) + 23));
            } while (x23 != x22);
        }
        auto call_5_1 = sub_1687918(arg1, sp);
        x0 = (int64_t)(call_5_1);
        if (((local_0) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0xd19440..0xd19538: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xd199ac (1568 bytes, 392 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d199ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        local_8 = (int64_t)(arg2);
        local_68 = 0;
        local_70 = 0;
        local_60 = 0;
        local_10 = (int64_t)(arg0);
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x26 = (int64_t)(*(int64_t*)(arg1));
        x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (*(int64_t*)(x20) != *(int64_t*)((char*)(x20) + 0x8)) {
            x23 = (int64_t)(*(int64_t*)((char*)(x0) + 0x20));
            x25 = (int64_t)(*(int64_t*)((char*)(x0) + 0x28));
            if (x23 == x25) {
                goto loc_d19b1c;
            }
            loc_d19a0c:
            x28 = (int64_t)(*(int64_t*)(x23));
            if (x26 != x27) {
                auto v5_1 = (((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x28)) >> 1) : *(int64_t*)((char*)(x28) + 0x8));
                x19 = (int64_t)((x28 + 1));
                x21 = (int64_t)((-((uint64_t)(*(uint8_t*)(x28)) >> 1)));
                x22 = (int64_t)(v5_1);
                x24 = (int64_t)(*(uint8_t*)(x28));
                do {
                    auto v6_1 = (((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x26)) >> 1) : *(int64_t*)((char*)(x26) + 0x8));
                    x8 = (int64_t)(*(uint8_t*)(x26));
                    if (x22 == v6_1) {
                        x0 = (int64_t)((((((int32_t)x24) & 1) == 0) ? x19 : *(int64_t*)((char*)(x28) + 0x10)));
                        x1 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x26) + 0x10) : (x26 + 1)));
                        if ((((int32_t)x24) & 1) == 0) {
                            if (x22 == 0) goto loc_d19ac0;
                            x8 = (int64_t)(x21);
                            x9 = (int64_t)(x19);
                            do {
                                if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_d19ab0;
                                x1 = (int64_t)((x1 + 1));
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                            } while (x8 != 0);
                            goto loc_d19ac0;
                        }
                        if (x22 == 0) goto loc_d19ac0;
                        auto call_14_1 = memcmp@plt(x0, x1, x22);
                        if (((int32_t)(call_14_1)) == 0) goto loc_d19ac0;
                    }
                    loc_d19ab0:
                    x26 = (int64_t)((x26 + 24));
                } while (x26 != x27);
            }
            loc_d19aec:
            x23 = (int64_t)((x23 + 8));
            if (x23 != x25) goto loc_d19a08;
            goto loc_d19b1c;
        }
        if (&local_60 != (x0 + 32)) {
            sub_d1b4c8(&local_60, *(int64_t*)((char*)(local_10) + 0x20), *(int64_t*)((char*)(local_10) + 0x28));
        }
        loc_d19b1c:
        if (*(int64_t*)(local_8) != *(int64_t*)((char*)(local_8) + 0x8)) {
            sub_603560(&local_48);
            if (x23 != x20) {
                loc_d19b44: // loop header
                x27 = (int64_t)(x25);
                if (x26 != x27) {
                    auto v28_1 = (((((int32_t)(*(uint8_t*)(*(int64_t*)(x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(*(int64_t*)(x20))) >> 1) : *(int64_t*)((char*)(*(int64_t*)(x20)) + 0x8));
                    auto v28_2 = (((((int32_t)(*(uint8_t*)(*(int64_t*)(x20)))) & 1) != 0) ? *(int64_t*)((char*)(*(int64_t*)(x20)) + 0x10) : (*(int64_t*)(x20) + 1));
                    x21 = (int64_t)(v28_1);
                    x22 = (int64_t)(v28_2);
                    x27 = (int64_t)(x25);
                    do {
                        auto v29_1 = (((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x27)) >> 1) : *(int64_t*)((char*)(x27) + 0x8));
                        x8 = (int64_t)(*(uint8_t*)(x27));
                        x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x27)) >> 1));
                        if (v29_1 == x21) {
                            x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x27) + 0x10) : (x27 + 1)));
                            if ((((int32_t)x8) & 1) == 0) {
                                if (x21 == 0) goto loc_d19bf0;
                                x8 = (int64_t)((x27 + 1));
                                x9 = (int64_t)((-x9));
                                x10 = (int64_t)(x22);
                                do {
                                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_d19be4;
                                    x8 = (int64_t)((x8 + 1));
                                    x9 = (int64_t)((x9 + 1));
                                    x10 = (int64_t)((x10 + 1));
                                } while (x9 != 0);
                                goto loc_d19bf0;
                            }
                            if (x21 == 0) goto loc_d19bf0;
                            auto call_37_1 = memcmp@plt(x0, x22, x21);
                            if (((int32_t)(call_37_1)) == 0) goto loc_d19bf0;
                        }
                        loc_d19be4:
                        x27 = (int64_t)((x27 + 24));
                    } while (x27 != x26);
                }
                loc_d19bf0:
                if (x26 == x27) {
                    x20 = (int64_t)((x20 + 8));
                    if (x20 != x23) goto loc_d19b44;
                }
                if (x23 != x20) {
                    x25 = (int64_t)((x20 + 8));
                    if (x25 != x23) {
                        do {
                            x26 = (int64_t)(*(int64_t*)(x25));
                            if (x28 != x27) {
                                auto v44_1 = (((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x26)) >> 1) : *(int64_t*)((char*)(x26) + 0x8));
                                x21 = (int64_t)(v44_1);
                                x22 = (int64_t)((((((int32_t)(*(uint8_t*)(x26))) & 1) != 0) ? *(int64_t*)((char*)(x26) + 0x10) : (x26 + 1)));
                                do {
                                    auto v45_1 = (((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x27)) >> 1) : *(int64_t*)((char*)(x27) + 0x8));
                                    x8 = (int64_t)(*(uint8_t*)(x27));
                                    x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x27)) >> 1));
                                    if (v45_1 == x21) {
                                        x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x27) + 0x10) : (x27 + 1)));
                                        if ((((int32_t)x8) & 1) == 0) {
                                            if (x21 == 0) goto loc_d19cc0;
                                            x8 = (int64_t)((x27 + 1));
                                            x9 = (int64_t)((-x9));
                                            x10 = (int64_t)(x22);
                                            do {
                                                if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_d19cb4;
                                                x8 = (int64_t)((x8 + 1));
                                                x9 = (int64_t)((x9 + 1));
                                                x10 = (int64_t)((x10 + 1));
                                            } while (x9 != 0);
                                            goto loc_d19cc0;
                                        }
                                        if (x21 == 0) goto loc_d19cc0;
                                        auto call_53_1 = memcmp@plt(x0, x22, x21);
                                        if (((int32_t)(call_53_1)) == 0) goto loc_d19cc0;
                                    }
                                    loc_d19cb4:
                                    x27 = (int64_t)((x27 + 24));
                                } while (x27 != x28);
                            }
                            loc_d19cc0:
                            if (x28 == x27) {
                                *(int64_t*)(x20) = x26;
                                x20 = (int64_t)((x20 + 0x8));
                            }
                            x25 = (int64_t)((x25 + 8));
                        } while (x25 != x23);
                    }
                }
            }
            x8 = (int64_t)(local_68);
            if (x20 != x8) {
                x19 = (int64_t)(((int64_t)((x8 - (x20 + (x8 - x20)))) >> 3));
                if ((x8 - (x20 + (x8 - x20))) != 0) {
                    memmove@plt(x20);
                }
                local_68 = (int64_t)((x20 + (x19 << 3)));
            }
            if (x19 != 0) {
                x8 = (int64_t)(local_50);
                if (x8 != x19) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (x19 != x8);
                    x0 = (int64_t)(local_48);
                    goto loc_d19d48;
                }
                x0 = (int64_t)(x19);
                loc_d19d48:
                operator_delete@plt(x0);
            }
        }
        local_30 = 0;
        local_38 = 0;
        auto call_71_1 = sub_d19fcc(&local_30, ((int64_t)((local_68 - local_60)) >> 3));
        x0 = (int64_t)(call_71_1);
        if (x25 != x26) {
            loc_d19d78: // loop header
            x1 = (int64_t)(*(int64_t*)(x25));
            if (x20 != x8) {
                *(int64_t*)((char*)(x20) + 0x8) = 0;
                *(int64_t*)((char*)(x20) + 0x10) = 0;
                *(int64_t*)(x20) = 0;
                if ((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) goto loc_d19db8;
                *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
                *(__int128*)(x20) = *(__int128*)(x1);
                goto loc_d19e14;
            }
            auto call_75_1 = sub_5ac6ac(&local_30);
            x0 = (int64_t)(call_75_1);
            loc_d19e20:
            x25 = (int64_t)((x25 + 8));
            if (x26 != x25) goto loc_d19d78;
        }
        std::string sso_18 = "Watched files";
        sub_d19440(x0, &sso_18, &local_30);
        sub_d1a124(local_10, &local_60, 0);
        if (x19 != 0) {
            x8 = (int64_t)(local_38);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                loc_d19e9c: // loop header
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x20);
                if (x19 != x8) goto loc_d19e9c;
                x0 = (int64_t)(local_30);
                goto loc_d19ec4;
            }
            x0 = (int64_t)(x19);
            loc_d19ec4:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_60);
        if (x0 != 0) {
            local_68 = (int64_t)(x0);
            auto call_97_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_97_1);
        }
        return x0;
        loc_d19a08: // loop header
        x26 = (int64_t)(*(int64_t*)(x20));
        x27 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
        goto loc_d19a0c;
        loc_d19ac0:
        x8 = (int64_t)(local_68);
        if (x8 != local_70) {
            *(int64_t*)(x8) = x28;
            local_68 = (int64_t)((local_68 + 8));
        } else {
            sub_d1b384(&local_60, &local_30);
        }
        goto loc_d19aec;
        loc_d19db8:
        x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_d19e00;
                goto loc_d19e10;
            }
            auto call_80_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x8) = x21;
            *(int64_t*)((char*)(x20) + 0x10) = call_80_1;
            *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_80_1);
            loc_d19e00:
            auto call_81_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_81_1);
            loc_d19e10:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_d19e14:
            local_38 = (int64_t)((local_38 + 24));
            x8 = (int64_t)((local_38 + 24));
            goto loc_d19e20;
        }
        throw_length_error_0x5ac64c(x20);
        // 0xd199ac..0xd19fcc: 392 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 29 stack-frame save/restore/adjust; 124 basic blocks (5 unwind)
    }

    // helper @ 0xd19fcc (344 bytes, 86 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d19fcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(arg0);
        if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * 0xaaaaaaaaaaaaaaab)) < (uint64_t)(x1)) {
            if ((uint64_t)(x1) >= (uint64_t)(0xaaaaaaaaaaaaaab)) goto loc_d1a0d0;
            auto call_2_1 = operator_new@plt(((x1 + (x1 << 1)) << 3));
            x0 = (int64_t)(call_2_1);
            x8 = (int64_t)((call_2_1 + ((x1 + (x1 << 1)) << 3)));
            x9 = (int64_t)((call_2_1 + (*(int64_t*)((char*)(arg0) + 0x8) - x19)));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if ((x22 - x19) != 0) {
                x10 = (int64_t)(x9);
                do {
                    *(int64_t*)((char*)(x10) - 0x8) = *(int64_t*)((char*)(x22) - 0x8);
                    *(__int128*)((char*)(x10) - 0x18) = *(__int128*)((char*)(x22) - 0x18);
                    *(int64_t*)((char*)(x22) - 0x18) = 0;
                    *(int64_t*)((char*)(x22) - 0x10) = 0;
                    *(int64_t*)((char*)(x22) - 0x8) = 0;
                    x10 = (int64_t)((x10 - 24));
                    x22 = (int64_t)((x22 - 24));
                } while (x19 != x22);
                *(int64_t*)(arg0) = x10;
                *(int64_t*)((char*)(arg0) + 0x8) = x9;
                *(int64_t*)((char*)(arg0) + 0x10) = x8;
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x19 = (int64_t)(*(int64_t*)(arg0));
                if (x11 != x19) {
                    x20 = (int64_t)(x11);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(x11) - 0x8));
                            x0 = (int64_t)(call_8_1);
                        }
                        x11 = (int64_t)(x20);
                    } while (x19 != x11);
                }
                if (x19 == 0) {
                    loc_d1a0c0:
                    return x0;
                }
                loc_d1a0a0: // loop header
                return operator_delete@plt(x19);
            }
            *(int64_t*)(arg0) = x9;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x19 != 0) goto loc_d1a0a0;
        }
        goto loc_d1a0c0;
        loc_d1a0d0:
        auto call_14_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_14_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_14_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_14_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0xd19fcc..0xd1a124: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xd1a124 (288 bytes, 72 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d1a124(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(*(int64_t*)(arg0));
        if (x8 != x23) {
            do {
                x24 = (int64_t)((x8 - 32));
                if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x24);
            } while (x23 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x23;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        if (x8 != x24) {
            do {
                x23 = (int64_t)((x8 - 32));
                if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x23);
            } while (x24 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x68) = x24;
        *(int32_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x78) = 0;
        *(int32_t*)((char*)(arg0) + 0x80) = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate2_PVZCachedNetworkTables_BaseRequest_std_string_const);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xd1a244);
        auto call_8_1 = sub_d153dc(arg1, &local_8, ((int32_t)x20), (arg0 + 72));
        *(int32_t*)((char*)(arg0) + 0x3c) = ((int32_t)(call_8_1));
        x0 = (int64_t)(call_8_1);
        return x0;
        // 0xd1a124..0xd1a244: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xd1a244 (304 bytes, 76 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d1a244(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(arg2);
        x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(*(int64_t*)((char*)(x0) + 0x8)) < (uint64_t)(*(int64_t*)((char*)(x0) + 0x10))) {
            *(int64_t*)(x25) = x9;
            *(int64_t*)((x25 + 0x8)) = 0;
            *(int64_t*)((char*)(x25) + 0x10) = 0;
            *(int64_t*)((char*)(x25) + 0x18) = 0;
            x20 = (int64_t)((x25 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_d1a2c8;
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
            goto loc_d1a324;
        }
        auto call_3_1 = sub_d1b63c(arg0, x8, sp);
        x0 = (int64_t)(call_3_1);
        loc_d1a330:
        *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x38))) + 1)));
        return x0;
        loc_d1a2c8:
        x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_d1a310;
                goto loc_d1a320;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x25) + 0x10) = x21;
            *(int64_t*)((char*)(x25) + 0x18) = call_8_1;
            *(int64_t*)((char*)(x25) + 0x8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_8_1);
            loc_d1a310:
            auto call_9_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_9_1);
            loc_d1a320:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_d1a324:
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 32);
            goto loc_d1a330;
        }
        throw_length_error_0x5ac64c(x20);
        // 0xd1a244..0xd1a374: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0xd1ad14 (356 bytes, 89 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d1ad14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_30 = 0, local_58 = 0;
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) != 0) {
            sub_1631fd8(sp);
            sub_16335e8(sp, *(int64_t*)(0x25a0428));
            auto v1_3 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? (arg0 + 25) : *(int64_t*)((char*)(arg0) + 0x28));
            sub_1633500(sp, "url", v1_3);
            sub_16335c0(sp, "slackCerts", 1);
            sub_1633598(sp, "timeout", ((int64_t)(*(float*)((char*)(arg0) + 0x14))), *(float*)((char*)(arg0) + 0x14));
            sub_16322c8(sp);
            auto call_1_8 = sub_1535d3c();
            sub_15371cc(call_1_8, sp, arg0, arg0);
            *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) - 1)));
            x0 = (int64_t)(local_58);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_30);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            auto call_5_1 = Sexy_Buffer_vfunc_0_0x153c1bc(sp);
            x0 = (int64_t)(call_5_1);
            goto loc_d1ae1c;
        }
        arg0->vfunc_11();
        auto vcall_6_2 = arg0->vfunc_1();
        x0 = (int64_t)(vcall_6_2);
        loc_d1ae1c:
        return x0;
        // 0xd1ad14..0xd1ae78: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xd1b384 (324 bytes, 81 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d1b384(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_d1b4a4;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_d1b430;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_d1b430:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_d1b43c: // loop header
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
        loc_d1b4a4:
        x23 = 0;
        goto loc_d1b43c;
        // 0xd1b384..0xd1b4c8: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xd1b4c8 (344 bytes, 86 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d1b4c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg2 - arg1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(arg2);
        x25 = (int64_t)(((int64_t)((arg2 - arg1)) >> 3));
        if ((uint64_t)(((int64_t)((x23 - x20)) >> 3)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            if (((uint64_t)(x25) >> 61) == 0) {
                if ((uint64_t)(((int64_t)(x8) >> 3)) > (uint64_t)(0xffffffffffffffe)) goto loc_d1b5c8;
                x8 = (int64_t)(((int64_t)(x8) >> 2));
                if ((uint64_t)(x8) < (uint64_t)(x25)) goto loc_d1b5cc;
                x25 = (int64_t)(x8);
                if (((uint64_t)(x25) >> 61) == 0) goto loc_d1b5cc;
            }
            throw_length_error_0x5ac8b8(arg0);
        }
        auto v8_1 = (((uint64_t)(x25) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x21 = (int64_t)(v8_1);
        x24 = (int64_t)((v8_1 - arg1));
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3));
        if ((x21 - arg1) != 0) {
            auto call_9_1 = memmove@plt(x22, arg1, x24);
            x0 = (int64_t)(call_9_1);
        }
        if ((uint64_t)(x25) > (uint64_t)(x26)) {
            x20 = (int64_t)((arg2 - x21));
            if (x20 < 1) {
                loc_d1b608:
                return x0;
            }
            auto call_12_1 = memcpy@plt(*(int64_t*)((char*)(arg0) + 0x8), x21, x20);
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + x20));
            goto loc_d1b604;
        }
        x8 = (int64_t)((x22 + (((int64_t)(x24) >> 3) << 3)));
        loc_d1b604:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_d1b608;
        loc_d1b5c8:
        x25 = 0x1fffffffffffffff;
        loc_d1b5cc:
        auto call_15_1 = operator_new@plt((x25 << 3));
        *(int64_t*)(arg0) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_15_1 + (x25 << 3));
        x0 = (int64_t)(call_15_1);
        x22 = (int64_t)(call_15_1);
        if (x21 >= 1) {
            auto call_16_1 = memcpy@plt(x22, arg1, x21);
            x0 = (int64_t)(call_16_1);
            x8 = (int64_t)((x22 + x21));
            goto loc_d1b604;
        }
        goto loc_d1b608;
        // 0xd1b4c8..0xd1b620: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0xd1b620 (28 bytes, 7 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d1b620(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0xd1b620..0xd1b63c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd1b63c (612 bytes, 153 instructions, role=helper_d5, classCallers=8)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d1b63c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(arg2);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x25 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 5) + 1)) >> 59) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 5)) <= (uint64_t)(0x3fffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 4)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 4)));
                if (x26 == 0) goto loc_d1b85c;
                if (((uint64_t)(x26) >> 59) == 0) goto loc_d1b6f0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x7ffffffffffffff;
            loc_d1b6f0:
            auto call_6_1 = operator_new@plt((x26 << 5));
            x0 = (int64_t)(call_6_1);
            x21 = (int64_t)(call_6_1);
            loc_d1b6fc: // loop header
            *(int64_t*)((x21 + (x25 << 5))) = *(int64_t*)(arg2);
            *(int64_t*)(((x21 + (x25 << 5)) + 0x8)) = 0;
            *(int64_t*)((char*)((x21 + (x25 << 5))) + 0x10) = 0;
            *(int64_t*)((char*)((x21 + (x25 << 5))) + 0x18) = 0;
            x23 = (int64_t)(((x21 + (x25 << 5)) + 0x8));
            x27 = (int64_t)((x21 + (x25 << 5)));
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x23) = *(__int128*)(arg1);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_d1b86c;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x23) = ((int32_t)((x20 << 1)));
                    x23 = (int64_t)((x23 + 0x1));
                    if (x20 != 0) goto loc_d1b77c;
                    goto loc_d1b78c;
                }
                auto call_13_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x21 + (x25 << 5))) + 0x10) = x20;
                *(int64_t*)((char*)((x21 + (x25 << 5))) + 0x18) = call_13_1;
                *(int64_t*)(x23) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x23 = (int64_t)(call_13_1);
                loc_d1b77c:
                auto call_14_1 = memcpy@plt(x23, x22, x20);
                x0 = (int64_t)(call_14_1);
                loc_d1b78c:
                *(uint8_t*)((char*)(x23) + x20) = 0;
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            x8 = (int64_t)((x21 + (x26 << 5)));
            x9 = (int64_t)((x27 + 32));
            if (x24 != x20) {
                x10 = (int64_t)(((x25 - 1) - ((uint64_t)(((x24 - 32) - x20)) >> 5)));
                x11 = (int64_t)((x21 + ((x25 - 1) << 5)));
                do {
                    *(int64_t*)(x11) = *(int64_t*)((x24 - 0x20));
                    *(int64_t*)((char*)(x11) + 0x18) = *(int64_t*)((char*)((x24 - 0x20)) + 0x18);
                    *(__int128*)((char*)(x11) + 0x8) = *(__int128*)((char*)((x24 - 0x20)) + 0x8);
                    *(int64_t*)((char*)((x24 - 0x20)) + 0x8) = 0;
                    *(int64_t*)((char*)((x24 - 0x20)) + 0x10) = 0;
                    *(int64_t*)((char*)((x24 - 0x20)) + 0x18) = 0;
                    x11 = (int64_t)((x11 - 32));
                    x24 = (int64_t)((x24 - 0x20));
                } while (x20 != x24);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x27 = (int64_t)((x21 + (x10 << 5)));
            }
            *(int64_t*)(arg0) = x27;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x24 != x20) {
                do {
                    x19 = (int64_t)((x24 - 32));
                    if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x18))) & 1) != 0) {
                        auto call_22_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x8));
                        x0 = (int64_t)(call_22_1);
                    }
                    x24 = (int64_t)(x19);
                } while (x20 != x24);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_d1b85c:
        x21 = 0;
        goto loc_d1b6fc;
        loc_d1b86c:
        throw_length_error_0x5ac64c(x23);
        // 0xd1b63c..0xd1b8a0: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 32 basic blocks (1 unwind)
    }

    // helper @ 0x113bdd4 (92 bytes, 23 instructions, role=helper_d6, classCallers=8)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_113bdd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x28))) < ((int32_t)(*(int32_t*)((char*)(x1) + 0x28)))) {
            return 1;
        }
        if ((nzcv & 4u) != 0u) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x2c))) >= ((int32_t)(*(int32_t*)((char*)(x1) + 0x2c)))) goto loc_113be10;
            return 1;
        }
        return 0;
        loc_113be10:
        if ((nzcv & 4u) != 0u) {
            return (((int32_t)(*(int32_t*)((char*)(x0) + 0x30))) < ((int32_t)(*(int32_t*)((char*)(x1) + 0x30))));
        }
        return 0;
        // 0x113bdd4..0x113be30: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x14cfe88 (4 bytes, 1 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cfe88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14cf60c(arg0);
        // 0x14cfe88..0x14cfe8c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1674f94 (40 bytes, 10 instructions, role=helper_d5, classCallers=8)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1674f94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 14;
        *(int64_t*)((char*)(sret_x8) + 0x1) = 0x64696f72646e61;
        return;
        // 0x1674f94..0x1674fbc: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x23ca378) ---
    //   [0] 0x7201d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13PvzCdnManager15showRetryDialogEvE3$_4NS_9allocatorIS3_EEFvvEEE
    //   [1] 0xa90ab4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13PvzCdnManager15showRetryDialogEvE3$_4NS_9allocatorIS3_EEFvvEEE; deleting destructor (calls operator delete)
    //   [2] 0xa90ab8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13PvzCdnManager15showRetryDialogEvE3$_4NS_9allocatorIS3_EEFvvEEE
    //   [3] 0xa90af4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13PvzCdnManager15showRetryDialogEvE3$_4NS_9allocatorIS3_EEFvvEEE
    //   [4] 0xa90b10  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13PvzCdnManager15showRetryDialogEvE3$_4NS_9allocatorIS3_EEFvvEEE
    //   [5] 0xa90b14  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13PvzCdnManager15showRetryDialogEvE3$_4NS_9allocatorIS3_EEFvvEEE
    //   [6] 0xa90b18  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13PvzCdnManager15showRetryDialogEvE3$_4NS_9allocatorIS3_EEFvvEEE
    //   [7] 0xa90b48  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13PvzCdnManager15showRetryDialogEvE3$_4NS_9allocatorIS3_EEFvvEEE
    //   [8] 0xa90b64  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13PvzCdnManager15showRetryDialogEvE3$_4NS_9allocatorIS3_EEFvvEEE
};
