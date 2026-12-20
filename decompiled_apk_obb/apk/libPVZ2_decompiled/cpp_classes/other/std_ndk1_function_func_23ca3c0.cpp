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
    // helper @ 0xa59618 (352 bytes, 88 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0xa8d6b0 (452 bytes, 113 instructions, role=helper_d1, classCallers=5)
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

    // helper @ 0xa8f2a0 (808 bytes, 202 instructions, role=helper_d2, classCallers=5)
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

    // helper @ 0xa9015c (296 bytes, 74 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0xa905d0 (508 bytes, 127 instructions, role=helper_d2, classCallers=5)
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

    // helper @ 0xd19440 (248 bytes, 62 instructions, role=helper_d3, classCallers=3)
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

    // helper @ 0xd199ac (1568 bytes, 392 instructions, role=helper_d2, classCallers=5)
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

    // helper @ 0xd19fcc (344 bytes, 86 instructions, role=helper_d3, classCallers=4)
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

    // helper @ 0xd1a124 (288 bytes, 72 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0xd1b384 (324 bytes, 81 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0xd1b4c8 (344 bytes, 86 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0x14cfe88 (4 bytes, 1 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cfe88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14cf60c(arg0);
        // 0x14cfe88..0x14cfe8c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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
