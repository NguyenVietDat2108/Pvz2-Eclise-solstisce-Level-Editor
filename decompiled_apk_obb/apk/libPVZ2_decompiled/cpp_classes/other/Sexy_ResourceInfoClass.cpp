// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::ResourceInfoClass | VTable: 0x24e0510 (9 virtual slots) | type_info 0x24e0b30 | sizeof: 0x80 (128 bytes)
// C++ name: Sexy::ResourceInfoClass
// Inheritance (RTTI primary bases): Sexy::ResourceInfoClass -> Sexy::RtClass -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_ResourceInfoClass : public Sexy_RtClass {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int32_t i32_58; // +0x58
    int64_t ptr_60; // +0x60
    int64_t ptr_70; // +0x70

    // vtable[0] @ 0x16407c0 (100 bytes, 25 instructions)
    // strings: ["ResourceInfoClass"]
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4518));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25a4518) = call_1_1;
            auto call_1_2 = RtClass_getRtClass_0x163a17c();
            call_1_1->vfunc_8("ResourceInfoClass", call_1_2, &ResourceInfoClass_construct_0x1640824);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4518));
        }
        return x0;
        // 0x16407c0..0x1640824: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1640894 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1640894..0x164089c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x16408ec (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_ResourceInfoClass;
        sub_164f92c((this + 104), this->ptr_70);
        auto call_0_2 = sub_14d8788();
        sub_14d89ec(call_0_2, this->i32_58);
        this->ptr_60 = g_data_0x1c48058;
        return Sexy_RtClass_vfunc_2_0x163b34c(this);
        // 0x16408ec..0x1640944: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x164094c (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_ResourceInfoClass;
        sub_164f92c((this + 104), this->ptr_70);
        auto call_0_2 = sub_14d8788();
        sub_14d89ec(call_0_2, this->i32_58);
        this->ptr_60 = g_data_0x1c48058;
        Sexy_RtClass_vfunc_2_0x163b34c(this);
        return operator_delete@plt(this);
        // 0x164094c..0x16409ac: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x164075c (100 bytes, 25 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto ResourceInfoClass_getRtClass_0x164075c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4518));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25a4518) = call_1_1;
            auto call_1_2 = RtClass_getRtClass_0x163a17c();
            call_1_1->vfunc_8("ResourceInfoClass", call_1_2, &ResourceInfoClass_construct_0x1640824);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4518));
        }
        return x0;
        // 0x164075c..0x16407c0: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1640824 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    auto ResourceInfoClass_construct_0x1640824(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(128);
        sub_163a40c();
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x58) = 0;
        *(int64_t*)(call_0_1) = &vtable_Sexy_ResourceInfoClass;
        *(int64_t*)((call_0_1 + 0x70)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x78) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x60) = g_data_0x1c48058;
        *(int64_t*)((char*)(call_0_1) + 0x68) = (call_0_1 + 0x70);
        return call_0_1;
        // 0x1640824..0x1640894: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x164f92c (76 bytes, 19 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164f92c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_164f92c(arg0, *(int64_t*)(arg1));
            sub_164f92c(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x164f92c..0x164f978: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24e0510) ---
    //   [0] 0x16407c0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1640894  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x16408ec  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x164094c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163af8c  inherited, implemented by Sexy::RtClass; introduced by Sexy::RtObject
    //   [7] 0x163ab54  inherited, implemented by Sexy::RtClass; introduced by Sexy::RtClass
    //   [8] 0x163ac20  inherited, implemented by Sexy::RtClass; introduced by Sexy::RtClass
};
