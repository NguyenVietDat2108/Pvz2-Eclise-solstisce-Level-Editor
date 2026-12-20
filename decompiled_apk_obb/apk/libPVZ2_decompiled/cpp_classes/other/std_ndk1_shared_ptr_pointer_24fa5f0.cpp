// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk120__shared_ptr_pointerIPN2EA6Nimble4Base26NotificationListenerBridgeENS_14default_deleteIS4_EENS_9allocatorIS4_EEEE | VTable: 0x24fa5c8 (5 virtual slots) | type_info 0x24fa5f0
// C++ name: std::__ndk1::__shared_ptr_pointer<EA::Nimble::Base::NotificationListenerBridge*, std::__ndk1::default_delete<EA::Nimble::Base::NotificationListenerBridge>, std::__ndk1::allocator<EA::Nimble::Base::NotificationListenerBridge> >
// Inheritance (RTTI primary bases): NSt6__ndk120__shared_ptr_pointerIPN2EA6Nimble4Base26NotificationListenerBridgeENS_14default_deleteIS4_EENS_9allocatorIS4_EEEE -> NSt6__ndk119__shared_weak_countE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_shared_ptr_pointer_EA_Nimble_Base_NotificationListenerBridge_std_ndk1_default_delete_EA_Nimble_Base_NotificationListenerBridge_std_ndk1_allocator_EA_Nimble_Base_NotificationListenerBridge : public std_shared_weak_count {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_18; // +0x18

    // vtable[0] -> _ZNSt6__ndk119__shared_weak_countD2Ev (imported function, no body in this module)

    // vtable[1] @ 0x199ba94 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        std_shared_weak_count_shared_weak_count_dtor@plt(this);
        return operator_delete@plt(this);
        // 0x199ba94..0x199bab8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x199bab8 (16 bytes, 4 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this->ptr_18);
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x199bab8..0x199bac8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x199bac8 (28 bytes, 7 instructions)
    // strings: ["NSt6__ndk114default_deleteIN2EA6Nimble4Base26NotificationListenerBridgeEEE"]
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "NSt6__ndk114default_deleteIN2EA6Nimble4Base26NotificationListenerBridgeEEE") ? (this + 24) : 0);
        return v0_1;
        // 0x199bac8..0x199bae4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x199bae4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x199bae4..0x199bae8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24fa5c8) ---
    //   [0] _ZNSt6__ndk119__shared_weak_countD2Ev (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_pointerIPN2EA6Nimble4Base26NotificationListenerBridgeENS_14default_deleteIS4_EENS_9allocatorIS4_EEEE
    //   [1] 0x199ba94  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_pointerIPN2EA6Nimble4Base26NotificationListenerBridgeENS_14default_deleteIS4_EENS_9allocatorIS4_EEEE; deleting destructor (calls operator delete)
    //   [2] 0x199bab8  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_pointerIPN2EA6Nimble4Base26NotificationListenerBridgeENS_14default_deleteIS4_EENS_9allocatorIS4_EEEE; deleting destructor (calls operator delete)
    //   [3] 0x199bac8  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_pointerIPN2EA6Nimble4Base26NotificationListenerBridgeENS_14default_deleteIS4_EENS_9allocatorIS4_EEEE
    //   [4] 0x199bae4  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_pointerIPN2EA6Nimble4Base26NotificationListenerBridgeENS_14default_deleteIS4_EENS_9allocatorIS4_EEEE
};
