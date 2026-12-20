// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Nimble::Json::StyledWriter | VTable: 0x24fa6e0 (3 virtual slots) | type_info 0x24fa730
// C++ name: EA::Nimble::Json::StyledWriter
// Inheritance (RTTI primary bases): EA::Nimble::Json::StyledWriter -> EA::Nimble::Json::Writer
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Nimble_Json_StyledWriter : public EA_Nimble_Json_Writer {
public:
    // Member Fields (8 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    uint8_t u8_20; // +0x20
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30
    uint8_t u8_38; // +0x38
    int64_t ptr_48; // +0x48
    uint8_t u8_58; // +0x58

    // vtable[0] @ 0x19b10b4 (184 bytes, 46 instructions) - deleting destructor (calls operator delete)
    // symbol: _ZN2EA6Nimble4Json12StyledWriterD2Ev (EA::Nimble::Json::StyledWriter::StyledWriter_dtor)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = (vtable_for_EA_Nimble_Json_StyledWriter + 16);
        x0 = (int64_t)(this);
        if (((x0->u8_38) & 1) == 0) {
            if (((this->u8_20) & 1) != 0) goto loc_19b1134;
            loc_19b10e8: // loop header
            x20 = (int64_t)(this->ptr_8);
            if (x20 == 0) {
                loc_19b1144:
                return x0;
            }
            loc_19b10f0: // loop header
            x8 = (int64_t)(this->ptr_10);
            if (x8 == x20) goto loc_19b1154;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->ptr_8);
            goto loc_19b1158;
        }
        auto call_9_1 = operator_delete@plt(this->ptr_48);
        x0 = (int64_t)(call_9_1);
        if (((this->u8_20) & 1) == 0) goto loc_19b10e8;
        loc_19b1134:
        auto call_10_1 = operator_delete@plt(this->ptr_30);
        x0 = (int64_t)(call_10_1);
        x20 = (int64_t)(this->ptr_8);
        if (x20 != 0) goto loc_19b10f0;
        goto loc_19b1144;
        loc_19b1154:
        x0 = (int64_t)(x20);
        loc_19b1158:
        this->ptr_10 = x20;
        return operator_delete@plt(x0);
        // 0x19b10b4..0x19b116c: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x19b651c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // symbol: _ZN2EA6Nimble4Json12StyledWriterD0Ev (EA::Nimble::Json::StyledWriter::StyledWriter_dtor)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        EA_Nimble_Json_StyledWriter_StyledWriter_dtor@plt(this);
        return operator_delete@plt(this);
        // 0x19b651c..0x19b6540: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x19b0f90 (292 bytes, 73 instructions)
    // symbol: _ZN2EA6Nimble4Json12StyledWriter5writeERKNS1_5ValueE (EA::Nimble::Json::StyledWriter::write)
    // strings: ["\n"]
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        sub_5afa28((this + 32), g_data_0x1c7dc30, 0);
        this->u8_58 = 0;
        sub_5afa28((this + 56), g_data_0x1c7dc30, 0);
        EA_Nimble_Json_StyledWriter_writeCommentBeforeValue@plt(this, arg1);
        EA_Nimble_Json_StyledWriter_writeValue@plt(this, arg1);
        EA_Nimble_Json_StyledWriter_writeCommentAfterValueOnSameLine@plt(this, arg1);
        auto call_0_6 = sub_60fb50((this + 32), "\n", 1);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_0_6);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(this);
        x21 = (int64_t)((this + 32));
        if (((x20->u8_20) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x21);
        } else {
            x21 = (int64_t)(this->ptr_28);
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_19b10ac;
            x20 = (int64_t)(this->ptr_30);
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((((int32_t)x21) << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x21 != 0) goto loc_19b1084;
                goto loc_19b1094;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x21;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_19b1084:
            auto call_7_1 = memcpy@plt(x19, x20, x21);
            x0 = (int64_t)(call_7_1);
            loc_19b1094:
            *(uint8_t*)((char*)(x19) + x21) = 0;
        }
        return x0;
        loc_19b10ac:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x19b0f90..0x19b10b4: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x24fa6e0) ---
    //   [0] 0x19b10b4  own implementation (rendered above); introduced by EA::Nimble::Json::Writer; deleting destructor (calls operator delete)
    //   [1] 0x19b651c  own implementation (rendered above); introduced by EA::Nimble::Json::Writer; deleting destructor (calls operator delete)
    //   [2] 0x19b0f90  own implementation (rendered above); introduced by EA::Nimble::Json::Writer
};
