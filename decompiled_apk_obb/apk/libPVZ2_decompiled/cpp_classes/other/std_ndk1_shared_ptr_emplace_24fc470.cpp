// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble15SocialConnector28NimbleCppGameCenterConnectorENS_9allocatorIS4_EEEE | VTable: 0x24fc448 (5 virtual slots) | type_info 0x24fc470
// C++ name: std::__ndk1::__shared_ptr_emplace<EA::Nimble::SocialConnector::NimbleCppGameCenterConnector, std::__ndk1::allocator<EA::Nimble::SocialConnector::NimbleCppGameCenterConnector> >
// Inheritance (RTTI primary bases): NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble15SocialConnector28NimbleCppGameCenterConnectorENS_9allocatorIS4_EEEE -> NSt6__ndk119__shared_weak_countE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_shared_ptr_emplace_EA_Nimble_SocialConnector_NimbleCppGameCenterConnector_std_ndk1_allocator_EA_Nimble_SocialConnector_NimbleCppGameCenterConnector : public std_shared_weak_count {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_20; // +0x20
    int64_t ptr_38; // +0x38
    int64_t ptr_58; // +0x58
    int64_t ptr_90; // +0x90

    // vtable[0] @ 0x19c06f8 (116 bytes, 29 instructions)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_shared_ptr_emplace_EA_Nimble_SocialConnector_NimbleCppGameCenterConnector_std_allocator_EA_Nimble_SocialConnector_NimbleCppGameCenterConnector;
        this->vtable = v0_1;
        this->ptr_20 = &vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24faeb8;
        this->ptr_58 = (&vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24faeb8 + 104);
        sub_5afb78((this + 48), this->ptr_38);
        this->ptr_58 = (vtable_for_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService + 16);
        sub_19c00c8((this + 136), this->ptr_90);
        std_mutex_mutex_dtor@plt((this + 96));
        return std_shared_weak_count_shared_weak_count_dtor@plt(this);
        // 0x19c06f8..0x19c076c: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x19c076c (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_shared_ptr_emplace_EA_Nimble_SocialConnector_NimbleCppGameCenterConnector_std_allocator_EA_Nimble_SocialConnector_NimbleCppGameCenterConnector;
        this->vtable = v0_1;
        this->ptr_20 = &vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24faeb8;
        this->ptr_58 = (&vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24faeb8 + 104);
        sub_5afb78((this + 48), this->ptr_38);
        this->ptr_58 = (vtable_for_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService + 16);
        sub_19c00c8((this + 136), this->ptr_90);
        std_mutex_mutex_dtor@plt((this + 96));
        std_shared_weak_count_shared_weak_count_dtor@plt(this);
        return operator_delete@plt(this);
        // 0x19c076c..0x19c07e8: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x19c07e8 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)((this + 0x18)))->vfunc_2();
        // 0x19c07e8..0x19c07f4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] -> _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported function, no body in this module)

    // vtable[4] @ 0x19c07f4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x19c07f4..0x19c07f8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24fc448) ---
    //   [0] 0x19c06f8  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble15SocialConnector28NimbleCppGameCenterConnectorENS_9allocatorIS4_EEEE
    //   [1] 0x19c076c  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble15SocialConnector28NimbleCppGameCenterConnectorENS_9allocatorIS4_EEEE; deleting destructor (calls operator delete)
    //   [2] 0x19c07e8  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble15SocialConnector28NimbleCppGameCenterConnectorENS_9allocatorIS4_EEEE
    //   [3] _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble15SocialConnector28NimbleCppGameCenterConnectorENS_9allocatorIS4_EEEE
    //   [4] 0x19c07f4  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceIN2EA6Nimble15SocialConnector28NimbleCppGameCenterConnectorENS_9allocatorIS4_EEEE
};
