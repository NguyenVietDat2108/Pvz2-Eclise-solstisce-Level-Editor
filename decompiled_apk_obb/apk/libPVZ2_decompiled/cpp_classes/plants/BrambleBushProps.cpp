// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BrambleBushProps | VTable: 0x24870d8 (14 virtual slots) | type_info 0x2487150
// C++ name: BrambleBushProps
// Inheritance (RTTI primary bases): BrambleBushProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: plants (RTTI root PlantPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class BrambleBushProps : public PlantPropertySheet {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_1e0; // +0x1e0
    int64_t ptr_1f0; // +0x1f0
    int64_t ptr_1f8; // +0x1f8
    int64_t ptr_208; // +0x208
    int64_t ptr_218; // +0x218
    int64_t ptr_220; // +0x220

    // vtable[0] @ 0x100dba4 (104 bytes, 26 instructions)
    // strings: ["BrambleBushProps"]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25882d8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25882d8) = call_1_1;
            auto call_1_2 = sub_60fcd0();
            call_1_1->vfunc_8("BrambleBushProps", call_1_2, g_data_0x100dc0c);
            sub_100dc4c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25882d8));
        }
        return x0;
        // 0x100dba4..0x100dc0c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x100de2c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x100de2c..0x100de34: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1027d40 (252 bytes, 63 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        this->vtable = &vtable_BrambleBushProps;
        this->ptr_208 = &vtable_StringRestrictionSet;
        x20 = (int64_t)((this + 520));
        x21 = (int64_t)(&vtable_StringRestrictionSet);
        x22 = (int64_t)(this->ptr_218);
        if (x22 != 0) {
            x8 = (int64_t)(this->ptr_220);
            if (x8 != x22) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(this->ptr_218);
                goto loc_1027dbc;
            }
            x0 = (int64_t)(x22);
            loc_1027dbc:
            this->ptr_220 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        this->ptr_1e0 = x21;
        x20 = (int64_t)((this + 480));
        x22 = (int64_t)(this->ptr_1f0);
        if (x22 != 0) {
            x8 = (int64_t)(this->ptr_1f8);
            if (x8 != x22) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x22 != x8);
                x0 = (int64_t)(this->ptr_1f0);
                goto loc_1027e14;
            }
            x0 = (int64_t)(x22);
            loc_1027e14:
            this->ptr_1f8 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        return PlantPropertySheet_vfunc_2_0x621274(this);
        // 0x1027d40..0x1027e3c: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1027e3c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        BrambleBushProps_vfunc_2_0x1027d40(this);
        return operator_delete@plt(this);
        // 0x1027e3c..0x1027e60: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x100dc4c (192 bytes, 48 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_100dc4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "BrambleBushProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x100de34, 560, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x100dc4c..0x100dd0c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x24870d8) ---
    //   [0] 0x100dba4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x100de2c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1027d40  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1027e3c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
