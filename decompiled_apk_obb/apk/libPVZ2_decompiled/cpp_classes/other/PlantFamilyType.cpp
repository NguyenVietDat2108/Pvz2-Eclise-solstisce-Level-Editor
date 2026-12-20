// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantFamilyType | VTable: 0x239b0c0 (7 virtual slots) | type_info 0x239b100
// C++ name: PlantFamilyType
// Inheritance (RTTI primary bases): PlantFamilyType -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PlantFamilyType : public ObjectTypeDescriptor {
public:
    // Member Fields (16 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18
    uint8_t u8_20; // +0x20
    int64_t ptr_30; // +0x30
    uint8_t u8_38; // +0x38
    int64_t ptr_48; // +0x48
    uint8_t u8_50; // +0x50
    int64_t ptr_60; // +0x60
    uint8_t u8_68; // +0x68
    int64_t ptr_78; // +0x78
    uint8_t u8_80; // +0x80
    int64_t ptr_90; // +0x90
    uint8_t u8_98; // +0x98
    int64_t ptr_a8; // +0xa8
    uint8_t u8_b0; // +0xb0
    int64_t ptr_c0; // +0xc0

    // vtable[0] @ 0x7a39e8 (104 bytes, 26 instructions)
    // strings: ["PlantFamilyType"]
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25707e8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25707e8) = call_1_1;
            auto call_1_2 = sub_9c69dc();
            call_1_1->vfunc_8("PlantFamilyType", call_1_2, g_data_0x7a3a50);
            sub_7a3ab4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25707e8));
        }
        return x0;
        // 0x7a39e8..0x7a3a50: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x7a3b78 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x7a3b78..0x7a3b80: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x7a40d0 (244 bytes, 61 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantFamilyType;
        if (((this->u8_b0) & 1) == 0) {
            if (((this->u8_98) & 1) != 0) goto loc_7a4170;
            loc_7a4100: // loop header
            if (((this->u8_80) & 1) != 0) goto loc_7a4180;
            loc_7a4108: // loop header
            if (((this->u8_68) & 1) != 0) goto loc_7a4190;
            loc_7a4110: // loop header
            if (((this->u8_50) & 1) != 0) goto loc_7a41a0;
            loc_7a4118: // loop header
            if (((this->u8_38) & 1) != 0) goto loc_7a41b0;
            loc_7a4120: // loop header
            if (((this->u8_20) & 1) != 0) {
                loc_7a4128: // loop header
                operator_delete@plt(this->ptr_30);
            }
            loc_7a4130: // loop header
            this->vtable = &vtable_ObjectTypeDescriptor;
            if (((this->u8_8) & 1) != 0) {
                operator_delete@plt(this->ptr_18);
            }
            return Sexy_RtObject_vfunc_2_0x163b344(this);
        }
        operator_delete@plt(this->ptr_c0);
        if (((this->u8_98) & 1) == 0) goto loc_7a4100;
        loc_7a4170:
        operator_delete@plt(this->ptr_a8);
        if (((this->u8_80) & 1) == 0) goto loc_7a4108;
        loc_7a4180:
        operator_delete@plt(this->ptr_90);
        if (((this->u8_68) & 1) == 0) goto loc_7a4110;
        loc_7a4190:
        operator_delete@plt(this->ptr_78);
        if (((this->u8_50) & 1) == 0) goto loc_7a4118;
        loc_7a41a0:
        operator_delete@plt(this->ptr_60);
        if (((this->u8_38) & 1) == 0) goto loc_7a4120;
        loc_7a41b0:
        operator_delete@plt(this->ptr_48);
        if (((this->u8_20) & 1) != 0) goto loc_7a4128;
        goto loc_7a4130;
        // 0x7a40d0..0x7a41c4: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x7a41c4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantFamilyType_vfunc_2_0x7a40d0(this);
        return operator_delete@plt(this);
        // 0x7a41c4..0x7a41e8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7a3ab4 (196 bytes, 49 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a3ab4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantFamilyType";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x7a3b80, 200, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x7a3ab4..0x7a3b78: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x239b0c0) ---
    //   [0] 0x7a39e8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x7a3b78  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x7a40d0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x7a41c4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
