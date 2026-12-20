// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Nimble::Nexus::NimbleCppJwtToken | VTable: 0x24f5528 (3 virtual slots) | type_info 0x24f5550
// C++ name: EA::Nimble::Nexus::NimbleCppJwtToken
// Inheritance (RTTI primary bases): EA::Nimble::Nexus::NimbleCppJwtToken -> EA::Nimble::Base::LogSource
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Nimble_Nexus_NimbleCppJwtToken : public EA_Nimble_Base_LogSource {
public:
    // Member Fields (8 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18
    uint8_t u8_20; // +0x20
    int64_t ptr_30; // +0x30
    uint8_t u8_38; // +0x38
    int64_t ptr_48; // +0x48
    uint8_t u8_80; // +0x80
    int64_t ptr_90; // +0x90

    // vtable[0] @ 0x19247a4 (144 bytes, 36 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_EA_Nimble_Nexus_NimbleCppJwtToken;
        if (((this->u8_80) & 1) != 0) {
            operator_delete@plt(this->ptr_90);
        }
        EA_Nimble_Json_Value_Value_dtor@plt((this + 104));
        auto call_2_2 = EA_Nimble_Json_Value_Value_dtor@plt((this + 80));
        x0 = (int64_t)(call_2_2);
        if (((this->u8_38) & 1) == 0) {
            if (((this->u8_20) & 1) != 0) goto loc_1924814;
            loc_19247f0: // loop header
            if (((this->u8_8) & 1) != 0) goto loc_1924824;
            loc_19247f8: // loop header
            return x0;
        }
        auto call_6_1 = operator_delete@plt(this->ptr_48);
        x0 = (int64_t)(call_6_1);
        if (((this->u8_20) & 1) == 0) goto loc_19247f0;
        loc_1924814:
        auto call_7_1 = operator_delete@plt(this->ptr_30);
        x0 = (int64_t)(call_7_1);
        if (((this->u8_8) & 1) == 0) goto loc_19247f8;
        loc_1924824:
        return operator_delete@plt(this->ptr_18);
        // 0x19247a4..0x1924834: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1924834 (144 bytes, 36 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_EA_Nimble_Nexus_NimbleCppJwtToken;
        if (((this->u8_80) & 1) != 0) {
            operator_delete@plt(this->ptr_90);
        }
        EA_Nimble_Json_Value_Value_dtor@plt((this + 104));
        EA_Nimble_Json_Value_Value_dtor@plt((this + 80));
        if (((this->u8_38) & 1) == 0) {
            if (((this->u8_20) & 1) != 0) goto loc_19248b0;
            loc_1924880: // loop header
            if (((this->u8_8) & 1) != 0) {
                loc_1924888: // loop header
                operator_delete@plt(this->ptr_18);
            }
            loc_1924890: // loop header
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->ptr_48);
        if (((this->u8_20) & 1) == 0) goto loc_1924880;
        loc_19248b0:
        operator_delete@plt(this->ptr_30);
        if (((this->u8_8) & 1) != 0) goto loc_1924888;
        goto loc_1924890;
        // 0x1924834..0x19248c4: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x18ecb38 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 16;
        *(int64_t*)((char*)(sret_x8) + 0x1) = 0x54574a737578654e;
        *(uint8_t*)((char*)(sret_x8) + 0x9) = 0;
        return;
        // 0x18ecb38..0x18ecb64: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x24f5528) ---
    //   [0] 0x19247a4  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppJwtToken; deleting destructor (calls operator delete)
    //   [1] 0x1924834  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppJwtToken; deleting destructor (calls operator delete)
    //   [2] 0x18ecb38  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppJwtToken
};
