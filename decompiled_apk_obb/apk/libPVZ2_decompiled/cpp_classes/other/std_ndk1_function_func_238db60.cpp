// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN17DraperAdImmediate4ShowENS_8functionIFvvEEENS3_IFbvEEEE3$_0NS_9allocatorIS8_EEFv22DraperAdWidgetResponseEEE | VTable: 0x238db18 (9 virtual slots) | type_info 0x238db60
// C++ name: std::__ndk1::__function::__func<DraperAdImmediate::Show(std::__ndk1::function<void ()>, std::__ndk1::function<bool ()>)::$_0, std::__ndk1::allocator<DraperAdImmediate::Show(std::__ndk1::function<void ()>, std::__ndk1::function<bool ()>)::$_0>, void (DraperAdWidgetResponse)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN17DraperAdImmediate4ShowENS_8functionIFvvEEENS3_IFbvEEEE3$_0NS_9allocatorIS8_EEFv22DraperAdWidgetResponseEEE -> NSt6__ndk110__function6__baseIFv22DraperAdWidgetResponseEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_DraperAdImmediate_Show_std_ndk1_function_void_std_ndk1_function_bool_0_std_ndk1_allocator_DraperAdImmediate_Show_std_ndk1_function_void_std_ndk1_function_bool_0_void_DraperAdWidgetResponse : public std_function_base_F_void_DraperAdWidgetResponse {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_40; // +0x40
    int64_t ptr_70; // +0x70

    // vtable[0] @ 0x6dd12c (140 bytes, 35 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_DraperAdImmediate_Show_std_function_void_std_function_bool_0_std_allocator_DraperAdImmediate_Show_std_function_void_std_function_bool_0_void_DraperAdWidgetResponse;
        this->vtable = (v0_1 + 16);
        x0 = (int64_t)(this->ptr_70);
        if ((this + 80) != x0) {
            if (x0 == 0) goto loc_6dd178;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_6dd174;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_6dd174:
        ((auto(*)(...))(x8))(x0);
        loc_6dd178:
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) {
                return x0;
            }
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_6dd1a0;
        }
        x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_6dd1a0:
        return ((auto(*)(...))(x1))(x0);
        // 0x6dd12c..0x6dd1b8: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6dd1b8 (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_DraperAdImmediate_Show_std_function_void_std_function_bool_0_std_allocator_DraperAdImmediate_Show_std_function_void_std_function_bool_0_void_DraperAdWidgetResponse;
        this->vtable = (v0_1 + 16);
        x0 = (int64_t)(this->ptr_70);
        if ((this + 80) != x0) {
            if (x0 == 0) goto loc_6dd204;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_6dd200;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_6dd200:
        ((auto(*)(...))(x8))(x0);
        loc_6dd204:
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_6dd230;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_6dd22c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_6dd22c:
        ((auto(*)(...))(x8))(x0);
        loc_6dd230:
        return operator_delete@plt(this);
        // 0x6dd1b8..0x6dd240: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6dd240 (304 bytes, 76 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = operator_new@plt(128);
        auto v0_2 = &vtable_std_function_func_DraperAdImmediate_Show_std_function_void_std_function_bool_0_std_allocator_DraperAdImmediate_Show_std_function_void_std_function_bool_0_void_DraperAdWidgetResponse;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x10) = this->ptr_10;
        x0 = (int64_t)(this->ptr_40);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)((call_0_1 + 32));
        if (x0 != 0) {
            if ((this + 32) == x0) goto loc_6dd2bc;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x19) + 0x40) = vcall_2_1;
            x0 = (int64_t)(this->ptr_70);
            if (x0 != 0) goto loc_6dd2d8;
            goto loc_6dd2f8;
        }
        *(int64_t*)((char*)(x19) + 0x40) = 0;
        x0 = (int64_t)(this->ptr_70);
        if (x0 == 0) {
        } else {
            loc_6dd2d8:
            if ((this + 80) == x0) goto loc_6dd300;
            auto vcall_8_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x19) + 0x70) = vcall_8_1;
            goto loc_6dd314;
        }
        loc_6dd2f8:
        *(int64_t*)((char*)(x19) + 0x70) = 0;
        loc_6dd314:
        return x19;
        loc_6dd2bc:
        *(int64_t*)((char*)(x19) + 0x40) = x20;
        x0->vfunc_3(x20);
        x0 = (int64_t)(this->ptr_70);
        if (x0 == 0) goto loc_6dd2f8;
        goto loc_6dd2d8;
        loc_6dd300:
        *(int64_t*)((char*)(x19) + 0x70) = (x19 + 80);
        x0->vfunc_3((x19 + 80));
        goto loc_6dd314;
        // 0x6dd240..0x6dd370: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // vtable[3] @ 0x6dd370 (280 bytes, 70 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto v0_1 = &vtable_std_function_func_DraperAdImmediate_Show_std_function_void_std_function_bool_0_std_allocator_DraperAdImmediate_Show_std_function_void_std_function_bool_0_void_DraperAdWidgetResponse;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x10) = this->ptr_10;
        x0 = (int64_t)(this->ptr_40);
        x20 = (int64_t)((arg1 + 32));
        if (x0 != 0) {
            if ((this + 32) == x0) goto loc_6dd404;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(arg1) + 0x40) = vcall_2_1;
            x0 = (int64_t)(this->ptr_70);
            if (x0 == 0) goto loc_6dd3fc;
            loc_6dd3d0: // loop header
            if ((this + 80) == x0) goto loc_6dd428;
            auto vcall_4_1 = x0->vfunc_2();
            *(int64_t*)((char*)(arg1) + 0x70) = vcall_4_1;
            x0 = (int64_t)(vcall_4_1);
            goto loc_6dd440;
        }
        *(int64_t*)((char*)(arg1) + 0x40) = 0;
        x0 = (int64_t)(this->ptr_70);
        if (x0 != 0) goto loc_6dd3d0;
        loc_6dd3fc: // loop header
        *(int64_t*)((char*)(arg1) + 0x70) = 0;
        loc_6dd440:
        return x0;
        loc_6dd404:
        *(int64_t*)((char*)(arg1) + 0x40) = x20;
        ((RtObject*)(this->ptr_40))->vfunc_3(x20);
        x0 = (int64_t)(this->ptr_70);
        if (x0 != 0) goto loc_6dd3d0;
        goto loc_6dd3fc;
        loc_6dd428:
        *(int64_t*)((char*)(arg1) + 0x70) = (arg1 + 80);
        auto vcall_9_1 = ((RtObject*)(this->ptr_70))->vfunc_3((arg1 + 80));
        x0 = (int64_t)(vcall_9_1);
        goto loc_6dd440;
        // 0x6dd370..0x6dd488: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // vtable[4] @ 0x6dd488 (124 bytes, 31 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_70);
        if ((this + 80) != x0) {
            if (x0 == 0) goto loc_6dd4c4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_6dd4c0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_6dd4c0:
        ((auto(*)(...))(x8))(x0);
        loc_6dd4c4:
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) {
                return x0;
            }
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_6dd4ec;
        }
        x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_6dd4ec:
        return ((auto(*)(...))(x1))(x0);
        // 0x6dd488..0x6dd504: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x6dd504 (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_70);
        if ((this + 80) != x0) {
            if (x0 == 0) goto loc_6dd540;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_6dd53c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_6dd53c:
        ((auto(*)(...))(x8))(x0);
        loc_6dd540:
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_6dd56c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_6dd568;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_6dd568:
        ((auto(*)(...))(x8))(x0);
        loc_6dd56c:
        return operator_delete@plt(this);
        // 0x6dd504..0x6dd57c: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x6dd57c (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        if (((int32_t)(*(int32_t*)(arg1))) == 1) {
            x0 = (int64_t)(this->ptr_70);
            if (x0 == 0) goto loc_6dd5c8;
            x0->vfunc_6();
        }
        x0 = (int64_t)(this->ptr_40);
        if (x0 != 0) {
            return x0->vfunc_6();
        }
        loc_6dd5c8:
        auto call_5_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_5_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_5_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x6dd57c..0x6dd5f4: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x6dd5f4 (28 bytes, 7 instructions)
    // strings: ["ZN17DraperAdImmediate4ShowENSt6__ndk18functionIFvvEEENS1_IFbvEEEE3$_0"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN17DraperAdImmediate4ShowENSt6__ndk18functionIFvvEEENS1_IFbvEEEE3$_0") ? (this + 16) : 0);
        return v0_1;
        // 0x6dd5f4..0x6dd610: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x6dd610 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x6dd610..0x6dd61c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x238db18) ---
    //   [0] 0x6dd12c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN17DraperAdImmediate4ShowENS_8functionIFvvEEENS3_IFbvEEEE3$_0NS_9allocatorIS8_EEFv22DraperAdWidgetResponseEEE
    //   [1] 0x6dd1b8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN17DraperAdImmediate4ShowENS_8functionIFvvEEENS3_IFbvEEEE3$_0NS_9allocatorIS8_EEFv22DraperAdWidgetResponseEEE; deleting destructor (calls operator delete)
    //   [2] 0x6dd240  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN17DraperAdImmediate4ShowENS_8functionIFvvEEENS3_IFbvEEEE3$_0NS_9allocatorIS8_EEFv22DraperAdWidgetResponseEEE; deleting destructor (calls operator delete)
    //   [3] 0x6dd370  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN17DraperAdImmediate4ShowENS_8functionIFvvEEENS3_IFbvEEEE3$_0NS_9allocatorIS8_EEFv22DraperAdWidgetResponseEEE
    //   [4] 0x6dd488  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN17DraperAdImmediate4ShowENS_8functionIFvvEEENS3_IFbvEEEE3$_0NS_9allocatorIS8_EEFv22DraperAdWidgetResponseEEE
    //   [5] 0x6dd504  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN17DraperAdImmediate4ShowENS_8functionIFvvEEENS3_IFbvEEEE3$_0NS_9allocatorIS8_EEFv22DraperAdWidgetResponseEEE
    //   [6] 0x6dd57c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN17DraperAdImmediate4ShowENS_8functionIFvvEEENS3_IFbvEEEE3$_0NS_9allocatorIS8_EEFv22DraperAdWidgetResponseEEE
    //   [7] 0x6dd5f4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN17DraperAdImmediate4ShowENS_8functionIFvvEEENS3_IFbvEEEE3$_0NS_9allocatorIS8_EEFv22DraperAdWidgetResponseEEE
    //   [8] 0x6dd610  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN17DraperAdImmediate4ShowENS_8functionIFvvEEENS3_IFbvEEEE3$_0NS_9allocatorIS8_EEFv22DraperAdWidgetResponseEEE
};
