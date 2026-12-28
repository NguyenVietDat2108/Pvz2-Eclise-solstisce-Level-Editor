// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdventureGameModeSelectionComponent | VTable: 0x2434310 (10 virtual slots) | type_info 0x2434360
// C++ name: AdventureGameModeSelectionComponent
// Inheritance (RTTI primary bases): AdventureGameModeSelectionComponent -> GameModeSelectionComponent
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class AdventureGameModeSelectionComponent : public GameModeSelectionComponent {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_30; // +0x30

    // vtable[1] @ 0xdb8330 (92 bytes, 23 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        this->vtable = &vtable_GameModeSelectionComponent;
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) goto loc_db837c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_db8378;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_db8378:
        ((auto(*)(...))(x8))(x0);
        loc_db837c:
        return operator_delete@plt(this);
        // 0xdb8330..0xdb838c: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xdb8084 (208 bytes, 52 instructions) - deleting destructor (calls operator delete)
    // strings: ["AdventureButton"]
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        std::string sso_0 = "AdventureButton";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(this->ptr_8) + 0xe8), sp);
        x20 = (int64_t)(call_0_1);
        auto call_2_1 = sub_a3b324(x20, 0, ((this->ptr_8 == 0) ? 0 : (this->ptr_8 + 184)));
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0xdb8084..0xdb8154: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[5] @ 0xdb8154 (476 bytes, 119 instructions)
    // strings: ["Enter World from Landing"]
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        local_50 = 0;
        local_58 = 0;
        local_50 = 14;
        local_38 = 0;
        local_38 = 16;
        local_60 = 0;
        local_58 = 0;
        local_48 = 0;
        local_20 = 0;
        local_30 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_0_1);
        *(uint8_t*)((char*)(call_0_1) + 0x18) = 0;
        local_8 = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_0_1) + 0x10) = *(int64_t*)((char*)("Enter World from Landing") + 0x10);
        *(__int128*)(call_0_1) = *(__int128*)("Enter World from Landing");
        local_18 = 0;
        sub_115f60c(&local_50, &local_38, &local_20, &local_8);
        if (((local_8) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_db828c;
            loc_db8230: // loop header
            if (((local_38) & 1) != 0) goto loc_db829c;
            loc_db8238: // loop header
            if (((local_50) & 1) != 0) {
                loc_db8240: // loop header
                operator_delete@plt(local_60);
            }
            loc_db8248: // loop header
            auto call_5_1 = sub_ce4dc8();
            auto call_5_2 = sub_cad11c(call_5_1, 5, 5, 0);
            x0 = (int64_t)(call_5_2);
            return x0;
        }
        operator_delete@plt(local_18);
        if (((local_20) & 1) == 0) goto loc_db8230;
        loc_db828c:
        operator_delete@plt(local_30);
        if (((local_38) & 1) == 0) goto loc_db8238;
        loc_db829c:
        operator_delete@plt(local_48);
        if (((local_50) & 1) != 0) goto loc_db8240;
        goto loc_db8248;
        // 0xdb8154..0xdb8330: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (10 slots of 0x2434310) ---
    //   [0] 0x87a82c  inherited, implemented by GameModeSelectionComponent; introduced by GameModeSelectionComponent
    //   [1] 0xdb8330  own implementation (rendered above); introduced by GameModeSelectionComponent; deleting destructor (calls operator delete)
    //   [2] 0xdb8084  own implementation (rendered above); introduced by GameModeSelectionComponent; deleting destructor (calls operator delete)
    //   [3] 0x87a8d0  inherited, implemented by GameModeSelectionComponent; introduced by GameModeSelectionComponent
    //   [4] 0x87a8d4  inherited, implemented by GameModeSelectionComponent; introduced by GameModeSelectionComponent
    //   [5] 0xdb8154  own implementation (rendered above); introduced by GameModeSelectionComponent
    //   [6] 0x87a8dc  inherited, implemented by GameModeSelectionComponent; introduced by GameModeSelectionComponent
    //   [7] 0x87a8e4  inherited, implemented by GameModeSelectionComponent; introduced by GameModeSelectionComponent
    //   [8] 0x87a8e8  inherited, implemented by GameModeSelectionComponent; introduced by GameModeSelectionComponent
    //   [9] 0x87a8ec  inherited, implemented by GameModeSelectionComponent; introduced by GameModeSelectionComponent
};
