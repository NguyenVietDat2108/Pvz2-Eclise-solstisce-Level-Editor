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

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1641e8c (284 bytes, 71 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1641e8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4560));
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(128);
            sub_163a40c();
            *(int64_t*)(call_1_1) = &vtable_Sexy_ResourceInfoClass;
            *(int32_t*)((char*)(call_1_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x50) = 0;
            *(int64_t*)((call_1_1 + 0x70)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x78) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x60) = g_data_0x1c48058;
            *(int64_t*)((char*)(call_1_1) + 0x68) = (call_1_1 + 0x70);
            *(int64_t*)(&g_data_0x25a4560) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25a4520));
            x19 = (int64_t)(call_1_1);
            x23 = (int64_t)(&vtable_Sexy_ResourceInfoClass);
            x24 = (int64_t)(g_data_0x1c48058);
            if (x2 == 0) {
                auto call_2_1 = operator_new@plt(128);
                sub_163a40c();
                *(int32_t*)((char*)(call_2_1) + 0x58) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x48) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x50) = 0;
                *(int64_t*)(call_2_1) = (x23 + 16);
                *(int64_t*)((call_2_1 + 0x70)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x78) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x60) = x24;
                *(int64_t*)((char*)(call_2_1) + 0x68) = (call_2_1 + 0x70);
                *(int64_t*)((char*)(x22) + 0x520) = call_2_1;
                auto call_2_3 = sub_1639f80();
                Sexy_RtClass_vfunc_8_0x163ac20(call_2_1, "ResourceInfo", call_2_3, g_data_0x1640aec);
                x2 = (int64_t)(*(int64_t*)((char*)(x22) + 0x520));
            }
            Sexy_RtClass_vfunc_8_0x163ac20(x19, "ResourceInfoTypes::RenderEffectRes", x2, g_data_0x1641fac);
            sub_1642004();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4560));
        }
        return x0;
        // 0x1641e8c..0x1641fa8: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0x1642004 (192 bytes, 48 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1642004(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        auto call_0_1 = sub_1641e8c();
        auto call_0_2 = sub_15341b4();
        *(int64_t*)((char*)(call_0_1) + 0x48) = call_0_2;
        auto call_0_3 = sub_1641e8c();
        auto call_0_4 = sub_14d8788();
        auto call_0_5 = sub_14d8934(call_0_4, "R");
        auto call_0_6 = sub_14d8788();
        sub_14d89c4(call_0_6, ((int32_t)(((int32_t)(call_0_5)))));
        auto call_0_8 = sub_14d8788();
        sub_14d896c(call_0_8, ((int32_t)(((int32_t)(call_0_5)))));
        x19 = (int64_t)(((int32_t)(call_0_5)));
        x20 = (int64_t)(call_0_3);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x58))) != ((int32_t)(x19))) {
            auto call_1_1 = sub_14d8788();
            sub_14d89ec(call_1_1, *(int32_t*)((char*)(x20) + 0x58));
            *(int32_t*)((char*)(x20) + 0x58) = ((int32_t)x19);
            auto call_1_3 = sub_14d8788();
            sub_14d89c4(call_1_3, *(int32_t*)((char*)(x20) + 0x58));
            auto call_1_5 = sub_14d8788();
            auto call_1_6 = sub_14d896c(call_1_5, *(int32_t*)((char*)(x20) + 0x58));
            *(int64_t*)((char*)(x20) + 0x60) = call_1_6;
        }
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d89ec(call_2_1, ((int32_t)x19));
        return call_2_2;
        // 0x1642004..0x16420c4: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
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
