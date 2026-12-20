// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble5Nexus17NimbleCppJwtTokenENS_9allocatorIS4_EEEE | VTable: 0x24f6378 (5 virtual slots) | type_info 0x24f63a0
// C++ name: std::__ndk1::__shared_ptr_emplace<EA::Nimble::Nexus::NimbleCppJwtToken, std::__ndk1::allocator<EA::Nimble::Nexus::NimbleCppJwtToken> >
// Inheritance (RTTI primary bases): NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble5Nexus17NimbleCppJwtTokenENS_9allocatorIS4_EEEE -> NSt6__ndk119__shared_weak_countE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_shared_ptr_emplace_EA_Nimble_Nexus_NimbleCppJwtToken_std_ndk1_allocator_EA_Nimble_Nexus_NimbleCppJwtToken : public std_shared_weak_count {
public:
    // Member Fields (9 RtClass / accessed offsets):
    int64_t ptr_18; // +0x18
    uint8_t u8_20; // +0x20
    int64_t ptr_30; // +0x30
    uint8_t u8_38; // +0x38
    int64_t ptr_48; // +0x48
    uint8_t u8_50; // +0x50
    int64_t ptr_60; // +0x60
    uint8_t u8_98; // +0x98
    int64_t ptr_a8; // +0xa8

    // vtable[0] @ 0x1927e90 (156 bytes, 39 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_shared_ptr_emplace_EA_Nimble_Nexus_NimbleCppJwtToken_std_allocator_EA_Nimble_Nexus_NimbleCppJwtToken;
        this->vtable = v0_1;
        this->ptr_18 = &vtable_EA_Nimble_Nexus_NimbleCppJwtToken;
        if (((this->u8_98) & 1) != 0) {
            operator_delete@plt(this->ptr_a8);
        }
        EA_Nimble_Json_Value_Value_dtor@plt((this + 128));
        EA_Nimble_Json_Value_Value_dtor@plt((this + 104));
        if (((this->u8_50) & 1) == 0) {
            if (((this->u8_38) & 1) != 0) goto loc_1927f18;
            loc_1927ee8: // loop header
            if (((this->u8_20) & 1) != 0) {
                loc_1927ef0: // loop header
                operator_delete@plt(this->ptr_30);
            }
            loc_1927ef8: // loop header
            return std_shared_weak_count_shared_weak_count_dtor@plt(this);
        }
        operator_delete@plt(this->ptr_60);
        if (((this->u8_38) & 1) == 0) goto loc_1927ee8;
        loc_1927f18:
        operator_delete@plt(this->ptr_48);
        if (((this->u8_20) & 1) != 0) goto loc_1927ef0;
        goto loc_1927ef8;
        // 0x1927e90..0x1927f2c: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1927f2c (164 bytes, 41 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_shared_ptr_emplace_EA_Nimble_Nexus_NimbleCppJwtToken_std_allocator_EA_Nimble_Nexus_NimbleCppJwtToken;
        this->vtable = v0_1;
        this->ptr_18 = &vtable_EA_Nimble_Nexus_NimbleCppJwtToken;
        if (((this->u8_98) & 1) != 0) {
            operator_delete@plt(this->ptr_a8);
        }
        EA_Nimble_Json_Value_Value_dtor@plt((this + 128));
        EA_Nimble_Json_Value_Value_dtor@plt((this + 104));
        if (((this->u8_50) & 1) == 0) {
            if (((this->u8_38) & 1) != 0) goto loc_1927fbc;
            loc_1927f84: // loop header
            if (((this->u8_20) & 1) != 0) {
                loc_1927f8c: // loop header
                operator_delete@plt(this->ptr_30);
            }
            loc_1927f94: // loop header
            std_shared_weak_count_shared_weak_count_dtor@plt(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->ptr_60);
        if (((this->u8_38) & 1) == 0) goto loc_1927f84;
        loc_1927fbc:
        operator_delete@plt(this->ptr_48);
        if (((this->u8_20) & 1) != 0) goto loc_1927f8c;
        goto loc_1927f94;
        // 0x1927f2c..0x1927fd0: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1927fd0 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)((this + 0x18)))->vfunc_0();
        // 0x1927fd0..0x1927fdc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] -> _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported function, no body in this module)

    // vtable[4] @ 0x1927fdc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1927fdc..0x1927fe0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24f6378) ---
    //   [0] 0x1927e90  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble5Nexus17NimbleCppJwtTokenENS_9allocatorIS4_EEEE; deleting destructor (calls operator delete)
    //   [1] 0x1927f2c  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble5Nexus17NimbleCppJwtTokenENS_9allocatorIS4_EEEE; deleting destructor (calls operator delete)
    //   [2] 0x1927fd0  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble5Nexus17NimbleCppJwtTokenENS_9allocatorIS4_EEEE
    //   [3] _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble5Nexus17NimbleCppJwtTokenENS_9allocatorIS4_EEEE
    //   [4] 0x1927fdc  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble5Nexus17NimbleCppJwtTokenENS_9allocatorIS4_EEEE
};
