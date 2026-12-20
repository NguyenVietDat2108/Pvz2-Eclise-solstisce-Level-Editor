// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::ListDataElement | VTable: 0x24e9750 (3 virtual slots) | type_info 0x24e9820
// C++ name: Sexy::ListDataElement
// Inheritance (RTTI primary bases): Sexy::ListDataElement -> Sexy::DataElement
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_ListDataElement : public Sexy_DataElement {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0x174d3a4 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        this->vtable = &vtable_Sexy_ListDataElement;
        x0 = (int64_t)(this->ptr_10);
        x9 = (int64_t)(this->ptr_18);
        if (x9 != x0) {
            x20 = 0;
            do {
                x8 = (int64_t)(*(int64_t*)((char*)(x0) + (x20 << 3)));
                if (x8 != 0) {
                    x8->vfunc_1();
                    x0 = (int64_t)(this->ptr_10);
                    x9 = (int64_t)(this->ptr_18);
                }
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(x20) < (uint64_t)(((int64_t)((x9 - x0)) >> 3)));
        }
        if (x0 != 0) {
            this->ptr_18 = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x174d3a4..0x174d420: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x174d420 (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        this->vtable = &vtable_Sexy_ListDataElement;
        x0 = (int64_t)(this->ptr_10);
        x9 = (int64_t)(this->ptr_18);
        if (x9 != x0) {
            x20 = 0;
            do {
                x8 = (int64_t)(*(int64_t*)((char*)(x0) + (x20 << 3)));
                if (x8 != 0) {
                    x8->vfunc_1();
                    x0 = (int64_t)(this->ptr_10);
                    x9 = (int64_t)(this->ptr_18);
                }
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(x20) < (uint64_t)(((int64_t)((x9 - x0)) >> 3)));
        }
        if (x0 != 0) {
            this->ptr_18 = x0;
            operator_delete@plt(x0);
        }
        return operator_delete@plt(this);
        // 0x174d420..0x174d498: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x174d6a4 (276 bytes, 69 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x23 = 0;
        auto call_0_1 = operator_new@plt(40);
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_Sexy_ListDataElement;
        *(int64_t*)((call_0_1 + 0x10)) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x8) = 1;
        x8 = (int64_t)(this->ptr_10);
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)((call_0_1 + 0x10));
        if (this->ptr_18 != x8) {
            x23 = 0;
            do {
                auto vcall_2_1 = ((RtObject*)(*(int64_t*)((char*)(x8) + (x23 << 3))))->vfunc_2();
                x0 = (int64_t)(vcall_2_1);
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x19) + 0x20))) {
                    *(int64_t*)(x8) = x0;
                    *(int64_t*)((char*)(x19) + 0x18) = (*(int64_t*)((char*)(x19) + 0x18) + 8);
                } else {
                    sub_174bbf8(x21, sp);
                }
                x8 = (int64_t)(this->ptr_10);
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)(x23) < (uint64_t)(((int64_t)((this->ptr_18 - x8)) >> 3)));
        }
        return x19;
        // 0x174d6a4..0x174d7b8: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x174bbf8 (324 bytes, 81 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174bbf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_174bd18;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_174bca4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_174bca4:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_174bcb0: // loop header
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
        loc_174bd18:
        x23 = 0;
        goto loc_174bcb0;
        // 0x174bbf8..0x174bd3c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x24e9750) ---
    //   [0] 0x174d3a4  own implementation (rendered above); introduced by Sexy::DataElement; deleting destructor (calls operator delete)
    //   [1] 0x174d420  own implementation (rendered above); introduced by Sexy::DataElement; deleting destructor (calls operator delete)
    //   [2] 0x174d6a4  own implementation (rendered above); introduced by Sexy::DataElement; deleting destructor (calls operator delete)
};
