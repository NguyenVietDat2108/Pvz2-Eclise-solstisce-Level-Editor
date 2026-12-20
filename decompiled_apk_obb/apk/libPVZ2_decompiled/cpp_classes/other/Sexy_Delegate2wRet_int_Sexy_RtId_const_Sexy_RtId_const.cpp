// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13Delegate2wRetIiRKNS_4RtIdES3_EE | VTable: 0x24dd608 (5 virtual slots) | type_info 0x24dd650
// C++ name: Sexy::Delegate2wRet<int, Sexy::RtId const&, Sexy::RtId const&>
// Inheritance (RTTI primary bases): N4Sexy13Delegate2wRetIiRKNS_4RtIdES3_EE -> N4Sexy16DelegateWRetBaseIiEE -> Sexy::DelegateBase
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_Delegate2wRet_int_Sexy_RtId_const_Sexy_RtId_const : public Sexy_DelegateWRetBase_int32_t {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_28; // +0x28

    // vtable[0] @ 0x14f73d4 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto vcall_0_1 = this->vfunc_4(arg2) /* Sexy::Delegate2wRet<int32_t, const void&, auto, RtId>::vfunc_4 */;
        x0 = (int64_t)(vcall_0_1);
        if (arg1 != 0) {
            *(int64_t*)(arg1) = 1;
            *(int64_t*)((char*)(arg1) + 0x8) = ((int32_t)x0);
        }
        return x0;
        // 0x14f73d4..0x14f7410: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14f7410 (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = this->vfunc_4(arg2) /* Sexy::Delegate2wRet<int32_t, const void&, auto, RtId>::vfunc_4 */;
        *(int32_t*)(arg1) = ((int32_t)(vcall_0_1));
        return vcall_0_1;
        // 0x14f7410..0x14f7440: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x5ac020 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5ac020..0x5ac024: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x14f7440 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x14f7440..0x14f7444: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x14f7444 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((auto(*)(...))(this->ptr_28))(this, *(int64_t*)((char*)(arg1) + 0x8), *(int64_t*)((char*)(arg1) + 0x18), this->ptr_28);
        // 0x14f7444..0x14f7458: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24dd608) ---
    //   [0] 0x14f73d4  own implementation (rendered above); introduced by N4Sexy13Delegate2wRetIiRKNS_4RtIdES3_EE
    //   [1] 0x14f7410  own implementation (rendered above); introduced by N4Sexy13Delegate2wRetIiRKNS_4RtIdES3_EE
    //   [2] 0x5ac020  own implementation (rendered above); introduced by N4Sexy13Delegate2wRetIiRKNS_4RtIdES3_EE
    //   [3] 0x14f7440  own implementation (rendered above); introduced by N4Sexy13Delegate2wRetIiRKNS_4RtIdES3_EE; deleting destructor (calls operator delete)
    //   [4] 0x14f7444  own implementation (rendered above); introduced by N4Sexy13Delegate2wRetIiRKNS_4RtIdES3_EE
};
