// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN18AdaptorJoustScreen6onPlayEvE3$_3NS_9allocatorIS3_EEFvvEEE | VTable: 0x249d428 (9 virtual slots) | type_info 0x249d470
// C++ name: std::__ndk1::__function::__func<AdaptorJoustScreen::onPlay()::$_3, std::__ndk1::allocator<AdaptorJoustScreen::onPlay()::$_3>, void ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN18AdaptorJoustScreen6onPlayEvE3$_3NS_9allocatorIS3_EEFvvEEE -> NSt6__ndk110__function6__baseIFvvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_AdaptorJoustScreen_onPlay_3_std_ndk1_allocator_AdaptorJoustScreen_onPlay_3_void : public std_function_base_F_void_void {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0x7201d4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x7201d4..0x7201d8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x115b150 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x115b150..0x115b154: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x115b154 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        *(int64_t*)(call_0_1) = &vtable_std_function_func_AdaptorJoustScreen_onPlay_3_std_allocator_AdaptorJoustScreen_onPlay_3_void;
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        return call_0_1;
        // 0x115b154..0x115b190: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x115b190 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg1) = &vtable_std_function_func_AdaptorJoustScreen_onPlay_3_std_allocator_AdaptorJoustScreen_onPlay_3_void;
        *(int64_t*)((char*)(arg1) + 0x8) = this->ptr_8;
        return;
        // 0x115b190..0x115b1ac: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x115b1ac (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x115b1ac..0x115b1b0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x115b1b0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x115b1b0..0x115b1b4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x115b1b4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_115898c(this->ptr_8);
        // 0x115b1b4..0x115b1bc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x115b1bc (28 bytes, 7 instructions)
    // strings: ["ZN18AdaptorJoustScreen6onPlayEvE3$_3"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN18AdaptorJoustScreen6onPlayEvE3$_3") ? (this + 8) : 0);
        // 0x115b1bc..0x115b1d8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x115b1d8 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x115b1d8..0x115b1e4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x716cb4 (460 bytes, 115 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_716cb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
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
            x19 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d8934(call_2_1, "J");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        sub_716e80(x19, 133, &local_8, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_8);
        return x19;
        // 0x716cb4..0x716e80: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x716e80 (280 bytes, 70 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_716e80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x716e80..0x716f98: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x74ad68 (80 bytes, 20 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74ad68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        }
        return (x8 + 32);
        // 0x74ad68..0x74adb8: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x74f214 (84 bytes, 21 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74f214(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        auto call_0_1 = sub_716cb4(arg0);
        auto v0_2 = (((int64_t)((*(int64_t*)((char*)(call_0_1) + 0x80) - *(int64_t*)((char*)(call_0_1) + 0x78))) >> 3) * 0xaaaaaaaaaaaaaaab);
        auto v0_3 = (*(int64_t*)((char*)(call_0_1) + 0x78) + ((((uint64_t)(v0_2) > (uint64_t)(((int32_t)(((int32_t)(arg0)))))) ? ((int32_t)(((int32_t)(arg0)))) : 0) * 24));
        return sub_14cfa34(v0_3, /* sret_x8= */ sret_x8);
        // 0x74f214..0x74f268: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x75202c (392 bytes, 98 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_75202c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x9 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        x19 = (int64_t)(sret_x8);
        if (x9 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x930));
        }
        auto call_2_1 = sub_106b140();
        auto call_2_2 = sub_106aecc(call_2_1, *(int64_t*)((char*)(x9) + 0x220));
        auto call_2_3 = sub_106cc28((call_2_2 + 64));
        auto call_2_4 = sub_7521b4(/* sret_x8= */ sp);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto v2_5 = ((((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8) == 0) ? (call_2_3 + 40) : sp);
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_2_4);
        x8 = (int64_t)(local_0);
        x9 = (int64_t)(v2_5);
        if ((((int32_t)(*(uint8_t*)(x9))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x9);
            if (((int32_t)((((int32_t)x8) & 1))) != 0) {
                loc_7520e4: // loop header
                auto call_4_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_4_1);
            }
            loc_7520ec: // loop header
            return x0;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_75215c;
                goto loc_75216c;
            }
            auto call_11_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_11_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_11_1);
            loc_75215c:
            auto call_12_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_12_1);
            loc_75216c:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            if (((int32_t)((((int32_t)(local_0)) & 1))) != 0) goto loc_7520e4;
            goto loc_7520ec;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x75202c..0x7521b4: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0x7521b4 (228 bytes, 57 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7521b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        x19 = (int64_t)(sret_x8);
        if (x9 == 0) {
            operator_new@plt(584);
            auto call_1_2 = sub_8db6ac();
            x0 = (int64_t)(call_1_2);
            x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x930));
        }
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(x9) + 0x150))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)((x9 + 336)) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)((x9 + 336));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x9) + 0x158));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_75227c;
            x21 = (int64_t)(*(int64_t*)((char*)(x9) + 0x160));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_752258;
                goto loc_752268;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_8_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_8_1);
            loc_752258:
            auto call_9_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_9_1);
            loc_752268:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_75227c:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x7521b4..0x752298: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x7527c4 (76 bytes, 19 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7527c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (*(int64_t*)(&g_data_0x256f930) == 0) {
            operator_new@plt(584);
            sub_8db6ac();
        }
        return sub_8db5d0();
        // 0x7527c4..0x752810: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x8db5d0 (20 bytes, 5 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8db5d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) == 0) ? 0 : (arg0 + 128));
        // 0x8db5d0..0x8db5e4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8e66ac (128 bytes, 32 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e66ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)((arg0 + 280));
        if (x0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 4) : *(int64_t*)((char*)(arg1) + 0x10)), v1_1);
            auto v1_3 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) == 0) ? (arg1 + 28) : *(int64_t*)((char*)(arg1) + 0x28));
            auto v1_4 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x18)) >> 1) : *(int64_t*)((char*)(arg1) + 0x20));
            auto call_1_5 = sub_5ba964((arg0 + 304), v1_3, v1_4);
            x0 = (int64_t)(call_1_5);
        }
        *(uint8_t*)((char*)(arg0) + 0x150) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x38)));
        *(int64_t*)((char*)(arg0) + 0x148) = *(int64_t*)((char*)(arg1) + 0x30);
        return x0;
        // 0x8e66ac..0x8e672c: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc341d8 (4 bytes, 1 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c341d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc341d8..0xc341dc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc341dc (4 bytes, 1 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c341dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc341dc..0xc341e0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcad504 (216 bytes, 54 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cad504(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)((arg0 + 4936));
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg4)));
        x20 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(((int32_t)(arg5)));
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
        }
        *(uint8_t*)((char*)(arg0) + 5056) = 0;
        *(int32_t*)((char*)(arg0) + 0x1340) = ((int32_t)x23);
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b0));
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x10c))) == 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x238));
            if (x0 == 0) goto loc_cad5b0;
            auto vcall_4_1 = x0->vfunc_3();
            if (((vcall_4_1) & 1) == 0) goto loc_cad5b0;
        }
        if ((((int32_t)x22) & 1) != 0) {
            *(int32_t*)((char*)(arg0) + 0x12d0) = 10;
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x1 = 17;
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1208));
        } else {
            loc_cad5b0:
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x1 = 10;
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1208));
        }
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)x8);
        return sub_665140(x0, x1, ((int32_t)x20), ((int32_t)x19));
        // 0xcad504..0xcad5dc: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x106cc28 (572 bytes, 143 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106cc28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        sub_106ce64(x19, 111, &local_18, /* sret_x8= */ &local_28);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_18);
        local_20 = (int64_t)(g_data_0x1c48058);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x106cc28..0x106ce64: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0x106ce64 (280 bytes, 70 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106ce64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x106ce64..0x106cf7c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x115898c (608 bytes, 152 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_115898c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        sub_144d78c(*(int64_t*)((char*)(arg0) + 0x118));
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        auto call_0_2 = sub_ce4dc8();
        sub_75202c(/* sret_x8= */ &local_18);
        sub_cad504(call_0_2, &local_18, 0, 7, 7, 10);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        auto call_2_1 = sub_7527c4();
        auto call_2_2 = operator_new@plt(400);
        memset@plt(call_2_2, 0, 400);
        sub_81c094(call_2_2);
        *(__int128*)((char*)(call_2_2) + 0x130) = 0.0;
        *(__int128*)((char*)(call_2_2) + 0x140) = 0.0;
        *(__int128*)((char*)(call_2_2) + 0x120) = 0.0;
        *(int64_t*)(call_2_2) = &vtable_AdaptorJoustMatchLoadingScreen;
        *(__int128*)((char*)(call_2_2) + 0x170) = 0.0;
        *(__int128*)((char*)(call_2_2) + 0x180) = 0.0;
        *(__int128*)((char*)(call_2_2) + 0x160) = 0.0;
        *(__int128*)(&local_38) = 0.0;
        *(__int128*)(&local_28) = 0.0;
        *(__int128*)(&local_18) = 0.0;
        double fv2_5 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustMatchLoadingScreen + 848)), 1, (&vtable_AdaptorJoustMatchLoadingScreen + 936));
        *(int64_t*)((char*)(call_2_2) + 0x118) = 0;
        *(uint16_t*)((char*)(call_2_2) + 0x158) = 0;
        *(uint8_t*)((char*)(call_2_2) + 0x15a) = 0;
        local_48 = 0;
        *(uint8_t*)((char*)(call_2_2) + 0x150) = 1;
        *(__int128*)((char*)(call_2_2) + 0xb8) = fv2_5;
        local_50 = 1;
        sub_5ba964(&local_18, "[", 25);
        auto call_2_7 = sub_74ad68();
        local_48 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_2_7) + 0x8))));
        sub_74f214(*(int32_t*)((char*)(call_2_1) + 0x58), /* sret_x8= */ sp);
        sub_5ba964(((char*)(&local_18) + 24), ((((local_0) & 1) == 0) ? (sp | 4) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        x19 = (int64_t)(call_2_2);
        x20 = (int64_t)(call_2_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_50 = 1;
        sub_8e66ac(x19, &local_18);
        sub_81c4fc(x19);
        auto call_4_3 = sub_96c79c(*(int64_t*)(0x2513070), 0xc341d8);
        x0 = (int64_t)(call_4_3);
        if (((local_30) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_5_1);
        }
        if (((local_18) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x115898c..0x1158bec: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (5 unwind)
    }

    // helper @ 0x144d78c (72 bytes, 18 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_144d78c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        arg0->vfunc_44(0);
        sub_81c54c(arg0);
        return sub_96c79c(*(int64_t*)(0x2513070), 0xc341dc);
        // 0x144d78c..0x144d7d4: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x249d428) ---
    //   [0] 0x7201d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18AdaptorJoustScreen6onPlayEvE3$_3NS_9allocatorIS3_EEFvvEEE
    //   [1] 0x115b150  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18AdaptorJoustScreen6onPlayEvE3$_3NS_9allocatorIS3_EEFvvEEE; deleting destructor (calls operator delete)
    //   [2] 0x115b154  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18AdaptorJoustScreen6onPlayEvE3$_3NS_9allocatorIS3_EEFvvEEE
    //   [3] 0x115b190  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18AdaptorJoustScreen6onPlayEvE3$_3NS_9allocatorIS3_EEFvvEEE
    //   [4] 0x115b1ac  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18AdaptorJoustScreen6onPlayEvE3$_3NS_9allocatorIS3_EEFvvEEE
    //   [5] 0x115b1b0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18AdaptorJoustScreen6onPlayEvE3$_3NS_9allocatorIS3_EEFvvEEE
    //   [6] 0x115b1b4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18AdaptorJoustScreen6onPlayEvE3$_3NS_9allocatorIS3_EEFvvEEE
    //   [7] 0x115b1bc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18AdaptorJoustScreen6onPlayEvE3$_3NS_9allocatorIS3_EEFvvEEE
    //   [8] 0x115b1d8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18AdaptorJoustScreen6onPlayEvE3$_3NS_9allocatorIS3_EEFvvEEE
};
