// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Reflection::RSymbol | VTable: 0x24df100 (7 virtual slots) | type_info 0x24df230
// C++ name: Reflection::RSymbol
// Inheritance (RTTI primary bases): Reflection::RSymbol -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RSymbol : public Sexy_RtObject {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_30; // +0x30
    uint8_t u8_40; // +0x40

    // vtable[0] @ 0x1618640 (104 bytes, 26 instructions)
    // strings: ["Reflection::RSymbol"]
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a02f0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25a02f0) = call_1_1;
            auto call_1_2 = sub_1639f80();
            call_1_1->vfunc_8("Reflection::RSymbol", call_1_2, g_data_0x16186a8);
            sub_16186e8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a02f0));
        }
        return x0;
        // 0x1618640..0x16186a8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1618808 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1618808..0x1618810: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1628bb8 (236 bytes, 59 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_Reflection_RSymbol;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        auto call_0_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_0_1, 8193);
        sub_14ec7dc(call_0_2, (this + 8));
        x20 = (int64_t)((this + 8));
        if (((int32_t)(this->u8_40)) == 0) {
            x8 = (int64_t)(this->ptr_10);
            x9 = (int64_t)((this->ptr_18 - this->ptr_10));
            if (((int32_t)(((uint64_t)((this->ptr_18 - x8)) >> 3))) != 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) + (0 << 3)));
                x21 = 0;
                x22 = (int64_t)(((((uint64_t)(x9) >> 3) & 0xffffffff) - 1));
                if (x0 == 0) {
                } else {
                    loc_1628c34:
                    x0->vfunc_3();
                }
                loc_1628c40:
                if (x22 != x21) goto loc_1628c24;
            }
        }
        sub_1629c5c((this + 40), this->ptr_30);
        x0 = (int64_t)(this->ptr_10);
        if (x0 != 0) {
            this->ptr_18 = x0;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(x20);
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        loc_1628c24: // loop header
        x0 = (int64_t)(*(int64_t*)((char*)(this->ptr_10) + ((x21 + 1) << 3)));
        x21 = (int64_t)((x21 + 1));
        if (x0 == 0) goto loc_1628c40;
        goto loc_1628c34;
        // 0x1628bb8..0x1628ca4: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x161a818 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Reflection_RSymbol_vfunc_2_0x1628bb8(this);
        return operator_delete@plt(this);
        // 0x161a818..0x161a83c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x162041c (160 bytes, 40 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_162041c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) == 0) {
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
            if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 3))) != 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) + (0 << 3)));
                x20 = 0;
                x21 = (int64_t)(((((uint64_t)(x9) >> 3) & 0xffffffff) - 1));
                if (x0 == 0) {
                } else {
                    loc_1620470:
                    x0->vfunc_3();
                }
                loc_162047c:
                if (x21 != x20) goto loc_1620460;
            }
        }
        sub_1629c5c((arg0 + 24), *(int64_t*)((char*)(arg0) + 0x20));
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        loc_1620460: // loop header
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + ((x20 + 1) << 3)));
        x20 = (int64_t)((x20 + 1));
        if (x0 == 0) goto loc_162047c;
        goto loc_1620470;
        // 0x162041c..0x16204bc: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x1629c5c (92 bytes, 23 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1629c5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_1629c5c(arg0, *(int64_t*)(arg1));
            sub_1629c5c(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x1629c5c..0x1629cb8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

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

    // --- Complete Virtual Slot Table (7 slots of 0x24df100) ---
    //   [0] 0x1618640  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1618808  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1628bb8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x161a818  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
