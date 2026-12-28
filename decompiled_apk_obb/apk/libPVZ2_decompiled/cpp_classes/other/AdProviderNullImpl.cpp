// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdProviderNullImpl | VTable: 0x24e1b98 (12 virtual slots) | type_info 0x24e1c30
// C++ name: AdProviderNullImpl
// Inheritance (RTTI primary bases): AdProviderNullImpl -> AdProvider
// Output group: other
// All direct bases: AdProvider@+0x0, N4Sexy13LazySingletonI18AdProviderNullImplEE@+0x140
// Secondary vtable 0x24e1c08 (offset_to_top -320, 2 slots): 0x16636cc, 0x16636e8
#pragma once
#include "../../arm64_intrinsics.h"

class AdProviderNullImpl : public AdProvider {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_140; // +0x140

    // vtable[0] @ 0x1663688 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_140 = &vtable_Sexy_LazySingleton_AdProviderNullImpl;
        *(int64_t*)(&g_data_0x25a4620) = 0;
        return;
        // 0x1663688..0x16636a4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x16636a4 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_140 = &vtable_Sexy_LazySingleton_AdProviderNullImpl;
        *(int64_t*)(&g_data_0x25a4620) = 0;
        return operator_delete@plt(this);
        // 0x16636a4..0x16636c0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x16636c0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x16636c0..0x16636c4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x16636c4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x16636c4..0x16636c8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x16636c8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x16636c8..0x16636cc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x16636cc (28 bytes, 7 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto AdProviderNullImpl_0x140_vfunc_0_0x16636cc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_AdProviderNullImpl;
        *(int64_t*)(&g_data_0x25a4620) = 0;
        return;
        // 0x16636cc..0x16636e8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16636e8 (36 bytes, 9 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto AdProviderNullImpl_0x140_vfunc_1_0x16636e8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_AdProviderNullImpl;
        *(int64_t*)(&g_data_0x25a4620) = 0;
        return operator_delete@plt((this - 320));
        // 0x16636e8..0x166370c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (12 slots of 0x24e1b98) ---
    //   [0] 0x1663688  own implementation (rendered above); introduced by AdProvider
    //   [1] 0x16636a4  own implementation (rendered above); introduced by AdProvider; deleting destructor (calls operator delete)
    //   [2] 0x16636c0  own implementation (rendered above); introduced by AdProvider
    //   [3] 0x166353c  inherited, implemented by AdProvider; introduced by AdProvider
    //   [4] 0x1663540  inherited, implemented by AdProvider; introduced by AdProvider
    //   [5] 0x1663544  inherited, implemented by AdProvider; introduced by AdProvider
    //   [6] 0x166338c  inherited, implemented by AdProvider; introduced by AdProvider
    //   [7] 0x1663548  inherited, implemented by AdProvider; introduced by AdProvider
    //   [8] 0x166347c  inherited, implemented by AdProvider; introduced by AdProvider
    //   [9] 0x166354c  inherited, implemented by AdProvider; introduced by AdProvider
    //   [10] 0x16636c4  own implementation (rendered above); introduced by AdProvider
    //   [11] 0x16636c8  own implementation (rendered above); introduced by AdProvider
};
