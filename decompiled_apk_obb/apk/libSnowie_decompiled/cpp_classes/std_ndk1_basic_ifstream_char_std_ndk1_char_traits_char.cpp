// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: NSt6__ndk114basic_ifstreamIcNS_11char_traitsIcEEEE | VTable: 0x0d1830 (2 virtual slots) | type_info 0x0d18d8
// C++ name: std::__ndk1::basic_ifstream<char, std::__ndk1::char_traits<char> >
// Inheritance (RTTI primary bases): NSt6__ndk114basic_ifstreamIcNS_11char_traitsIcEEEE -> NSt6__ndk113basic_istreamIcNS_11char_traitsIcEEEE
// Output group: other
// Secondary vtable 0x0d1858 (offset_to_top -184, 2 slots): 0x071b88, 0x071c3c
#pragma once
#include "../arm64_intrinsics.h"

class std_ndk1_basic_ifstream_char_std_ndk1_char_traits_char : public std_basic_istream_char {
public:
    // vtable[0] @ 0x071758 (80 bytes, 20 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = (vtable_for_std_basic_ifstream_char + 24);
        *(int64_t*)((this + 0xb8)) = (vtable_for_std_basic_ifstream_char + 64);
        std_basic_filebuf_char_std_char_traits_char_vfunc_0_0x71ca0((this + 0x10));
        std_istream_basic_istream_dtor@plt(this, (ZTTNSt6_ndk114basic_ifstreamIcNS_11char_traitsIcEEEE + 8));
        return std_basic_ios_char_std_char_traits_char_basic_ios_dtor@plt((this + 0xb8));
        // 0x71758..0x717a8: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x071be4 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = (vtable_for_std_basic_ifstream_char + 24);
        *(int64_t*)((this + 0xb8)) = (vtable_for_std_basic_ifstream_char + 64);
        std_basic_filebuf_char_std_char_traits_char_vfunc_0_0x71ca0((this + 0x10));
        std_istream_basic_istream_dtor@plt(this, (ZTTNSt6_ndk114basic_ifstreamIcNS_11char_traitsIcEEEE + 8));
        std_basic_ios_char_std_char_traits_char_basic_ios_dtor@plt((this + 0xb8));
        return operator_delete@plt(this);
        // 0x71be4..0x71c3c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x071b88 (92 bytes, 23 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    auto std_basic_ifstream_char_0x71b88(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) = (vtable_for_std_basic_ifstream_char + 24);
        *(int64_t*)(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 0xb8)) = (vtable_for_std_basic_ifstream_char + 64);
        std_basic_filebuf_char_std_char_traits_char_vfunc_0_0x71ca0(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 0x10));
        std_istream_basic_istream_dtor@plt((this + *(int64_t*)((char*)(this->vtable) - 0x18)), (ZTTNSt6_ndk114basic_ifstreamIcNS_11char_traitsIcEEEE + 8));
        return std_basic_ios_char_std_char_traits_char_basic_ios_dtor@plt(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 0xb8));
        // 0x71b88..0x71be4: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x071c3c (100 bytes, 25 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    auto std_basic_ifstream_char_0x71c3c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) = (vtable_for_std_basic_ifstream_char + 24);
        *(int64_t*)(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 0xb8)) = (vtable_for_std_basic_ifstream_char + 64);
        std_basic_filebuf_char_std_char_traits_char_vfunc_0_0x71ca0(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 0x10));
        std_istream_basic_istream_dtor@plt((this + *(int64_t*)((char*)(this->vtable) - 0x18)), (ZTTNSt6_ndk114basic_ifstreamIcNS_11char_traitsIcEEEE + 8));
        std_basic_ios_char_std_char_traits_char_basic_ios_dtor@plt(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 0xb8));
        return operator_delete@plt((this + *(int64_t*)((char*)(this->vtable) - 0x18)));
        // 0x71c3c..0x71ca0: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x0d1830) ---
    //   [0] 0x071758  own or inherited (primary base outside this module); introduced by NSt6__ndk114basic_ifstreamIcNS_11char_traitsIcEEEE
    //   [1] 0x071be4  own or inherited (primary base outside this module); introduced by NSt6__ndk114basic_ifstreamIcNS_11char_traitsIcEEEE; deleting destructor (calls operator delete)
};
