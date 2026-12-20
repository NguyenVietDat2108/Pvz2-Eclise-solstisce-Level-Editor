// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13Delegate1wRetIbP11BoardEntityEE | VTable: 0x23a59b8 (5 virtual slots) | type_info 0x23a59e0
// C++ name: Sexy::Delegate1wRet<bool, BoardEntity*>
// Inheritance (RTTI primary bases): N4Sexy13Delegate1wRetIbP11BoardEntityEE -> N4Sexy16DelegateWRetBaseIbEE -> Sexy::DelegateBase
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_Delegate1wRet_bool_BoardEntity : public Sexy_DelegateWRetBase_bool {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_28; // +0x28

    // vtable[0] @ 0x5f5d90 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto vcall_0_1 = this->vfunc_4(arg2) /* Sexy::Delegate0wRet<bool>::vfunc_4 */;
        x0 = (int64_t)(vcall_0_1);
        if (arg1 != 0) {
            *(int64_t*)(arg1) = 0;
            *(int64_t*)((char*)(arg1) + 0x8) = (((int32_t)x0) & 1);
        }
        return x0;
        // 0x5f5d90..0x5f5dc8: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5f5dc8 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = this->vfunc_4(arg2) /* Sexy::Delegate0wRet<bool>::vfunc_4 */;
        *(uint8_t*)(arg1) = ((int32_t)((((int32_t)(vcall_0_1)) & 1)));
        return vcall_0_1;
        // 0x5f5dc8..0x5f5dfc: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x5ac020 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5ac020..0x5ac024: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x8721dc (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x8721dc..0x8721e0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x8721e0 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((auto(*)(...))(this->ptr_28))(this, *(int64_t*)((char*)(arg1) + 0x8), this->ptr_28);
        // 0x8721e0..0x8721ec: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x23a59b8) ---
    //   [0] 0x5f5d90  own implementation (rendered above); introduced by N4Sexy13Delegate1wRetIbP11BoardEntityEE
    //   [1] 0x5f5dc8  own implementation (rendered above); introduced by N4Sexy13Delegate1wRetIbP11BoardEntityEE
    //   [2] 0x5ac020  own implementation (rendered above); introduced by N4Sexy13Delegate1wRetIbP11BoardEntityEE
    //   [3] 0x8721dc  own implementation (rendered above); introduced by N4Sexy13Delegate1wRetIbP11BoardEntityEE; deleting destructor (calls operator delete)
    //   [4] 0x8721e0  own implementation (rendered above); introduced by N4Sexy13Delegate1wRetIbP11BoardEntityEE
};
