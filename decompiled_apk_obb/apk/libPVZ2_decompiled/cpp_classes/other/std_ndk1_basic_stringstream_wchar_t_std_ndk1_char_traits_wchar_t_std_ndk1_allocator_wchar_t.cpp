// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk118basic_stringstreamIwNS_11char_traitsIwEENS_9allocatorIwEEEE | VTable: 0x23b9d20 (2 virtual slots) | type_info 0x23b9e90
// C++ name: std::__ndk1::basic_stringstream<wchar_t, std::__ndk1::char_traits<wchar_t>, std::__ndk1::allocator<wchar_t> >
// Inheritance (RTTI primary bases): NSt6__ndk118basic_stringstreamIwNS_11char_traitsIwEENS_9allocatorIwEEEE -> NSt6__ndk114basic_iostreamIwNS_11char_traitsIwEEEE -> NSt6__ndk113basic_istreamIwNS_11char_traitsIwEEEE -> NSt6__ndk19basic_iosIwNS_11char_traitsIwEEEE -> NSt6__ndk18ios_baseE
// Output group: other
// Secondary vtable 0x23b9d48 (offset_to_top -16, 2 slots): 0x9a7884, 0x9a7a6c
// Secondary vtable 0x23b9d70 (offset_to_top -128, 2 slots): 0x9a78fc, 0x9a7aec
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_basic_stringstream_wchar_t_std_ndk1_char_traits_wchar_t_std_ndk1_allocator_wchar_t : public std_basic_iostream_wchar_t {
public:
    // Member Fields (7 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    uint8_t u8_48; // +0x48
    uint8_t u8_58; // +0x58
    int64_t ptr_68; // +0x68
    int64_t ptr_80; // +0x80

    // vtable[0] @ 0x9a7810 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = (vtable_for_std_basic_stringstream_wchar_t + 24);
        this->ptr_80 = (vtable_for_std_basic_stringstream_wchar_t + 104);
        this->ptr_10 = (vtable_for_std_basic_stringstream_wchar_t + 64);
        this->ptr_18 = (vtable_for_std_basic_stringbuf_wchar_t + 16);
        if (((this->u8_58) & 1) != 0) {
            operator_delete@plt(this->ptr_68);
        }
        this->ptr_18 = (vtable_for_std_basic_streambuf_wchar_t + 16);
        std_locale_locale_dtor@plt((this + 32));
        return std_ios_base_ios_base_dtor@plt((this + 128));
        // 0x9a7810..0x9a7884: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x9a79f0 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = (vtable_for_std_basic_stringstream_wchar_t + 24);
        this->ptr_80 = (vtable_for_std_basic_stringstream_wchar_t + 104);
        this->ptr_10 = (vtable_for_std_basic_stringstream_wchar_t + 64);
        this->ptr_18 = (vtable_for_std_basic_stringbuf_wchar_t + 16);
        if (((this->u8_58) & 1) != 0) {
            operator_delete@plt(this->ptr_68);
        }
        this->ptr_18 = (vtable_for_std_basic_streambuf_wchar_t + 16);
        std_locale_locale_dtor@plt((this + 32));
        std_ios_base_ios_base_dtor@plt((this + 128));
        return operator_delete@plt(this);
        // 0x9a79f0..0x9a7a6c: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9a7884 (120 bytes, 30 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    auto std_basic_stringstream_wchar_t_0x9a7884(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        *(int64_t*)((this - 0x10)) = (vtable_for_std_basic_stringstream_wchar_t + 24);
        *(int64_t*)((this + 0x70)) = (vtable_for_std_basic_stringstream_wchar_t + 104);
        this->vtable = (vtable_for_std_basic_stringstream_wchar_t + 64);
        this->ptr_8 = (vtable_for_std_basic_stringbuf_wchar_t + 16);
        x19 = (int64_t)((this + 0x70));
        x20 = (int64_t)((this - 0x10));
        if (((this->u8_48) & 1) != 0) {
            operator_delete@plt(this->ptr_68);
        }
        this->ptr_18 = (vtable_for_std_basic_streambuf_wchar_t + 16);
        std_locale_locale_dtor@plt((this + 32));
        return std_ios_base_ios_base_dtor@plt(this);
        // 0x9a7884..0x9a78fc: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9a78fc (128 bytes, 32 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    auto std_basic_stringstream_wchar_t_0x9a78fc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        *(int64_t*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) = (vtable_for_std_basic_stringstream_wchar_t + 24);
        *(int64_t*)(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 0x80)) = (vtable_for_std_basic_stringstream_wchar_t + 104);
        *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x10) = (vtable_for_std_basic_stringstream_wchar_t + 64);
        *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x18) = (vtable_for_std_basic_stringbuf_wchar_t + 16);
        x19 = (int64_t)(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 0x80));
        x20 = (int64_t)((this + *(int64_t*)((char*)(this->vtable) - 0x18)));
        if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x58))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x20) + 0x68));
        }
        *(int64_t*)((char*)(x20) + 0x18) = (vtable_for_std_basic_streambuf_wchar_t + 16);
        std_locale_locale_dtor@plt((x20 + 32));
        return std_ios_base_ios_base_dtor@plt(x19);
        // 0x9a78fc..0x9a797c: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9a7a6c (128 bytes, 32 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    auto std_basic_stringstream_wchar_t_0x9a7a6c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        *(int64_t*)((this - 0x10)) = (vtable_for_std_basic_stringstream_wchar_t + 24);
        *(int64_t*)((this + 0x70)) = (vtable_for_std_basic_stringstream_wchar_t + 104);
        this->vtable = (vtable_for_std_basic_stringstream_wchar_t + 64);
        this->ptr_8 = (vtable_for_std_basic_stringbuf_wchar_t + 16);
        x19 = (int64_t)((this - 0x10));
        x20 = (int64_t)((this + 0x70));
        if (((this->u8_48) & 1) != 0) {
            operator_delete@plt(this->ptr_68);
        }
        this->ptr_18 = (vtable_for_std_basic_streambuf_wchar_t + 16);
        std_locale_locale_dtor@plt((this + 32));
        std_ios_base_ios_base_dtor@plt(this);
        return operator_delete@plt(this);
        // 0x9a7a6c..0x9a7aec: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9a7aec (136 bytes, 34 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    auto std_basic_stringstream_wchar_t_0x9a7aec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        *(int64_t*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) = (vtable_for_std_basic_stringstream_wchar_t + 24);
        *(int64_t*)(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 0x80)) = (vtable_for_std_basic_stringstream_wchar_t + 104);
        *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x10) = (vtable_for_std_basic_stringstream_wchar_t + 64);
        *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x18) = (vtable_for_std_basic_stringbuf_wchar_t + 16);
        x19 = (int64_t)((this + *(int64_t*)((char*)(this->vtable) - 0x18)));
        x20 = (int64_t)(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 0x80));
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x58))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x19) + 0x68));
        }
        *(int64_t*)((char*)(x19) + 0x18) = (vtable_for_std_basic_streambuf_wchar_t + 16);
        std_locale_locale_dtor@plt((x19 + 32));
        std_ios_base_ios_base_dtor@plt(x20);
        return operator_delete@plt(x19);
        // 0x9a7aec..0x9a7b74: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x23b9d20) ---
    //   [0] 0x9a7810  own implementation (rendered above); introduced by NSt6__ndk118basic_stringstreamIwNS_11char_traitsIwEENS_9allocatorIwEEEE; deleting destructor (calls operator delete)
    //   [1] 0x9a79f0  own implementation (rendered above); introduced by NSt6__ndk118basic_stringstreamIwNS_11char_traitsIwEENS_9allocatorIwEEEE; deleting destructor (calls operator delete)
};
