// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::RtProtocolClass | VTable: 0x24dffa8 (9 virtual slots) | type_info 0x24dfff0 | sizeof: 0x48 (72 bytes)
// C++ name: Sexy::RtProtocolClass
// Inheritance (RTTI primary bases): Sexy::RtProtocolClass -> Sexy::RtClass -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_RtProtocolClass : public Sexy_RtClass {
public:
    // vtable[0] @ 0x163b164 (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // strings: ["RtProtocolClass"]
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4490));
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(72);
            sub_163a40c();
            *(int64_t*)(&g_data_0x25a4490) = call_1_1;
            auto call_1_3 = RtClass_getRtClass_0x163a17c();
            call_1_1->vfunc_8("RtProtocolClass", call_1_3, &RtProtocolClass_construct_0x163b1e4);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4490));
        }
        return x0;
        // 0x163b164..0x163b1e4: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x163b234 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x163b234..0x163b23c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x163b404 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtClass_vfunc_2_0x163b34c(this);
        return operator_delete@plt(this);
        // 0x163b404..0x163b428: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x163b0e4 (128 bytes, 32 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto RtProtocolClass_getRtClass_0x163b0e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4490));
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(72);
            sub_163a40c();
            *(int64_t*)(&g_data_0x25a4490) = call_1_1;
            auto call_1_3 = RtClass_getRtClass_0x163a17c();
            call_1_1->vfunc_8("RtProtocolClass", call_1_3, &RtProtocolClass_construct_0x163b1e4);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4490));
        }
        return x0;
        // 0x163b0e4..0x163b164: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x163b1e4 (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    auto RtProtocolClass_construct_0x163b1e4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(72);
        sub_163a40c();
        *(int64_t*)(call_0_1) = &vtable_Sexy_RtProtocolClass;
        return call_0_1;
        // 0x163b1e4..0x163b234: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24dffa8) ---
    //   [0] 0x163b164  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [1] 0x163b234  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b34c  inherited, implemented by Sexy::RtClass; introduced by Sexy::RtObject
    //   [3] 0x163b404  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163af8c  inherited, implemented by Sexy::RtClass; introduced by Sexy::RtObject
    //   [7] 0x163ab54  inherited, implemented by Sexy::RtClass; introduced by Sexy::RtClass
    //   [8] 0x163ac20  inherited, implemented by Sexy::RtClass; introduced by Sexy::RtClass
};
