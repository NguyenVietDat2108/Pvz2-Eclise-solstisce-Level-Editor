// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: IronSourceAdProvider | VTable: 0x24e29e0 (6 virtual slots) | type_info 0x24e2a30
// C++ name: IronSourceAdProvider
// Inheritance (RTTI primary bases): IronSourceAdProvider -> AdProviderFactory
// Output group: other
// All direct bases: AdProviderFactory@+0x0, N4Sexy13LazySingletonI20IronSourceAdProviderEE@+0x18
// Secondary vtable 0x24e2a20 (offset_to_top -24, 2 slots): 0x167513c, 0x1675158
#pragma once
#include "../../arm64_intrinsics.h"

class IronSourceAdProvider : public AdProviderFactory {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0x1675104 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_18 = &vtable_Sexy_LazySingleton_IronSourceAdProvider;
        *(int64_t*)(&g_data_0x2582498) = 0;
        return;
        // 0x1675104..0x1675120: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1675120 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_18 = &vtable_Sexy_LazySingleton_IronSourceAdProvider;
        *(int64_t*)(&g_data_0x2582498) = 0;
        return operator_delete@plt(this);
        // 0x1675120..0x167513c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1674ffc (88 bytes, 22 instructions)
    // strings: ["IronSourceEnabledOverride"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_0_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_0_1) + 0x9) = *(__int128*)((char*)("IronSourceEnabledOverride") + 0x9);
        *(__int128*)(call_0_1) = *(__int128*)("IronSourceEnabledOverride");
        *(uint8_t*)((char*)(call_0_1) + 0x19) = 0;
        return call_0_1;
        // 0x1674ffc..0x1675054: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1675054 (88 bytes, 22 instructions)
    // strings: ["IronSourceUseDemoCampaigns"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_0_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xa) = *(__int128*)((char*)("IronSourceUseDemoCampaigns") + 0xa);
        *(__int128*)(call_0_1) = *(__int128*)("IronSourceUseDemoCampaigns");
        *(uint8_t*)((char*)(call_0_1) + 0x1a) = 0;
        return call_0_1;
        // 0x1675054..0x16750ac: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x16750ac (88 bytes, 22 instructions)
    // strings: ["IronSourceUseTestEnvironment"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_0_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xc) = *(__int128*)((char*)("IronSourceUseTestEnvironment") + 0xc);
        *(__int128*)(call_0_1) = *(__int128*)("IronSourceUseTestEnvironment");
        *(uint8_t*)((char*)(call_0_1) + 0x1c) = 0;
        return call_0_1;
        // 0x16750ac..0x1675104: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x17578ec (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x260b220));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(336);
            sub_16632bc();
            *(int64_t*)(&g_data_0x260b220) = (call_1_1 + 320);
            *(int64_t*)(call_1_1) = &vtable_IronSourceAdProviderAndroid;
            *(int64_t*)((char*)(call_1_1) + 0x140) = (&vtable_IronSourceAdProviderAndroid + 128);
            *(uint16_t*)((char*)(call_1_1) + 0x148) = 0;
            x8 = (int64_t)((call_1_1 + 320));
        }
        return ((x8 == 0) ? 0 : (x8 - 320));
        // 0x17578ec..0x1757964: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x16632bc (144 bytes, 36 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_16632bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = &vtable_AdProvider;
        *(int32_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int32_t*)((char*)(arg0) + 0x38) = 0;
        *(uint8_t*)((char*)(arg0) + 0xc) = 0;
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int32_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((char*)(arg0) + 0x90) = 0;
        *(int32_t*)((char*)(arg0) + 0x98) = 0;
        *(uint8_t*)((char*)(arg0) + 0xa8) = 0;
        *(int32_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int32_t*)((char*)(arg0) + 0x100) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(int64_t*)((char*)(arg0) + 0xf8) = 0;
        *(int32_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = &vtable_Sexy_Delegate2_int_int;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x78) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        *(int64_t*)((char*)(arg0) + 0xb0) = &vtable_Sexy_Delegate2_bool_std_string_const;
        *(int64_t*)((char*)(arg0) + 0xb8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        return;
        // 0x16632bc..0x166334c: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x167513c (28 bytes, 7 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto IronSourceAdProvider_0x18_vfunc_0_0x167513c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_IronSourceAdProvider;
        *(int64_t*)(&g_data_0x2582498) = 0;
        return;
        // 0x167513c..0x1675158: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1675158 (28 bytes, 7 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto IronSourceAdProvider_0x18_vfunc_1_0x1675158(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_IronSourceAdProvider;
        *(int64_t*)(&g_data_0x2582498) = 0;
        return operator_delete@plt((this - 0x18));
        // 0x1675158..0x1675174: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (6 slots of 0x24e29e0) ---
    //   [0] 0x1675104  own implementation (rendered above); introduced by AdProviderFactory
    //   [1] 0x1675120  own implementation (rendered above); introduced by AdProviderFactory; deleting destructor (calls operator delete)
    //   [2] 0x1674ffc  own implementation (rendered above); introduced by AdProviderFactory
    //   [3] 0x1675054  own implementation (rendered above); introduced by AdProviderFactory
    //   [4] 0x16750ac  own implementation (rendered above); introduced by AdProviderFactory
    //   [5] 0x17578ec  own implementation (rendered above); introduced by AdProviderFactory
};
