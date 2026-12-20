// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI27IronSourceAdProviderAndroidEE | VTable: 0x24ea018 (2 virtual slots) | type_info 0x24e9fa8
// C++ name: Sexy::LazySingleton<IronSourceAdProviderAndroid>
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI27IronSourceAdProviderAndroidEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_IronSourceAdProviderAndroid {
public:
    // vtable[0] @ 0x1758cc4 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_IronSourceAdProviderAndroid;
        *(int64_t*)(&g_data_0x260b220) = 0;
        return;
        // 0x1758cc4..0x1758ce0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1758ce0 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_IronSourceAdProviderAndroid;
        *(int64_t*)(&g_data_0x260b220) = 0;
        return operator_delete@plt(this);
        // 0x1758ce0..0x1758cfc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x24ea018) ---
    //   [0] 0x1758cc4  own implementation (rendered above); introduced by N4Sexy13LazySingletonI27IronSourceAdProviderAndroidEE
    //   [1] 0x1758ce0  own implementation (rendered above); introduced by N4Sexy13LazySingletonI27IronSourceAdProviderAndroidEE; deleting destructor (calls operator delete)
};
