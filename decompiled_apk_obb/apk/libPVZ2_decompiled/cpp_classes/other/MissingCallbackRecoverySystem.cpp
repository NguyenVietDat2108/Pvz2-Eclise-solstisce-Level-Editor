// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: MissingCallbackRecoverySystem | VTable: 0x24dd378 (2 virtual slots) | type_info 0x24dd3a0
// C++ name: MissingCallbackRecoverySystem
// Inheritance (RTTI primary bases): MissingCallbackRecoverySystem -> N4Sexy13LazySingletonI29MissingCallbackRecoverySystemEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class MissingCallbackRecoverySystem : public Sexy_LazySingleton_MissingCallbackRecoverySystem {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_30; // +0x30

    // vtable[0] @ 0x14e93a4 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        this->vtable = &vtable_MissingCallbackRecoverySystem;
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) {
                loc_14e93f0:
                this->vtable = &vtable_Sexy_LazySingleton_MissingCallbackRecoverySystem;
                *(int64_t*)(&g_data_0x25999b0) = 0;
                return x0;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14e93ec;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14e93ec:
        auto vcall_4_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_4_1);
        goto loc_14e93f0;
        // 0x14e93a4..0x14e9414: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14e9414 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        this->vtable = &vtable_MissingCallbackRecoverySystem;
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) goto loc_14e9460;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14e945c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14e945c:
        ((auto(*)(...))(x8))(x0);
        loc_14e9460:
        this->vtable = &vtable_Sexy_LazySingleton_MissingCallbackRecoverySystem;
        *(int64_t*)(&g_data_0x25999b0) = 0;
        return operator_delete@plt(this);
        // 0x14e9414..0x14e9488: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x24dd378) ---
    //   [0] 0x14e93a4  own implementation (rendered above); introduced by N4Sexy13LazySingletonI29MissingCallbackRecoverySystemEE
    //   [1] 0x14e9414  own implementation (rendered above); introduced by N4Sexy13LazySingletonI29MissingCallbackRecoverySystemEE; deleting destructor (calls operator delete)
};
