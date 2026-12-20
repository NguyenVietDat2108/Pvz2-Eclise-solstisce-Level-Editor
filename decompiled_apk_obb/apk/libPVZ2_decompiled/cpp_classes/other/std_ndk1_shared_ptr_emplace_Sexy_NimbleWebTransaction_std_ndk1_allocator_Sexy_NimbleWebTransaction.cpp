// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk120__shared_ptr_emplaceIN4Sexy20NimbleWebTransactionENS_9allocatorIS2_EEEE | VTable: 0x24e3a18 (5 virtual slots) | type_info 0x24e3a40
// C++ name: std::__ndk1::__shared_ptr_emplace<Sexy::NimbleWebTransaction, std::__ndk1::allocator<Sexy::NimbleWebTransaction> >
// Inheritance (RTTI primary bases): NSt6__ndk120__shared_ptr_emplaceIN4Sexy20NimbleWebTransactionENS_9allocatorIS2_EEEE -> NSt6__ndk119__shared_weak_countE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_shared_ptr_emplace_Sexy_NimbleWebTransaction_std_ndk1_allocator_Sexy_NimbleWebTransaction : public std_shared_weak_count {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_30; // +0x30
    int64_t ptr_60; // +0x60

    // vtable[0] @ 0x16816f4 (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        this->vtable = &vtable_std_shared_ptr_emplace_Sexy_NimbleWebTransaction_std_allocator_Sexy_NimbleWebTransaction;
        x0 = (int64_t)(this->ptr_60);
        if ((this + 64) != x0) {
            if (x0 == 0) goto loc_1681740;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_168173c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_168173c:
        ((auto(*)(...))(x8))(x0);
        loc_1681740:
        x20 = (int64_t)(this->ptr_30);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_7_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_7_1 - 1);
                x9 = (int64_t)(excl_7_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        return std_shared_weak_count_shared_weak_count_dtor@plt(this);
        // 0x16816f4..0x1681788: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1681788 (156 bytes, 39 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        this->vtable = &vtable_std_shared_ptr_emplace_Sexy_NimbleWebTransaction_std_allocator_Sexy_NimbleWebTransaction;
        x0 = (int64_t)(this->ptr_60);
        if ((this + 64) != x0) {
            if (x0 == 0) goto loc_16817d4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_16817d0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_16817d0:
        ((auto(*)(...))(x8))(x0);
        loc_16817d4:
        x20 = (int64_t)(this->ptr_30);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_7_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_7_1 - 1);
                x9 = (int64_t)(excl_7_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        std_shared_weak_count_shared_weak_count_dtor@plt(this);
        return operator_delete@plt(this);
        // 0x1681788..0x1681824: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1681824 (136 bytes, 34 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        x0 = (int64_t)(this->ptr_60);
        x19 = (int64_t)(this);
        if ((x19 + 64) != x0) {
            if (x0 == 0) goto loc_1681860;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_168185c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_168185c:
        auto vcall_4_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_4_1);
        loc_1681860:
        x19 = (int64_t)(this->ptr_30);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_7_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_7_1 - 1);
                x9 = (int64_t)(excl_7_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_168188c;
        }
        return x0;
        loc_168188c:
        x19->vfunc_2();
        return std_shared_weak_count_release_weak@plt(x19);
        // 0x1681824..0x16818ac: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[3] -> _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported function, no body in this module)

    // vtable[4] @ 0x16818ac (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x16818ac..0x16818b0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24e3a18) ---
    //   [0] 0x16816f4  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN4Sexy20NimbleWebTransactionENS_9allocatorIS2_EEEE
    //   [1] 0x1681788  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN4Sexy20NimbleWebTransactionENS_9allocatorIS2_EEEE; deleting destructor (calls operator delete)
    //   [2] 0x1681824  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN4Sexy20NimbleWebTransactionENS_9allocatorIS2_EEEE
    //   [3] _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN4Sexy20NimbleWebTransactionENS_9allocatorIS2_EEEE
    //   [4] 0x16818ac  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN4Sexy20NimbleWebTransactionENS_9allocatorIS2_EEEE
};
