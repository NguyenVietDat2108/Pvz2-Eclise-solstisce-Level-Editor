// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::RenderEffectDefinition | VTable: 0x24de1f0 (7 virtual slots) | type_info 0x24de230
// C++ name: Sexy::RenderEffectDefinition
// Inheritance (RTTI primary bases): Sexy::RenderEffectDefinition -> Sexy::BaseResource -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_RenderEffectDefinition : public Sexy_BaseResource {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    uint8_t u8_30; // +0x30
    int64_t ptr_40; // +0x40
    uint8_t u8_48; // +0x48
    int64_t ptr_58; // +0x58

    // vtable[0] @ 0x1534228 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_15341b4(this);
        // 0x1534228..0x153422c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x15342fc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x15342fc..0x1534304: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1534a7c (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_Sexy_RenderEffectDefinition;
        if (((this->u8_48) & 1) == 0) {
            if (((this->u8_30) & 1) != 0) goto loc_1534b00;
            loc_1534aac: // loop header
            x0 = (int64_t)(this->ptr_18);
            if (x0 != 0) {
                loc_1534ab4: // loop header
                this->ptr_20 = x0;
                operator_delete@plt(x0);
            }
            loc_1534abc: // loop header
            this->vtable = &vtable_Sexy_BaseResource;
            RtWeakPtr_Reset_0x14d9154((this + 16));
            RtWeakPtr_Reset_0x14d9154((this + 0x8));
            return Sexy_RtObject_vfunc_2_0x163b344(this);
        }
        operator_delete@plt(this->ptr_58);
        if (((this->u8_30) & 1) == 0) goto loc_1534aac;
        loc_1534b00:
        operator_delete@plt(this->ptr_40);
        x0 = (int64_t)(this->ptr_18);
        if (x0 != 0) goto loc_1534ab4;
        goto loc_1534abc;
        // 0x1534a7c..0x1534b14: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1534b14 (160 bytes, 40 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_Sexy_RenderEffectDefinition;
        if (((this->u8_48) & 1) == 0) {
            if (((this->u8_30) & 1) != 0) goto loc_1534ba0;
            loc_1534b44: // loop header
            x0 = (int64_t)(this->ptr_18);
            if (x0 != 0) {
                loc_1534b4c: // loop header
                this->ptr_20 = x0;
                operator_delete@plt(x0);
            }
            loc_1534b54: // loop header
            this->vtable = &vtable_Sexy_BaseResource;
            RtWeakPtr_Reset_0x14d9154((this + 16));
            RtWeakPtr_Reset_0x14d9154((this + 0x8));
            Sexy_RtObject_vfunc_2_0x163b344(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->ptr_58);
        if (((this->u8_30) & 1) == 0) goto loc_1534b44;
        loc_1534ba0:
        operator_delete@plt(this->ptr_40);
        x0 = (int64_t)(this->ptr_18);
        if (x0 != 0) goto loc_1534b4c;
        goto loc_1534b54;
        // 0x1534b14..0x1534bb4: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x24de1f0) ---
    //   [0] 0x1534228  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x15342fc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1534a7c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1534b14  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
