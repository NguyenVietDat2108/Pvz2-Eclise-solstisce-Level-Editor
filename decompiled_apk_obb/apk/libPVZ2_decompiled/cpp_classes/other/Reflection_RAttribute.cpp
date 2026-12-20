// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Reflection::RAttribute | VTable: 0x24dfa98 (7 virtual slots) | type_info 0x24dfad0
// C++ name: Reflection::RAttribute
// Inheritance (RTTI primary bases): Reflection::RAttribute -> Reflection::RSymbol -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RAttribute : public Reflection_RSymbol {
public:
    // Member Fields (6 RtClass / accessed offsets):
    uint8_t u8_48; // +0x48
    int64_t ptr_58; // +0x58
    uint8_t u8_78; // +0x78
    int64_t ptr_88; // +0x88
    uint8_t u8_90; // +0x90
    int64_t ptr_a0; // +0xa0

    // vtable[0] @ 0x161a274 (172 bytes, 43 instructions)
    // strings: ["Reflection::RSymbol","Reflection::RAttribute"]
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a0388));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25a0388) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25a02f0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x2f0) = call_2_1;
                auto call_2_2 = sub_1639f80();
                call_2_1->vfunc_8("Reflection::RSymbol", call_2_2, g_data_0x16186a8);
                sub_16186e8();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x2f0));
            }
            ((auto(*)(...))(x22))(x19, "Reflection::RAttribute", x2, g_data_0x161a320);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a0388));
        }
        return x0;
        // 0x161a274..0x161a320: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x161a390 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x161a390..0x161a398: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1629b6c (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Reflection_RAttribute;
        if (((this->u8_90) & 1) == 0) {
            if (((this->u8_78) & 1) != 0) goto loc_1629bcc;
            loc_1629b9c: // loop header
            if (((this->u8_48) & 1) != 0) {
                loc_1629ba4: // loop header
                operator_delete@plt(this->ptr_58);
            }
            loc_1629bac: // loop header
            return Reflection_RSymbol_vfunc_2_0x1628bb8(this);
        }
        operator_delete@plt(this->ptr_a0);
        if (((this->u8_78) & 1) == 0) goto loc_1629b9c;
        loc_1629bcc:
        operator_delete@plt(this->ptr_88);
        if (((this->u8_48) & 1) != 0) goto loc_1629ba4;
        goto loc_1629bac;
        // 0x1629b6c..0x1629be0: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1629be0 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Reflection_RAttribute;
        if (((this->u8_90) & 1) == 0) {
            if (((this->u8_78) & 1) != 0) goto loc_1629c48;
            loc_1629c10: // loop header
            if (((this->u8_48) & 1) != 0) {
                loc_1629c18: // loop header
                operator_delete@plt(this->ptr_58);
            }
            loc_1629c20: // loop header
            Reflection_RSymbol_vfunc_2_0x1628bb8(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->ptr_a0);
        if (((this->u8_78) & 1) == 0) goto loc_1629c10;
        loc_1629c48:
        operator_delete@plt(this->ptr_88);
        if (((this->u8_48) & 1) != 0) goto loc_1629c18;
        goto loc_1629c20;
        // 0x1629be0..0x1629c5c: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x163b594 (324 bytes, 81 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163b594(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_163b6b4;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_163b640;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_163b640:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_163b64c: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_163b6b4:
        x23 = 0;
        goto loc_163b64c;
        // 0x163b594..0x163b6d8: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x24dfa98) ---
    //   [0] 0x161a274  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x161a390  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1629b6c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1629be0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
