// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Reflection::RUnknownNamedType | VTable: 0x24df558 (14 virtual slots) | type_info 0x24df5d0 | sizeof: 0x70 (112 bytes)
// C++ name: Reflection::RUnknownNamedType
// Inheritance (RTTI primary bases): Reflection::RUnknownNamedType -> Reflection::RNamedType -> Reflection::RType -> Reflection::RSymbol -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RUnknownNamedType : public Reflection_RNamedType {
public:
    // Member Fields (2 RtClass / accessed offsets):
    uint8_t u8_58; // +0x58
    int64_t ptr_68; // +0x68

    // vtable[0] @ 0x16190f4 (100 bytes, 25 instructions)
    // strings: ["Reflection::RUnknownNamedType"]
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a0328));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25a0328) = call_1_1;
            auto call_1_2 = Reflection_RNamedType_getRtClass_0x1618f84();
            call_1_1->vfunc_8("Reflection::RUnknownNamedType", call_1_2, &Reflection_RUnknownNamedType_construct_0x1619158);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a0328));
        }
        return x0;
        // 0x16190f4..0x1619158: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x16191b0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x16191b0..0x16191b8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1628d6c (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Reflection_RNamedType;
        if (((this->u8_58) & 1) != 0) {
            operator_delete@plt(this->ptr_68);
        }
        Reflection_RSymbol_vfunc_2_0x1628bb8(this);
        return operator_delete@plt(this);
        // 0x1628d6c..0x1628db4: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1628db4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 16;
        // 0x1628db4..0x1628dbc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1619090 (100 bytes, 25 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    static auto Reflection_RUnknownNamedType_getRtClass_0x1619090(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a0328));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25a0328) = call_1_1;
            auto call_1_2 = Reflection_RNamedType_getRtClass_0x1618f84();
            call_1_1->vfunc_8("Reflection::RUnknownNamedType", call_1_2, &Reflection_RUnknownNamedType_construct_0x1619158);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a0328));
        }
        return x0;
        // 0x1619090..0x16190f4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1619158 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    auto Reflection_RUnknownNamedType_construct_0x1619158(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(112);
        sub_161a5ac();
        *(int64_t*)((char*)(call_0_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x60) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x68) = 0;
        *(int64_t*)(call_0_1) = &vtable_Reflection_RUnknownNamedType;
        return call_0_1;
        // 0x1619158..0x16191b0: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x24df558) ---
    //   [0] 0x16190f4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x16191b0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x162971c  inherited, implemented by Reflection::RNamedType; introduced by Sexy::RtObject
    //   [3] 0x1628d6c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x1628db4  own implementation (rendered above); introduced by Reflection::RType
    //   [8] 0x162006c  inherited, implemented by Reflection::RNamedType; introduced by Reflection::RType
    //   [9] 0x162011c  inherited, implemented by Reflection::RNamedType; introduced by Reflection::RType
    //   [10] 0x16201e0  inherited, implemented by Reflection::RNamedType; introduced by Reflection::RType
    //   [11] 0x162020c  inherited, implemented by Reflection::RNamedType; introduced by Reflection::RType
    //   [12] 0x1628ad4  inherited, implemented by Reflection::RType; introduced by Reflection::RType
    //   [13] 0x1628b80  inherited, implemented by Reflection::RNamedType; introduced by Reflection::RNamedType
};
