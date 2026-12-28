// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CheatGameSpawnCollectableSeedPacket | VTable: 0x24a4718 (7 virtual slots) | type_info 0x24a4750 | sizeof: 0x90 (144 bytes)
// C++ name: CheatGameSpawnCollectableSeedPacket
// Inheritance (RTTI primary bases): CheatGameSpawnCollectableSeedPacket -> CheatCommand -> Cheat -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class CheatGameSpawnCollectableSeedPacket : public CheatCommand {
public:
    // Member Fields (7 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18
    int64_t ptr_50; // +0x50
    uint8_t u8_60; // +0x60
    int64_t ptr_70; // +0x70
    uint8_t u8_78; // +0x78
    int64_t ptr_88; // +0x88

    // vtable[0] @ 0x11cc658 (100 bytes, 25 instructions)
    // strings: ["CheatGameSpawnCollectableSeedPacket"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d410));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258d410) = call_1_1;
            auto call_1_2 = CheatCommand_getRtClass_0x6a8990();
            call_1_1->vfunc_8("CheatGameSpawnCollectableSeedPacket", call_1_2, &CheatGameSpawnCollectableSeedPacket_construct_0x11cc6bc);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d410));
        }
        return x0;
        // 0x11cc658..0x11cc6bc: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11cc728 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11cc728..0x11cc730: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x11d4480 (172 bytes, 43 instructions) - deleting destructor (calls operator delete)
    // strings: ["Єj"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        this->vtable = &vtable_CheatGameSpawnCollectableSeedPacket;
        if (((this->u8_78) & 1) != 0) {
            operator_delete@plt(this->ptr_88);
        }
        if (((this->u8_60) & 1) != 0) {
            operator_delete@plt(this->ptr_70);
        }
        this->vtable = &vtable_CheatCommand;
        x0 = (int64_t)(this->ptr_50);
        if ((this + 48) != x0) {
            if (x0 == 0) goto loc_11d44fc;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_11d44f8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_11d44f8:
        ((auto(*)(...))(x8))(x0);
        loc_11d44fc:
        this->vtable = &vtable_Cheat;
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x11d4480..0x11d452c: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11d452c (180 bytes, 45 instructions) - deleting destructor (calls operator delete)
    // strings: ["Єj"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        this->vtable = &vtable_CheatGameSpawnCollectableSeedPacket;
        if (((this->u8_78) & 1) != 0) {
            operator_delete@plt(this->ptr_88);
        }
        if (((this->u8_60) & 1) != 0) {
            operator_delete@plt(this->ptr_70);
        }
        this->vtable = &vtable_CheatCommand;
        x0 = (int64_t)(this->ptr_50);
        if ((this + 48) != x0) {
            if (x0 == 0) goto loc_11d45a8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_11d45a4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_11d45a4:
        ((auto(*)(...))(x8))(x0);
        loc_11d45a8:
        this->vtable = &vtable_Cheat;
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x11d452c..0x11d45e0: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x11cc5f4 (100 bytes, 25 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto CheatGameSpawnCollectableSeedPacket_getRtClass_0x11cc5f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d410));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258d410) = call_1_1;
            auto call_1_2 = CheatCommand_getRtClass_0x6a8990();
            call_1_1->vfunc_8("CheatGameSpawnCollectableSeedPacket", call_1_2, &CheatGameSpawnCollectableSeedPacket_construct_0x11cc6bc);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d410));
        }
        return x0;
        // 0x11cc5f4..0x11cc658: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11cc6bc (108 bytes, 27 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    auto CheatGameSpawnCollectableSeedPacket_construct_0x11cc6bc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(144);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int32_t*)((char*)(call_0_1) + 0x20) = 255;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x80) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x70) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x78) = 0;
        *(int64_t*)(call_0_1) = &vtable_CheatGameSpawnCollectableSeedPacket;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x60) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x68) = 0;
        return call_0_1;
        // 0x11cc6bc..0x11cc728: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x24a4718) ---
    //   [0] 0x11cc658  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x11cc728  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x11d4480  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x11d452c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
