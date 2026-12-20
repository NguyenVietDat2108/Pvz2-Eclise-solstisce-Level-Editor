// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk120__shared_ptr_emplaceI19PlantAwardFulfillerNS_9allocatorIS1_EEEE | VTable: 0x242de28 (5 virtual slots) | type_info 0x242de50
// C++ name: std::__ndk1::__shared_ptr_emplace<PlantAwardFulfiller, std::__ndk1::allocator<PlantAwardFulfiller> >
// Inheritance (RTTI primary bases): NSt6__ndk120__shared_ptr_emplaceI19PlantAwardFulfillerNS_9allocatorIS1_EEEE -> NSt6__ndk119__shared_weak_countE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_shared_ptr_emplace_PlantAwardFulfiller_std_ndk1_allocator_PlantAwardFulfiller : public std_shared_weak_count {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_18; // +0x18
    uint8_t u8_30; // +0x30
    int64_t ptr_40; // +0x40
    uint8_t u8_48; // +0x48
    int64_t ptr_58; // +0x58
    int64_t ptr_70; // +0x70

    // vtable[0] @ 0xd63e50 (168 bytes, 42 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0;
        this->vtable = &vtable_std_shared_ptr_emplace_PlantAwardFulfiller_std_allocator_PlantAwardFulfiller;
        this->ptr_18 = &vtable_PlantAwardFulfiller;
        x20 = (int64_t)(this->ptr_70);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        this->ptr_18 = &vtable_BaseAwardFulfiller;
        if (((this->u8_48) & 1) != 0) {
            operator_delete@plt(this->ptr_58);
        }
        if (((this->u8_30) & 1) != 0) {
            operator_delete@plt(this->ptr_40);
        }
        return std_shared_weak_count_shared_weak_count_dtor@plt(this);
        // 0xd63e50..0xd63ef8: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd63ef8 (176 bytes, 44 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0;
        this->vtable = &vtable_std_shared_ptr_emplace_PlantAwardFulfiller_std_allocator_PlantAwardFulfiller;
        this->ptr_18 = &vtable_PlantAwardFulfiller;
        x20 = (int64_t)(this->ptr_70);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        this->ptr_18 = &vtable_BaseAwardFulfiller;
        if (((this->u8_48) & 1) != 0) {
            operator_delete@plt(this->ptr_58);
        }
        if (((this->u8_30) & 1) != 0) {
            operator_delete@plt(this->ptr_40);
        }
        std_shared_weak_count_shared_weak_count_dtor@plt(this);
        return operator_delete@plt(this);
        // 0xd63ef8..0xd63fa8: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd63fa8 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)((this + 0x18)))->vfunc_0();
        // 0xd63fa8..0xd63fb4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] -> _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported function, no body in this module)

    // vtable[4] @ 0xd63fb4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xd63fb4..0xd63fb8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x242de28) ---
    //   [0] 0xd63e50  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI19PlantAwardFulfillerNS_9allocatorIS1_EEEE; deleting destructor (calls operator delete)
    //   [1] 0xd63ef8  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI19PlantAwardFulfillerNS_9allocatorIS1_EEEE; deleting destructor (calls operator delete)
    //   [2] 0xd63fa8  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI19PlantAwardFulfillerNS_9allocatorIS1_EEEE
    //   [3] _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI19PlantAwardFulfillerNS_9allocatorIS1_EEEE
    //   [4] 0xd63fb4  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI19PlantAwardFulfillerNS_9allocatorIS1_EEEE
};
