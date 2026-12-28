// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk113basic_istreamIwNS_11char_traitsIwEEEE | VTable: 0x23b9e58 (2 virtual slots) | type_info 0x23b9da0
// C++ name: std::__ndk1::basic_istream<wchar_t, std::__ndk1::char_traits<wchar_t> >
// Inheritance (RTTI primary bases): NSt6__ndk113basic_istreamIwNS_11char_traitsIwEEEE -> NSt6__ndk19basic_iosIwNS_11char_traitsIwEEEE -> NSt6__ndk18ios_baseE
// Output group: other
// Secondary vtable 0x23b9e80 (offset_to_top -128, 2 slots): 0x9a79ac, 0x9a79c0
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_basic_istream_wchar_t_std_ndk1_char_traits_wchar_t : public std_basic_ios_wchar_t {
public:
    // vtable[0] @ 0x9a797c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return std_ios_base_ios_base_dtor@plt((this + 16));
        // 0x9a797c..0x9a7984: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x9a7984 (40 bytes, 10 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        std_ios_base_ios_base_dtor@plt((this + 16));
        return operator_delete@plt(this);
        // 0x9a7984..0x9a79ac: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9a79ac (20 bytes, 5 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    auto std_basic_istream_wchar_t_0x9a79ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return std_ios_base_ios_base_dtor@plt(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 16));
        // 0x9a79ac..0x9a79c0: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9a79c0 (48 bytes, 12 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    auto std_basic_istream_wchar_t_0x9a79c0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        std_ios_base_ios_base_dtor@plt(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 16));
        return operator_delete@plt((this + *(int64_t*)((char*)(this->vtable) - 0x18)));
        // 0x9a79c0..0x9a79f0: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x23b9e58) ---
    //   [0] 0x9a797c  own or inherited (primary base outside this module); introduced by NSt6__ndk113basic_istreamIwNS_11char_traitsIwEEEE
    //   [1] 0x9a7984  own or inherited (primary base outside this module); introduced by NSt6__ndk113basic_istreamIwNS_11char_traitsIwEEEE; deleting destructor (calls operator delete)
};
