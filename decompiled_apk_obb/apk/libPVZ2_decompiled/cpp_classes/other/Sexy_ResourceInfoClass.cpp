// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::ResourceInfoClass | VTable: 0x24e0510 (9 virtual slots) | type_info 0x24e0b30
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
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25a4518) = call_1_1;
            auto call_1_2 = sub_163a17c();
            call_1_1->vfunc_8("ResourceInfoClass", call_1_2, g_data_0x1640824);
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
    // helper @ 0x163a17c (216 bytes, 54 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163a17c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4448));
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(72);
            sub_163a40c();
            *(int64_t*)(&g_data_0x25a4448) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25a4440));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = operator_new@plt(72);
                sub_163a40c();
                *(int64_t*)((char*)(x23) + 0x440) = call_2_1;
                call_2_1->vfunc_8("RtObject", 0, g_data_0x163a0a8);
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x440));
            }
            ((auto(*)(...))(x22))(x19, "RtClass", x2, g_data_0x163a068);
            sub_163a258();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4448));
        }
        return x0;
        // 0x163a17c..0x163a254: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0x163a258 (216 bytes, 54 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163a258(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = operator_new@plt(56);
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)(call_0_1) = &vtable_Sexy_RtIdProtocol;
        *(int64_t*)((char*)(call_0_1) + 0x8) = &vtable_Sexy_Delegate1wRet_Sexy_RtId_Sexy_RtObject;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate1wRet_Sexy_RtId_Sexy_RtObject);
        sub_14f59e4(call_0_1, &local_8);
        auto call_0_3 = sub_163a17c();
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_3) + 0x30));
        x19 = (int64_t)(call_0_1);
        if (*(int64_t*)((char*)(x0) + 0x30) != *(int64_t*)((char*)(x0) + 0x38)) {
            *(int64_t*)(x8) = x19;
            *(int64_t*)((char*)(x0) + 0x30) = (*(int64_t*)((char*)(x0) + 0x30) + 8);
        } else {
            auto call_2_1 = sub_163b594((x0 + 40), &local_8);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0x163a258..0x163a330: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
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
