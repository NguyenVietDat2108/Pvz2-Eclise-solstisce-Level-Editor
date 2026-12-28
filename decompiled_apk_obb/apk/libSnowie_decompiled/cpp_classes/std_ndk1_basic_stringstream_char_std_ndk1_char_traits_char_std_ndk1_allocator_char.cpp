// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: NSt6__ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE | VTable: 0x0cf0a8 (2 virtual slots) | type_info 0x0cf270
// C++ name: std::__ndk1::basic_stringstream<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
// Inheritance (RTTI primary bases): NSt6__ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE -> NSt6__ndk114basic_iostreamIcNS_11char_traitsIcEEEE
// Output group: other
// Secondary vtable 0x0cf0d0 (offset_to_top -16, 2 slots): 0x0432c0, 0x043340
// Secondary vtable 0x0cf0f8 (offset_to_top -128, 2 slots): 0x0433c8, 0x043450
#pragma once
#include "../arm64_intrinsics.h"

class std_ndk1_basic_stringstream_char_std_ndk1_char_traits_char_std_ndk1_allocator_char : public std_basic_iostream_char {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    uint8_t u8_48; // +0x48
    uint8_t u8_58; // +0x58
    int64_t ptr_68; // +0x68
    int64_t ptr_80; // +0x80

    // vtable[0] @ 0x0430b0 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        this->vtable = (vtable_for_std_basic_stringstream_char + 24);
        this->ptr_80 = (vtable_for_std_basic_stringstream_char + 104);
        this->ptr_10 = (vtable_for_std_basic_stringstream_char + 64);
        *(int64_t*)((this + 0x18)) = (vtable_for_std_basic_stringbuf_char + 16);
        x20 = (int64_t)((this + 0x18));
        if (((this->u8_58) & 1) != 0) {
            operator_delete@plt(this->ptr_68);
        }
        std_streambuf_basic_streambuf_dtor@plt(this);
        std_iostream_basic_iostream_dtor@plt(this, (ZTTNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE + 8));
        return std_basic_ios_char_std_char_traits_char_basic_ios_dtor@plt((this + 128));
        // 0x430b0..0x4312c: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x04323c (132 bytes, 33 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        this->vtable = (vtable_for_std_basic_stringstream_char + 24);
        this->ptr_80 = (vtable_for_std_basic_stringstream_char + 104);
        this->ptr_10 = (vtable_for_std_basic_stringstream_char + 64);
        *(int64_t*)((this + 0x18)) = (vtable_for_std_basic_stringbuf_char + 16);
        x20 = (int64_t)((this + 0x18));
        if (((this->u8_58) & 1) != 0) {
            operator_delete@plt(this->ptr_68);
        }
        std_streambuf_basic_streambuf_dtor@plt(this);
        std_iostream_basic_iostream_dtor@plt(this, (ZTTNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE + 8));
        std_basic_ios_char_std_char_traits_char_basic_ios_dtor@plt((this + 128));
        return operator_delete@plt(this);
        // 0x4323c..0x432c0: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x0432c0 (128 bytes, 32 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    auto std_basic_stringstream_char_0x432c0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0x10)) = (vtable_for_std_basic_stringstream_char + 24);
        *(int64_t*)((this + 0x70)) = (vtable_for_std_basic_stringstream_char + 104);
        this->vtable = (vtable_for_std_basic_stringstream_char + 64);
        *(int64_t*)((this + 0x8)) = (vtable_for_std_basic_stringbuf_char + 16);
        x19 = (int64_t)((this + 0x70));
        x20 = (int64_t)((this - 0x10));
        x21 = (int64_t)((this + 0x8));
        if (((this->u8_48) & 1) != 0) {
            operator_delete@plt(this->ptr_68);
        }
        std_streambuf_basic_streambuf_dtor@plt(this);
        std_iostream_basic_iostream_dtor@plt(this, (ZTTNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE + 8));
        return std_basic_ios_char_std_char_traits_char_basic_ios_dtor@plt(this);
        // 0x432c0..0x43340: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x043340 (136 bytes, 34 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    auto std_basic_stringstream_char_0x43340(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0x10)) = (vtable_for_std_basic_stringstream_char + 24);
        *(int64_t*)((this + 0x70)) = (vtable_for_std_basic_stringstream_char + 104);
        this->vtable = (vtable_for_std_basic_stringstream_char + 64);
        *(int64_t*)((this + 0x8)) = (vtable_for_std_basic_stringbuf_char + 16);
        x19 = (int64_t)((this - 0x10));
        x20 = (int64_t)((this + 0x70));
        x21 = (int64_t)((this + 0x8));
        if (((this->u8_48) & 1) != 0) {
            operator_delete@plt(this->ptr_68);
        }
        std_streambuf_basic_streambuf_dtor@plt(this);
        std_iostream_basic_iostream_dtor@plt(this, (ZTTNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE + 8));
        std_basic_ios_char_std_char_traits_char_basic_ios_dtor@plt(this);
        return operator_delete@plt(this);
        // 0x43340..0x433c8: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x0433c8 (136 bytes, 34 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    auto std_basic_stringstream_char_0x433c8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) = (vtable_for_std_basic_stringstream_char + 24);
        *(int64_t*)(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 0x80)) = (vtable_for_std_basic_stringstream_char + 104);
        *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x10) = (vtable_for_std_basic_stringstream_char + 64);
        *(int64_t*)(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 0x18)) = (vtable_for_std_basic_stringbuf_char + 16);
        x19 = (int64_t)(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 0x80));
        x20 = (int64_t)((this + *(int64_t*)((char*)(this->vtable) - 0x18)));
        x21 = (int64_t)(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 0x18));
        if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x58))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x20) + 0x68));
        }
        std_streambuf_basic_streambuf_dtor@plt(x21);
        std_iostream_basic_iostream_dtor@plt(x20, (ZTTNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE + 8));
        return std_basic_ios_char_std_char_traits_char_basic_ios_dtor@plt(x19);
        // 0x433c8..0x43450: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x043450 (144 bytes, 36 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    auto std_basic_stringstream_char_0x43450(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) = (vtable_for_std_basic_stringstream_char + 24);
        *(int64_t*)(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 0x80)) = (vtable_for_std_basic_stringstream_char + 104);
        *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x10) = (vtable_for_std_basic_stringstream_char + 64);
        *(int64_t*)(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 0x18)) = (vtable_for_std_basic_stringbuf_char + 16);
        x19 = (int64_t)((this + *(int64_t*)((char*)(this->vtable) - 0x18)));
        x20 = (int64_t)(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 0x80));
        x21 = (int64_t)(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 0x18));
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x58))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x19) + 0x68));
        }
        std_streambuf_basic_streambuf_dtor@plt(x21);
        std_iostream_basic_iostream_dtor@plt(x19, (ZTTNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE + 8));
        std_basic_ios_char_std_char_traits_char_basic_ios_dtor@plt(x20);
        return operator_delete@plt(x19);
        // 0x43450..0x434e0: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x0cf0a8) ---
    //   [0] 0x0430b0  own or inherited (primary base outside this module); introduced by NSt6__ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE; deleting destructor (calls operator delete)
    //   [1] 0x04323c  own or inherited (primary base outside this module); introduced by NSt6__ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE; deleting destructor (calls operator delete)
};
