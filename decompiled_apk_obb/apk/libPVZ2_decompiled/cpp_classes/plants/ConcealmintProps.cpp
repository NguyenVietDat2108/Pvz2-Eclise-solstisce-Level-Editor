// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ConcealmintProps | VTable: 0x2473568 (14 virtual slots) | type_info 0x24735e0
// C++ name: ConcealmintProps
// Inheritance (RTTI primary bases): ConcealmintProps -> EmpowermintProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: plants (RTTI root PlantPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class ConcealmintProps : public EmpowermintProps {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int64_t ptr_200; // +0x200
    int64_t ptr_210; // +0x210
    int64_t ptr_218; // +0x218
    int64_t ptr_2e8; // +0x2e8
    int64_t ptr_2f0; // +0x2f0

    // vtable[0] @ 0xf66c7c (104 bytes, 26 instructions)
    // strings: ["ConcealmintProps"]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25877c8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25877c8) = call_1_1;
            auto call_1_2 = sub_61f5a0();
            call_1_1->vfunc_8("ConcealmintProps", call_1_2, g_data_0xf66ce4);
            sub_f66d24();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25877c8));
        }
        return x0;
        // 0xf66c7c..0xf66ce4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf66f2c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf66f2c..0xf66f34: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1020c6c (180 bytes, 45 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_ConcealmintProps;
        x0 = (int64_t)(this->ptr_2e8);
        if (x0 != 0) {
            this->ptr_2f0 = x0;
            operator_delete@plt(x0);
        }
        sub_77dba4((this + 552));
        this->ptr_200 = &vtable_StringRestrictionSet;
        x20 = (int64_t)((this + 512));
        x21 = (int64_t)(this->ptr_210);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_218);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_210);
                goto loc_1020cfc;
            }
            x0 = (int64_t)(x21);
            loc_1020cfc:
            this->ptr_218 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        return PlantPropertySheet_vfunc_2_0x621274(this);
        // 0x1020c6c..0x1020d20: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1020d20 (188 bytes, 47 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_ConcealmintProps;
        x0 = (int64_t)(this->ptr_2e8);
        if (x0 != 0) {
            this->ptr_2f0 = x0;
            operator_delete@plt(x0);
        }
        sub_77dba4((this + 552));
        this->ptr_200 = &vtable_StringRestrictionSet;
        x20 = (int64_t)((this + 512));
        x21 = (int64_t)(this->ptr_210);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_218);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_210);
                goto loc_1020db0;
            }
            x0 = (int64_t)(x21);
            loc_1020db0:
            this->ptr_218 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        PlantPropertySheet_vfunc_2_0x621274(this);
        return operator_delete@plt(this);
        // 0x1020d20..0x1020ddc: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xf66d24 (192 bytes, 48 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f66d24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ConcealmintProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xf66f34, 776, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf66d24..0xf66de4: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2473568) ---
    //   [0] 0xf66c7c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf66f2c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1020c6c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1020d20  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
