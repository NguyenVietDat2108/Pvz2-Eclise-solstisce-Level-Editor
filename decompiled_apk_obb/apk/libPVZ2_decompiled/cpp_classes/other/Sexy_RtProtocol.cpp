// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::RtProtocol | VTable: 0x24dff48 (7 virtual slots) | type_info 0x24dff80
// C++ name: Sexy::RtProtocol
// Inheritance (RTTI primary bases): Sexy::RtProtocol -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_RtProtocol : public Sexy_RtObject {
public:
    // vtable[0] @ 0x163b310 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_163b23c(this);
        // 0x163b310..0x163b314: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x163b33c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x163b33c..0x163b344: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x163b348 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x163b348..0x163b34c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x163a0a8 (8 bytes, 2 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163a0a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x163a0a8..0x163a0b0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x163b23c (212 bytes, 53 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163b23c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4498));
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(72);
            sub_163a40c();
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtProtocolClass;
            *(int64_t*)(&g_data_0x25a4498) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25a4440));
            x19 = (int64_t)(call_1_1);
            if (x2 == 0) {
                auto call_2_1 = operator_new@plt(72);
                sub_163a40c();
                *(int64_t*)((char*)(x22) + 0x440) = call_2_1;
                call_2_1->vfunc_8("RtObject", 0, g_data_0x163a0a8);
                x2 = (int64_t)(*(int64_t*)((char*)(x22) + 0x440));
            }
            Sexy_RtClass_vfunc_8_0x163ac20(x19, "RtProtocol", x2, g_data_0x163b314);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4498));
        }
        return x0;
        // 0x163b23c..0x163b310: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0x163b314 (40 bytes, 10 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163b314(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(8);
        *(int64_t*)(call_0_1) = &vtable_Sexy_RtProtocol;
        return call_0_1;
        // 0x163b314..0x163b33c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x24dff48) ---
    //   [0] 0x163b310  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x163b33c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x163b348  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
