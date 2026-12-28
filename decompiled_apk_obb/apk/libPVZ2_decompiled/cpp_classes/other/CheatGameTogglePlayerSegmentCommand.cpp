// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CheatGameTogglePlayerSegmentCommand | VTable: 0x24a4418 (10 virtual slots) | type_info 0x24a4470 | sizeof: 0x40 (64 bytes)
// C++ name: CheatGameTogglePlayerSegmentCommand
// Inheritance (RTTI primary bases): CheatGameTogglePlayerSegmentCommand -> CheatToggle -> Cheat -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class CheatGameTogglePlayerSegmentCommand : public CheatToggle {
public:
    // Member Fields (4 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18
    uint8_t u8_28; // +0x28
    int64_t ptr_38; // +0x38

    // vtable[0] @ 0x11cb3a8 (100 bytes, 25 instructions)
    // strings: ["CheatGameTogglePlayerSegmentCommand"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d3d8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258d3d8) = call_1_1;
            auto call_1_2 = CheatToggle_getRtClass_0x6a85a8();
            call_1_1->vfunc_8("CheatGameTogglePlayerSegmentCommand", call_1_2, &CheatGameTogglePlayerSegmentCommand_construct_0x11cb40c);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d3d8));
        }
        return x0;
        // 0x11cb3a8..0x11cb40c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11cb474 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11cb474..0x11cb47c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x11d3e28 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // strings: ["Єj"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CheatGameTogglePlayerSegmentCommand;
        if (((this->u8_28) & 1) != 0) {
            operator_delete@plt(this->ptr_38);
        }
        this->vtable = &vtable_Cheat;
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x11d3e28..0x11d3e88: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11d3e88 (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // strings: ["Єj"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CheatGameTogglePlayerSegmentCommand;
        if (((this->u8_28) & 1) != 0) {
            operator_delete@plt(this->ptr_38);
        }
        this->vtable = &vtable_Cheat;
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x11d3e88..0x11d3ef0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x11cb47c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11cb47c..0x11cb484: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x11cb484 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x11cb484..0x11cb488: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x11cb488 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = this->vfunc_7() /* CheatGameTogglePlayerSegmentCommand::vfunc_7 */;
        this->vfunc_8((((int32_t)((~((int32_t)(vcall_0_1))))) & 1)) /* CheatGameTogglePlayerSegmentCommand::vfunc_8 */;
        return this->vfunc_7() /* CheatGameTogglePlayerSegmentCommand::vfunc_7 */;
        // 0x11cb488..0x11cb4d4: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x11cb344 (100 bytes, 25 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto CheatGameTogglePlayerSegmentCommand_getRtClass_0x11cb344(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d3d8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258d3d8) = call_1_1;
            auto call_1_2 = CheatToggle_getRtClass_0x6a85a8();
            call_1_1->vfunc_8("CheatGameTogglePlayerSegmentCommand", call_1_2, &CheatGameTogglePlayerSegmentCommand_construct_0x11cb40c);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d3d8));
        }
        return x0;
        // 0x11cb344..0x11cb3a8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11cb40c (104 bytes, 26 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    auto CheatGameTogglePlayerSegmentCommand_construct_0x11cb40c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(64);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int32_t*)((char*)(call_0_1) + 0x20) = 255;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x24) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)(call_0_1) = &vtable_CheatGameTogglePlayerSegmentCommand;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        return call_0_1;
        // 0x11cb40c..0x11cb474: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (10 slots of 0x24a4418) ---
    //   [0] 0x11cb3a8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x11cb474  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x11d3e28  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x11d3e88  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x11cb47c  own implementation (rendered above); introduced by CheatToggle
    //   [8] 0x11cb484  own implementation (rendered above); introduced by CheatToggle
    //   [9] 0x11cb488  own implementation (rendered above); introduced by CheatToggle
};
