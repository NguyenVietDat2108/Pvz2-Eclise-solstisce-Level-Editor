// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ElectricCurrantProps | VTable: 0x24532e8 (14 virtual slots) | type_info 0x2453360
// C++ name: ElectricCurrantProps
// Inheritance (RTTI primary bases): ElectricCurrantProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: plants (RTTI root PlantPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class ElectricCurrantProps : public PlantPropertySheet {
public:
    // Member Fields (9 RtClass / accessed offsets):
    uint8_t u8_1e0; // +0x1e0
    int64_t ptr_1f0; // +0x1f0
    uint8_t u8_1f8; // +0x1f8
    int64_t ptr_208; // +0x208
    uint8_t u8_210; // +0x210
    int64_t ptr_220; // +0x220
    int64_t ptr_230; // +0x230
    int64_t ptr_240; // +0x240
    int64_t ptr_248; // +0x248

    // vtable[0] @ 0xe5cf1c (104 bytes, 26 instructions)
    // strings: ["ElectricCurrantProps"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586680));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2586680) = call_1_1;
            auto call_1_2 = sub_60fcd0();
            call_1_1->vfunc_8("ElectricCurrantProps", call_1_2, g_data_0xe5cf84);
            sub_e5cfc4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586680));
        }
        return x0;
        // 0xe5cf1c..0xe5cf84: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe5d1dc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe5d1dc..0xe5d1e4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1015470 (224 bytes, 56 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_ElectricCurrantProps;
        this->ptr_230 = &vtable_StringRestrictionSet;
        x20 = (int64_t)((this + 560));
        x21 = (int64_t)(this->ptr_240);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_248);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_240);
                goto loc_10154e8;
            }
            x0 = (int64_t)(x21);
            loc_10154e8:
            this->ptr_248 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        if (((this->u8_210) & 1) == 0) {
            if (((this->u8_1f8) & 1) != 0) goto loc_101553c;
            loc_1015508: // loop header
            if (((this->u8_1e0) & 1) != 0) {
                loc_1015510: // loop header
                operator_delete@plt(this->ptr_1f0);
            }
            loc_1015518: // loop header
            return PlantPropertySheet_vfunc_2_0x621274(this);
        }
        operator_delete@plt(this->ptr_220);
        if (((this->u8_1f8) & 1) == 0) goto loc_1015508;
        loc_101553c:
        operator_delete@plt(this->ptr_208);
        if (((this->u8_1e0) & 1) != 0) goto loc_1015510;
        goto loc_1015518;
        // 0x1015470..0x1015550: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1015550 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ElectricCurrantProps_vfunc_2_0x1015470(this);
        return operator_delete@plt(this);
        // 0x1015550..0x1015574: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xe5cfc4 (316 bytes, 79 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e5cfc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "KnockbackInfo";
                x0->vfunc_5(sp, g_data_0xe5d1e4, 8, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "ElectricCurrantProps";
                auto vcall_6_1 = x0->vfunc_5(sp, g_data_0xe5d328, 608, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0xe5cfc4..0xe5d100: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x24532e8) ---
    //   [0] 0xe5cf1c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe5d1dc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1015470  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1015550  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
