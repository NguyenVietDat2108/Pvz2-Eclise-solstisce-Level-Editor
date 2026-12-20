// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Nimble::Nexus::NimbleCppNexusService | VTable: 0x24f6218 (19 virtual slots) | type_info 0x24f57d8
// C++ name: EA::Nimble::Nexus::NimbleCppNexusService
// Inheritance (RTTI primary bases): EA::Nimble::Nexus::NimbleCppNexusService
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Nimble_Nexus_NimbleCppNexusService {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_38; // +0x38

    // vtable[0] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[1] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[2] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[3] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[4] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[5] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[6] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[7] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[8] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[9] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[10] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[11] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[12] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[13] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[14] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[15] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[16] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[17] @ 0x192711c (60 bytes, 15 instructions)
    // symbol: _ZN2EA6Nimble5Nexus21NimbleCppNexusServiceD2Ev (EA::Nimble::Nexus::NimbleCppNexusService::NimbleCppNexusService_dtor)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = (vtable_for_EA_Nimble_Nexus_NimbleCppNexusService + 16);
        sub_192715c((this + 48), this->ptr_38);
        return std_mutex_mutex_dtor@plt((this + 8));
        // 0x192711c..0x1927158: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x1927158 (4 bytes, 1 instructions)
    // symbol: _ZN2EA6Nimble5Nexus21NimbleCppNexusServiceD0Ev (EA::Nimble::Nexus::NimbleCppNexusService::NimbleCppNexusService_dtor)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0x1927158..0x192715c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x192715c (120 bytes, 30 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_192715c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            sub_192715c(x0, *(int64_t*)(x1));
            sub_192715c(x0, *(int64_t*)((char*)(x1) + 0x8));
            x19 = (int64_t)(x1);
            x20 = (int64_t)(*(int64_t*)((char*)(x1) + 0x28));
            if (*(int64_t*)((char*)(x19) + 0x28) != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_3_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_3_1 - 1);
                    x9 = (int64_t)(excl_3_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x20->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x20);
                }
            }
            return operator_delete@plt(x19);
        }
        return x0;
        // 0x192715c..0x19271d4: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x24f6218) ---
    //   [0] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusService
    //   [1] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusService
    //   [2] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusService
    //   [3] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusService
    //   [4] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusService
    //   [5] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusService
    //   [6] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusService
    //   [7] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusService
    //   [8] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusService
    //   [9] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusService
    //   [10] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusService
    //   [11] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusService
    //   [12] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusService
    //   [13] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusService
    //   [14] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusService
    //   [15] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusService
    //   [16] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusService
    //   [17] 0x192711c  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusService
    //   [18] 0x1927158  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusService
};
