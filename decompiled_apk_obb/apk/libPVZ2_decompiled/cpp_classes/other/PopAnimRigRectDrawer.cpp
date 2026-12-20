// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PopAnimRigRectDrawer | VTable: 0x23765d0 (4 virtual slots) | type_info 0x23765f0
// C++ name: PopAnimRigRectDrawer
// Inheritance (RTTI primary bases): PopAnimRigRectDrawer
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PopAnimRigRectDrawer {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0x5abc98 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_PopAnimRigRectDrawer;
        x0 = (int64_t)(this->ptr_18);
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_3();
            this->ptr_18 = 0;
            x0 = (int64_t)(vcall_1_1);
        }
        return x0;
        // 0x5abc98..0x5abcdc: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5abcdc (68 bytes, 17 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_PopAnimRigRectDrawer;
        x0 = (int64_t)(this->ptr_18);
        if (x0 != 0) {
            x0->vfunc_3();
        }
        return operator_delete@plt(this);
        // 0x5abcdc..0x5abd20: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x5abf3c (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_1c = 0, local_8 = 0;
        *(__int128*)(&local_1c) = *(__int128*)((char*)(arg2) + 0x14);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        *(__int128*)(&local_10) = *(__int128*)((char*)(arg2) + 0x8);
        auto call_0_1 = sub_9dbce4(this->ptr_18, arg1, 0, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x5abf3c..0x5abfb4: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x5abfb4 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_0_1 = sub_9dbedc(this->ptr_18, arg1, 0, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x5abfb4..0x5ac020: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x23765d0) ---
    //   [0] 0x5abc98  own implementation (rendered above); introduced by PopAnimRigRectDrawer
    //   [1] 0x5abcdc  own implementation (rendered above); introduced by PopAnimRigRectDrawer; deleting destructor (calls operator delete)
    //   [2] 0x5abf3c  own implementation (rendered above); introduced by PopAnimRigRectDrawer
    //   [3] 0x5abfb4  own implementation (rendered above); introduced by PopAnimRigRectDrawer
};
