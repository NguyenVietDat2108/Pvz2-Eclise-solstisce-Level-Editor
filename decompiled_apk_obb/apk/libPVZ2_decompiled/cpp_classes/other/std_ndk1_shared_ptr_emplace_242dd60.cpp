// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk120__shared_ptr_emplaceI28EpicQuestRewardedBroadcasterNS_9allocatorIS1_EEEE | VTable: 0x242dd38 (5 virtual slots) | type_info 0x242dd60
// C++ name: std::__ndk1::__shared_ptr_emplace<EpicQuestRewardedBroadcaster, std::__ndk1::allocator<EpicQuestRewardedBroadcaster> >
// Inheritance (RTTI primary bases): NSt6__ndk120__shared_ptr_emplaceI28EpicQuestRewardedBroadcasterNS_9allocatorIS1_EEEE -> NSt6__ndk119__shared_weak_countE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_shared_ptr_emplace_EpicQuestRewardedBroadcaster_std_ndk1_allocator_EpicQuestRewardedBroadcaster : public std_shared_weak_count {
public:
    // Member Fields (7 RtClass / accessed offsets):
    int64_t ptr_18; // +0x18
    uint8_t u8_28; // +0x28
    int64_t ptr_38; // +0x38
    uint8_t u8_40; // +0x40
    int64_t ptr_50; // +0x50
    uint8_t u8_58; // +0x58
    int64_t ptr_68; // +0x68

    // vtable[0] @ 0xd6399c (132 bytes, 33 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_std_shared_ptr_emplace_EpicQuestRewardedBroadcaster_std_allocator_EpicQuestRewardedBroadcaster;
        this->ptr_18 = &vtable_EpicQuestRewardedBroadcaster;
        if (((this->u8_58) & 1) == 0) {
            if (((this->u8_40) & 1) != 0) goto loc_d63a0c;
            loc_d639dc: // loop header
            if (((this->u8_28) & 1) != 0) {
                loc_d639e4: // loop header
                operator_delete@plt(this->ptr_38);
            }
            loc_d639ec: // loop header
            return std_shared_weak_count_shared_weak_count_dtor@plt(this);
        }
        operator_delete@plt(this->ptr_68);
        if (((this->u8_40) & 1) == 0) goto loc_d639dc;
        loc_d63a0c:
        operator_delete@plt(this->ptr_50);
        if (((this->u8_28) & 1) != 0) goto loc_d639e4;
        goto loc_d639ec;
        // 0xd6399c..0xd63a20: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd63a20 (140 bytes, 35 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_std_shared_ptr_emplace_EpicQuestRewardedBroadcaster_std_allocator_EpicQuestRewardedBroadcaster;
        this->ptr_18 = &vtable_EpicQuestRewardedBroadcaster;
        if (((this->u8_58) & 1) == 0) {
            if (((this->u8_40) & 1) != 0) goto loc_d63a98;
            loc_d63a60: // loop header
            if (((this->u8_28) & 1) != 0) {
                loc_d63a68: // loop header
                operator_delete@plt(this->ptr_38);
            }
            loc_d63a70: // loop header
            std_shared_weak_count_shared_weak_count_dtor@plt(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->ptr_68);
        if (((this->u8_40) & 1) == 0) goto loc_d63a60;
        loc_d63a98:
        operator_delete@plt(this->ptr_50);
        if (((this->u8_28) & 1) != 0) goto loc_d63a68;
        goto loc_d63a70;
        // 0xd63a20..0xd63aac: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd63aac (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)((this + 0x18)))->vfunc_0();
        // 0xd63aac..0xd63ab8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] -> _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported function, no body in this module)

    // vtable[4] @ 0xd63ab8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xd63ab8..0xd63abc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x242dd38) ---
    //   [0] 0xd6399c  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI28EpicQuestRewardedBroadcasterNS_9allocatorIS1_EEEE; deleting destructor (calls operator delete)
    //   [1] 0xd63a20  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI28EpicQuestRewardedBroadcasterNS_9allocatorIS1_EEEE; deleting destructor (calls operator delete)
    //   [2] 0xd63aac  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI28EpicQuestRewardedBroadcasterNS_9allocatorIS1_EEEE
    //   [3] _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI28EpicQuestRewardedBroadcasterNS_9allocatorIS1_EEEE
    //   [4] 0xd63ab8  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI28EpicQuestRewardedBroadcasterNS_9allocatorIS1_EEEE
};
