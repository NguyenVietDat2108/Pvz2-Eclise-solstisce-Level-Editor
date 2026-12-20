// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AccountDeletionSystem | VTable: 0x23c6ac0 (2 virtual slots) | type_info 0x23c6ad0
// C++ name: AccountDeletionSystem
// Inheritance (RTTI primary bases): AccountDeletionSystem -> N4Sexy13LazySingletonI21AccountDeletionSystemEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class AccountDeletionSystem : public Sexy_LazySingleton_AccountDeletionSystem {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0xa58928 (136 bytes, 34 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_AccountDeletionSystem;
        x0 = (int64_t)(this->ptr_8);
        if (x0 != 0) {
            x0->vfunc_0();
        }
        auto call_2_1 = sub_96cad4(*(int64_t*)(0x2513070), this);
        this->vtable = &vtable_Sexy_LazySingleton_AccountDeletionSystem;
        *(int64_t*)(&g_data_0x2576d48) = 0;
        return call_2_1;
        // 0xa58928..0xa589b0: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[1] @ 0xa589b0 (140 bytes, 35 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_AccountDeletionSystem;
        x0 = (int64_t)(this->ptr_8);
        if (x0 != 0) {
            x0->vfunc_0();
        }
        sub_96cad4(*(int64_t*)(0x2513070), this);
        this->vtable = &vtable_Sexy_LazySingleton_AccountDeletionSystem;
        *(int64_t*)(&g_data_0x2576d48) = 0;
        return operator_delete@plt(this);
        // 0xa589b0..0xa58a3c: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x23c6ac0) ---
    //   [0] 0xa58928  own implementation (rendered above); introduced by N4Sexy13LazySingletonI21AccountDeletionSystemEE
    //   [1] 0xa589b0  own implementation (rendered above); introduced by N4Sexy13LazySingletonI21AccountDeletionSystemEE; deleting destructor (calls operator delete)
};
