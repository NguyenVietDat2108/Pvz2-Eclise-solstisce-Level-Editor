// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk120__shared_ptr_emplaceI29StringContextAwardBroadcasterNS_9allocatorIS1_EEEE | VTable: 0x242e288 (5 virtual slots) | type_info 0x242e2b0
// C++ name: std::__ndk1::__shared_ptr_emplace<StringContextAwardBroadcaster, std::__ndk1::allocator<StringContextAwardBroadcaster> >
// Inheritance (RTTI primary bases): NSt6__ndk120__shared_ptr_emplaceI29StringContextAwardBroadcasterNS_9allocatorIS1_EEEE -> NSt6__ndk119__shared_weak_countE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_shared_ptr_emplace_StringContextAwardBroadcaster_std_ndk1_allocator_StringContextAwardBroadcaster : public std_shared_weak_count {
public:
    // Member Fields (7 RtClass / accessed offsets):
    int64_t ptr_18; // +0x18
    uint8_t u8_28; // +0x28
    int64_t ptr_38; // +0x38
    uint8_t u8_40; // +0x40
    int64_t ptr_50; // +0x50
    uint8_t u8_60; // +0x60
    int64_t ptr_70; // +0x70

    // vtable[0] @ 0xd64eb0 (132 bytes, 33 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_std_shared_ptr_emplace_StringContextAwardBroadcaster_std_allocator_StringContextAwardBroadcaster;
        this->ptr_18 = &vtable_StringContextAwardBroadcaster;
        if (((this->u8_60) & 1) == 0) {
            if (((this->u8_40) & 1) != 0) goto loc_d64f20;
            loc_d64ef0: // loop header
            if (((this->u8_28) & 1) != 0) {
                loc_d64ef8: // loop header
                operator_delete@plt(this->ptr_38);
            }
            loc_d64f00: // loop header
            return std_shared_weak_count_shared_weak_count_dtor@plt(this);
        }
        operator_delete@plt(this->ptr_70);
        if (((this->u8_40) & 1) == 0) goto loc_d64ef0;
        loc_d64f20:
        operator_delete@plt(this->ptr_50);
        if (((this->u8_28) & 1) != 0) goto loc_d64ef8;
        goto loc_d64f00;
        // 0xd64eb0..0xd64f34: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd64f34 (140 bytes, 35 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_std_shared_ptr_emplace_StringContextAwardBroadcaster_std_allocator_StringContextAwardBroadcaster;
        this->ptr_18 = &vtable_StringContextAwardBroadcaster;
        if (((this->u8_60) & 1) == 0) {
            if (((this->u8_40) & 1) != 0) goto loc_d64fac;
            loc_d64f74: // loop header
            if (((this->u8_28) & 1) != 0) {
                loc_d64f7c: // loop header
                operator_delete@plt(this->ptr_38);
            }
            loc_d64f84: // loop header
            std_shared_weak_count_shared_weak_count_dtor@plt(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->ptr_70);
        if (((this->u8_40) & 1) == 0) goto loc_d64f74;
        loc_d64fac:
        operator_delete@plt(this->ptr_50);
        if (((this->u8_28) & 1) != 0) goto loc_d64f7c;
        goto loc_d64f84;
        // 0xd64f34..0xd64fc0: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd64fc0 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)((this + 0x18)))->vfunc_0();
        // 0xd64fc0..0xd64fcc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] -> _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported function, no body in this module)

    // vtable[4] @ 0xd64fcc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xd64fcc..0xd64fd0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x242e288) ---
    //   [0] 0xd64eb0  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI29StringContextAwardBroadcasterNS_9allocatorIS1_EEEE; deleting destructor (calls operator delete)
    //   [1] 0xd64f34  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI29StringContextAwardBroadcasterNS_9allocatorIS1_EEEE; deleting destructor (calls operator delete)
    //   [2] 0xd64fc0  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI29StringContextAwardBroadcasterNS_9allocatorIS1_EEEE
    //   [3] _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI29StringContextAwardBroadcasterNS_9allocatorIS1_EEEE
    //   [4] 0xd64fcc  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI29StringContextAwardBroadcasterNS_9allocatorIS1_EEEE
};
