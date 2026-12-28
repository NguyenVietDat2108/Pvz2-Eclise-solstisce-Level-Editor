// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::RtIdProtocol | VTable: 0x24dd3f0 (7 virtual slots) | type_info 0x24dd430
// C++ name: Sexy::RtIdProtocol
// Inheritance (RTTI primary bases): Sexy::RtIdProtocol -> Sexy::RtProtocol -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_RtIdProtocol : public Sexy_RtProtocol {
public:
    // vtable[0] @ 0x14f58e4 (100 bytes, 25 instructions)
    // strings: ["RtIdProtocol"]
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2599a20));
        if (x0 == 0) {
            auto call_1_1 = RtProtocolClass_construct_0x163b1e4();
            *(int64_t*)(&g_data_0x2599a20) = call_1_1;
            auto call_1_2 = sub_163b23c();
            call_1_1->vfunc_8("RtIdProtocol", call_1_2, g_data_0x14f5948);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2599a20));
        }
        return x0;
        // 0x14f58e4..0x14f5948: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14f59b0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x14f59b0..0x14f59b8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x14f5a00 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x14f5a00..0x14f5a04: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x14f5a04 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x14f5a04..0x14f5a28: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x14f5948 (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14f5948(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(56);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)(call_0_1) = &vtable_Sexy_RtIdProtocol;
        *(int64_t*)((char*)(call_0_1) + 0x8) = &vtable_Sexy_Delegate1wRet_Sexy_RtId_Sexy_RtObject;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        return call_0_1;
        // 0x14f5948..0x14f59b0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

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

    // --- Complete Virtual Slot Table (7 slots of 0x24dd3f0) ---
    //   [0] 0x14f58e4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x14f59b0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x14f5a00  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x14f5a04  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
