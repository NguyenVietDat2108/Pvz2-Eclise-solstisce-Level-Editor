// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Nimble::Base::NimbleCppTimerImpl | VTable: 0x24f9480 (4 virtual slots) | type_info 0x24f9670
// C++ name: EA::Nimble::Base::NimbleCppTimerImpl
// Inheritance (RTTI primary bases): EA::Nimble::Base::NimbleCppTimerImpl -> NSt6__ndk123enable_shared_from_thisIN2EA6Nimble4Base18NimbleCppTimerImplEEE
// Output group: other
// All direct bases: NSt6__ndk123enable_shared_from_thisIN2EA6Nimble4Base18NimbleCppTimerImplEEE@+0x8, EA::Nimble::Base::NimbleCppTimer@+0x0
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Nimble_Base_NimbleCppTimerImpl : public std_enable_shared_from_this_EA_Nimble_Base_NimbleCppTimerImpl {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_50; // +0x50
    uint8_t u8_68; // +0x68
    int64_t ptr_c8; // +0xc8
    int64_t ptr_d0; // +0xd0

    // vtable[0] @ 0x195dd5c (408 bytes, 102 instructions) - destructor (called by the deleting destructor in slot 1)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        this->vtable = &vtable_EA_Nimble_Base_NimbleCppTimerImpl;
        if (((int32_t)(this->u8_68)) != 0) {
            std_recursive_mutex_lock@plt((this + 108));
            this->u8_68 = 0;
            std_mutex_lock@plt(this->ptr_c8);
            std_mutex_unlock@plt(this->ptr_c8);
            std_condition_variable_notify_one@plt((this + 152));
            std_recursive_mutex_unlock@plt((this + 108));
        }
        x20 = (int64_t)(this->ptr_d0);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_4_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_4_1 - 1);
                x9 = (int64_t)(excl_4_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        std_condition_variable_condition_variable_dtor@plt((this + 152));
        std_recursive_mutex_recursive_mutex_dtor@plt((this + 108));
        x0 = (int64_t)(this->ptr_50);
        if ((this + 48) != x0) {
            if (x0 == 0) goto loc_195de2c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_195de28;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_195de28:
        ((auto(*)(...))(x8))(x0);
        loc_195de2c:
        x0 = (int64_t)(this->ptr_10);
        if (x0 != 0) {
            return std_shared_weak_count_release_weak@plt();
        }
        return x0;
        // 0x195dd5c..0x195def4: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // vtable[1] @ 0x195def4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        EA_Nimble_Base_NimbleCppTimerImpl_vfunc_0_0x195dd5c(this);
        return operator_delete@plt(this);
        // 0x195def4..0x195df18: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x195df50 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_68)) != 0) {
            std_recursive_mutex_lock@plt((x0 + 108));
            *(uint8_t*)((char*)(x0) + 0x68) = 0;
            std_mutex_lock@plt(*(int64_t*)((char*)(x0) + 0xc8));
            std_mutex_unlock@plt(*(int64_t*)((char*)(x0) + 0xc8));
            std_condition_variable_notify_one@plt((x0 + 152));
            return std_recursive_mutex_unlock@plt((x0 + 108));
        }
        return x0;
        // 0x195df50..0x195dfc0: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x195df18 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        std_recursive_mutex_lock@plt((this + 108));
        std_recursive_mutex_unlock@plt((this + 108));
        return ((int32_t)(this->u8_68));
        // 0x195df18..0x195df50: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24f9480) ---
    //   [0] 0x195dd5c  own or inherited (primary base outside this module); introduced by EA::Nimble::Base::NimbleCppTimerImpl; destructor (called by the deleting destructor in slot 1)
    //   [1] 0x195def4  own or inherited (primary base outside this module); introduced by EA::Nimble::Base::NimbleCppTimerImpl; deleting destructor (calls operator delete)
    //   [2] 0x195df50  own or inherited (primary base outside this module); introduced by EA::Nimble::Base::NimbleCppTimerImpl
    //   [3] 0x195df18  own or inherited (primary base outside this module); introduced by EA::Nimble::Base::NimbleCppTimerImpl
};
