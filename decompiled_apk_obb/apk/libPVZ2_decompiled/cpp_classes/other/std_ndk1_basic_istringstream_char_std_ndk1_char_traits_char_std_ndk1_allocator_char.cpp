// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk119basic_istringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE | VTable: 0x2488c70 (2 virtual slots) | type_info 0x2488d00
// C++ name: std::__ndk1::basic_istringstream<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
// Inheritance (RTTI primary bases): NSt6__ndk119basic_istringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE -> NSt6__ndk113basic_istreamIcNS_11char_traitsIcEEEE -> NSt6__ndk19basic_iosIcNS_11char_traitsIcEEEE -> NSt6__ndk18ios_baseE
// Output group: other
// Secondary vtable 0x2488c98 (offset_to_top -120, 2 slots): 0x1051004, 0x10510f8
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_basic_istringstream_char_std_ndk1_char_traits_char_std_ndk1_allocator_char : public std_basic_istream_char {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    uint8_t u8_50; // +0x50
    int64_t ptr_60; // +0x60
    int64_t ptr_78; // +0x78

    // vtable[0] @ 0x104cefc (112 bytes, 28 instructions) - deleting destructor (calls operator delete)
    // strings: ["x","`cc"]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = (vtable_for_std_basic_istringstream_char + 24);
        this->ptr_78 = (vtable_for_std_basic_istringstream_char + 64);
        this->ptr_10 = (vtable_for_std_basic_stringbuf_char + 16);
        if (((this->u8_50) & 1) != 0) {
            operator_delete@plt(this->ptr_60);
        }
        this->ptr_10 = (vtable_for_std_basic_streambuf_char + 16);
        std_locale_locale_dtor@plt((this + 24));
        return std_ios_base_ios_base_dtor@plt((this + 120));
        // 0x104cefc..0x104cf6c: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1051080 (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // strings: ["x","`cc"]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = (vtable_for_std_basic_istringstream_char + 24);
        this->ptr_78 = (vtable_for_std_basic_istringstream_char + 64);
        this->ptr_10 = (vtable_for_std_basic_stringbuf_char + 16);
        if (((this->u8_50) & 1) != 0) {
            operator_delete@plt(this->ptr_60);
        }
        this->ptr_10 = (vtable_for_std_basic_streambuf_char + 16);
        std_locale_locale_dtor@plt((this + 24));
        std_ios_base_ios_base_dtor@plt((this + 120));
        return operator_delete@plt(this);
        // 0x1051080..0x10510f8: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1051004 (124 bytes, 31 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    auto std_basic_istringstream_char_0x1051004(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        *(int64_t*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) = (vtable_for_std_basic_istringstream_char + 24);
        *(int64_t*)(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 0x78)) = (vtable_for_std_basic_istringstream_char + 64);
        *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x10) = (vtable_for_std_basic_stringbuf_char + 16);
        x19 = (int64_t)(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 0x78));
        x20 = (int64_t)((this + *(int64_t*)((char*)(this->vtable) - 0x18)));
        if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x50))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x20) + 0x60));
        }
        *(int64_t*)((char*)(x20) + 0x10) = (vtable_for_std_basic_streambuf_char + 16);
        std_locale_locale_dtor@plt((x20 + 24));
        return std_ios_base_ios_base_dtor@plt(x19);
        // 0x1051004..0x1051080: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10510f8 (132 bytes, 33 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    auto std_basic_istringstream_char_0x10510f8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        *(int64_t*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) = (vtable_for_std_basic_istringstream_char + 24);
        *(int64_t*)(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 0x78)) = (vtable_for_std_basic_istringstream_char + 64);
        *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x10) = (vtable_for_std_basic_stringbuf_char + 16);
        x19 = (int64_t)((this + *(int64_t*)((char*)(this->vtable) - 0x18)));
        x20 = (int64_t)(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 0x78));
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x50))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x19) + 0x60));
        }
        *(int64_t*)((char*)(x19) + 0x10) = (vtable_for_std_basic_streambuf_char + 16);
        std_locale_locale_dtor@plt((x19 + 24));
        std_ios_base_ios_base_dtor@plt(x20);
        return operator_delete@plt(x19);
        // 0x10510f8..0x105117c: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x2488c70) ---
    //   [0] 0x104cefc  own implementation (rendered above); introduced by NSt6__ndk113basic_istreamIcNS_11char_traitsIcEEEE; deleting destructor (calls operator delete)
    //   [1] 0x1051080  own implementation (rendered above); introduced by NSt6__ndk113basic_istreamIcNS_11char_traitsIcEEEE; deleting destructor (calls operator delete)
};
