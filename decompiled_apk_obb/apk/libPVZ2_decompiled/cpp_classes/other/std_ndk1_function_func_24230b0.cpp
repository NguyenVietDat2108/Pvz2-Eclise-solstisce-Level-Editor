// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcINS_6__bindIM38CheatGameSelectPlantForLevelingCommandFvvEJPS3_EEENS_9allocatorIS7_EEFvvEEE | VTable: 0x2423068 (9 virtual slots) | type_info 0x24230b0
// C++ name: std::__ndk1::__function::__func<std::__ndk1::__bind<void () CheatGameSelectPlantForLevelingCommand::*, CheatGameSelectPlantForLevelingCommand*>, std::__ndk1::allocator<std::__ndk1::__bind<void () CheatGameSelectPlantForLevelingCommand::*, CheatGameSelectPlantForLevelingCommand*> >, void ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcINS_6__bindIM38CheatGameSelectPlantForLevelingCommandFvvEJPS3_EEENS_9allocatorIS7_EEFvvEEE -> NSt6__ndk110__function6__baseIFvvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_std_ndk1_bind_void_CheatGameSelectPlantForLevelingCommand_CheatGameSelectPlantForLevelingCommand_std_ndk1_allocator_std_ndk1_bind_void_CheatGameSelectPlantForLevelingCommand_CheatGameSelectPlantForLevelingCommand_void : public std_function_base_F_void_void {
public:
    // Member Fields (5 RtClass / accessed offsets):
    __int128 u8_8; // +0x8
    float f32_c; // +0xc
    float f32_10; // +0x10
    float f32_14; // +0x14
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0x7201d4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x7201d4..0x7201d8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xce1a34 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xce1a34..0xce1a38: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xce1a38 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(32);
        auto v0_2 = &vtable_std_function_func_std_bind_void_CheatGameSelectPlantForLevelingCommand_CheatGameSelectPlantForLevelingCommand_std_allocator_std_bind_void_CheatGameSelectPlantForLevelingCommand_CheatGameSelectPlantForLevelingCommand_void;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(__int128*)((char*)(call_0_1) + 0x8) = this->u8_8;
        *(int64_t*)((char*)(call_0_1) + 0x18) = this->ptr_18;
        return call_0_1;
        // 0xce1a38..0xce1a7c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xce1a7c (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_std_bind_void_CheatGameSelectPlantForLevelingCommand_CheatGameSelectPlantForLevelingCommand_std_allocator_std_bind_void_CheatGameSelectPlantForLevelingCommand_CheatGameSelectPlantForLevelingCommand_void;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x18) = this->ptr_18;
        *(__int128*)((char*)(arg1) + 0x8) = this->u8_8;
        return;
        // 0xce1a7c..0xce1aa0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0xce1aa0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xce1aa0..0xce1aa4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0xce1aa4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xce1aa4..0xce1aa8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0xce1aa8 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((this->ptr_18 + ((int64_t)(this->ptr_10) >> 1)));
        x1 = (int64_t)(this->ptr_8);
        if (((this->ptr_10) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xce1aa8..0xce1ac4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xce1ac4 (28 bytes, 7 instructions)
    // strings: ["NSt6__ndk16__bindIM38CheatGameSelectPlantForLevelingCommandFvvEJPS1_EEE"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "NSt6__ndk16__bindIM38CheatGameSelectPlantForLevelingCommandFvvEJPS1_EEE") ? (this + 8) : 0);
        return v0_1;
        // 0xce1ac4..0xce1ae0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0xce1ae0 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_si_class_type_info + 0x10);
        // 0xce1ae0..0xce1aec: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x2423068) ---
    //   [0] 0x7201d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIM38CheatGameSelectPlantForLevelingCommandFvvEJPS3_EEENS_9allocatorIS7_EEFvvEEE
    //   [1] 0xce1a34  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIM38CheatGameSelectPlantForLevelingCommandFvvEJPS3_EEENS_9allocatorIS7_EEFvvEEE; deleting destructor (calls operator delete)
    //   [2] 0xce1a38  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIM38CheatGameSelectPlantForLevelingCommandFvvEJPS3_EEENS_9allocatorIS7_EEFvvEEE
    //   [3] 0xce1a7c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIM38CheatGameSelectPlantForLevelingCommandFvvEJPS3_EEENS_9allocatorIS7_EEFvvEEE
    //   [4] 0xce1aa0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIM38CheatGameSelectPlantForLevelingCommandFvvEJPS3_EEENS_9allocatorIS7_EEFvvEEE
    //   [5] 0xce1aa4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIM38CheatGameSelectPlantForLevelingCommandFvvEJPS3_EEENS_9allocatorIS7_EEFvvEEE
    //   [6] 0xce1aa8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIM38CheatGameSelectPlantForLevelingCommandFvvEJPS3_EEENS_9allocatorIS7_EEFvvEEE
    //   [7] 0xce1ac4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIM38CheatGameSelectPlantForLevelingCommandFvvEJPS3_EEENS_9allocatorIS7_EEFvvEEE
    //   [8] 0xce1ae0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIM38CheatGameSelectPlantForLevelingCommandFvvEJPS3_EEENS_9allocatorIS7_EEFvvEEE
};
