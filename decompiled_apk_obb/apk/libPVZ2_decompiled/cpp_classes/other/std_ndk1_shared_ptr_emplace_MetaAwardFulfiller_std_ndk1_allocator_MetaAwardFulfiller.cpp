// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk120__shared_ptr_emplaceI18MetaAwardFulfillerNS_9allocatorIS1_EEEE | VTable: 0x242dca8 (5 virtual slots) | type_info 0x242dcd0
// C++ name: std::__ndk1::__shared_ptr_emplace<MetaAwardFulfiller, std::__ndk1::allocator<MetaAwardFulfiller> >
// Inheritance (RTTI primary bases): NSt6__ndk120__shared_ptr_emplaceI18MetaAwardFulfillerNS_9allocatorIS1_EEEE -> NSt6__ndk119__shared_weak_countE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_shared_ptr_emplace_MetaAwardFulfiller_std_ndk1_allocator_MetaAwardFulfiller : public std_shared_weak_count {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28

    // vtable[0] @ 0xd6363c (192 bytes, 48 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_std_shared_ptr_emplace_MetaAwardFulfiller_std_allocator_MetaAwardFulfiller;
        this->ptr_18 = &vtable_MetaAwardFulfiller;
        x21 = (int64_t)(this->ptr_20);
        if (x21 != 0) {
            x22 = (int64_t)(this->ptr_28);
            if (x22 != x21) {
                loc_d63684: // loop header
                bool cond_2 = (*(int64_t*)((char*)(x22) - 0x8) == 0);
                x20 = (int64_t)(*(int64_t*)((char*)(x22) - 0x8));
                x22 = (int64_t)((x22 - 16));
                if (!cond_2) {
                    x8 = (int64_t)((x20 + 8));
                    do {
                        uint64_t excl_4_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_4_1 - 1);
                        x9 = (int64_t)(excl_4_1);
                    } while (0 != 0);
                    if (x9 == 0) goto loc_d636b4;
                }
                if (x22 != x21) goto loc_d63684;
                loc_d636d4:
                x0 = (int64_t)(this->ptr_20);
                goto loc_d636e0;
            }
            x0 = (int64_t)(x21);
            loc_d636e0:
            this->ptr_28 = x21;
            operator_delete@plt(x0);
        }
        return std_shared_weak_count_shared_weak_count_dtor@plt(this);
        loc_d636b4:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        if (x22 != x21) goto loc_d63684;
        goto loc_d636d4;
        // 0xd6363c..0xd636fc: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd636fc (200 bytes, 50 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_std_shared_ptr_emplace_MetaAwardFulfiller_std_allocator_MetaAwardFulfiller;
        this->ptr_18 = &vtable_MetaAwardFulfiller;
        x21 = (int64_t)(this->ptr_20);
        if (x21 != 0) {
            x22 = (int64_t)(this->ptr_28);
            if (x22 != x21) {
                loc_d63744: // loop header
                bool cond_2 = (*(int64_t*)((char*)(x22) - 0x8) == 0);
                x20 = (int64_t)(*(int64_t*)((char*)(x22) - 0x8));
                x22 = (int64_t)((x22 - 16));
                if (!cond_2) {
                    x8 = (int64_t)((x20 + 8));
                    do {
                        uint64_t excl_4_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_4_1 - 1);
                        x9 = (int64_t)(excl_4_1);
                    } while (0 != 0);
                    if (x9 == 0) goto loc_d63774;
                }
                if (x22 != x21) goto loc_d63744;
                loc_d63794:
                x0 = (int64_t)(this->ptr_20);
                goto loc_d637a0;
            }
            x0 = (int64_t)(x21);
            loc_d637a0:
            this->ptr_28 = x21;
            operator_delete@plt(x0);
        }
        std_shared_weak_count_shared_weak_count_dtor@plt(this);
        return operator_delete@plt(this);
        loc_d63774:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        if (x22 != x21) goto loc_d63744;
        goto loc_d63794;
        // 0xd636fc..0xd637c4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd637c4 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)((this + 0x18)))->vfunc_0();
        // 0xd637c4..0xd637d0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] -> _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported function, no body in this module)

    // vtable[4] @ 0xd637d0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xd637d0..0xd637d4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x242dca8) ---
    //   [0] 0xd6363c  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI18MetaAwardFulfillerNS_9allocatorIS1_EEEE; deleting destructor (calls operator delete)
    //   [1] 0xd636fc  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI18MetaAwardFulfillerNS_9allocatorIS1_EEEE; deleting destructor (calls operator delete)
    //   [2] 0xd637c4  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI18MetaAwardFulfillerNS_9allocatorIS1_EEEE
    //   [3] _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI18MetaAwardFulfillerNS_9allocatorIS1_EEEE
    //   [4] 0xd637d0  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI18MetaAwardFulfillerNS_9allocatorIS1_EEEE
};
