// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk119basic_ostringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE | VTable: 0x23a4c70 (2 virtual slots) | type_info 0x23a4d00
// C++ name: std::__ndk1::basic_ostringstream<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
// Inheritance (RTTI primary bases): NSt6__ndk119basic_ostringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE -> NSt6__ndk113basic_ostreamIcNS_11char_traitsIcEEEE -> NSt6__ndk19basic_iosIcNS_11char_traitsIcEEEE -> NSt6__ndk18ios_baseE
// Output group: other
// Secondary vtable 0x23a4c98 (offset_to_top -112, 2 slots): 0x867c14, 0x867d78
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_basic_ostringstream_char_std_ndk1_char_traits_char_std_ndk1_allocator_char : public std_basic_ostream_char {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    uint8_t u8_48; // +0x48
    int64_t ptr_58; // +0x58
    int64_t ptr_70; // +0x70

    // vtable[0] @ 0x850184 (108 bytes, 27 instructions) - deleting destructor (calls operator delete)
    // strings: ["p","`cc"]
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_70 = (vtable_for_std_basic_ostringstream_char + 64);
        this->vtable = (vtable_for_std_basic_ostringstream_char + 24);
        this->ptr_8 = (vtable_for_std_basic_stringbuf_char + 16);
        if (((this->u8_48) & 1) != 0) {
            operator_delete@plt(this->ptr_58);
        }
        this->ptr_8 = (vtable_for_std_basic_streambuf_char + 16);
        std_locale_locale_dtor@plt((this + 16));
        return std_ios_base_ios_base_dtor@plt((this + 112));
        // 0x850184..0x8501f0: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x867d04 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // strings: ["p","`cc"]
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_70 = (vtable_for_std_basic_ostringstream_char + 64);
        this->vtable = (vtable_for_std_basic_ostringstream_char + 24);
        this->ptr_8 = (vtable_for_std_basic_stringbuf_char + 16);
        if (((this->u8_48) & 1) != 0) {
            operator_delete@plt(this->ptr_58);
        }
        this->ptr_8 = (vtable_for_std_basic_streambuf_char + 16);
        std_locale_locale_dtor@plt((this + 16));
        std_ios_base_ios_base_dtor@plt((this + 112));
        return operator_delete@plt(this);
        // 0x867d04..0x867d78: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x867c14 (124 bytes, 31 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    auto std_basic_ostringstream_char_0x867c14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        *(int64_t*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) = (vtable_for_std_basic_ostringstream_char + 24);
        *(int64_t*)(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 0x70)) = (vtable_for_std_basic_ostringstream_char + 64);
        *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x8) = (vtable_for_std_basic_stringbuf_char + 16);
        x19 = (int64_t)(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 0x70));
        x20 = (int64_t)((this + *(int64_t*)((char*)(this->vtable) - 0x18)));
        if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x48))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x20) + 0x58));
        }
        *(int64_t*)((char*)(x20) + 0x8) = (vtable_for_std_basic_streambuf_char + 16);
        std_locale_locale_dtor@plt((x20 + 16));
        return std_ios_base_ios_base_dtor@plt(x19);
        // 0x867c14..0x867c90: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x867d78 (132 bytes, 33 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    auto std_basic_ostringstream_char_0x867d78(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        *(int64_t*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) = (vtable_for_std_basic_ostringstream_char + 24);
        *(int64_t*)(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 0x70)) = (vtable_for_std_basic_ostringstream_char + 64);
        *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x8) = (vtable_for_std_basic_stringbuf_char + 16);
        x19 = (int64_t)((this + *(int64_t*)((char*)(this->vtable) - 0x18)));
        x20 = (int64_t)(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 0x70));
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        }
        *(int64_t*)((char*)(x19) + 0x8) = (vtable_for_std_basic_streambuf_char + 16);
        std_locale_locale_dtor@plt((x19 + 16));
        std_ios_base_ios_base_dtor@plt(x20);
        return operator_delete@plt(x19);
        // 0x867d78..0x867dfc: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x23a4c70) ---
    //   [0] 0x850184  own implementation (rendered above); introduced by NSt6__ndk113basic_ostreamIcNS_11char_traitsIcEEEE; deleting destructor (calls operator delete)
    //   [1] 0x867d04  own implementation (rendered above); introduced by NSt6__ndk113basic_ostreamIcNS_11char_traitsIcEEEE; deleting destructor (calls operator delete)
};
