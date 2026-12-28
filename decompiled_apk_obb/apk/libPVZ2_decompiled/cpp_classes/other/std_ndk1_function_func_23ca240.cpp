// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN13PvzCdnManager21showDownloadCdnDialogEvE3$_1NS_9allocatorIS3_EEFvvEEE | VTable: 0x23ca1f8 (9 virtual slots) | type_info 0x23ca240
// C++ name: std::__ndk1::__function::__func<PvzCdnManager::showDownloadCdnDialog()::$_1, std::__ndk1::allocator<PvzCdnManager::showDownloadCdnDialog()::$_1>, void ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN13PvzCdnManager21showDownloadCdnDialogEvE3$_1NS_9allocatorIS3_EEFvvEEE -> NSt6__ndk110__function6__baseIFvvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_PvzCdnManager_showDownloadCdnDialog_1_std_ndk1_allocator_PvzCdnManager_showDownloadCdnDialog_1_void : public std_function_base_F_void_void {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0x7201d4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x7201d4..0x7201d8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa90878 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xa90878..0xa9087c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa9087c (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_PvzCdnManager_showDownloadCdnDialog_1_std_allocator_PvzCdnManager_showDownloadCdnDialog_1_void;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        return call_0_1;
        // 0xa9087c..0xa908b8: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa908b8 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_PvzCdnManager_showDownloadCdnDialog_1_std_allocator_PvzCdnManager_showDownloadCdnDialog_1_void;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x8) = this->ptr_8;
        return;
        // 0xa908b8..0xa908d4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0xa908d4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa908d4..0xa908d8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0xa908d8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xa908d8..0xa908dc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0xa908dc (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        *(int32_t*)((char*)(this->ptr_8) + 0x8) = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(this->ptr_8) + 0x80));
        if (x0 != 0) {
            return x0->vfunc_6();
        }
        return sub_cabd54(*(int64_t*)(0x2574520), 0, 1);
        // 0xa908dc..0xa90910: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xa90910 (28 bytes, 7 instructions)
    // strings: ["ZN13PvzCdnManager21showDownloadCdnDialogEvE3$_1"]
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN13PvzCdnManager21showDownloadCdnDialogEvE3$_1") ? (this + 8) : 0);
        return v0_1;
        // 0xa90910..0xa9092c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0xa9092c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0xa9092c..0xa90938: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8c7f38 (48 bytes, 12 instructions, role=helper_d6, classCallers=11)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c7f38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1459ed4();
        sub_12a3de4();
        auto call_0_3 = sub_12a3fb0();
        return (((int32_t)((((int32_t)(((int32_t)(call_0_1)))) & ((int32_t)(call_0_3))))) & 1);
        // 0x8c7f38..0x8c7f68: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcabd54 (272 bytes, 68 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cabd54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x23 = 0;
        sub_96c79c(*(int64_t*)(0x2513070), 0x76e768);
        std::string sso_0 = "menu_carousel";
        sub_104f22c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b0), sp);
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg1)));
        x23 = 0x2593760;
        sub_104fc24(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9b0));
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        auto call_2_2 = sub_665140(*(int64_t*)((char*)(arg0) + 0x8), 9, ((int32_t)x20), ((int32_t)x19));
        x0 = (int64_t)(call_2_2);
        return x0;
        // 0xcabd54..0xcabe64: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xce6f3c (1248 bytes, 312 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce6f3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0, d5 = 0.0, d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0, d12 = 0.0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_a0 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x40)))->vfunc_6(3);
        x20 = 0x2599998;
        x21 = (int64_t)(((uint64_t)(vcall_0_1)));
        if (x21 == 0) {
            auto call_1_1 = sub_87d38c();
            d0 = (double)(simd_ucvtf(*(double*)((char*)(call_1_1) + 0x128))); // 0xce6fa8
            x21 = (int64_t)(((uint64_t)((d0) * 1048576.0)));
        }
        auto vcall_2_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x40)))->vfunc_6(2);
        auto vcall_2_2 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x40)))->vfunc_6(1);
        x22 = (int64_t)(((uint64_t)(vcall_2_2)));
        x25 = (int64_t)(&local_90);
        d8 = (double)(vcall_2_1);
        if (x22 == 0) {
            auto call_3_1 = sub_87d38c();
            d0 = (double)(simd_ucvtf(*(double*)((char*)(call_3_1) + 0x128))); // 0xce6ffc
            x22 = (int64_t)((((uint64_t)((d0) * 1048576.0)) - ((uint64_t)(d8))));
        }
        auto call_4_1 = sub_87d38c();
        auto call_4_2 = sub_87d38c();
        auto call_4_3 = sub_87d38c();
        auto call_4_4 = sub_87d38c();
        auto call_4_5 = sub_75c2b8();
        auto call_4_6 = operator_new@plt(32);
        local_a0 = (int64_t)(call_4_6);
        *(__int128*)(x25) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_4_6) + 0x10) = *(int64_t*)((char*)("DraperMemoryLimitAndroid") + 0x10);
        *(__int128*)(call_4_6) = *(__int128*)("DraperMemoryLimitAndroid");
        *(uint8_t*)((char*)(call_4_6) + 0x18) = 0;
        auto call_4_7 = sub_75c7c0(call_4_5, &local_90);
        x20 = (int64_t)(((int32_t)(call_4_7)));
        d9 = (double)(*(double*)((char*)(call_4_4) + 0x110));
        d10 = (double)(*(double*)((char*)(call_4_1) + 0x120));
        d11 = (double)(*(double*)((char*)(call_4_2) + 0x128));
        d12 = (double)(*(double*)((char*)(call_4_3) + 0x118));
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        if ((((int32_t)x20) & 1) != 0) {
            d2 = (double)(simd_ucvtf(d10)); // 0xce7088
            d3 = (double)(simd_ucvtf(d11)); // 0xce708c
            d4 = (double)(simd_ucvtf(d12)); // 0xce7090
            nzcv = arm64_fcmp_nzcv((((double)((uint64_t)(x22))) / ((double)((uint64_t)(x21)))), d9); // 0xce70b4
            d0 = (double)(((double)((uint64_t)(x21))));
            d1 = (double)(((double)((uint64_t)(x22))));
            d2 = (double)(((double)((uint64_t)(((uint64_t)((d2) * 1048576.0))))));
            d3 = (double)(((double)((uint64_t)(((uint64_t)((d3) * 1048576.0))))));
            double prev_d4_7 = d4;
            d4 = (double)((((double)((uint64_t)(x22))) / ((double)((uint64_t)(x21)))));
            d5 = (double)(((double)((uint64_t)(((uint64_t)((prev_d4_7) * 1048576.0))))));
            if ((d1 / d0) < d9) goto loc_ce70e0;
            nzcv = arm64_fcmp_nzcv(d8, d2); // 0xce70c0
            if (d8 > d2) goto loc_ce70e0;
            nzcv = arm64_fcmp_nzcv(d0, d3); // 0xce70c8
            if (d0 < d3) goto loc_ce70e0;
            nzcv = arm64_fcmp_nzcv(d1, d5); // 0xce70d0
            if (d1 < d5) goto loc_ce70e0;
        }
        x0 = 1;
        loc_ce72a0:
        return x0;
        loc_ce70e0:
        auto v12_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        if (v12_1 != 0) {
            nzcv = arm64_fcmp_nzcv(d4, d9); // 0xce70f8
            nzcv = arm64_fcmp_nzcv(d1, d5); // 0xce7100
            nzcv = arm64_fcmp_nzcv(d0, d3); // 0xce7108
            nzcv = arm64_fcmp_nzcv(d8, d2); // 0xce7114
            sub_1688c38("enabledDraperMemoryLimit", 1);
            sub_1688c38("appMemoryUseTooHigh", ((int32_t)((d8 > d2))));
            sub_1688c38("appTooLowMaxMemory", ((int32_t)((d0 < d3))));
            sub_1688c38("appTooLowAvailableMemory", ((int32_t)((d1 < d5))));
            sub_1688c38("appTooLowAvailablePercent", ((int32_t)((d4 < d9))));
            auto call_13_6 = operator_new@plt(96);
            *(__int128*)(&local_50) = *(__int128*)(&"a") /* rodata 0x1beb6b0: i32x4={97, 0, 85, 0} */;
            memcpy@plt(call_13_6, "bool LawnAppUtils::PlayerMeetsMemoryRequirementsForInterstitials(const std::string &)", 85);
            *(uint8_t*)((char*)(call_13_6) + 0x55) = 0;
            local_38 = 0;
            local_48 = 0;
            local_38 = 14;
            auto call_13_8 = sub_60fb50(&local_50, (&local_38 | 1), 7);
            local_80 = (int64_t)(*(int64_t*)((char*)(call_13_8) + 0x10));
            *(__int128*)(&local_70) = *(__int128*)(call_13_8);
            *(int64_t*)(call_13_8) = 0;
            *(int64_t*)((char*)(call_13_8) + 0x8) = 0;
            *(int64_t*)((char*)(call_13_8) + 0x10) = 0;
            std_to_string@plt(949, /* sret_x8= */ &local_20);
            auto call_13_10 = sub_60fb50(&local_70, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
            local_a0 = (int64_t)(*(int64_t*)((char*)(call_13_10) + 0x10));
            *(__int128*)(x25) = *(__int128*)(call_13_10);
            *(int64_t*)(call_13_10) = 0;
            *(int64_t*)((char*)(call_13_10) + 0x8) = 0;
            *(int64_t*)((char*)(call_13_10) + 0x10) = 0;
            sub_14d5764("Player does not meet memory requirements for interstitial ad: %s placement", (((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), /* sret_x8= */ &local_8);
            sub_1687f68(10, &local_90, &local_8);
            if (((local_8) & 1) != 0) goto loc_ce72d8;
            if (((local_90) & 1) != 0) goto loc_ce72e8;
            loc_ce7274: // loop header
            if (((local_20) & 1) != 0) goto loc_ce72f8;
            loc_ce727c: // loop header
            if (((local_70) & 1) != 0) goto loc_ce7308;
            loc_ce7284: // loop header
            if (((local_38) & 1) != 0) goto loc_ce7318;
            loc_ce728c: // loop header
            if (((local_50) & 1) != 0) {
                loc_ce7294: // loop header
                operator_delete@plt(local_60);
            }
        }
        loc_ce729c: // loop header
        x0 = 0;
        goto loc_ce72a0;
        loc_ce72d8:
        operator_delete@plt(local_18);
        if (((local_90) & 1) == 0) goto loc_ce7274;
        loc_ce72e8:
        operator_delete@plt(local_a0);
        if (((local_20) & 1) == 0) goto loc_ce727c;
        loc_ce72f8:
        operator_delete@plt(local_30);
        if (((local_70) & 1) == 0) goto loc_ce7284;
        loc_ce7308:
        operator_delete@plt(local_80);
        if (((local_38) & 1) == 0) goto loc_ce728c;
        loc_ce7318:
        operator_delete@plt(local_48);
        if (((local_50) & 1) != 0) goto loc_ce7294;
        goto loc_ce729c;
        // 0xce6f3c..0xce741c: 312 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 54 basic blocks (7 unwind)
    }

    // helper @ 0xd23684 (16 bytes, 4 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d23684(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)(&g_data_0x2583a78) = ((int32_t)((((int32_t)(arg0)) & 1)));
        return;
        // 0xd23684..0xd23694: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x104dfd0 (192 bytes, 48 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_104dfd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        sub_104e090(arg0);
        sub_10483d4(arg0, (arg0 + 144));
        x0 = (int64_t)((arg0 + 376));
        x20 = (int64_t)(arg1);
        if (x0 != x20) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        *(int32_t*)((char*)(arg0) + 0x108) = 1;
        *(int32_t*)((char*)(arg0) + 0x110) = 18;
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x170) = 0;
        *(int32_t*)((char*)(arg0) + 0x164) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        auto call_4_1 = sub_111b214(x20);
        *(int64_t*)((char*)(arg0) + 0x168) = call_4_1;
        return call_4_1;
        // 0x104dfd0..0x104e090: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x104e090 (3836 bytes, 959 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_104e090(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_18 = 0, local_28 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        x20 = (int64_t)(arg0);
        if (x19 == 0) {
            sub_14d5a1c("Creating Marketing Component");
            local_d8 = 0;
            local_e0 = 0;
            local_d0 = 0;
            x25 = (int64_t)(&local_a0);
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1a8))) & 1) == 0) {
                local_e0 = (int64_t)(*(int64_t*)((char*)((arg0 + 424)) + 0x10));
                *(__int128*)((char*)(x25) + 0x30) = *(__int128*)((arg0 + 424));
            } else {
                x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
                if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_104eb84;
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b8));
                if ((uint64_t)(x19) < (uint64_t)(23)) {
                    local_d0 = (int64_t)(((int32_t)((x19 << 1))));
                    x22 = (int64_t)((&local_d0 | 1));
                    if (x19 != 0) goto loc_104e14c;
                    goto loc_104e15c;
                }
                auto call_7_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                local_d8 = (int64_t)(x19);
                local_e0 = (int64_t)(call_7_1);
                local_d0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_7_1);
                loc_104e14c:
                memcpy@plt(x22, x21, x19);
                loc_104e15c:
                *(uint8_t*)((char*)(x22) + x19) = 0;
            }
            local_b8 = 0;
            local_c0 = 0;
            local_c8 = 0;
            sub_14d5a1c("Creating Marketing Component - PvZ2 Native Driver");
            auto call_10_2 = operator_new@plt(72);
            memset@plt(call_10_2, 0, 72);
            *(int64_t*)((char*)(call_10_2) + 0x28) = 0;
            *(int64_t*)((char*)(call_10_2) + 0x30) = 0;
            *(int32_t*)((char*)(call_10_2) + 0x38) = 0;
            *(int64_t*)(call_10_2) = &vtable_DraperAdDriver;
            *(int64_t*)((char*)(call_10_2) + 0x18) = &vtable_Sexy_Delegate1_DraperAdImmediate_const;
            *(int64_t*)((char*)(call_10_2) + 0x20) = 0;
            auto call_10_4 = operator_new@plt(32);
            auto v10_5 = &vtable_std_shared_ptr_pointer_DraperAdDriver_std_default_delete_DraperAdDriver_std_allocator_DraperAdDriver;
            *(int64_t*)((char*)(call_10_4) + 0x10) = 0;
            *(int64_t*)((char*)(call_10_4) + 0x18) = call_10_2;
            *(int64_t*)((call_10_4 + 0x8)) = 0;
            *(int64_t*)(call_10_4) = (v10_5 + 16);
            x19 = (int64_t)(call_10_4);
            x21 = (int64_t)(call_10_2);
            x23 = (int64_t)((call_10_4 + 0x8));
            do {
                uint64_t excl_11_1 = *(volatile uint64_t*)(x23);
                *(volatile uint64_t*)(x23) = (excl_11_1 + 1);
            } while (0 != 0);
            x8 = (int64_t)((x19 + 16));
            do {
                uint64_t excl_13_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_13_1 + 1);
            } while (0 != 0);
            *(int64_t*)((char*)(x21) + 0x8) = x21;
            *(int64_t*)((char*)(x21) + 0x10) = x19;
            do {
                uint64_t excl_15_1 = *(volatile uint64_t*)(x23);
                *(volatile uint64_t*)(x23) = (excl_15_1 - 1);
                x8 = (int64_t)(excl_15_1);
            } while (0 != 0);
            if (x8 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
            *(int64_t*)((char*)(x21) + 0x30) = arg0;
            local_a0 = (int64_t)(x21);
            local_a8 = (int64_t)(x19);
            *(int32_t*)((char*)(x21) + 0x38) = 1;
            *(int64_t*)((char*)(x21) + 0x40) = g_data_0x10526f0;
            *(__int128*)((char*)(x21) + 0x20) = simd_insert_u64(0.0, 0, g_data_0x10504ec);
            do {
                uint64_t excl_19_1 = *(volatile uint64_t*)(x23);
                *(volatile uint64_t*)(x23) = (excl_19_1 + 1);
            } while (0 != 0);
            x8 = (int64_t)(local_c0);
            if ((uint64_t)(x8) < (uint64_t)(local_c8)) {
                *(int64_t*)(x8) = x21;
                *(int64_t*)((char*)(x8) + 0x8) = x19;
                local_a0 = 0;
                local_a8 = 0;
                local_c0 = (int64_t)((x8 + 0x10));
            } else {
                sub_105270c(&local_b8, &local_a0);
                x21 = (int64_t)(local_a8);
                if (x21 != 0) {
                    x8 = (int64_t)((x21 + 8));
                    do {
                        uint64_t excl_24_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_24_1 - 1);
                        x9 = (int64_t)(excl_24_1);
                    } while (0 != 0);
                    if (x9 == 0) {
                        x21->vfunc_2();
                        std_shared_weak_count_release_weak@plt(x21);
                    }
                }
            }
            auto call_27_1 = sub_75c2b8();
            local_a0 = 0;
            local_a8 = 0;
            local_b0 = 0;
            local_a0 = 32;
            *(__int128*)((char*)(x25) + 0x1) = *(__int128*)("DraperIronSource");
            auto call_27_2 = sub_75c7c0(call_27_1, &local_a0);
            x21 = (int64_t)(((int32_t)(call_27_2)));
            if (((local_a0) & 1) != 0) {
                operator_delete@plt(local_b0);
            }
            sub_14d5a1c("Creating Marketing Component - Third Party Drivers");
            if ((((int32_t)x21) & 1) != 0) {
                auto call_30_1 = sub_75c2b8();
                local_a0 = 0;
                local_a8 = 0;
                local_b0 = 0;
                auto call_30_2 = operator_new@plt(48);
                local_b0 = (int64_t)(call_30_2);
                *(__int128*)(x25) = *(__int128*)(&"1") /* rodata 0x1b9d6e0: i32x4={49, 0, 42, 0} */;
                *(__int128*)((char*)(call_30_2) + 0x1a) = *(__int128*)((char*)("DraperPreloadIronSourceInterstitialAndroid") + 0x1a);
                *(__int128*)(call_30_2) = *(__int128*)("DraperPreloadIronSourceInterstitialAndroid");
                *(__int128*)((char*)(call_30_2) + 0x10) = *(__int128*)((char*)("DraperPreloadIronSourceInterstitialAndroid") + 0x10);
                *(uint8_t*)((char*)(call_30_2) + 0x2a) = 0;
                auto call_30_3 = sub_75c7c0(call_30_1, &local_a0);
                x21 = (int64_t)(((int32_t)(call_30_3)));
                if (((local_a0) & 1) != 0) {
                    operator_delete@plt(local_b0);
                }
                sub_d23684((((int32_t)x21) & 1));
                auto call_32_2 = operator_new@plt(24);
                *(int64_t*)((char*)(call_32_2) + 0x8) = 0;
                *(int64_t*)((char*)(call_32_2) + 0x10) = 0;
                *(int64_t*)(call_32_2) = &vtable_DraperAdDriverDoubleClick;
                auto call_32_3 = operator_new@plt(32);
                auto v32_4 = &vtable_std_shared_ptr_pointer_DraperAdDriverDoubleClick_std_default_delete_DraperAdDriverDoubleClick_std_allocator_DraperAdDriverDoubleClick;
                *(int64_t*)((char*)(call_32_3) + 0x10) = 0;
                *(int64_t*)((char*)(call_32_3) + 0x18) = call_32_2;
                *(int64_t*)((call_32_3 + 0x8)) = 0;
                *(int64_t*)(call_32_3) = (v32_4 + 16);
                x8 = (int64_t)((call_32_3 + 0x8));
                x21 = (int64_t)(call_32_2);
                x22 = (int64_t)(call_32_3);
                do {
                    uint64_t excl_33_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_33_1 + 1);
                } while (0 != 0);
                x9 = (int64_t)((x22 + 16));
                do {
                    uint64_t excl_35_1 = *(volatile uint64_t*)(x9);
                    *(volatile uint64_t*)(x9) = (excl_35_1 + 1);
                } while (0 != 0);
                *(int64_t*)((char*)(x21) + 0x8) = x21;
                *(int64_t*)((char*)(x21) + 0x10) = x22;
                do {
                    uint64_t excl_37_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_37_1 - 1);
                    x9 = (int64_t)(excl_37_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x22->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x22);
                }
                local_a0 = (int64_t)(x21);
                local_a8 = (int64_t)(x22);
                x8 = (int64_t)(local_c0);
                if ((uint64_t)(x8) < (uint64_t)(local_c8)) {
                    *(int64_t*)(x8) = x21;
                    *(int64_t*)((char*)(x8) + 0x8) = x22;
                    local_a0 = 0;
                    local_a8 = 0;
                    local_c0 = (int64_t)((x8 + 0x10));
                } else {
                    sub_105270c(&local_b8, &local_a0);
                    x21 = (int64_t)(local_a8);
                    if (x21 != 0) {
                        x8 = (int64_t)((x21 + 8));
                        loc_104e468: // loop header
                        uint64_t excl_44_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_44_1 - 1);
                        x9 = (int64_t)(excl_44_1);
                        if (0 != 0) goto loc_104e468;
                        if (x9 == 0) {
                            x21->vfunc_2();
                            std_shared_weak_count_release_weak@plt(x21);
                        }
                    }
                }
            }
            sub_14d5a1c("Creating Marketing Component - Completion");
            auto call_47_2 = operator_new@plt(40);
            *(int64_t*)((char*)(call_47_2) + 0x10) = 0;
            *(int64_t*)((char*)(call_47_2) + 0x20) = 0;
            *(int64_t*)(call_47_2) = &vtable_std_shared_ptr_emplace_DraperNetworkerImpl_std_allocator_DraperNetworkerImpl;
            *(int64_t*)((char*)(call_47_2) + 0x8) = 0;
            *(int64_t*)((call_47_2 + 0x18)) = &vtable_DraperNetworkerImpl;
            *(uint8_t*)((char*)(call_47_2) + 0x20) = 0;
            local_90 = (int64_t)((call_47_2 + 0x18));
            local_98 = (int64_t)(call_47_2);
            sub_10528cc(&local_90, (call_47_2 + 0x18), (call_47_2 + 0x18));
            auto call_47_4 = sub_87d38c();
            *(uint8_t*)((char*)(x21) + 0x8) = 1;
            *(int32_t*)((char*)(x21) + 0xc) = ((int32_t)(*(int32_t*)((char*)(call_47_4) + 0xd4)));
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x21 == 0) {
                auto call_48_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x22) + 0xd8) = call_48_1;
                *(int32_t*)((char*)(call_48_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_48_1) + 0x88) = 0;
                *(int64_t*)(call_48_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_48_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_48_1 + 0x80)) = 0;
                memset@plt((call_48_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_48_1) + 0x78) = (call_48_1 + 0x80);
                *(int64_t*)((call_48_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_48_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_48_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_48_1) + 0x90) = (call_48_1 + 0x98);
                *(int32_t*)((char*)(call_48_1) + 0xa8) = 141;
                x21 = (int64_t)(call_48_1);
                x22 = (int64_t)((call_48_1 + 0x80));
            }
            auto call_49_1 = sub_11beda0(x21, 93);
            auto call_49_2 = sub_14d8788();
            auto call_49_3 = sub_14d8934(call_49_2, "D");
            local_a0 = (int64_t)(((int32_t)(call_49_3)));
            auto call_49_4 = sub_14d8788();
            sub_14d89c4(call_49_4, local_a0);
            auto call_49_6 = sub_14d8788();
            auto call_49_7 = sub_14d896c(call_49_6, local_a0);
            local_a8 = (int64_t)(call_49_7);
            sub_14ee610(call_49_1, &local_a0, /* sret_x8= */ &local_78);
            auto call_49_9 = RtDbTable_ResolveWeakPtr_0x14ede00(call_49_1, &local_78);
            RtWeakPtr_Reset_0x14d9154(&local_78);
            auto call_49_11 = sub_14d8788();
            sub_14d89ec(call_49_11, local_a0);
            sub_66f5bc((call_49_9 + 8), "/", /* sret_x8= */ &local_a0);
            x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x208));
            if (((x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) != 0) goto loc_104e624;
                goto loc_104e670;
            }
            if (*(int64_t*)((char*)(arg0) + 0x210) != 0) {
                loc_104e624:
                sub_66f5bc((arg0 + 520), "/", /* sret_x8= */ &local_78);
                if (((local_a0) & 1) == 0) {
                    local_a0 = 0;
                } else {
                    *(uint8_t*)(local_b0) = 0;
                    local_a8 = 0;
                }
                sub_5c4644(&local_a0, 0);
                local_b0 = (int64_t)(local_88);
                *(__int128*)(x25) = *(__int128*)(&local_78);
            }
            loc_104e670:
            sub_14cf3cc((*(int64_t*)(0x2599998) + 120), /* sret_x8= */ &local_78);
            local_60 = 0;
            local_70 = 0;
            local_60 = 14;
            auto call_57_2 = sub_75c2b8();
            std::string sso_48 = "DraperForceIOSEndpoint";
            auto call_57_3 = sub_75c7c0(call_57_2, &sso_48);
            x21 = (int64_t)(((int32_t)(call_57_3)));
            if ((((int32_t)x21) & 1) != 0) {
                sub_5afa28(&local_60, "ios", 3);
            }
            if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
                auto call_62_1 = operator_new@plt(64);
                *(int64_t*)((call_62_1 + 0x10)) = 0;
                *(int64_t*)(call_62_1) = &vtable_CheatManager;
                *(int64_t*)((char*)(call_62_1) + 0x8) = (call_62_1 + 0x10);
                *(int64_t*)((call_62_1 + 0x28)) = 0;
                *(int64_t*)((char*)(x21) + 0xd0) = call_62_1;
                *(int64_t*)((char*)(call_62_1) + 0x30) = 0;
                *(int32_t*)((char*)(call_62_1) + 0x38) = 1;
                *(int64_t*)((char*)(call_62_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_62_1) + 0x20) = (call_62_1 + 0x28);
                *(uint8_t*)((char*)(call_62_1) + 0x3c) = 0;
            }
            sub_105093c(&local_28, &local_b8);
            local_18 = (int64_t)(local_90);
            x8 = (int64_t)(local_98);
            if (x8 != 0) {
                x8 = (int64_t)((x8 + 8));
                loc_104e770: // loop header
                uint64_t excl_65_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_65_1 + 1);
                if (0 != 0) goto loc_104e770;
            }
            sub_14ae5a4(&local_28, &local_18, &local_a0, &local_78, &local_60, &local_d0, /* sret_x8= */ &local_40);
            auto call_66_2 = operator_new@plt(32);
            auto v66_3 = &vtable_std_shared_ptr_pointer_PopCap_ServicePlatform_Draper_std_default_delete_PopCap_ServicePlatform_Draper_std_allocator_PopCap_ServicePlatform_Draper;
            *(int64_t*)((char*)(call_66_2) + 0x10) = 0;
            *(int64_t*)((char*)(call_66_2) + 0x18) = x21;
            *(int64_t*)(call_66_2) = (v66_3 + 16);
            *(int64_t*)((char*)(call_66_2) + 0x8) = 0;
            local_50 = (int64_t)(call_66_2);
            sub_1052930(&local_48, x21, x21);
            local_40 = 0;
            local_48 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
            *(int64_t*)((char*)(arg0) + 0x238) = local_48;
            *(int64_t*)((char*)(arg0) + 0x240) = local_50;
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x240));
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                loc_104e800: // loop header
                uint64_t excl_68_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_68_1 - 1);
                x9 = (int64_t)(excl_68_1);
                if (0 != 0) goto loc_104e800;
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
            local_40 = 0;
            x0 = (int64_t)(local_40);
            if (x0 != 0) {
                x0->vfunc_18();
            }
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                loc_104e850: // loop header
                uint64_t excl_75_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_75_1 - 1);
                x9 = (int64_t)(excl_75_1);
                if (0 != 0) goto loc_104e850;
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
            if (x22 != 0) {
                if (x25 != x22) {
                    loc_104e890: // loop header
                    bool cond_80 = (*(int64_t*)((char*)(x25) - 0x8) == 0);
                    x21 = (int64_t)(*(int64_t*)((char*)(x25) - 0x8));
                    x25 = (int64_t)((x25 - 16));
                    if (!cond_80) {
                        x8 = (int64_t)((x21 + 8));
                        loc_104e8a0: // loop header
                        uint64_t excl_82_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_82_1 - 1);
                        x9 = (int64_t)(excl_82_1);
                        if (0 != 0) goto loc_104e8a0;
                        if (x9 == 0) goto loc_104e8c0;
                    }
                    if (x25 != x22) goto loc_104e890;
                    loc_104e8e0:
                    x0 = (int64_t)(local_28);
                    goto loc_104e8ec;
                }
                x0 = (int64_t)(x22);
                loc_104e8ec:
                operator_delete@plt(x0);
            }
            auto call_90_1 = operator_new@plt(32);
            *(int64_t*)((char*)(call_90_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_90_1) + 0x10) = 0;
            *(int64_t*)(call_90_1) = &vtable_std_shared_ptr_emplace_PersistentMessagingThrottle_std_allocator_PersistentMessagingThrottle;
            *(int64_t*)((call_90_1 + 0x18)) = &vtable_PersistentMessagingThrottle;
            local_48 = (int64_t)((call_90_1 + 0x18));
            local_50 = (int64_t)(call_90_1);
            sub_10529b8(&local_48, (call_90_1 + 0x18), (call_90_1 + 0x18));
            local_8 = (int64_t)(local_48);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x238))) + 0x50));
            x9 = (int64_t)(local_50);
            if (x9 != 0) {
                x9 = (int64_t)((x9 + 8));
                loc_104e950: // loop header
                uint64_t excl_92_1 = *(volatile uint64_t*)(x9);
                *(volatile uint64_t*)(x9) = (excl_92_1 + 1);
                if (0 != 0) goto loc_104e950;
            }
            ((auto(*)(...))(x8))(x0, &local_8);
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                loc_104e974: // loop header
                uint64_t excl_95_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_95_1 - 1);
                x9 = (int64_t)(excl_95_1);
                if (0 != 0) goto loc_104e974;
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                loc_104e9ac: // loop header
                uint64_t excl_100_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_100_1 - 1);
                x9 = (int64_t)(excl_100_1);
                if (0 != 0) goto loc_104e9ac;
                if (x9 == 0) goto loc_104e9e4;
            }
            if (((local_60) & 1) == 0) {
                loc_104e9c8: // loop header
                if (((local_78) & 1) != 0) goto loc_104ea14;
                loc_104e9d0: // loop header
                if (((local_a0) & 1) != 0) goto loc_104ea24;
                loc_104e9d8: // loop header
                if (x21 != 0) goto loc_104ea34;
                goto loc_104ea64;
            }
            loc_104ea04:
            operator_delete@plt(local_70);
            if (((local_78) & 1) == 0) goto loc_104e9d0;
            loc_104ea14:
            operator_delete@plt(local_88);
            if (((local_a0) & 1) == 0) goto loc_104e9d8;
            loc_104ea24:
            operator_delete@plt(local_b0);
            if (x21 != 0) {
                loc_104ea34:
                x8 = (int64_t)((x21 + 8));
                loc_104ea38: // loop header
                uint64_t excl_112_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_112_1 - 1);
                x9 = (int64_t)(excl_112_1);
                if (0 != 0) goto loc_104ea38;
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
            loc_104ea64: // loop header
            uint64_t excl_115_1 = *(volatile uint64_t*)(x23);
            *(volatile uint64_t*)(x23) = (excl_115_1 - 1);
            x8 = (int64_t)(excl_115_1);
            if (0 != 0) goto loc_104ea64;
            if (x8 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
            x21 = (int64_t)(local_b8);
            if (x21 != 0) {
                x22 = (int64_t)(local_c0);
                if (x22 != x21) {
                    loc_104eaa4: // loop header
                    bool cond_120 = (*(int64_t*)((char*)(x22) - 0x8) == 0);
                    x19 = (int64_t)(*(int64_t*)((char*)(x22) - 0x8));
                    x22 = (int64_t)((x22 - 16));
                    if (!cond_120) {
                        x8 = (int64_t)((x19 + 8));
                        loc_104eab4: // loop header
                        uint64_t excl_122_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_122_1 - 1);
                        x9 = (int64_t)(excl_122_1);
                        if (0 != 0) goto loc_104eab4;
                        if (x9 == 0) goto loc_104ead4;
                    }
                    if (x22 != x21) goto loc_104eaa4;
                    loc_104eaf4:
                    x0 = (int64_t)(local_b8);
                    goto loc_104eb00;
                }
                x0 = (int64_t)(x21);
                loc_104eb00:
                local_c0 = (int64_t)(x21);
                operator_delete@plt(x0);
            }
            if (((local_d0) & 1) != 0) {
                operator_delete@plt(local_e0);
            }
            x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        }
        auto call_133_1 = sub_8c7f38();
        x19->vfunc_8((((int32_t)(call_133_1)) & 1));
        sub_12a3de4();
        auto call_133_4 = sub_12a3fb0();
        auto vcall_133_5 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x238)))->vfunc_9((((int32_t)(call_133_4)) & 1));
        x0 = (int64_t)(vcall_133_5);
        return x0;
        loc_104e8c0:
        x21->vfunc_2();
        std_shared_weak_count_release_weak@plt(x21);
        if (x25 != x22) goto loc_104e890;
        goto loc_104e8e0;
        loc_104e9e4:
        x21->vfunc_2();
        std_shared_weak_count_release_weak@plt(x21);
        if (((local_60) & 1) == 0) goto loc_104e9c8;
        goto loc_104ea04;
        loc_104ead4:
        x19->vfunc_2();
        std_shared_weak_count_release_weak@plt(x19);
        if (x22 != x21) goto loc_104eaa4;
        goto loc_104eaf4;
        loc_104eb84:
        throw_length_error_0x5ac64c(&local_d0);
        // 0x104e090..0x104ef8c: 959 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 36 stack-frame save/restore/adjust; 238 basic blocks (25 unwind)
    }

    // helper @ 0x104ef8c (672 bytes, 168 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_104ef8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        *(int64_t*)((sret_x8 + 0x8)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = (sret_x8 + 0x8);
        auto call_0_1 = sub_1632674((arg0 + 144));
        x20 = (int64_t)((arg0 + 144));
        x21 = (int64_t)((call_0_1 + 32));
        x28 = (int64_t)((sp | 1));
        loc_104eff0: // loop header
        auto call_2_1 = sub_1632674(x20);
        x0 = (int64_t)(call_2_1);
        if (x21 != (x0 + (*(int32_t*)((char*)(x0) + 0x14) << 5))) {
            sub_1636414(x21, /* sret_x8= */ &local_18);
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            auto call_3_2 = strlen@plt(*(int64_t*)((char*)(x21) + 0x8));
            x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            x23 = (int64_t)(call_3_2);
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_104f1b8;
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x23 << 1))));
                x24 = (int64_t)(x28);
                if (x23 != 0) goto loc_104f070;
                goto loc_104f080;
            }
            auto call_7_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_7_1);
            loc_104f070:
            memcpy@plt(x24, x22, x23);
            loc_104f080:
            *(uint8_t*)((char*)(x24) + x23) = 0;
            auto call_9_1 = sub_5dc6b8(sret_x8, &local_30, sp);
            x22 = (int64_t)(*(int64_t*)(call_9_1));
            x23 = (int64_t)(call_9_1);
            if (x22 == 0) {
                auto call_10_1 = operator_new@plt(80);
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                *(int64_t*)((char*)(call_10_1) + 0x40) = 0;
                *(int64_t*)((char*)(call_10_1) + 0x48) = 0;
                *(int64_t*)(call_10_1) = 0;
                *(int64_t*)((char*)(call_10_1) + 0x8) = 0;
                *(__int128*)((char*)(call_10_1) + 0x20) = *(__int128*)(&local_0);
                *(int64_t*)((char*)(call_10_1) + 0x30) = local_10;
                *(int64_t*)((char*)(call_10_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_10_1) + 0x10) = local_30;
                *(int64_t*)(x23) = call_10_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(sret_x8)));
                x22 = (int64_t)(call_10_1);
                if (x8 != 0) {
                    *(int64_t*)(sret_x8) = x8;
                } else {
                }
                sub_5ad004(*(int64_t*)((char*)(sret_x8) + 0x8));
                *(int64_t*)((char*)(sret_x8) + 0x10) = (*(int64_t*)((char*)(sret_x8) + 0x10) + 1);
            }
            x23 = (int64_t)((x22 + 0x38));
            if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
                *(uint16_t*)(x23) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(x22) + 0x48)) = 0;
                *(int64_t*)((char*)(x22) + 0x40) = 0;
            }
            sub_5c4644(x23, 0);
            *(int64_t*)((char*)(x23) + 0x10) = local_28;
            *(__int128*)(x23) = *(__int128*)(&local_18);
            local_18 = 0;
            local_28 = 0;
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
            }
            if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x21))) - 5)))) > (uint64_t)(1)) goto loc_104efe8;
            x21 = (int64_t)((x21 + (*(int32_t*)((char*)(x21) + 0x14) << 5)));
            goto loc_104eff0;
        }
        return x0;
        loc_104efe8: // loop header
        x21 = (int64_t)((x21 + (1 << 5)));
        goto loc_104eff0;
        loc_104f1b8:
        throw_length_error_0x5ac64c(sp);
        // 0x104ef8c..0x104f22c: 168 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 36 basic blocks (5 unwind)
    }

    // helper @ 0x104f22c (568 bytes, 142 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_104f22c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_30 = 0;
        x20 = (int64_t)(arg1);
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)(call_1_1) = &vtable_CheatManager;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x21) + 0xd0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            *(uint8_t*)((char*)(call_1_1) + 0x3c) = 0;
        }
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        loc_104f2c8: // loop header
        if (x23 != x22) {
            bool cond_5 = (*(int64_t*)((char*)(x23) - 0x8) == 0);
            x21 = (int64_t)(*(int64_t*)((char*)(x23) - 0x8));
            x23 = (int64_t)((x23 - 16));
            if (cond_5) goto loc_104f2c8;
            x8 = (int64_t)((x21 + 8));
            do {
                uint64_t excl_7_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_7_1 - 1);
                x9 = (int64_t)(excl_7_1);
            } while (0 != 0);
            if (x9 != 0) goto loc_104f2c8;
            goto loc_104f2b0;
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int32_t*)((char*)(arg0) + 0x1c) = 0;
        auto call_10_1 = sub_ce6f3c(x20);
        x0 = (int64_t)(call_10_1);
        if (((x0) & 1) != 0) {
            local_30 = 0;
            local_20 = 0;
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                local_30 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                *(__int128*)(&local_20) = *(__int128*)(x20);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_104f420;
                x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_20 = (int64_t)(((int32_t)((x21 << 1))));
                    x22 = (int64_t)((&local_20 | 1));
                    if (x21 != 0) goto loc_104f380;
                    goto loc_104f390;
                }
                auto call_17_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_17_1);
                loc_104f380:
                memcpy@plt(x22, x20, x21);
                loc_104f390:
                *(uint8_t*)((char*)(x22) + x21) = 0;
            }
            std::string sso_8 = "Persistent";
            auto call_20_1 = sub_104f464(arg0, arg0, &local_20, &sso_8);
            x0 = (int64_t)(call_20_1);
            if (((local_20) & 1) != 0) {
                auto call_23_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_23_1);
            }
        }
        return x0;
        loc_104f2b0: // loop header
        x21->vfunc_2();
        std_shared_weak_count_release_weak@plt(x21);
        goto loc_104f2c8;
        loc_104f420:
        throw_length_error_0x5ac64c(&local_20);
        // 0x104f22c..0x104f464: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 32 basic blocks (1 unwind)
    }

    // helper @ 0x104f464 (1860 bytes, 465 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_104f464(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_110 = 0, local_120 = 0, local_140 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_f0 = 0;
        *(int32_t*)((char*)(arg0) + 0x1c) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg3);
        x21 = (int64_t)(arg0);
        x23 = (int64_t)(arg1);
        x24 = (int64_t)(arg2);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x18))) == 0) {
            sub_104dfd0(arg1, arg2);
            sub_104ef8c(arg1, /* sret_x8= */ &local_b0);
            sub_66f5bc(arg3, "Request", /* sret_x8= */ &local_98);
            sub_8f5008(*(int64_t*)(0x2513070), g_data_0x1045670, g_data_0x1c7dc30, 0, &local_98);
            if (((local_98) & 1) != 0) {
                operator_delete@plt(local_a8);
            }
            *(int32_t*)((char*)(arg0) + 0x1c) = 2;
            *(uint8_t*)((char*)(arg0) + 0x18) = 1;
            x22 = (int64_t)(*(int64_t*)(arg0));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x25 != x22) {
                loc_104f530: // loop header
                bool cond_4 = (*(int64_t*)((char*)(x25) - 0x8) == 0);
                x19 = (int64_t)(*(int64_t*)((char*)(x25) - 0x8));
                x25 = (int64_t)((x25 - 16));
                if (!cond_4) {
                    x8 = (int64_t)((x19 + 8));
                    do {
                        uint64_t excl_6_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_6_1 - 1);
                        x9 = (int64_t)(excl_6_1);
                    } while (0 != 0);
                    if (x9 == 0) goto loc_104f560;
                }
                if (x25 != x22) goto loc_104f530;
            }
            loc_104f580:
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x240));
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x238));
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_13_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_13_1 + 1);
                } while (0 != 0);
            }
            local_90 = 0;
            local_80 = 0;
            local_8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x28));
            if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) {
                local_90 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
                *(__int128*)(&local_80) = *(__int128*)(arg2);
            } else {
                x25 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_104fa18;
                x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
                if ((uint64_t)(x25) < (uint64_t)(23)) {
                    local_80 = (int64_t)(((int32_t)((x25 << 1))));
                    x26 = (int64_t)((&local_80 | 1));
                    if (x25 != 0) goto loc_104f624;
                    goto loc_104f634;
                }
                auto call_20_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
                local_80 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
                x26 = (int64_t)(call_20_1);
                x27 = (int64_t)(((x25 + 16) & 0xfffffffffffffff0));
                loc_104f624:
                memcpy@plt(x26, x24, x25);
                loc_104f634:
                *(uint8_t*)((char*)(x26) + x25) = 0;
            }
            sub_1048054(arg1, /* sret_x8= */ &local_68);
            local_58 = 0;
            local_60 = 0;
            x23 = (int64_t)(((char*)(&local_50) + 8));
            x26 = (int64_t)(((char*)(&local_b0) + 8));
            if (x27 != x26) {
                loc_104f668: // loop header
                auto call_24_1 = sub_655e70(&local_50, x23, &local_d0, &local_c8, (x27 + 32));
                x24 = (int64_t)(call_24_1);
                x25 = (int64_t)((x27 + 32));
                if (*(int64_t*)(x24) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                    if (x8 != 0) goto loc_104f6ec;
                    goto loc_104f6fc;
                }
                sub_656138(&local_50, x25, /* sret_x8= */ &local_d8);
                *(int64_t*)(local_d8) = 0;
                *(int64_t*)((char*)(local_d8) + 0x8) = 0;
                *(int64_t*)((char*)(local_d8) + 0x10) = local_d0;
                *(int64_t*)(x24) = local_d8;
                x8 = (int64_t)(*(int64_t*)(local_50));
                if (x8 != 0) {
                    local_50 = (int64_t)(x8);
                }
                sub_5ad004(local_58);
                local_60 = (int64_t)((local_60 + 1));
                x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                if (x8 != 0) {
                    loc_104f6ec: // loop header
                    int64_t prev_x8_30 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x27 = (int64_t)(prev_x8_30);
                    if (x27 != 0) goto loc_104f6ec;
                    goto loc_104f728;
                }
                loc_104f6fc:
                x8 = (int64_t)((x27 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x27 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) != x27) {
                    do {
                        bool cond_33 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_33 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x27 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_33) + 0x10)));
                    } while (cond_33);
                    loc_104f728:
                    if (x27 != x26) goto loc_104f668;
                    goto loc_104f740;
                }
                x27 = (int64_t)(x9);
                if (x27 != x26) goto loc_104f668;
            }
            loc_104f740:
            local_48 = 0;
            x23 = (int64_t)(((char*)(&local_30) + 8));
            if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(arg3) + 0x10);
                *(__int128*)(x23) = *(__int128*)(arg3);
            } else {
                x24 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
                if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_104fa20;
                x25 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
                if ((uint64_t)(x24) < (uint64_t)(23)) {
                    local_38 = (int64_t)(((int32_t)((x24 << 1))));
                    x26 = (int64_t)((x23 + 1));
                    if (x24 != 0) goto loc_104f7b8;
                    goto loc_104f7c8;
                }
                auto call_43_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                local_38 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                x26 = (int64_t)(call_43_1);
                loc_104f7b8:
                memcpy@plt(x26, x25, x24);
                loc_104f7c8:
                *(uint8_t*)((char*)(x26) + x24) = 0;
            }
            local_140 = 0;
            auto call_46_1 = operator_new@plt(40);
            auto v46_2 = &vtable_std_function_func_PromoManager_PersistentAdSet_Fetch_PromoManager_std_string_std_string_3_std_allocator_PromoManager_PersistentAdSet_Fetch_PromoManager_std_string_std_string_3_void_std_vector_std_shared_ptr_PopCap_ServicePlatform_PersistentAd_std_allocator_std_shared_ptr_PopCap_ServicePlatform_PersistentAd;
            *(int64_t*)((char*)(x23) + 0x8) = 0;
            *(int64_t*)((char*)(x23) + 0x10) = 0;
            *(int64_t*)(x23) = 0;
            local_140 = (int64_t)(call_46_1);
            local_28 = 0;
            *(int64_t*)(call_46_1) = (v46_2 + 16);
            *(int64_t*)((char*)(call_46_1) + 0x8) = local_30;
            *(int64_t*)((char*)(call_46_1) + 0x20) = *(int64_t*)((char*)(x23) + 0x10);
            *(__int128*)((char*)(call_46_1) + 0x10) = *(__int128*)(x23);
            x21 = (int64_t)(((char*)(&local_10) + 8));
            if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) {
                *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(arg3) + 0x10);
                *(__int128*)(x21) = *(__int128*)(arg3);
            } else {
                x23 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
                if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_104fa28;
                x20 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
                if ((uint64_t)(x23) < (uint64_t)(23)) {
                    local_18 = (int64_t)(((int32_t)((x23 << 1))));
                    x24 = (int64_t)((x21 + 1));
                    if (x23 != 0) goto loc_104f880;
                    goto loc_104f890;
                }
                auto call_52_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                local_18 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_52_1);
                loc_104f880:
                memcpy@plt(x24, x20, x23);
                loc_104f890:
                *(uint8_t*)((char*)(x24) + x23) = 0;
            }
            local_110 = 0;
            auto call_55_1 = operator_new@plt(40);
            auto v55_2 = &vtable_std_function_func_PromoManager_PersistentAdSet_Fetch_PromoManager_std_string_std_string_4_std_allocator_PromoManager_PersistentAdSet_Fetch_PromoManager_std_string_std_string_4_void_PopCap_ServicePlatform_DRAPER_ERROR;
            *(int64_t*)((char*)(x21) + 0x8) = 0;
            *(int64_t*)((char*)(x21) + 0x10) = 0;
            *(int64_t*)(x21) = 0;
            *(int64_t*)(call_55_1) = (v55_2 + 16);
            *(int64_t*)((char*)(call_55_1) + 0x8) = local_10;
            *(int64_t*)((char*)(call_55_1) + 0x20) = *(int64_t*)((char*)(x21) + 0x10);
            *(__int128*)((char*)(call_55_1) + 0x10) = *(__int128*)(x21);
            local_110 = (int64_t)(call_55_1);
            ((auto(*)(...))(local_8))(x22, &local_80, &local_68, &local_50, &local_120, &local_f0);
            x0 = (int64_t)(local_110);
            if (&local_f0 != x0) {
                if (x0 == 0) goto loc_104f91c;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_104f918;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_104f918:
            ((auto(*)(...))(x8))(x0);
            loc_104f91c:
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            x0 = (int64_t)(local_140);
            if (&local_120 != x0) {
                if (x0 == 0) goto loc_104f958;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_104f954;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_104f954:
            ((auto(*)(...))(x8))(x0);
            loc_104f958:
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            sub_5afb78(&local_50, local_58);
            if (((local_68) & 1) == 0) {
                if (((local_80) & 1) != 0) goto loc_104f99c;
                loc_104f984: // loop header
                if (x19 != 0) goto loc_104f9a8;
                goto loc_104f9d8;
            }
            operator_delete@plt(local_78);
            if (((local_80) & 1) == 0) goto loc_104f984;
            loc_104f99c:
            operator_delete@plt(local_90);
            if (x19 != 0) {
                loc_104f9a8:
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_76_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_76_1 - 1);
                    x9 = (int64_t)(excl_76_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x19);
                }
            }
            loc_104f9d8:
            auto call_79_1 = sub_5afb78(&local_b0, local_b8);
            x0 = (int64_t)(call_79_1);
        }
        return x0;
        loc_104f560:
        x19->vfunc_2();
        std_shared_weak_count_release_weak@plt(x19);
        if (x25 != x22) goto loc_104f530;
        goto loc_104f580;
        loc_104fa18:
        throw_length_error_0x5ac64c(&local_80);
        loc_104fa20:
        throw_length_error_0x5ac64c(x23);
        loc_104fa28:
        throw_length_error_0x5ac64c(x21);
        // 0x104f464..0x104fba8: 465 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 125 basic blocks (9 unwind)
    }

    // helper @ 0x104fc24 (772 bytes, 193 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_104fc24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 0x48));
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)((x0 + 0x48)) + 0x8) - *(int64_t*)((x0 + 0x48)))) >> 4))) <= 0) {
            if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
                auto call_2_1 = operator_new@plt(64);
                *(int64_t*)(call_2_1) = &vtable_CheatManager;
                *(int64_t*)((call_2_1 + 0x10)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x8) = (call_2_1 + 0x10);
                *(int64_t*)((call_2_1 + 0x28)) = 0;
                *(int64_t*)((char*)(x21) + 0xd0) = call_2_1;
                *(int32_t*)((char*)(call_2_1) + 0x38) = 1;
                *(int64_t*)((char*)(call_2_1) + 0x30) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x20) = (call_2_1 + 0x28);
                *(uint8_t*)((char*)(call_2_1) + 0x3c) = 0;
            }
            auto call_3_1 = sub_75c2b8();
            std::string sso_40 = "DraperFeaturePlacement";
            auto call_3_2 = sub_75c7c0(call_3_1, &sso_40);
            x0 = (int64_t)(call_3_2);
            x21 = (int64_t)(((int32_t)(call_3_2)));
            if ((((int32_t)x21) & 1) != 0) {
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
                loc_104fd24: // loop header
                if (x23 != x22) {
                    bool cond_9 = (*(int64_t*)((char*)(x23) - 0x8) == 0);
                    x21 = (int64_t)(*(int64_t*)((char*)(x23) - 0x8));
                    x23 = (int64_t)((x23 - 16));
                    if (cond_9) goto loc_104fd24;
                    x8 = (int64_t)((x21 + 8));
                    do {
                        uint64_t excl_11_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_11_1 - 1);
                        x9 = (int64_t)(excl_11_1);
                    } while (0 != 0);
                    if (x9 != 0) goto loc_104fd24;
                    goto loc_104fd0c;
                }
                *(int64_t*)((char*)(arg0) + 0x50) = x22;
                *(int32_t*)((char*)(arg0) + 0x64) = 0;
                sso_40 = "PopCap_Franchise";
                auto call_14_1 = sub_ce6f3c(&sso_40);
                x0 = (int64_t)(call_14_1);
                if (((x0) & 1) != 0) {
                    local_20 = 0;
                    local_30 = 0;
                    if (((local_40) & 1) == 0) {
                        local_30 = (int64_t)(local_50);
                        *(__int128*)(&local_20) = *(__int128*)(&sso_40);
                    } else {
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_104feac;
                        if ((uint64_t)(x21) < (uint64_t)(23)) {
                            local_20 = (int64_t)(((int32_t)((x21 << 1))));
                            x23 = (int64_t)((&local_20 | 1));
                            if (x21 != 0) goto loc_104fe00;
                            goto loc_104fe10;
                        }
                        auto call_21_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                        local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                        x23 = (int64_t)(call_21_1);
                        loc_104fe00:
                        memcpy@plt(x23, x22, x21);
                        loc_104fe10:
                        *(uint8_t*)((char*)(x23) + x21) = 0;
                    }
                    local_8 = 0;
                    local_18 = 0;
                    local_8 = 14;
                    auto call_24_1 = sub_104f464(x20, arg0, &local_20, &local_8);
                    x0 = (int64_t)(call_24_1);
                    if (((local_8) & 1) != 0) {
                        auto call_25_1 = operator_delete@plt(local_18);
                        x0 = (int64_t)(call_25_1);
                    }
                    if (((local_20) & 1) != 0) {
                        auto call_27_1 = operator_delete@plt(local_30);
                        x0 = (int64_t)(call_27_1);
                    }
                }
            }
        }
        return x0;
        loc_104fd0c: // loop header
        x21->vfunc_2();
        std_shared_weak_count_release_weak@plt(x21);
        goto loc_104fd24;
        loc_104feac:
        throw_length_error_0x5ac64c(&local_20);
        // 0x104fc24..0x104ff28: 193 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 45 basic blocks (4 unwind)
    }

    // helper @ 0x10504ec (604 bytes, 151 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10504ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0x110) = 12;
        arg1->vfunc_6(/* sret_x8= */ sp);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg0 + 544));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x220))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x230)) = 0;
            *(int64_t*)((char*)(arg0) + 0x228) = 0;
        }
        sub_5c4644(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = local_10;
        *(__int128*)(x21) = *(__int128*)(&local_0);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x8 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1050730;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_10505ec;
                goto loc_10505fc;
            }
            auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_9_1);
            loc_10505ec:
            memcpy@plt(x23, x22, x21);
            loc_10505fc:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        x21 = (int64_t)((arg0 + 280));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x118))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x128)) = 0;
            *(int64_t*)((char*)(arg0) + 0x120) = 0;
        }
        sub_5c4644(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = local_10;
        *(__int128*)(x21) = *(__int128*)(&local_0);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x8 = (int64_t)((arg1 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1050730;
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x48));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_10506b4;
                goto loc_10506c4;
            }
            auto call_21_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_21_1);
            loc_10506b4:
            memcpy@plt(x22, x20, x21);
            loc_10506c4:
            *(uint8_t*)((char*)(x22) + x21) = 0;
        }
        x20 = (int64_t)((arg0 + 304));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x130))) & 1) == 0) {
            *(uint16_t*)(x20) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x140)) = 0;
            *(int64_t*)((char*)(arg0) + 0x138) = 0;
        }
        auto call_27_1 = sub_5c4644(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = local_10;
        *(__int128*)(x20) = *(__int128*)(&local_0);
        x0 = (int64_t)(call_27_1);
        return x0;
        loc_1050730:
        throw_length_error_0x5ac64c(sp);
        // 0x10504ec..0x1050748: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // helper @ 0x105093c (316 bytes, 79 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_105093c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 4));
            if (((uint64_t)(x21) >> 60) != 0) goto loc_10509ec;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 << 4));
            x0 = (int64_t)(call_2_1);
            x8 = (int64_t)(call_2_1);
            x9 = (int64_t)(*(int64_t*)(arg1));
            x10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x9 != x10) {
                do {
                    *(int64_t*)(x8) = *(int64_t*)(x9);
                    *(int64_t*)((char*)(x8) + 0x8) = *(int64_t*)((char*)(x9) + 0x8);
                    x11 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
                    if (x11 != 0) {
                        x8 = (int64_t)((x11 + 8));
                        do {
                            uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                            *(volatile uint64_t*)(x8) = (excl_5_1 + 1);
                        } while (0 != 0);
                    }
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
                    x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 16));
                    x9 = (int64_t)((x9 + 16));
                } while (x9 != x10);
            }
        }
        return x0;
        loc_10509ec:
        throw_length_error_0x5ac8b8(arg0);
        // 0x105093c..0x1050a78: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0x10526f0 (28 bytes, 7 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10526f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x10526f0..0x105270c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x105270c (448 bytes, 112 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_105270c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x23 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x23 == 0) goto loc_10528a8;
                if (((uint64_t)(x23) >> 60) == 0) goto loc_10527b4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x23 = 0xfffffffffffffff;
            loc_10527b4:
            auto call_6_1 = operator_new@plt((x23 << 4));
            x0 = (int64_t)(call_6_1);
            loc_10527bc: // loop header
            *(__int128*)((x0 + (x22 << 4))) = *(__int128*)(arg1);
            *(int64_t*)(arg1) = 0;
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            x8 = (int64_t)(((x0 + (x22 << 4)) + 0x10));
            x9 = (int64_t)((x0 + (x23 << 4)));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x11 = (int64_t)((x0 + (x22 << 4)));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if (x10 != x21) {
                x11 = (int64_t)(((x22 - 1) - ((uint64_t)(((x10 - 16) - x21)) >> 4)));
                x12 = (int64_t)((x0 + ((x22 - 1) << 4)));
                do {
                    *(__int128*)(x12) = *(__int128*)((x10 - 0x10));
                    *(int64_t*)((x10 - 0x10)) = 0;
                    *(int64_t*)((char*)((x10 - 0x10)) + 0x8) = 0;
                    x10 = (int64_t)((x10 - 0x10));
                    x12 = (int64_t)((x12 - 0x10));
                } while (x21 != x10);
                x11 = (int64_t)((x0 + (x11 << 4)));
                x20 = (int64_t)(*(int64_t*)(arg0));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_1052818;
            }
            x20 = (int64_t)(x21);
            loc_1052818:
            *(int64_t*)(arg0) = x11;
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x21 != x20) {
                loc_1052828: // loop header
                bool cond_13 = (*(int64_t*)((char*)(x21) - 0x8) == 0);
                x19 = (int64_t)(*(int64_t*)((char*)(x21) - 0x8));
                x21 = (int64_t)((x21 - 16));
                if (!cond_13) {
                    x8 = (int64_t)((x19 + 8));
                    do {
                        uint64_t excl_15_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_15_1 - 1);
                        x9 = (int64_t)(excl_15_1);
                    } while (0 != 0);
                    if (x9 == 0) goto loc_1052858;
                }
                if (x21 != x20) goto loc_1052828;
            }
            loc_1052878:
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1052858:
        x19->vfunc_2();
        auto call_19_2 = std_shared_weak_count_release_weak@plt(x19);
        x0 = (int64_t)(call_19_2);
        if (x21 != x20) goto loc_1052828;
        goto loc_1052878;
        loc_10528a8:
        x0 = 0;
        goto loc_10527bc;
        // 0x105270c..0x10528cc: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x10528cc (44 bytes, 11 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10528cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x10528cc..0x10528f8: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1052930 (44 bytes, 11 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1052930(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x1052930..0x105295c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10529b8 (44 bytes, 11 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10529b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x10529b8..0x10529e4: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1459ed4 (28 bytes, 7 instructions, role=helper_d7, classCallers=11)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1459ed4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1457830(1);
        return *(uint8_t*)((char*)(call_0_1) + 0x14c);
        // 0x1459ed4..0x1459ef0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14a6524 (132 bytes, 33 instructions, role=helper_d9, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a6524(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0;
        auto call_0_1 = sub_14a65a8((arg0 + 16));
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        x9 = (int64_t)(*(int64_t*)(arg2));
        if (x8 != 0) {
            x10 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x10);
                *(volatile uint64_t*)(x10) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        *(int64_t*)(x0) = x9;
        *(int64_t*)((char*)(x0) + 0x8) = x8;
        x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_5_1 - 1);
                x9 = (int64_t)(excl_5_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_14a6588;
        }
        return x0;
        loc_14a6588:
        x19->vfunc_2();
        return std_shared_weak_count_release_weak@plt(x19);
        // 0x14a6524..0x14a65a8: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x14a65a8 (360 bytes, 90 instructions, role=helper_d9, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a65a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_14a7844(arg0, sp, arg1);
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
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_14a66f8;
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x19) + 0x20) = ((int32_t)((x22 << 1)));
                    x24 = (int64_t)((x19 + 33));
                    if (x22 != 0) goto loc_14a666c;
                    goto loc_14a667c;
                }
                auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x19) + 0x28) = x22;
                *(int64_t*)((char*)(x19) + 0x30) = call_7_1;
                *(int64_t*)((char*)(x19) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_7_1);
                loc_14a666c:
                memcpy@plt(x24, x23, x22);
                loc_14a667c:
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
        loc_14a66f8:
        throw_length_error_0x5ac64c();
        // 0x14a65a8..0x14a6710: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x14a6710 (56 bytes, 14 instructions, role=helper_d8, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a6710(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        *(int64_t*)(arg0) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) + 0x8);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        *(int64_t*)((x0 + 0x18)) = 0;
        *(int64_t*)((char*)((x0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((x0 + 0x18)) - 0x8) = (x0 + 0x18);
        return (x0 + 0x18);
        // 0x14a6710..0x14a6748: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x14a7844 (280 bytes, 70 instructions, role=helper_d10, classCallers=11)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a7844(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            loc_14a7890:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_14a7904;
                    loc_14a78d0: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_14a7914;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_14a7914;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_14a791c;
                    goto loc_14a7928;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_14a78d0;
            loc_14a7904:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_14a7938;
            x20 = (int64_t)(x22);
            goto loc_14a788c;
        }
        *(int64_t*)(arg1) = arg0;
        loc_14a7940:
        return x20;
        loc_14a788c: // loop header
        x22 = (int64_t)(x8);
        goto loc_14a7890;
        loc_14a7914:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_14a791c:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_14a788c;
        }
        loc_14a7928:
        *(int64_t*)(arg1) = x22;
        goto loc_14a7940;
        loc_14a7938:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_14a7940;
        // 0x14a7844..0x14a795c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x14ae5a4 (604 bytes, 151 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14ae5a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0;
        auto call_0_1 = operator_new@plt(0x100);
        sub_105093c(&local_10, arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg5);
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        auto call_3_1 = sub_14ae800(x19, &local_10, sp, arg2, arg3, arg4, arg5);
        *(int64_t*)(sret_x8) = x19;
        x0 = (int64_t)(call_3_1);
        if (arg5 != 0) {
            x8 = (int64_t)((arg5 + 8));
            do {
                uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_5_1 - 1);
                x9 = (int64_t)(excl_5_1);
            } while (0 != 0);
            if (x9 == 0) {
                arg5->vfunc_2();
                auto call_7_2 = std_shared_weak_count_release_weak@plt(arg5);
                x0 = (int64_t)(call_7_2);
            }
        }
        if (sret_x8 != 0) {
            if (arg5 != sret_x8) {
                loc_14ae69c: // loop header
                bool cond_10 = (*(int64_t*)((char*)(x21) - 0x8) == 0);
                x19 = (int64_t)(*(int64_t*)((char*)(x21) - 0x8));
                x21 = (int64_t)((x21 - 16));
                if (!cond_10) {
                    x8 = (int64_t)((x19 + 8));
                    do {
                        uint64_t excl_12_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_12_1 - 1);
                        x9 = (int64_t)(excl_12_1);
                    } while (0 != 0);
                    if (x9 == 0) goto loc_14ae6cc;
                }
                if (x21 != sret_x8) goto loc_14ae69c;
                loc_14ae6ec:
                x0 = (int64_t)(local_10);
                goto loc_14ae6f8;
            }
            x0 = (int64_t)(sret_x8);
            loc_14ae6f8:
            auto call_19_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        loc_14ae6cc:
        x19->vfunc_2();
        std_shared_weak_count_release_weak@plt(x19);
        if (x21 != sret_x8) goto loc_14ae69c;
        goto loc_14ae6ec;
        // 0x14ae5a4..0x14ae800: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 41 basic blocks (3 unwind)
    }

    // helper @ 0x14ae800 (2024 bytes, 506 instructions, role=helper_d7, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14ae800(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        *(int64_t*)(arg0) = &vtable_PopCap_ServicePlatform_MarketingComponent;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(uint8_t*)((char*)(arg0) + 0x9) = 0;
        *(int32_t*)((char*)(arg0) + 0x20) = 0;
        auto call_0_1 = operator_new@plt(16);
        auto call_0_2 = operator_new@plt(8);
        *(int64_t*)(call_0_2) = &vtable_PopCap_ServicePlatform_NoAdImpl;
        *(int64_t*)(call_0_1) = call_0_2;
        auto call_0_3 = operator_new@plt(32);
        auto v0_4 = &vtable_std_shared_ptr_pointer_PopCap_ServicePlatform_NoAdImpl_std_default_delete_PopCap_ServicePlatform_NoAdImpl_std_allocator_PopCap_ServicePlatform_NoAdImpl;
        *(int64_t*)((char*)(call_0_3) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x18) = call_0_2;
        *(int64_t*)(call_0_3) = (v0_4 + 16);
        *(int64_t*)((char*)(call_0_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x8) = call_0_3;
        sub_14b12fc(call_0_1, call_0_2, call_0_2);
        *(int64_t*)((arg0 + 40)) = call_0_1;
        auto call_0_6 = operator_new@plt(32);
        auto v0_7 = &vtable_std_shared_ptr_pointer_std_shared_ptr_PopCap_ServicePlatform_IAd_std_default_delete_std_shared_ptr_PopCap_ServicePlatform_IAd_std_allocator_std_shared_ptr_PopCap_ServicePlatform_IAd;
        *(int64_t*)((char*)(call_0_6) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_6) + 0x18) = call_0_1;
        *(int64_t*)(call_0_6) = (v0_7 + 16);
        *(int64_t*)((char*)(call_0_6) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = call_0_6;
        sub_14b1384((arg0 + 40), call_0_1, call_0_1);
        auto call_0_9 = operator_new@plt(32);
        auto v0_10 = &vtable_std_shared_ptr_emplace_PopCap_ServicePlatform_DefaultMarketingThrottle_std_allocator_PopCap_ServicePlatform_DefaultMarketingThrottle;
        *(int64_t*)((char*)(call_0_9) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_9) + 0x10) = 0;
        *(int64_t*)(call_0_9) = (v0_10 + 16);
        *(int64_t*)((call_0_9 + 0x18)) = &vtable_PopCap_ServicePlatform_DefaultMarketingThrottle;
        local_20 = (int64_t)((call_0_9 + 0x18));
        local_28 = (int64_t)(call_0_9);
        sub_14b145c(&local_20, (call_0_9 + 0x18), (call_0_9 + 0x18));
        *(__int128*)((char*)(arg0) + 0x38) = *(__int128*)(&local_20);
        *(int64_t*)((char*)(arg0) + 0x48) = *(int64_t*)(arg2);
        *(int64_t*)((char*)(arg0) + 0x50) = *(int64_t*)((char*)(arg2) + 0x8);
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        x21 = (int64_t)(arg3);
        x23 = (int64_t)(arg4);
        x24 = (int64_t)(arg6);
        x25 = (int64_t)(arg5);
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        *(int64_t*)((arg0 + 0x58)) = 0;
        *(int64_t*)((char*)((arg0 + 0x58)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x58)) + 0x10) = 0;
        x20 = (int64_t)((arg0 + 0x58));
        if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(arg3) + 0x10);
            *(__int128*)(x20) = *(__int128*)(arg3);
        } else {
            x26 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
            if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_14aecd8;
            x21 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            if ((uint64_t)(x26) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x26 << 1)));
                x27 = (int64_t)((x20 + 0x1));
                if (x26 != 0) goto loc_14ae9e4;
                goto loc_14ae9f4;
            }
            auto call_9_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x60) = x26;
            *(int64_t*)((char*)(arg0) + 0x68) = call_9_1;
            *(int64_t*)((char*)(arg0) + 0x58) = (((x26 + 16) & 0xfffffffffffffff0) | 1);
            x27 = (int64_t)(call_9_1);
            loc_14ae9e4:
            memcpy@plt(x27, x21, x26);
            loc_14ae9f4:
            *(uint8_t*)((char*)(x27) + x26) = 0;
        }
        *(int64_t*)((arg0 + 0x70)) = 0;
        *(int64_t*)((char*)((arg0 + 0x70)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x70)) + 0x10) = 0;
        x21 = (int64_t)((arg0 + 0x70));
        if ((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(arg4) + 0x10);
            *(__int128*)(x21) = *(__int128*)(arg4);
        } else {
            x26 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x8));
            if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_14aece0;
            x23 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x10));
            if ((uint64_t)(x26) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x26 << 1)));
                x27 = (int64_t)((x21 + 0x1));
                if (x26 != 0) goto loc_14aea6c;
                goto loc_14aea7c;
            }
            auto call_18_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x78) = x26;
            *(int64_t*)((char*)(arg0) + 0x80) = call_18_1;
            *(int64_t*)((char*)(arg0) + 0x70) = (((x26 + 16) & 0xfffffffffffffff0) | 1);
            x27 = (int64_t)(call_18_1);
            loc_14aea6c:
            memcpy@plt(x27, x23, x26);
            loc_14aea7c:
            *(uint8_t*)((char*)(x27) + x26) = 0;
        }
        *(int64_t*)((arg0 + 0x88)) = 0;
        *(int64_t*)((char*)((arg0 + 0x88)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x88)) + 0x10) = 0;
        x23 = (int64_t)((arg0 + 0x88));
        if ((((int32_t)(*(uint8_t*)(arg5))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(arg5) + 0x10);
            *(__int128*)(x23) = *(__int128*)(arg5);
        } else {
            x26 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x8));
            if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_14aece8;
            x25 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x10));
            if ((uint64_t)(x26) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x26 << 1)));
                x27 = (int64_t)((x23 + 0x1));
                if (x26 != 0) goto loc_14aeaf4;
                goto loc_14aeb04;
            }
            auto call_27_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x90) = x26;
            *(int64_t*)((char*)(arg0) + 0x98) = call_27_1;
            *(int64_t*)((char*)(arg0) + 0x88) = (((x26 + 16) & 0xfffffffffffffff0) | 1);
            x27 = (int64_t)(call_27_1);
            loc_14aeaf4:
            memcpy@plt(x27, x25, x26);
            loc_14aeb04:
            *(uint8_t*)((char*)(x27) + x26) = 0;
        }
        *(int64_t*)((arg0 + 0xa0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xa0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xa0)) + 0x10) = 0;
        x25 = (int64_t)((arg0 + 0xa0));
        if ((((int32_t)(*(uint8_t*)(arg6))) & 1) == 0) {
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(arg6) + 0x10);
            *(__int128*)(x25) = *(__int128*)(arg6);
        } else {
            x26 = (int64_t)(*(int64_t*)((char*)(arg6) + 0x8));
            if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_14aecf0;
            x24 = (int64_t)(*(int64_t*)((char*)(arg6) + 0x10));
            if ((uint64_t)(x26) < (uint64_t)(23)) {
                *(uint8_t*)(x25) = ((int32_t)((x26 << 1)));
                x27 = (int64_t)((x25 + 0x1));
                if (x26 != 0) goto loc_14aeb7c;
                goto loc_14aeb8c;
            }
            auto call_36_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xa8) = x26;
            *(int64_t*)((char*)(arg0) + 0xb0) = call_36_1;
            *(int64_t*)((char*)(arg0) + 0xa0) = (((x26 + 16) & 0xfffffffffffffff0) | 1);
            x27 = (int64_t)(call_36_1);
            loc_14aeb7c:
            memcpy@plt(x27, x24, x26);
            loc_14aeb8c:
            *(uint8_t*)((char*)(x27) + x26) = 0;
        }
        local_10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        x0 = (int64_t)((arg0 + 184));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_41_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_41_1 + 1);
            } while (0 != 0);
        }
        auto call_42_1 = sub_14a6710(x0, &local_10);
        x0 = (int64_t)(call_42_1);
        if (x24 != 0) {
            x8 = (int64_t)((x24 + 8));
            do {
                uint64_t excl_44_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_44_1 - 1);
                x9 = (int64_t)(excl_44_1);
            } while (0 != 0);
            if (x9 == 0) {
                x24->vfunc_2();
                auto call_46_2 = std_shared_weak_count_release_weak@plt(x24);
                x0 = (int64_t)(call_46_2);
            }
        }
        *(int64_t*)((arg0 + 0xe8)) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(uint16_t*)((char*)(arg0) + 0xf8) = 0;
        *(uint8_t*)((char*)(arg0) + 0xfa) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = (arg0 + 0xe8);
        x26 = (int64_t)(*(int64_t*)(arg1));
        x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x26 != x27) {
            do {
                local_20 = (int64_t)(*(int64_t*)(x26));
                local_28 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                if (x8 != 0) {
                    x8 = (int64_t)((x8 + 8));
                    do {
                        uint64_t excl_51_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_51_1 + 1);
                    } while (0 != 0);
                }
                auto call_52_1 = sub_14b151c(&local_30, &local_20);
                x0 = (int64_t)(call_52_1);
                if (arg1 != 0) {
                    x8 = (int64_t)((arg1 + 8));
                    do {
                        uint64_t excl_54_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_54_1 - 1);
                        x9 = (int64_t)(excl_54_1);
                    } while (0 != 0);
                    if (x9 == 0) {
                        arg1->vfunc_2();
                        auto call_56_2 = std_shared_weak_count_release_weak@plt(arg1);
                        x0 = (int64_t)(call_56_2);
                    }
                }
                x26 = (int64_t)((x26 + 16));
            } while (x26 != x27);
        }
        return x0;
        loc_14aecd8:
        throw_length_error_0x5ac64c(x20);
        loc_14aece0:
        throw_length_error_0x5ac64c(x21);
        loc_14aece8:
        throw_length_error_0x5ac64c(x23);
        loc_14aecf0:
        throw_length_error_0x5ac64c(x25);
        // 0x14ae800..0x14aefe8: 506 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 129 basic blocks (11 unwind)
    }

    // helper @ 0x14b12fc (44 bytes, 11 instructions, role=helper_d8, classCallers=10)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14b12fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x14b12fc..0x14b1328: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14b1384 (44 bytes, 11 instructions, role=helper_d8, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14b1384(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x14b1384..0x14b13b0: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14b145c (44 bytes, 11 instructions, role=helper_d8, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14b145c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x14b145c..0x14b1488: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14b151c (444 bytes, 111 instructions, role=helper_d8, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14b151c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0;
        ((RtObject*)(*(int64_t*)(arg1)))->vfunc_3(/* sret_x8= */ &local_10);
        auto call_0_2 = sub_14a65a8((*(int64_t*)(arg0) + 224), &local_10);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x9 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        if (x8 != 0) {
            x10 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x10);
                *(volatile uint64_t*)(x10) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        *(int64_t*)(x0) = x9;
        *(int64_t*)((char*)(x0) + 0x8) = x8;
        x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_5_1 - 1);
                x9 = (int64_t)(excl_5_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        x0 = (int64_t)((x22 + 184));
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_10_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_10_1 + 1);
            } while (0 != 0);
        }
        auto call_11_1 = sub_14a6524(x0, &local_10, sp);
        x0 = (int64_t)(call_11_1);
        if (arg1 != 0) {
            x8 = (int64_t)((arg1 + 8));
            do {
                uint64_t excl_13_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_13_1 - 1);
                x9 = (int64_t)(excl_13_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_14b164c;
        }
        if (((local_10) & 1) != 0) {
            loc_14b1620: // loop header
            auto call_16_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_16_1);
        }
        loc_14b1628: // loop header
        return x0;
        loc_14b164c:
        arg1->vfunc_2();
        auto call_19_2 = std_shared_weak_count_release_weak@plt(arg1);
        x0 = (int64_t)(call_19_2);
        if (((local_10) & 1) != 0) goto loc_14b1620;
        goto loc_14b1628;
        // 0x14b151c..0x14b16d8: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // helper @ 0x14b16d8 (160 bytes, 40 instructions, role=helper_d8, classCallers=11)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14b16d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_14b16d8(arg0, *(int64_t*)(arg1));
            sub_14b16d8(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_3_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_3_1 - 1);
                    x9 = (int64_t)(excl_3_1);
                } while (0 != 0);
                if (x9 == 0) goto loc_14b1754;
            }
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                loc_14b1730: // loop header
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            loc_14b1738: // loop header
            return operator_delete@plt(arg1);
        }
        return x0;
        loc_14b1754:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) goto loc_14b1730;
        goto loc_14b1738;
        // 0x14b16d8..0x14b1778: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x1688c38 (304 bytes, 76 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1688c38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        auto call_0_1 = strlen@plt(arg0);
        x19 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(call_0_1);
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((sp | 1));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_1688cc8;
                goto loc_1688cd8;
            }
            auto call_4_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_4_1);
            x23 = (int64_t)((sp | 1));
            loc_1688cc8:
            memcpy@plt(x22, arg0, x21);
            loc_1688cd8:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            auto call_6_1 = sub_168793c(((((local_0) & 1) == 0) ? x23 : local_10), (((((int32_t)x19) & 1) != 0) ? "true" : "false"));
            x0 = (int64_t)(call_6_1);
            if (((local_0) & 1) != 0) {
                auto call_7_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_7_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(sp);
        // 0x1688c38..0x1688d68: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x23ca1f8) ---
    //   [0] 0x7201d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13PvzCdnManager21showDownloadCdnDialogEvE3$_1NS_9allocatorIS3_EEFvvEEE
    //   [1] 0xa90878  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13PvzCdnManager21showDownloadCdnDialogEvE3$_1NS_9allocatorIS3_EEFvvEEE; deleting destructor (calls operator delete)
    //   [2] 0xa9087c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13PvzCdnManager21showDownloadCdnDialogEvE3$_1NS_9allocatorIS3_EEFvvEEE
    //   [3] 0xa908b8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13PvzCdnManager21showDownloadCdnDialogEvE3$_1NS_9allocatorIS3_EEFvvEEE
    //   [4] 0xa908d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13PvzCdnManager21showDownloadCdnDialogEvE3$_1NS_9allocatorIS3_EEFvvEEE
    //   [5] 0xa908d8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13PvzCdnManager21showDownloadCdnDialogEvE3$_1NS_9allocatorIS3_EEFvvEEE
    //   [6] 0xa908dc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13PvzCdnManager21showDownloadCdnDialogEvE3$_1NS_9allocatorIS3_EEFvvEEE
    //   [7] 0xa90910  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13PvzCdnManager21showDownloadCdnDialogEvE3$_1NS_9allocatorIS3_EEFvvEEE
    //   [8] 0xa9092c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13PvzCdnManager21showDownloadCdnDialogEvE3$_1NS_9allocatorIS3_EEFvvEEE
};
