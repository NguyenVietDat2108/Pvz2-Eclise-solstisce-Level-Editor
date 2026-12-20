// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Reflection::RClassRef | VTable: 0x24df618 (14 virtual slots) | type_info 0x24df690
// C++ name: Reflection::RClassRef
// Inheritance (RTTI primary bases): Reflection::RClassRef -> Reflection::RNamedType -> Reflection::RType -> Reflection::RSymbol -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RClassRef : public Reflection_RNamedType {
public:
    // Member Fields (3 RtClass / accessed offsets):
    uint8_t u8_58; // +0x58
    int64_t ptr_68; // +0x68
    int64_t ptr_70; // +0x70

    // vtable[0] @ 0x161944c (100 bytes, 25 instructions)
    // strings: ["Reflection::RClassRef"]
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a0338));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25a0338) = call_1_1;
            auto call_1_2 = sub_1618f84();
            call_1_1->vfunc_8("Reflection::RClassRef", call_1_2, g_data_0x16194b0);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a0338));
        }
        return x0;
        // 0x161944c..0x16194b0: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1619508 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1619508..0x1619510: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x162934c (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Reflection_RNamedType;
        if (((this->u8_58) & 1) != 0) {
            operator_delete@plt(this->ptr_68);
        }
        Reflection_RSymbol_vfunc_2_0x1628bb8(this);
        return operator_delete@plt(this);
        // 0x162934c..0x1629394: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1629394 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 64;
        // 0x1629394..0x162939c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x162939c (132 bytes, 33 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(this->ptr_70);
        if (x0->ptr_70 != 0) {
            ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x1) + 0x70)) + 0xa8)))->vfunc_3();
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
        // 0x162939c..0x1629420: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x1629420 (128 bytes, 32 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x8 = (int64_t)(this->ptr_70);
        if (x8 != 0) {
            ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0x70)) + 0xa8)))->vfunc_3(x8);
            x0 = (int64_t)(this->ptr_70);
            if (x0 != 0) {
                return x0->vfunc_11(arg1, arg2, arg3);
            }
        }
        return 0;
        // 0x1629420..0x16294a0: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x16294a0 (128 bytes, 32 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x8 = (int64_t)(this->ptr_70);
        if (x8 != 0) {
            ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0x70)) + 0xa8)))->vfunc_3(x8);
            x0 = (int64_t)(this->ptr_70);
            if (x0 != 0) {
                return x0->vfunc_12(arg1, arg2, arg3);
            }
        }
        return 0;
        // 0x16294a0..0x1629520: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x1629520 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x1 = (int64_t)(this->ptr_70);
        if (x1 != 0) {
            ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x1) + 0x70)) + 0xa8)))->vfunc_3();
            x0 = (int64_t)(this->ptr_70);
        } else {
            x0 = 0;
        }
        return x0;
        // 0x1629520..0x1629564: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1618f84 (248 bytes, 62 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    static auto sub_1618f84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a0320));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25a0320) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25a02f8));
            x19 = (int64_t)(call_1_1);
            x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x24) + 0x2f8) = call_2_1;
                x2 = (int64_t)(*(int64_t*)(&g_data_0x25a02f0));
                x20 = (int64_t)(call_2_1);
                x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_2_1)) + 0x40));
                if (x2 == 0) {
                    auto call_3_1 = sub_163a068();
                    *(int64_t*)((char*)(x26) + 0x2f0) = call_3_1;
                    auto call_3_2 = sub_1639f80();
                    call_3_1->vfunc_8("Reflection::RSymbol", call_3_2, g_data_0x16186a8);
                    sub_16186e8();
                    x2 = (int64_t)(*(int64_t*)((char*)(x26) + 0x2f0));
                }
                ((auto(*)(...))(x25))(x20, "Reflection::RType", x2, g_data_0x1618a18);
                x2 = (int64_t)(*(int64_t*)((char*)(x24) + 0x2f8));
            }
            ((auto(*)(...))(x23))(x19, "Reflection::RNamedType", x2, g_data_0x1619080);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a0320));
        }
        return x0;
        // 0x1618f84..0x161907c: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x24df618) ---
    //   [0] 0x161944c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1619508  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x162971c  inherited, implemented by Reflection::RNamedType; introduced by Sexy::RtObject
    //   [3] 0x162934c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x1629394  own implementation (rendered above); introduced by Reflection::RType
    //   [8] 0x162006c  inherited, implemented by Reflection::RNamedType; introduced by Reflection::RType
    //   [9] 0x162011c  inherited, implemented by Reflection::RNamedType; introduced by Reflection::RType
    //   [10] 0x162939c  own implementation (rendered above); introduced by Reflection::RType
    //   [11] 0x1629420  own implementation (rendered above); introduced by Reflection::RType
    //   [12] 0x16294a0  own implementation (rendered above); introduced by Reflection::RType
    //   [13] 0x1629520  own implementation (rendered above); introduced by Reflection::RNamedType
};
