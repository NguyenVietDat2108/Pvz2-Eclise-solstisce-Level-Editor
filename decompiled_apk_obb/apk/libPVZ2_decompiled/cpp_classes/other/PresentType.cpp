// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PresentType | VTable: 0x24bca00 (8 virtual slots) | type_info 0x24bca40
// C++ name: PresentType
// Inheritance (RTTI primary bases): PresentType -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PresentType : public ObjectTypeDescriptor {
public:
    // Member Fields (8 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18
    uint8_t u8_20; // +0x20
    int64_t ptr_30; // +0x30
    uint8_t u8_38; // +0x38
    int64_t ptr_48; // +0x48
    uint8_t u8_50; // +0x50
    int64_t ptr_60; // +0x60

    // vtable[0] @ 0x12ceeb4 (104 bytes, 26 instructions)
    // strings: ["PresentType"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258fd88));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258fd88) = call_1_1;
            auto call_1_2 = sub_9c69dc();
            call_1_1->vfunc_8("PresentType", call_1_2, g_data_0x12cef1c);
            sub_12cef88();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258fd88));
        }
        return x0;
        // 0x12ceeb4..0x12cef1c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x12cf050 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x12cf050..0x12cf058: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x12d0ff0 (148 bytes, 37 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PresentType;
        if (((this->u8_50) & 1) == 0) {
            if (((this->u8_38) & 1) != 0) goto loc_12d1070;
            loc_12d1020: // loop header
            if (((this->u8_20) & 1) != 0) {
                loc_12d1028: // loop header
                operator_delete@plt(this->ptr_30);
            }
            loc_12d1030: // loop header
            this->vtable = &vtable_ObjectTypeDescriptor;
            if (((this->u8_8) & 1) != 0) {
                operator_delete@plt(this->ptr_18);
            }
            return Sexy_RtObject_vfunc_2_0x163b344(this);
        }
        operator_delete@plt(this->ptr_60);
        if (((this->u8_38) & 1) == 0) goto loc_12d1020;
        loc_12d1070:
        operator_delete@plt(this->ptr_48);
        if (((this->u8_20) & 1) != 0) goto loc_12d1028;
        goto loc_12d1030;
        // 0x12d0ff0..0x12d1084: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x12d0a64 (156 bytes, 39 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PresentType;
        if (((this->u8_50) & 1) == 0) {
            if (((this->u8_38) & 1) != 0) goto loc_12d0aec;
            loc_12d0a94: // loop header
            if (((this->u8_20) & 1) != 0) {
                loc_12d0a9c: // loop header
                operator_delete@plt(this->ptr_30);
            }
            loc_12d0aa4: // loop header
            this->vtable = &vtable_ObjectTypeDescriptor;
            if (((this->u8_8) & 1) != 0) {
                operator_delete@plt(this->ptr_18);
            }
            Sexy_RtObject_vfunc_2_0x163b344(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->ptr_60);
        if (((this->u8_38) & 1) == 0) goto loc_12d0a94;
        loc_12d0aec:
        operator_delete@plt(this->ptr_48);
        if (((this->u8_20) & 1) != 0) goto loc_12d0a9c;
        goto loc_12d0aa4;
        // 0x12d0a64..0x12d0b00: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x12d0b00 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x12d0b00..0x12d0b04: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x12cef88 (200 bytes, 50 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12cef88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PresentType";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x12cf058, 112, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x12cef88..0x12cf050: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (8 slots of 0x24bca00) ---
    //   [0] 0x12ceeb4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x12cf050  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x12d0ff0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x12d0a64  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x12d0b00  own implementation (rendered above); introduced by PresentType
};
