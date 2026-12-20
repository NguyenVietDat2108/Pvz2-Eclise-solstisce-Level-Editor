// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Nimble::Identity::Authenticator | VTable: 0x24fa780 (3 virtual slots) | type_info 0x24fa7a0
// C++ name: EA::Nimble::Identity::Authenticator
// Inheritance (RTTI primary bases): EA::Nimble::Identity::Authenticator -> EA::Nimble::Base::LogSource
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Nimble_Identity_Authenticator : public EA_Nimble_Base_LogSource {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0x19b6540 (100 bytes, 25 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        this->vtable = &vtable_EA_Nimble_Identity_Authenticator;
        *(int64_t*)(this->ptr_10) = (*(int64_t*)(this->ptr_10) - 1);
        x0 = (int64_t)(this->ptr_10);
        if ((*(int64_t*)(x0) - 1) != 0) {
            loc_19b6570: // loop header
            return x0;
        }
        x8 = (int64_t)(this->ptr_18);
        if (x8 != 0) {
            ((auto(*)(...))(x8))(this->ptr_8);
            x0 = (int64_t)(this->ptr_10);
        }
        if (x0 == 0) goto loc_19b6570;
        return operator_delete@plt(x0);
        // 0x19b6540..0x19b65a4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x19b65a4 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        this->vtable = &vtable_EA_Nimble_Identity_Authenticator;
        *(int64_t*)(this->ptr_10) = (*(int64_t*)(this->ptr_10) - 1);
        x0 = (int64_t)(this->ptr_10);
        if ((*(int64_t*)(x0) - 1) == 0) {
            x8 = (int64_t)(this->ptr_18);
            if (x8 != 0) {
                ((auto(*)(...))(x8))(this->ptr_8);
                x0 = (int64_t)(this->ptr_10);
            }
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
        }
        return operator_delete@plt(this);
        // 0x19b65a4..0x19b6604: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[2] @ 0x19b6418 (56 bytes, 14 instructions)
    // strings: ["AuthenticatorBridge"]
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        *(uint8_t*)(sret_x8) = 38;
        *(uint8_t*)((char*)(sret_x8) + 0x13) = 101;
        *(uint16_t*)((char*)(sret_x8) + 0x11) = 26468;
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("AuthenticatorBridge");
        *(uint8_t*)((char*)(sret_x8) + 0x14) = 0;
        return;
        // 0x19b6418..0x19b6450: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x24fa780) ---
    //   [0] 0x19b6540  own implementation (rendered above); introduced by EA::Nimble::Identity::Authenticator; deleting destructor (calls operator delete)
    //   [1] 0x19b65a4  own implementation (rendered above); introduced by EA::Nimble::Identity::Authenticator; deleting destructor (calls operator delete)
    //   [2] 0x19b6418  own implementation (rendered above); introduced by EA::Nimble::Identity::Authenticator
};
