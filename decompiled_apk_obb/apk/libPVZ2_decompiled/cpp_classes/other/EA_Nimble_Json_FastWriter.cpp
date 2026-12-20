// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Nimble::Json::FastWriter | VTable: 0x24fa6b8 (3 virtual slots) | type_info 0x24fa710
// C++ name: EA::Nimble::Json::FastWriter
// Inheritance (RTTI primary bases): EA::Nimble::Json::FastWriter -> EA::Nimble::Json::Writer
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Nimble_Json_FastWriter : public EA_Nimble_Json_Writer {
public:
    // Member Fields (3 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0x19b64b8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // symbol: _ZN2EA6Nimble4Json10FastWriterD2Ev (EA::Nimble::Json::FastWriter::FastWriter_dtor)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = (vtable_for_EA_Nimble_Json_FastWriter + 16);
        x0 = (int64_t)(this);
        if (((x0->u8_8) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0x18));
        // 0x19b64b8..0x19b64dc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x19b64dc (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // symbol: _ZN2EA6Nimble4Json10FastWriterD0Ev (EA::Nimble::Json::FastWriter::FastWriter_dtor)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = (vtable_for_EA_Nimble_Json_FastWriter + 16);
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        return operator_delete@plt(this);
        // 0x19b64dc..0x19b651c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x19b27b0 (236 bytes, 59 instructions)
    // symbol: _ZN2EA6Nimble4Json10FastWriter5writeERKNS1_5ValueE (EA::Nimble::Json::FastWriter::write)
    // strings: ["\n"]
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        sub_5afa28((this + 8), g_data_0x1c7dc30, 0);
        EA_Nimble_Json_FastWriter_writeValue@plt(this, arg1);
        auto call_0_3 = sub_60fb50((this + 8), "\n", 1);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_0_3);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)((this + 8));
        x21 = (int64_t)(this);
        if (((x21->u8_8) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x20) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x20);
        } else {
            x20 = (int64_t)(this->ptr_10);
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_19b2894;
            x21 = (int64_t)(this->ptr_18);
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((((int32_t)x20) << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_19b2870;
                goto loc_19b2880;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_19b2870:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_19b2880:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_19b2894:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x19b27b0..0x19b289c: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x24fa6b8) ---
    //   [0] 0x19b64b8  own implementation (rendered above); introduced by EA::Nimble::Json::Writer; deleting destructor (calls operator delete)
    //   [1] 0x19b64dc  own implementation (rendered above); introduced by EA::Nimble::Json::Writer; deleting destructor (calls operator delete)
    //   [2] 0x19b27b0  own implementation (rendered above); introduced by EA::Nimble::Json::Writer
};
