// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble8Facebook14FacebookBridgeENS_9allocatorIS4_EEEE | VTable: 0x24fa668 (5 virtual slots) | type_info 0x24fa690
// C++ name: std::__ndk1::__shared_ptr_emplace<EA::Nimble::Facebook::FacebookBridge, std::__ndk1::allocator<EA::Nimble::Facebook::FacebookBridge> >
// Inheritance (RTTI primary bases): NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble8Facebook14FacebookBridgeENS_9allocatorIS4_EEEE -> NSt6__ndk119__shared_weak_countE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_shared_ptr_emplace_EA_Nimble_Facebook_FacebookBridge_std_ndk1_allocator_EA_Nimble_Facebook_FacebookBridge : public std_shared_weak_count {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0x199f858 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_shared_ptr_emplace_EA_Nimble_Facebook_FacebookBridge_std_allocator_EA_Nimble_Facebook_FacebookBridge;
        this->vtable = v0_1;
        if (this->ptr_18 != 0) {
            auto call_1_1 = EA_Nimble_getEnv@plt();
            call_1_1->vfunc_22(this->ptr_18);
        }
        return std_shared_weak_count_shared_weak_count_dtor@plt(this);
        // 0x199f858..0x199f8a4: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x199f8a4 (84 bytes, 21 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_shared_ptr_emplace_EA_Nimble_Facebook_FacebookBridge_std_allocator_EA_Nimble_Facebook_FacebookBridge;
        this->vtable = v0_1;
        if (this->ptr_18 != 0) {
            auto call_1_1 = EA_Nimble_getEnv@plt();
            call_1_1->vfunc_22(this->ptr_18);
        }
        std_shared_weak_count_shared_weak_count_dtor@plt(this);
        return operator_delete@plt(this);
        // 0x199f8a4..0x199f8f8: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[2] @ 0x199f8f8 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (x0->ptr_18 != 0) {
            auto call_1_1 = EA_Nimble_getEnv@plt(x0);
            auto vcall_1_2 = call_1_1->vfunc_22(*(int64_t*)((char*)(x0) + 0x18));
            x0 = (int64_t)(vcall_1_2);
        }
        return x0;
        // 0x199f8f8..0x199f934: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[3] -> _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported function, no body in this module)

    // vtable[4] @ 0x199f934 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x199f934..0x199f938: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24fa668) ---
    //   [0] 0x199f858  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble8Facebook14FacebookBridgeENS_9allocatorIS4_EEEE
    //   [1] 0x199f8a4  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble8Facebook14FacebookBridgeENS_9allocatorIS4_EEEE; deleting destructor (calls operator delete)
    //   [2] 0x199f8f8  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble8Facebook14FacebookBridgeENS_9allocatorIS4_EEEE
    //   [3] _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble8Facebook14FacebookBridgeENS_9allocatorIS4_EEEE
    //   [4] 0x199f934  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble8Facebook14FacebookBridgeENS_9allocatorIS4_EEEE
};
