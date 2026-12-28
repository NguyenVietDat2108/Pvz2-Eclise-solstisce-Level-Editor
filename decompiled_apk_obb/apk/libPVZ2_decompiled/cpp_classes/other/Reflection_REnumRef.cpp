// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Reflection::REnumRef | VTable: 0x24df758 (14 virtual slots) | type_info 0x24df7d0 | sizeof: 0x78 (120 bytes)
// C++ name: Reflection::REnumRef
// Inheritance (RTTI primary bases): Reflection::REnumRef -> Reflection::RNamedType -> Reflection::RType -> Reflection::RSymbol -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_REnumRef : public Reflection_RNamedType {
public:
    // Member Fields (3 RtClass / accessed offsets):
    uint8_t u8_58; // +0x58
    int64_t ptr_68; // +0x68
    int64_t ptr_70; // +0x70

    // vtable[0] @ 0x16196c8 (100 bytes, 25 instructions)
    // strings: ["Reflection::REnumRef"]
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a0348));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25a0348) = call_1_1;
            auto call_1_2 = Reflection_RNamedType_getRtClass_0x1618f84();
            call_1_1->vfunc_8("Reflection::REnumRef", call_1_2, &Reflection_REnumRef_construct_0x161972c);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a0348));
        }
        return x0;
        // 0x16196c8..0x161972c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1619784 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1619784..0x161978c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x162975c (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Reflection_RNamedType;
        if (((this->u8_58) & 1) != 0) {
            operator_delete@plt(this->ptr_68);
        }
        Reflection_RSymbol_vfunc_2_0x1628bb8(this);
        return operator_delete@plt(this);
        // 0x162975c..0x16297a4: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x16297a4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0x100;
        // 0x16297a4..0x16297ac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x16297ac (132 bytes, 33 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(this->ptr_70);
        if (x0->ptr_70 != 0) {
            ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x1) + 0x70)) + 0xa8)))->vfunc_4();
            x0 = (int64_t)(this->ptr_70);
            if (x0 != 0) {
                return x0->vfunc_10(arg1, /* sret_x8= */ sret_x8);
            }
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint16_t*)(sret_x8) = 16130;
        *(uint8_t*)((char*)(sret_x8) + 0x2) = 0;
        return x0;
        // 0x16297ac..0x1629830: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x1629830 (128 bytes, 32 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x8 = (int64_t)(this->ptr_70);
        if (x8 != 0) {
            ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0x70)) + 0xa8)))->vfunc_4(x8);
            x0 = (int64_t)(this->ptr_70);
            if (x0 != 0) {
                return x0->vfunc_11(arg1, arg2, arg3);
            }
        }
        return 0;
        // 0x1629830..0x16298b0: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x16298b0 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x1 = (int64_t)(this->ptr_70);
        if (x1 != 0) {
            ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x1) + 0x70)) + 0xa8)))->vfunc_4();
            x0 = (int64_t)(this->ptr_70);
        } else {
            x0 = 0;
        }
        return x0;
        // 0x16298b0..0x16298f4: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1619664 (100 bytes, 25 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    static auto Reflection_REnumRef_getRtClass_0x1619664(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a0348));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25a0348) = call_1_1;
            auto call_1_2 = Reflection_RNamedType_getRtClass_0x1618f84();
            call_1_1->vfunc_8("Reflection::REnumRef", call_1_2, &Reflection_REnumRef_construct_0x161972c);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a0348));
        }
        return x0;
        // 0x1619664..0x16196c8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x161972c (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    auto Reflection_REnumRef_construct_0x161972c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(120);
        sub_161a5ac();
        *(int64_t*)((char*)(call_0_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x60) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x68) = 0;
        *(int64_t*)(call_0_1) = &vtable_Reflection_REnumRef;
        return call_0_1;
        // 0x161972c..0x1619784: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x24df758) ---
    //   [0] 0x16196c8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1619784  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x162971c  inherited, implemented by Reflection::RNamedType; introduced by Sexy::RtObject
    //   [3] 0x162975c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x16297a4  own implementation (rendered above); introduced by Reflection::RType
    //   [8] 0x162006c  inherited, implemented by Reflection::RNamedType; introduced by Reflection::RType
    //   [9] 0x162011c  inherited, implemented by Reflection::RNamedType; introduced by Reflection::RType
    //   [10] 0x16297ac  own implementation (rendered above); introduced by Reflection::RType
    //   [11] 0x1629830  own implementation (rendered above); introduced by Reflection::RType
    //   [12] 0x1628ad4  inherited, implemented by Reflection::RType; introduced by Reflection::RType
    //   [13] 0x16298b0  own implementation (rendered above); introduced by Reflection::RNamedType
};
