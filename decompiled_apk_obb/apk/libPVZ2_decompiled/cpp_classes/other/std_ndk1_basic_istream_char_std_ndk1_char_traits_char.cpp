// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk113basic_istreamIcNS_11char_traitsIcEEEE | VTable: 0x237f7a8 (2 virtual slots) | type_info 0x237f6f0
// C++ name: std::__ndk1::basic_istream<char, std::__ndk1::char_traits<char> >
// Inheritance (RTTI primary bases): NSt6__ndk113basic_istreamIcNS_11char_traitsIcEEEE -> NSt6__ndk19basic_iosIcNS_11char_traitsIcEEEE -> NSt6__ndk18ios_baseE
// Output group: other
// Secondary vtable 0x237f7d0 (offset_to_top -128, 2 slots): 0x635b04, 0x635b18
// Secondary vtable 0x2488cf0 (offset_to_top -120, 2 slots): 0x635b04, 0x635b18
// Further vtable group 0x2488cc8 (offset_to_top 0, 2 slots): 0x635ad4, 0x635adc
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_basic_istream_char_std_ndk1_char_traits_char : public std_basic_ios_char {
public:
    // vtable[0] @ 0x635ad4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return std_ios_base_ios_base_dtor@plt((this + 16));
        // 0x635ad4..0x635adc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x635adc (40 bytes, 10 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        std_ios_base_ios_base_dtor@plt((this + 16));
        return operator_delete@plt(this);
        // 0x635adc..0x635b04: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x635b04 (20 bytes, 5 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto std_basic_istream_char_0x635b04(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return std_ios_base_ios_base_dtor@plt(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 16));
        // 0x635b04..0x635b18: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x635b18 (48 bytes, 12 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto std_basic_istream_char_0x635b18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        std_ios_base_ios_base_dtor@plt(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 16));
        return operator_delete@plt((this + *(int64_t*)((char*)(this->vtable) - 0x18)));
        // 0x635b18..0x635b48: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x237f7a8) ---
    //   [0] 0x635ad4  own or inherited (primary base outside this module); introduced by NSt6__ndk113basic_istreamIcNS_11char_traitsIcEEEE
    //   [1] 0x635adc  own or inherited (primary base outside this module); introduced by NSt6__ndk113basic_istreamIcNS_11char_traitsIcEEEE; deleting destructor (calls operator delete)
};
