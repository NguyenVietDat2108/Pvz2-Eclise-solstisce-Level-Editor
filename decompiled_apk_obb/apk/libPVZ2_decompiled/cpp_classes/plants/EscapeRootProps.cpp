// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EscapeRootProps | VTable: 0x246a1c8 (14 virtual slots) | type_info 0x246a240
// C++ name: EscapeRootProps
// Inheritance (RTTI primary bases): EscapeRootProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: plants (RTTI root PlantPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class EscapeRootProps : public PlantPropertySheet {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int64_t ptr_1d0; // +0x1d0
    int64_t ptr_1d8; // +0x1d8
    int64_t ptr_1e8; // +0x1e8
    int64_t ptr_1f8; // +0x1f8
    int64_t ptr_200; // +0x200

    // vtable[0] @ 0xf1c5a4 (104 bytes, 26 instructions)
    // strings: ["EscapeRootProps"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25873c0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25873c0) = call_1_1;
            auto call_1_2 = sub_60fcd0();
            call_1_1->vfunc_8("EscapeRootProps", call_1_2, g_data_0xf1c60c);
            sub_f1c6f8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25873c0));
        }
        return x0;
        // 0xf1c5a4..0xf1c60c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf1c7bc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf1c7bc..0xf1c7c4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x101e1a0 (220 bytes, 55 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_EscapeRootProps;
        this->ptr_1e8 = &vtable_StringRestrictionSet;
        x20 = (int64_t)((this + 488));
        x21 = (int64_t)(this->ptr_1f8);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_200);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_1f8);
                goto loc_101e218;
            }
            x0 = (int64_t)(x21);
            loc_101e218:
            this->ptr_200 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        x21 = (int64_t)(this->ptr_1d0);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_1d8);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x40)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x40));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_1d0);
                goto loc_101e260;
            }
            x0 = (int64_t)(x21);
            loc_101e260:
            this->ptr_1d8 = x21;
            operator_delete@plt(x0);
        }
        return PlantPropertySheet_vfunc_2_0x621274(this);
        // 0x101e1a0..0x101e27c: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101e27c (228 bytes, 57 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_EscapeRootProps;
        this->ptr_1e8 = &vtable_StringRestrictionSet;
        x20 = (int64_t)((this + 488));
        x21 = (int64_t)(this->ptr_1f8);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_200);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_1f8);
                goto loc_101e2f4;
            }
            x0 = (int64_t)(x21);
            loc_101e2f4:
            this->ptr_200 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        x21 = (int64_t)(this->ptr_1d0);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_1d8);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x40)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x40));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_1d0);
                goto loc_101e33c;
            }
            x0 = (int64_t)(x21);
            loc_101e33c:
            this->ptr_1d8 = x21;
            operator_delete@plt(x0);
        }
        PlantPropertySheet_vfunc_2_0x621274(this);
        return operator_delete@plt(this);
        // 0x101e27c..0x101e360: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xf1c6f8 (196 bytes, 49 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f1c6f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "EscapeRootProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xf1c7c4, 536, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf1c6f8..0xf1c7bc: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x246a1c8) ---
    //   [0] 0xf1c5a4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf1c7bc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x101e1a0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x101e27c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
