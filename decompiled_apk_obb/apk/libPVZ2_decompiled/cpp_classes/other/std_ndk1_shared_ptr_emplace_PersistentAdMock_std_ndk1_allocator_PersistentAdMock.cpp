// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk120__shared_ptr_emplaceI16PersistentAdMockNS_9allocatorIS1_EEEE | VTable: 0x24b9d58 (5 virtual slots) | type_info 0x24b9d80
// C++ name: std::__ndk1::__shared_ptr_emplace<PersistentAdMock, std::__ndk1::allocator<PersistentAdMock> >
// Inheritance (RTTI primary bases): NSt6__ndk120__shared_ptr_emplaceI16PersistentAdMockNS_9allocatorIS1_EEEE -> NSt6__ndk119__shared_weak_countE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_shared_ptr_emplace_PersistentAdMock_std_ndk1_allocator_PersistentAdMock : public std_shared_weak_count {
public:
    // Member Fields (7 RtClass / accessed offsets):
    int64_t ptr_18; // +0x18
    uint8_t u8_20; // +0x20
    int64_t ptr_30; // +0x30
    uint8_t u8_38; // +0x38
    int64_t ptr_48; // +0x48
    uint8_t u8_50; // +0x50
    int64_t ptr_60; // +0x60

    // vtable[0] @ 0x12b2434 (132 bytes, 33 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_std_shared_ptr_emplace_PersistentAdMock_std_allocator_PersistentAdMock;
        this->ptr_18 = &vtable_PersistentAdMock;
        if (((this->u8_50) & 1) == 0) {
            if (((this->u8_38) & 1) != 0) goto loc_12b24a4;
            loc_12b2474: // loop header
            if (((this->u8_20) & 1) != 0) {
                loc_12b247c: // loop header
                operator_delete@plt(this->ptr_30);
            }
            loc_12b2484: // loop header
            return std_shared_weak_count_shared_weak_count_dtor@plt(this);
        }
        operator_delete@plt(this->ptr_60);
        if (((this->u8_38) & 1) == 0) goto loc_12b2474;
        loc_12b24a4:
        operator_delete@plt(this->ptr_48);
        if (((this->u8_20) & 1) != 0) goto loc_12b247c;
        goto loc_12b2484;
        // 0x12b2434..0x12b24b8: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x12b24b8 (140 bytes, 35 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_std_shared_ptr_emplace_PersistentAdMock_std_allocator_PersistentAdMock;
        this->ptr_18 = &vtable_PersistentAdMock;
        if (((this->u8_50) & 1) == 0) {
            if (((this->u8_38) & 1) != 0) goto loc_12b2530;
            loc_12b24f8: // loop header
            if (((this->u8_20) & 1) != 0) {
                loc_12b2500: // loop header
                operator_delete@plt(this->ptr_30);
            }
            loc_12b2508: // loop header
            std_shared_weak_count_shared_weak_count_dtor@plt(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->ptr_60);
        if (((this->u8_38) & 1) == 0) goto loc_12b24f8;
        loc_12b2530:
        operator_delete@plt(this->ptr_48);
        if (((this->u8_20) & 1) != 0) goto loc_12b2500;
        goto loc_12b2508;
        // 0x12b24b8..0x12b2544: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x12b2544 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)((this + 0x18)))->vfunc_6();
        // 0x12b2544..0x12b2550: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] -> _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported function, no body in this module)

    // vtable[4] @ 0x12b2550 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x12b2550..0x12b2554: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24b9d58) ---
    //   [0] 0x12b2434  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI16PersistentAdMockNS_9allocatorIS1_EEEE; deleting destructor (calls operator delete)
    //   [1] 0x12b24b8  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI16PersistentAdMockNS_9allocatorIS1_EEEE; deleting destructor (calls operator delete)
    //   [2] 0x12b2544  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI16PersistentAdMockNS_9allocatorIS1_EEEE
    //   [3] _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI16PersistentAdMockNS_9allocatorIS1_EEEE
    //   [4] 0x12b2550  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI16PersistentAdMockNS_9allocatorIS1_EEEE
};
