// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ImpPearProps | VTable: 0x2479bd8 (14 virtual slots) | type_info 0x2479c50
// C++ name: ImpPearProps
// Inheritance (RTTI primary bases): ImpPearProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: plants (RTTI root PlantPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class ImpPearProps : public PlantPropertySheet {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int64_t ptr_1d0; // +0x1d0
    int64_t ptr_1e0; // +0x1e0
    int64_t ptr_1e8; // +0x1e8
    uint8_t u8_1f8; // +0x1f8
    int64_t ptr_208; // +0x208

    // vtable[0] @ 0xf955b4 (104 bytes, 26 instructions)
    // strings: ["ImpPearProps"]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25879a8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25879a8) = call_1_1;
            auto call_1_2 = sub_60fcd0();
            call_1_1->vfunc_8("ImpPearProps", call_1_2, g_data_0xf9561c);
            sub_f956a8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25879a8));
        }
        return x0;
        // 0xf955b4..0xf9561c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf95774 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf95774..0xf9577c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10226d0 (172 bytes, 43 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_ImpPearProps;
        if (((this->u8_1f8) & 1) != 0) {
            operator_delete@plt(this->ptr_208);
        }
        this->ptr_1d0 = &vtable_StringRestrictionSet;
        x20 = (int64_t)((this + 464));
        x21 = (int64_t)(this->ptr_1e0);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_1e8);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_1e0);
                goto loc_1022758;
            }
            x0 = (int64_t)(x21);
            loc_1022758:
            this->ptr_1e8 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        return PlantPropertySheet_vfunc_2_0x621274(this);
        // 0x10226d0..0x102277c: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x102277c (180 bytes, 45 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_ImpPearProps;
        if (((this->u8_1f8) & 1) != 0) {
            operator_delete@plt(this->ptr_208);
        }
        this->ptr_1d0 = &vtable_StringRestrictionSet;
        x20 = (int64_t)((this + 464));
        x21 = (int64_t)(this->ptr_1e0);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_1e8);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_1e0);
                goto loc_1022804;
            }
            x0 = (int64_t)(x21);
            loc_1022804:
            this->ptr_1e8 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        PlantPropertySheet_vfunc_2_0x621274(this);
        return operator_delete@plt(this);
        // 0x102277c..0x1022830: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xf956a8 (204 bytes, 51 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f956a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ImpPearProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xf9577c, 528, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf956a8..0xf95774: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2479bd8) ---
    //   [0] 0xf955b4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf95774  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10226d0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x102277c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
