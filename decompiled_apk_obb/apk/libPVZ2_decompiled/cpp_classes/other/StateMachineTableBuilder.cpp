// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: StateMachineTableBuilder | VTable: 0x2425de0 (2 virtual slots) | type_info 0x2425df0
// C++ name: StateMachineTableBuilder
// Inheritance (RTTI primary bases): StateMachineTableBuilder -> N4Sexy13LazySingletonI24StateMachineTableBuilderEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class StateMachineTableBuilder : public Sexy_LazySingleton_StateMachineTableBuilder {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10

    // vtable[0] @ 0xcfe5bc (196 bytes, 49 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        this->vtable = &vtable_StateMachineTableBuilder;
        x8 = (int64_t)(this->ptr_8);
        x9 = (int64_t)(this->ptr_10);
        if (x9 == x8) {
            x8 = (int64_t)(x9);
        } else {
            x20 = 0;
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) + (x20 << 3)));
                if (x0 != 0) {
                    operator_delete@plt(x0);
                    x8 = (int64_t)(this->ptr_8);
                    x9 = (int64_t)(this->ptr_10);
                }
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(((int64_t)((x9 - x8)) >> 3)) > (uint64_t)(x20));
        }
        *(int64_t*)((char*)((this + 0x28)) - 0x18) = x8;
        sub_cfe6a4(((this + 0x28) - 8), *(int64_t*)((this + 0x28)));
        *(int64_t*)((char*)((this + 0x28)) - 0x8) = (this + 0x28);
        *(int64_t*)((this + 0x28)) = 0;
        *(int64_t*)((char*)((this + 0x28)) + 0x8) = 0;
        sub_cfe6a4(((this + 0x28) - 8), 0);
        x0 = (int64_t)(*(int64_t*)((char*)((this + 0x28)) - 0x20));
        if (x0 != 0) {
            this->ptr_10 = x0;
            auto call_7_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_7_1);
        }
        this->vtable = &vtable_Sexy_LazySingleton_StateMachineTableBuilder;
        *(int64_t*)(&g_data_0x256a0e0) = 0;
        return x0;
        // 0xcfe5bc..0xcfe680: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xcfe680 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        StateMachineTableBuilder_vfunc_0_0xcfe5bc(this);
        return operator_delete@plt(this);
        // 0xcfe680..0xcfe6a4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xcfe6a4 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfe6a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_cfe6a4(arg0, *(int64_t*)(arg1));
            sub_cfe6a4(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0xcfe6a4..0xcfe6f0: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x2425de0) ---
    //   [0] 0xcfe5bc  own implementation (rendered above); introduced by N4Sexy13LazySingletonI24StateMachineTableBuilderEE; deleting destructor (calls operator delete)
    //   [1] 0xcfe680  own implementation (rendered above); introduced by N4Sexy13LazySingletonI24StateMachineTableBuilderEE; deleting destructor (calls operator delete)
};
