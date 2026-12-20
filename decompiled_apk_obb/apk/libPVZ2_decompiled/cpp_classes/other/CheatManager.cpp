// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CheatManager | VTable: 0x23779f8 (2 virtual slots) | type_info 0x2377a20
// C++ name: CheatManager
// Inheritance (RTTI primary bases): CheatManager -> N4Sexy13LazySingletonI12CheatManagerEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class CheatManager : public Sexy_LazySingleton_CheatManager {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_28; // +0x28

    // vtable[0] @ 0x5c366c (92 bytes, 23 instructions)
    // strings: ["l6\\","(7\\"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CheatManager;
        sub_5c3760((this + 32), this->ptr_28);
        auto call_0_2 = sub_5afb78((this + 8), this->ptr_10);
        this->vtable = &vtable_Sexy_LazySingleton_CheatManager;
        *(int64_t*)(&g_data_0x256a0d0) = 0;
        return call_0_2;
        // 0x5c366c..0x5c36c8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5c36c8 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // strings: ["l6\\","(7\\"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CheatManager;
        sub_5c3760((this + 32), this->ptr_28);
        sub_5afb78((this + 8), this->ptr_10);
        this->vtable = &vtable_Sexy_LazySingleton_CheatManager;
        *(int64_t*)(&g_data_0x256a0d0) = 0;
        return operator_delete@plt(this);
        // 0x5c36c8..0x5c3728: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5c3760 (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c3760(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_5c3760(arg0, *(int64_t*)(arg1));
            sub_5c3760(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x5c3760..0x5c37bc: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x23779f8) ---
    //   [0] 0x5c366c  own implementation (rendered above); introduced by N4Sexy13LazySingletonI12CheatManagerEE
    //   [1] 0x5c36c8  own implementation (rendered above); introduced by N4Sexy13LazySingletonI12CheatManagerEE; deleting destructor (calls operator delete)
};
