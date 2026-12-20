// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk120__shared_ptr_emplaceI19DraperNetworkerImplNS_9allocatorIS1_EEEE | VTable: 0x2489258 (5 virtual slots) | type_info 0x2489280
// C++ name: std::__ndk1::__shared_ptr_emplace<DraperNetworkerImpl, std::__ndk1::allocator<DraperNetworkerImpl> >
// Inheritance (RTTI primary bases): NSt6__ndk120__shared_ptr_emplaceI19DraperNetworkerImplNS_9allocatorIS1_EEEE -> NSt6__ndk119__shared_weak_countE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_shared_ptr_emplace_DraperNetworkerImpl_std_ndk1_allocator_DraperNetworkerImpl : public std_shared_weak_count {
public:
    // vtable[0] @ 0x10528f8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return std_shared_weak_count_shared_weak_count_dtor@plt(this);
        // 0x10528f8..0x10528fc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10528fc (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        std_shared_weak_count_shared_weak_count_dtor@plt(this);
        return operator_delete@plt(this);
        // 0x10528fc..0x1052920: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1052920 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)((this + 0x18)))->vfunc_2();
        // 0x1052920..0x105292c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] -> _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported function, no body in this module)

    // vtable[4] @ 0x105292c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x105292c..0x1052930: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x2489258) ---
    //   [0] 0x10528f8  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI19DraperNetworkerImplNS_9allocatorIS1_EEEE
    //   [1] 0x10528fc  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI19DraperNetworkerImplNS_9allocatorIS1_EEEE; deleting destructor (calls operator delete)
    //   [2] 0x1052920  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI19DraperNetworkerImplNS_9allocatorIS1_EEEE
    //   [3] _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI19DraperNetworkerImplNS_9allocatorIS1_EEEE
    //   [4] 0x105292c  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceI19DraperNetworkerImplNS_9allocatorIS1_EEEE
};
