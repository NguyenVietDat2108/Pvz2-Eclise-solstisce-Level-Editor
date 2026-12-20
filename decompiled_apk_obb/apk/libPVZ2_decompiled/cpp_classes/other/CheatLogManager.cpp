// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CheatLogManager | VTable: 0x23a6c28 (2 virtual slots) | type_info 0x23a6c50
// C++ name: CheatLogManager
// Inheritance (RTTI primary bases): CheatLogManager -> N4Sexy13LazySingletonI15CheatLogManagerEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class CheatLogManager : public Sexy_LazySingleton_CheatLogManager {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10

    // vtable[0] @ 0x87e704 (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CheatLogManager;
        auto call_0_1 = sub_87e7e0((this + 8), this->ptr_10);
        this->vtable = &vtable_Sexy_LazySingleton_CheatLogManager;
        *(int64_t*)(&g_data_0x2572268) = 0;
        return call_0_1;
        // 0x87e704..0x87e754: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x87e754 (84 bytes, 21 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CheatLogManager;
        sub_87e7e0((this + 8), this->ptr_10);
        this->vtable = &vtable_Sexy_LazySingleton_CheatLogManager;
        *(int64_t*)(&g_data_0x2572268) = 0;
        return operator_delete@plt(this);
        // 0x87e754..0x87e7a8: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x87e7e0 (144 bytes, 36 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_87e7e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_87e7e0(arg0, *(int64_t*)(arg1));
            sub_87e7e0(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x58))) & 1) != 0) goto loc_87e84c;
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x38))) & 1) != 0) goto loc_87e85c;
            loc_87e820: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                loc_87e828: // loop header
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            loc_87e830: // loop header
            return operator_delete@plt(arg1);
        }
        return x0;
        loc_87e84c:
        operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x68));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x38))) & 1) == 0) goto loc_87e820;
        loc_87e85c:
        operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x48));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) goto loc_87e828;
        goto loc_87e830;
        // 0x87e7e0..0x87e870: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x23a6c28) ---
    //   [0] 0x87e704  own implementation (rendered above); introduced by N4Sexy13LazySingletonI15CheatLogManagerEE
    //   [1] 0x87e754  own implementation (rendered above); introduced by N4Sexy13LazySingletonI15CheatLogManagerEE; deleting destructor (calls operator delete)
};
