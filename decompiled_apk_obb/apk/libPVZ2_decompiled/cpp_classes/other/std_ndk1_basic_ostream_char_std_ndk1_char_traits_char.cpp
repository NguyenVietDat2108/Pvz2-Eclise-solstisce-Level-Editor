// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk113basic_ostreamIcNS_11char_traitsIcEEEE | VTable: 0x23a4cc8 (2 virtual slots) | type_info 0x237f720
// C++ name: std::__ndk1::basic_ostream<char, std::__ndk1::char_traits<char> >
// Inheritance (RTTI primary bases): NSt6__ndk113basic_ostreamIcNS_11char_traitsIcEEEE -> NSt6__ndk19basic_iosIcNS_11char_traitsIcEEEE -> NSt6__ndk18ios_baseE
// Output group: other
// Secondary vtable 0x23a4cf0 (offset_to_top -112, 2 slots): 0x867cc0, 0x867cd4
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_basic_ostream_char_std_ndk1_char_traits_char : public std_basic_ios_char {
public:
    // vtable[0] @ 0x867c90 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return std_ios_base_ios_base_dtor@plt((this + 8));
        // 0x867c90..0x867c98: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x867c98 (40 bytes, 10 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        std_ios_base_ios_base_dtor@plt((this + 8));
        return operator_delete@plt(this);
        // 0x867c98..0x867cc0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x867cc0 (20 bytes, 5 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    auto std_basic_ostream_char_0x867cc0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return std_ios_base_ios_base_dtor@plt(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 8));
        // 0x867cc0..0x867cd4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x867cd4 (48 bytes, 12 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    auto std_basic_ostream_char_0x867cd4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        std_ios_base_ios_base_dtor@plt(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 8));
        return operator_delete@plt((this + *(int64_t*)((char*)(this->vtable) - 0x18)));
        // 0x867cd4..0x867d04: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x23a4cc8) ---
    //   [0] 0x867c90  own or inherited (primary base outside this module); introduced by NSt6__ndk113basic_ostreamIcNS_11char_traitsIcEEEE
    //   [1] 0x867c98  own or inherited (primary base outside this module); introduced by NSt6__ndk113basic_ostreamIcNS_11char_traitsIcEEEE; deleting destructor (calls operator delete)
};
