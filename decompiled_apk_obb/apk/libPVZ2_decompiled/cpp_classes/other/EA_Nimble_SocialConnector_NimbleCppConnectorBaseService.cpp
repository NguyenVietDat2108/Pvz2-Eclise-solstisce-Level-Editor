// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Nimble::SocialConnector::NimbleCppConnectorBaseService | VTable: 0x24fc3b8 (6 virtual slots) | type_info 0x24f8288
// C++ name: EA::Nimble::SocialConnector::NimbleCppConnectorBaseService
// Inheritance (RTTI primary bases): EA::Nimble::SocialConnector::NimbleCppConnectorBaseService
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Nimble_SocialConnector_NimbleCppConnectorBaseService {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_38; // +0x38

    // vtable[0] @ 0x19c0088 (60 bytes, 15 instructions)
    // symbol: _ZN2EA6Nimble15SocialConnector29NimbleCppConnectorBaseServiceD2Ev (EA::Nimble::SocialConnector::NimbleCppConnectorBaseService::NimbleCppConnectorBaseService_dtor)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = (vtable_for_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService + 16);
        sub_19c00c8((this + 48), this->ptr_38);
        return std_mutex_mutex_dtor@plt((this + 8));
        // 0x19c0088..0x19c00c4: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x19c00c4 (4 bytes, 1 instructions)
    // symbol: _ZN2EA6Nimble15SocialConnector29NimbleCppConnectorBaseServiceD0Ev (EA::Nimble::SocialConnector::NimbleCppConnectorBaseService::NimbleCppConnectorBaseService_dtor)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0x19c00c4..0x19c00c8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[3] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[4] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[5] -> __cxa_pure_virtual (imported function, no body in this module)

    // --- Complete Virtual Slot Table (6 slots of 0x24fc3b8) ---
    //   [0] 0x19c0088  own implementation (rendered above); introduced by EA::Nimble::SocialConnector::NimbleCppConnectorBaseService
    //   [1] 0x19c00c4  own implementation (rendered above); introduced by EA::Nimble::SocialConnector::NimbleCppConnectorBaseService
    //   [2] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by EA::Nimble::SocialConnector::NimbleCppConnectorBaseService
    //   [3] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by EA::Nimble::SocialConnector::NimbleCppConnectorBaseService
    //   [4] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by EA::Nimble::SocialConnector::NimbleCppConnectorBaseService
    //   [5] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by EA::Nimble::SocialConnector::NimbleCppConnectorBaseService
};
