// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcINS_8functionIFbvEEENS_9allocatorIS4_EEFvvEEE | VTable: 0x24dc0e8 (9 virtual slots) | type_info 0x24dc130
// C++ name: std::__ndk1::__function::__func<std::__ndk1::function<bool ()>, std::__ndk1::allocator<std::__ndk1::function<bool ()> >, void ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcINS_8functionIFbvEEENS_9allocatorIS4_EEFvvEEE -> NSt6__ndk110__function6__baseIFvvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_std_ndk1_function_bool_std_ndk1_allocator_std_ndk1_function_bool_void : public std_function_base_F_void_void {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_30; // +0x30

    // vtable[0] @ 0x14b7318 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_std_function_func_std_function_bool_std_allocator_std_function_bool_void;
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0x14b7318..0x14b735c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14b735c (92 bytes, 23 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        this->vtable = &vtable_std_function_func_std_function_bool_std_allocator_std_function_bool_void;
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) goto loc_14b73a8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14b73a4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14b73a4:
        ((auto(*)(...))(x8))(x0);
        loc_14b73a8:
        return operator_delete@plt(this);
        // 0x14b735c..0x14b73b8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x14b73b8 (148 bytes, 37 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        auto call_0_1 = operator_new@plt(64);
        *(int64_t*)(call_0_1) = &vtable_std_function_func_std_function_bool_std_allocator_std_function_bool_void;
        x0 = (int64_t)(this->ptr_30);
        x1 = (int64_t)((call_0_1 + 0x10));
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            if ((this + 16) == x0) goto loc_14b7418;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x19) + 0x30) = vcall_2_1;
            goto loc_14b7428;
        }
        *(int64_t*)((char*)(x19) + 0x30) = 0;
        loc_14b7428:
        return x19;
        loc_14b7418:
        *(int64_t*)((char*)(x19) + 0x30) = x1;
        x0->vfunc_3();
        goto loc_14b7428;
        // 0x14b73b8..0x14b744c: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x14b744c (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        *(int64_t*)(arg1) = &vtable_std_function_func_std_function_bool_std_allocator_std_function_bool_void;
        x0 = (int64_t)(this);
        x1 = (int64_t)((arg1 + 0x10));
        x8 = (int64_t)(this->ptr_30);
        if (x0->ptr_30 != 0) {
            if ((x0 + 16) == x8) goto loc_14b74a8;
            auto vcall_2_1 = x8->vfunc_2();
            *(int64_t*)((char*)(arg1) + 0x30) = vcall_2_1;
            x0 = (int64_t)(vcall_2_1);
            goto loc_14b749c;
        }
        *(int64_t*)((char*)(arg1) + 0x30) = 0;
        loc_14b749c:
        return x0;
        loc_14b74a8:
        *(int64_t*)((char*)(arg1) + 0x30) = x1;
        return ((RtObject*)(*(int64_t*)((char*)(x0) + 0x30)))->vfunc_3();
        // 0x14b744c..0x14b74c4: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x14b74c4 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0x14b74c4..0x14b74f8: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x14b74f8 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) goto loc_14b7534;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14b7530;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14b7530:
        ((auto(*)(...))(x8))(x0);
        loc_14b7534:
        return operator_delete@plt(this);
        // 0x14b74f8..0x14b7544: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x14b7544 (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this->ptr_30);
        if (x0 != 0) {
            return x0->vfunc_6();
        }
        auto call_2_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_2_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_2_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x14b7544..0x14b758c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 1 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x14b758c (28 bytes, 7 instructions)
    // strings: ["NSt6__ndk18functionIFbvEEE"]
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((*(int64_t*)((char*)(arg1) + 0x8) == typeinfo_name_std_function_F_bool_void) ? (this + 16) : 0);
        // 0x14b758c..0x14b75a8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x14b75a8 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return typeinfo_for_std_function_F_bool_void;
        // 0x14b75a8..0x14b75b4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24dc0e8) ---
    //   [0] 0x14b7318  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_8functionIFbvEEENS_9allocatorIS4_EEFvvEEE
    //   [1] 0x14b735c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_8functionIFbvEEENS_9allocatorIS4_EEFvvEEE; deleting destructor (calls operator delete)
    //   [2] 0x14b73b8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_8functionIFbvEEENS_9allocatorIS4_EEFvvEEE; deleting destructor (calls operator delete)
    //   [3] 0x14b744c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_8functionIFbvEEENS_9allocatorIS4_EEFvvEEE
    //   [4] 0x14b74c4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_8functionIFbvEEENS_9allocatorIS4_EEFvvEEE
    //   [5] 0x14b74f8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_8functionIFbvEEENS_9allocatorIS4_EEFvvEEE
    //   [6] 0x14b7544  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_8functionIFbvEEENS_9allocatorIS4_EEFvvEEE
    //   [7] 0x14b758c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_8functionIFbvEEENS_9allocatorIS4_EEFvvEEE
    //   [8] 0x14b75a8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_8functionIFbvEEENS_9allocatorIS4_EEFvvEEE
};
