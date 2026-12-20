// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk120__shared_ptr_emplaceI17DraperAdImmediateNS_9allocatorIS1_EEEE | VTable: 0x2488dd8 (5 virtual slots) | type_info 0x2488e00
// C++ name: std::__ndk1::__shared_ptr_emplace<DraperAdImmediate, std::__ndk1::allocator<DraperAdImmediate> >
// Inheritance (RTTI primary bases): NSt6__ndk120__shared_ptr_emplaceI17DraperAdImmediateNS_9allocatorIS1_EEEE -> NSt6__ndk119__shared_weak_countE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_shared_ptr_emplace_DraperAdImmediate_std_ndk1_allocator_DraperAdImmediate : public std_shared_weak_count {
public:
    // Member Fields (7 RtClass / accessed offsets):
    int64_t ptr_18; // +0x18
    uint8_t u8_20; // +0x20
    int64_t ptr_30; // +0x30
    uint8_t u8_38; // +0x38
    int64_t ptr_48; // +0x48
    uint8_t u8_50; // +0x50
    int64_t ptr_60; // +0x60

    // vtable[0] @ 0x105158c (140 bytes, 35 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_std_shared_ptr_emplace_DraperAdImmediate_std_allocator_DraperAdImmediate;
        this->ptr_18 = &vtable_DraperAdImmediate;
        OnlineImageMgr_vfunc_0_0x1386f38((this + 104));
        if (((this->u8_50) & 1) == 0) {
            if (((this->u8_38) & 1) != 0) goto loc_1051604;
            loc_10515d4: // loop header
            if (((this->u8_20) & 1) != 0) {
                loc_10515dc: // loop header
                operator_delete@plt(this->ptr_30);
            }
            loc_10515e4: // loop header
            return std_shared_weak_count_shared_weak_count_dtor@plt(this);
        }
        operator_delete@plt(this->ptr_60);
        if (((this->u8_38) & 1) == 0) goto loc_10515d4;
        loc_1051604:
        operator_delete@plt(this->ptr_48);
        if (((this->u8_20) & 1) != 0) goto loc_10515dc;
        goto loc_10515e4;
        // 0x105158c..0x1051618: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1051618 (148 bytes, 37 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_std_shared_ptr_emplace_DraperAdImmediate_std_allocator_DraperAdImmediate;
        this->ptr_18 = &vtable_DraperAdImmediate;
        OnlineImageMgr_vfunc_0_0x1386f38((this + 104));
        if (((this->u8_50) & 1) == 0) {
            if (((this->u8_38) & 1) != 0) goto loc_1051698;
            loc_1051660: // loop header
            if (((this->u8_20) & 1) != 0) {
                loc_1051668: // loop header
                operator_delete@plt(this->ptr_30);
            }
            loc_1051670: // loop header
            std_shared_weak_count_shared_weak_count_dtor@plt(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->ptr_60);
        if (((this->u8_38) & 1) == 0) goto loc_1051660;
        loc_1051698:
        operator_delete@plt(this->ptr_48);
        if (((this->u8_20) & 1) != 0) goto loc_1051668;
        goto loc_1051670;
        // 0x1051618..0x10516ac: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10516ac (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)((this + 0x18)))->vfunc_0();
        // 0x10516ac..0x10516b8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] -> _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported function, no body in this module)

    // vtable[4] @ 0x10516b8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x10516b8..0x10516bc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x2488dd8) ---
    //   [0] 0x105158c  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI17DraperAdImmediateNS_9allocatorIS1_EEEE; deleting destructor (calls operator delete)
    //   [1] 0x1051618  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI17DraperAdImmediateNS_9allocatorIS1_EEEE; deleting destructor (calls operator delete)
    //   [2] 0x10516ac  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI17DraperAdImmediateNS_9allocatorIS1_EEEE
    //   [3] _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI17DraperAdImmediateNS_9allocatorIS1_EEEE
    //   [4] 0x10516b8  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI17DraperAdImmediateNS_9allocatorIS1_EEEE
};
