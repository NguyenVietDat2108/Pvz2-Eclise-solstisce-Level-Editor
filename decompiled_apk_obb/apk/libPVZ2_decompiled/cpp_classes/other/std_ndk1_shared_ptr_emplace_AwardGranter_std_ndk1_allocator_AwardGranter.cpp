// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk120__shared_ptr_emplaceI12AwardGranterNS_9allocatorIS1_EEEE | VTable: 0x242dbb8 (5 virtual slots) | type_info 0x242dbe0
// C++ name: std::__ndk1::__shared_ptr_emplace<AwardGranter, std::__ndk1::allocator<AwardGranter> >
// Inheritance (RTTI primary bases): NSt6__ndk120__shared_ptr_emplaceI12AwardGranterNS_9allocatorIS1_EEEE -> NSt6__ndk119__shared_weak_countE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_shared_ptr_emplace_AwardGranter_std_ndk1_allocator_AwardGranter : public std_shared_weak_count {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30

    // vtable[0] @ 0xd631ec (232 bytes, 58 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_std_shared_ptr_emplace_AwardGranter_std_allocator_AwardGranter;
        x21 = (int64_t)(this->ptr_28);
        if (x21 != 0) {
            x22 = (int64_t)(this->ptr_30);
            if (x22 != x21) {
                loc_d63224: // loop header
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
                    if (x9 == 0) goto loc_d63254;
                }
                if (x22 != x21) goto loc_d63224;
                loc_d63274:
                x0 = (int64_t)(this->ptr_28);
                goto loc_d63280;
            }
            x0 = (int64_t)(x21);
            loc_d63280:
            this->ptr_30 = x21;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_20);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_14_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_14_1 - 1);
                x9 = (int64_t)(excl_14_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        return std_shared_weak_count_shared_weak_count_dtor@plt(this);
        loc_d63254:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        if (x22 != x21) goto loc_d63224;
        goto loc_d63274;
        // 0xd631ec..0xd632d4: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd632d4 (240 bytes, 60 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_std_shared_ptr_emplace_AwardGranter_std_allocator_AwardGranter;
        x21 = (int64_t)(this->ptr_28);
        if (x21 != 0) {
            x22 = (int64_t)(this->ptr_30);
            if (x22 != x21) {
                loc_d6330c: // loop header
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
                    if (x9 == 0) goto loc_d6333c;
                }
                if (x22 != x21) goto loc_d6330c;
                loc_d6335c:
                x0 = (int64_t)(this->ptr_28);
                goto loc_d63368;
            }
            x0 = (int64_t)(x21);
            loc_d63368:
            this->ptr_30 = x21;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_20);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_14_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_14_1 - 1);
                x9 = (int64_t)(excl_14_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        std_shared_weak_count_shared_weak_count_dtor@plt(this);
        return operator_delete@plt(this);
        loc_d6333c:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        if (x22 != x21) goto loc_d6330c;
        goto loc_d6335c;
        // 0xd632d4..0xd633c4: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd633c4 (224 bytes, 56 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        x21 = (int64_t)(this->ptr_28);
        if (x0->ptr_28 != 0) {
            x22 = (int64_t)(this->ptr_30);
            if (x22 != x21) {
                loc_d633ec: // loop header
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
                    if (x9 == 0) goto loc_d6341c;
                }
                if (x22 != x21) goto loc_d633ec;
                loc_d6343c:
                x0 = (int64_t)(this->ptr_28);
                goto loc_d63448;
            }
            x0 = (int64_t)(x21);
            loc_d63448:
            this->ptr_30 = x21;
            auto call_11_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_11_1);
        }
        x19 = (int64_t)(this->ptr_20);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_14_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_14_1 - 1);
                x9 = (int64_t)(excl_14_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_d63480;
        }
        return x0;
        loc_d6341c:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        if (x22 != x21) goto loc_d633ec;
        goto loc_d6343c;
        loc_d63480:
        x19->vfunc_2();
        return std_shared_weak_count_release_weak@plt(x19);
        // 0xd633c4..0xd634a4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[3] -> _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported function, no body in this module)

    // vtable[4] @ 0xd634a4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xd634a4..0xd634a8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x242dbb8) ---
    //   [0] 0xd631ec  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI12AwardGranterNS_9allocatorIS1_EEEE; deleting destructor (calls operator delete)
    //   [1] 0xd632d4  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI12AwardGranterNS_9allocatorIS1_EEEE; deleting destructor (calls operator delete)
    //   [2] 0xd633c4  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI12AwardGranterNS_9allocatorIS1_EEEE; deleting destructor (calls operator delete)
    //   [3] _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI12AwardGranterNS_9allocatorIS1_EEEE
    //   [4] 0xd634a4  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI12AwardGranterNS_9allocatorIS1_EEEE
};
