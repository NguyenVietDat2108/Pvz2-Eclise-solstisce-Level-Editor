// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN18AdaptorJoustScreen13ButtonDepressEiE3$_0NS_9allocatorIS3_EEFviEEE | VTable: 0x249d2a8 (9 virtual slots) | type_info 0x249d2f0
// C++ name: std::__ndk1::__function::__func<AdaptorJoustScreen::ButtonDepress(int)::$_0, std::__ndk1::allocator<AdaptorJoustScreen::ButtonDepress(int)::$_0>, void (int)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN18AdaptorJoustScreen13ButtonDepressEiE3$_0NS_9allocatorIS3_EEFviEEE -> NSt6__ndk110__function6__baseIFviEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_AdaptorJoustScreen_ButtonDepress_int_0_std_ndk1_allocator_AdaptorJoustScreen_ButtonDepress_int_0_void_int : public std_function_base_F_void_int32_t {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0xde2868 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xde2868..0xde286c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x115aea4 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x115aea4..0x115aea8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x115aea8 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_AdaptorJoustScreen_ButtonDepress_int_0_std_allocator_AdaptorJoustScreen_ButtonDepress_int_0_void_int;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        return call_0_1;
        // 0x115aea8..0x115aee4: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x115aee4 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_AdaptorJoustScreen_ButtonDepress_int_0_std_allocator_AdaptorJoustScreen_ButtonDepress_int_0_void_int;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x8) = this->ptr_8;
        return;
        // 0x115aee4..0x115af00: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x115af00 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x115af00..0x115af04: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x115af04 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x115af04..0x115af08: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x115af08 (164 bytes, 41 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x749780);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(*(int32_t*)(arg1));
        x21 = (int64_t)(*(int64_t*)(vcall_0_1));
        x22 = (int64_t)(this->ptr_8);
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (x21 != x23) {
            do {
                x21->vfunc_5(((int32_t)x20));
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x19);
        }
        return sub_8024dc(*(int64_t*)((char*)(x22) + 0x110));
        // 0x115af08..0x115afac: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x115afac (28 bytes, 7 instructions)
    // strings: ["ZN18AdaptorJoustScreen13ButtonDepressEiE3$_0"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN18AdaptorJoustScreen13ButtonDepressEiE3$_0") ? (this + 8) : 0);
        // 0x115afac..0x115afc8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x115afc8 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x115afc8..0x115afd4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x74ad68 (80 bytes, 20 instructions, role=helper_d2, classCallers=5)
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

    // helper @ 0x8024dc (40 bytes, 10 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_8024dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_74ad68(arg0);
        return sub_14159b4(*(int64_t*)((char*)(arg0) + 0x140), *(int32_t*)((char*)(call_0_1) + 0x8));
        // 0x8024dc..0x802504: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14158c0 (244 bytes, 61 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_14158c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_8 = 0;
        std::string sso_10 = "PlayerIcon";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &sso_10);
        x20 = (int64_t)(call_0_1);
        sub_74edb0(*(int32_t*)((char*)(arg0) + 0x120), 1, /* sret_x8= */ &local_8);
        sub_1421460(x20, &local_8);
        auto call_2_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_2_3);
        return x0;
        // 0x14158c0..0x14159b4: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x14159b4 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_14159b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x120) = ((int32_t)(arg1));
        return sub_14158c0(arg0);
        // 0x14159b4..0x14159bc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x249d2a8) ---
    //   [0] 0xde2868  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18AdaptorJoustScreen13ButtonDepressEiE3$_0NS_9allocatorIS3_EEFviEEE
    //   [1] 0x115aea4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18AdaptorJoustScreen13ButtonDepressEiE3$_0NS_9allocatorIS3_EEFviEEE; deleting destructor (calls operator delete)
    //   [2] 0x115aea8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18AdaptorJoustScreen13ButtonDepressEiE3$_0NS_9allocatorIS3_EEFviEEE
    //   [3] 0x115aee4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18AdaptorJoustScreen13ButtonDepressEiE3$_0NS_9allocatorIS3_EEFviEEE
    //   [4] 0x115af00  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18AdaptorJoustScreen13ButtonDepressEiE3$_0NS_9allocatorIS3_EEFviEEE
    //   [5] 0x115af04  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18AdaptorJoustScreen13ButtonDepressEiE3$_0NS_9allocatorIS3_EEFviEEE
    //   [6] 0x115af08  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18AdaptorJoustScreen13ButtonDepressEiE3$_0NS_9allocatorIS3_EEFviEEE
    //   [7] 0x115afac  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18AdaptorJoustScreen13ButtonDepressEiE3$_0NS_9allocatorIS3_EEFviEEE
    //   [8] 0x115afc8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18AdaptorJoustScreen13ButtonDepressEiE3$_0NS_9allocatorIS3_EEFviEEE
};
