// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13Delegate0wRetIfEE | VTable: 0x241dd88 (5 virtual slots) | type_info 0x241ddd0
// C++ name: Sexy::Delegate0wRet<float>
// Inheritance (RTTI primary bases): N4Sexy13Delegate0wRetIfEE -> N4Sexy16DelegateWRetBaseIfEE -> Sexy::DelegateBase
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_Delegate0wRet_float : public Sexy_DelegateWRetBase_float {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_28; // +0x28

    // vtable[0] @ 0xc58150 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s0 = 0.0f;
        auto vcall_0_1 = this->vfunc_4(arg2) /* Sexy::Delegate0wRet<float>::vfunc_4 */;
        x0 = (int64_t)(vcall_0_1);
        s0 = (float)(vcall_0_1);
        if (arg1 != 0) {
            *(int64_t*)(arg1) = 2;
            *(int64_t*)((char*)(arg1) + 0x8) = std::bit_cast<uint32_t>(s0);
        }
        return x0;
        // 0xc58150..0xc5818c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xc5818c (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = this->vfunc_4(arg2) /* Sexy::Delegate0wRet<float>::vfunc_4 */;
        *(float*)(arg1) = vcall_0_1;
        return vcall_0_1;
        // 0xc5818c..0xc581bc: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x5ac020 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5ac020..0x5ac024: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc581bc (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xc581bc..0xc581c0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0xc581c0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((auto(*)(...))(this->ptr_28))(this, this->ptr_28);
        // 0xc581c0..0xc581c8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x241dd88) ---
    //   [0] 0xc58150  own implementation (rendered above); introduced by N4Sexy13Delegate0wRetIfEE
    //   [1] 0xc5818c  own implementation (rendered above); introduced by N4Sexy13Delegate0wRetIfEE
    //   [2] 0x5ac020  own implementation (rendered above); introduced by N4Sexy13Delegate0wRetIfEE
    //   [3] 0xc581bc  own implementation (rendered above); introduced by N4Sexy13Delegate0wRetIfEE; deleting destructor (calls operator delete)
    //   [4] 0xc581c0  own implementation (rendered above); introduced by N4Sexy13Delegate0wRetIfEE
};
