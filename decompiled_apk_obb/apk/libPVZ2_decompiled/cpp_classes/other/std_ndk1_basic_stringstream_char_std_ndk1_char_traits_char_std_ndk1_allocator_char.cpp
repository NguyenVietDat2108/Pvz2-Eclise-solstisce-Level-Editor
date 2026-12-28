// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE | VTable: 0x237f670 (2 virtual slots) | type_info 0x237f7e0
// C++ name: std::__ndk1::basic_stringstream<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
// Inheritance (RTTI primary bases): NSt6__ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE -> NSt6__ndk114basic_iostreamIcNS_11char_traitsIcEEEE -> NSt6__ndk113basic_istreamIcNS_11char_traitsIcEEEE -> NSt6__ndk19basic_iosIcNS_11char_traitsIcEEEE -> NSt6__ndk18ios_baseE
// Output group: other
// Secondary vtable 0x237f698 (offset_to_top -16, 2 slots): 0x6359dc, 0x635bc4
// Secondary vtable 0x237f6c0 (offset_to_top -128, 2 slots): 0x635a54, 0x635c44
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_basic_stringstream_char_std_ndk1_char_traits_char_std_ndk1_allocator_char : public std_basic_iostream_char {
public:
    // Member Fields (7 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    uint8_t u8_48; // +0x48
    uint8_t u8_58; // +0x58
    int64_t ptr_68; // +0x68
    int64_t ptr_80; // +0x80

    // vtable[0] @ 0x6347c0 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // strings: ["TZc","`cc"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = (vtable_for_std_basic_stringstream_char + 24);
        this->ptr_80 = (vtable_for_std_basic_stringstream_char + 104);
        this->ptr_10 = (vtable_for_std_basic_stringstream_char + 64);
        this->ptr_18 = (vtable_for_std_basic_stringbuf_char + 16);
        if (((this->u8_58) & 1) != 0) {
            operator_delete@plt(this->ptr_68);
        }
        this->ptr_18 = (vtable_for_std_basic_streambuf_char + 16);
        std_locale_locale_dtor@plt((this + 32));
        return std_ios_base_ios_base_dtor@plt((this + 128));
        // 0x6347c0..0x634834: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x635b48 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // strings: ["TZc","`cc"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = (vtable_for_std_basic_stringstream_char + 24);
        this->ptr_80 = (vtable_for_std_basic_stringstream_char + 104);
        this->ptr_10 = (vtable_for_std_basic_stringstream_char + 64);
        this->ptr_18 = (vtable_for_std_basic_stringbuf_char + 16);
        if (((this->u8_58) & 1) != 0) {
            operator_delete@plt(this->ptr_68);
        }
        this->ptr_18 = (vtable_for_std_basic_streambuf_char + 16);
        std_locale_locale_dtor@plt((this + 32));
        std_ios_base_ios_base_dtor@plt((this + 128));
        return operator_delete@plt(this);
        // 0x635b48..0x635bc4: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6359dc (120 bytes, 30 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto std_basic_stringstream_char_0x6359dc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        *(int64_t*)((this - 0x10)) = (vtable_for_std_basic_stringstream_char + 24);
        *(int64_t*)((this + 0x70)) = (vtable_for_std_basic_stringstream_char + 104);
        this->vtable = (vtable_for_std_basic_stringstream_char + 64);
        this->ptr_8 = (vtable_for_std_basic_stringbuf_char + 16);
        x19 = (int64_t)((this + 0x70));
        x20 = (int64_t)((this - 0x10));
        if (((this->u8_48) & 1) != 0) {
            operator_delete@plt(this->ptr_68);
        }
        this->ptr_18 = (vtable_for_std_basic_streambuf_char + 16);
        std_locale_locale_dtor@plt((this + 32));
        return std_ios_base_ios_base_dtor@plt(this);
        // 0x6359dc..0x635a54: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x635a54 (128 bytes, 32 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto std_basic_stringstream_char_0x635a54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        *(int64_t*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) = (vtable_for_std_basic_stringstream_char + 24);
        *(int64_t*)(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 0x80)) = (vtable_for_std_basic_stringstream_char + 104);
        *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x10) = (vtable_for_std_basic_stringstream_char + 64);
        *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x18) = (vtable_for_std_basic_stringbuf_char + 16);
        x19 = (int64_t)(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 0x80));
        x20 = (int64_t)((this + *(int64_t*)((char*)(this->vtable) - 0x18)));
        if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x58))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x20) + 0x68));
        }
        *(int64_t*)((char*)(x20) + 0x18) = (vtable_for_std_basic_streambuf_char + 16);
        std_locale_locale_dtor@plt((x20 + 32));
        return std_ios_base_ios_base_dtor@plt(x19);
        // 0x635a54..0x635ad4: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x635bc4 (128 bytes, 32 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto std_basic_stringstream_char_0x635bc4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        *(int64_t*)((this - 0x10)) = (vtable_for_std_basic_stringstream_char + 24);
        *(int64_t*)((this + 0x70)) = (vtable_for_std_basic_stringstream_char + 104);
        this->vtable = (vtable_for_std_basic_stringstream_char + 64);
        this->ptr_8 = (vtable_for_std_basic_stringbuf_char + 16);
        x19 = (int64_t)((this - 0x10));
        x20 = (int64_t)((this + 0x70));
        if (((this->u8_48) & 1) != 0) {
            operator_delete@plt(this->ptr_68);
        }
        this->ptr_18 = (vtable_for_std_basic_streambuf_char + 16);
        std_locale_locale_dtor@plt((this + 32));
        std_ios_base_ios_base_dtor@plt(this);
        return operator_delete@plt(this);
        // 0x635bc4..0x635c44: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x635c44 (136 bytes, 34 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto std_basic_stringstream_char_0x635c44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        *(int64_t*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) = (vtable_for_std_basic_stringstream_char + 24);
        *(int64_t*)(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 0x80)) = (vtable_for_std_basic_stringstream_char + 104);
        *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x10) = (vtable_for_std_basic_stringstream_char + 64);
        *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x18) = (vtable_for_std_basic_stringbuf_char + 16);
        x19 = (int64_t)((this + *(int64_t*)((char*)(this->vtable) - 0x18)));
        x20 = (int64_t)(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 0x80));
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x58))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x19) + 0x68));
        }
        *(int64_t*)((char*)(x19) + 0x18) = (vtable_for_std_basic_streambuf_char + 16);
        std_locale_locale_dtor@plt((x19 + 32));
        std_ios_base_ios_base_dtor@plt(x20);
        return operator_delete@plt(x19);
        // 0x635c44..0x635ccc: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x237f670) ---
    //   [0] 0x6347c0  own implementation (rendered above); introduced by NSt6__ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE; deleting destructor (calls operator delete)
    //   [1] 0x635b48  own implementation (rendered above); introduced by NSt6__ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE; deleting destructor (calls operator delete)
};
