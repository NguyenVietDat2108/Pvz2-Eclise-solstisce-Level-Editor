// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ToadstoolProps | VTable: 0x2466418 (14 virtual slots) | type_info 0x2466490
// C++ name: ToadstoolProps
// Inheritance (RTTI primary bases): ToadstoolProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: plants (RTTI root PlantPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class ToadstoolProps : public PlantPropertySheet {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_1c8; // +0x1c8
    int64_t ptr_1d0; // +0x1d0

    // vtable[0] @ 0xef647c (104 bytes, 26 instructions)
    // strings: ["ToadstoolProps"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587218));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2587218) = call_1_1;
            auto call_1_2 = sub_60fcd0();
            call_1_1->vfunc_8("ToadstoolProps", call_1_2, g_data_0xef64e4);
            sub_ef6524();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587218));
        }
        return x0;
        // 0xef647c..0xef64e4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xef66fc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xef66fc..0xef6704: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x101cc44 (144 bytes, 36 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ToadstoolProps;
        ComponentVisualStretcherProps_vfunc_2_0x8e0090((this + 744));
        ComponentVisualStretcherProps_vfunc_2_0x8e0090((this + 504));
        x20 = (int64_t)(this->ptr_1c8);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_1d0);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_1c8);
                goto loc_101ccb8;
            }
            x0 = (int64_t)(x20);
            loc_101ccb8:
            this->ptr_1d0 = x20;
            operator_delete@plt(x0);
        }
        return PlantPropertySheet_vfunc_2_0x621274(this);
        // 0x101cc44..0x101ccd4: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101ccd4 (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ToadstoolProps;
        ComponentVisualStretcherProps_vfunc_2_0x8e0090((this + 744));
        ComponentVisualStretcherProps_vfunc_2_0x8e0090((this + 504));
        x20 = (int64_t)(this->ptr_1c8);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_1d0);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_1c8);
                goto loc_101cd48;
            }
            x0 = (int64_t)(x20);
            loc_101cd48:
            this->ptr_1d0 = x20;
            operator_delete@plt(x0);
        }
        PlantPropertySheet_vfunc_2_0x621274(this);
        return operator_delete@plt(this);
        // 0x101ccd4..0x101cd6c: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xef6524 (196 bytes, 49 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_ef6524(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ToadstoolProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xef6704, 0x3e0, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xef6524..0xef65e8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2466418) ---
    //   [0] 0xef647c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xef66fc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x101cc44  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x101ccd4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
