// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZoybeanPodProps | VTable: 0x2476e88 (14 virtual slots) | type_info 0x2476f00
// C++ name: ZoybeanPodProps
// Inheritance (RTTI primary bases): ZoybeanPodProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: plants (RTTI root PlantPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class ZoybeanPodProps : public PlantPropertySheet {
public:
    // Member Fields (4 RtClass / accessed offsets):
    uint8_t u8_1c8; // +0x1c8
    int64_t ptr_1d8; // +0x1d8
    uint8_t u8_1e0; // +0x1e0
    int64_t ptr_1f0; // +0x1f0

    // vtable[0] @ 0xf80f14 (104 bytes, 26 instructions)
    // strings: ["ZoybeanPodProps"]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25878a8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25878a8) = call_1_1;
            auto call_1_2 = sub_60fcd0();
            call_1_1->vfunc_8("ZoybeanPodProps", call_1_2, g_data_0xf80f7c);
            sub_f81034();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25878a8));
        }
        return x0;
        // 0xf80f14..0xf80f7c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf810f8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf810f8..0xf81100: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1021b90 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZoybeanPodProps;
        if (((this->u8_1e0) & 1) != 0) {
            operator_delete@plt(this->ptr_1f0);
        }
        if (((this->u8_1c8) & 1) != 0) {
            operator_delete@plt(this->ptr_1d8);
        }
        return PlantPropertySheet_vfunc_2_0x621274(this);
        // 0x1021b90..0x1021be0: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1021be0 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZoybeanPodProps;
        if (((this->u8_1e0) & 1) != 0) {
            operator_delete@plt(this->ptr_1f0);
        }
        if (((this->u8_1c8) & 1) != 0) {
            operator_delete@plt(this->ptr_1d8);
        }
        PlantPropertySheet_vfunc_2_0x621274(this);
        return operator_delete@plt(this);
        // 0x1021be0..0x1021c38: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xf81034 (196 bytes, 49 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f81034(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZoybeanPodProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xf81100, 520, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf81034..0xf810f8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2476e88) ---
    //   [0] 0xf80f14  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf810f8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1021b90  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1021be0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5b2110  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
};
