// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PinataType | VTable: 0x24b5200 (7 virtual slots) | type_info 0x24b5240
// C++ name: PinataType
// Inheritance (RTTI primary bases): PinataType -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PinataType : public ObjectTypeDescriptor {
public:
    // Member Fields (20 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18
    uint8_t u8_20; // +0x20
    int64_t ptr_30; // +0x30
    uint8_t u8_38; // +0x38
    int64_t ptr_48; // +0x48
    uint8_t u8_58; // +0x58
    int64_t ptr_68; // +0x68
    uint8_t u8_70; // +0x70
    int64_t ptr_80; // +0x80
    uint8_t u8_88; // +0x88
    int64_t ptr_98; // +0x98
    uint8_t u8_a0; // +0xa0
    int64_t ptr_b0; // +0xb0
    uint8_t u8_b8; // +0xb8
    int64_t ptr_c8; // +0xc8
    uint8_t u8_d0; // +0xd0
    int64_t ptr_e0; // +0xe0
    uint8_t u8_e8; // +0xe8
    int64_t ptr_f8; // +0xf8

    // vtable[0] @ 0x126520c (104 bytes, 26 instructions)
    // strings: ["PinataType"]
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e388));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258e388) = call_1_1;
            auto call_1_2 = sub_9c69dc();
            call_1_1->vfunc_8("PinataType", call_1_2, g_data_0x1265274);
            sub_12652d8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e388));
        }
        return x0;
        // 0x126520c..0x1265274: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x12653a0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x12653a0..0x12653a8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1265ac8 (292 bytes, 73 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PinataType;
        if (((this->u8_e8) & 1) == 0) {
            if (((this->u8_d0) & 1) != 0) goto loc_1265b78;
            loc_1265af8: // loop header
            if (((this->u8_b8) & 1) != 0) goto loc_1265b88;
            loc_1265b00: // loop header
            if (((this->u8_a0) & 1) != 0) goto loc_1265b98;
            loc_1265b08: // loop header
            if (((this->u8_88) & 1) != 0) goto loc_1265ba8;
            loc_1265b10: // loop header
            if (((this->u8_70) & 1) != 0) goto loc_1265bb8;
            loc_1265b18: // loop header
            if (((this->u8_58) & 1) != 0) goto loc_1265bc8;
            loc_1265b20: // loop header
            if (((this->u8_38) & 1) != 0) goto loc_1265bd8;
            loc_1265b28: // loop header
            if (((this->u8_20) & 1) != 0) {
                loc_1265b30: // loop header
                operator_delete@plt(this->ptr_30);
            }
            loc_1265b38: // loop header
            this->vtable = &vtable_ObjectTypeDescriptor;
            if (((this->u8_8) & 1) != 0) {
                operator_delete@plt(this->ptr_18);
            }
            return Sexy_RtObject_vfunc_2_0x163b344(this);
        }
        operator_delete@plt(this->ptr_f8);
        if (((this->u8_d0) & 1) == 0) goto loc_1265af8;
        loc_1265b78:
        operator_delete@plt(this->ptr_e0);
        if (((this->u8_b8) & 1) == 0) goto loc_1265b00;
        loc_1265b88:
        operator_delete@plt(this->ptr_c8);
        if (((this->u8_a0) & 1) == 0) goto loc_1265b08;
        loc_1265b98:
        operator_delete@plt(this->ptr_b0);
        if (((this->u8_88) & 1) == 0) goto loc_1265b10;
        loc_1265ba8:
        operator_delete@plt(this->ptr_98);
        if (((this->u8_70) & 1) == 0) goto loc_1265b18;
        loc_1265bb8:
        operator_delete@plt(this->ptr_80);
        if (((this->u8_58) & 1) == 0) goto loc_1265b20;
        loc_1265bc8:
        operator_delete@plt(this->ptr_68);
        if (((this->u8_38) & 1) == 0) goto loc_1265b28;
        loc_1265bd8:
        operator_delete@plt(this->ptr_48);
        if (((this->u8_20) & 1) != 0) goto loc_1265b30;
        goto loc_1265b38;
        // 0x1265ac8..0x1265bec: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1265bec (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PinataType_vfunc_2_0x1265ac8(this);
        return operator_delete@plt(this);
        // 0x1265bec..0x1265c10: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x12652d8 (200 bytes, 50 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12652d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PinataType";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x12653a8, 0x100, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x12652d8..0x12653a0: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x24b5200) ---
    //   [0] 0x126520c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x12653a0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1265ac8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1265bec  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
