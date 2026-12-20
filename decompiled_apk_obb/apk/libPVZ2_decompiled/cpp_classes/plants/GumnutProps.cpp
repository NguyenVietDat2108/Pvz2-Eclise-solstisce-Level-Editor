// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GumnutProps | VTable: 0x247b928 (14 virtual slots) | type_info 0x247b9a0
// C++ name: GumnutProps
// Inheritance (RTTI primary bases): GumnutProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: plants (RTTI root PlantPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class GumnutProps : public PlantPropertySheet {
public:
    // Member Fields (5 RtClass / accessed offsets):
    uint8_t u8_1c8; // +0x1c8
    int64_t ptr_1d8; // +0x1d8
    int64_t ptr_1f8; // +0x1f8
    int64_t ptr_200; // +0x200
    int64_t ptr_208; // +0x208

    // vtable[0] @ 0xfaa200 (104 bytes, 26 instructions)
    // strings: ["GumnutProps"]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587cf0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2587cf0) = call_1_1;
            auto call_1_2 = sub_60fcd0();
            call_1_1->vfunc_8("GumnutProps", call_1_2, g_data_0xfaa268);
            sub_faa340();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587cf0));
        }
        return x0;
        // 0xfaa200..0xfaa268: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xfaa408 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xfaa408..0xfaa410: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10233f4 (164 bytes, 41 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_GumnutProps;
        this->ptr_1f8 = &vtable_ClassBucketFilter;
        x20 = (int64_t)((this + 504));
        x22 = (int64_t)(this->ptr_200);
        if (x22 != 0) {
            x21 = (int64_t)(this->ptr_208);
            if (x21 != x22) {
                do {
                    ((RtObject*)((x21 - 0x28)))->vfunc_2();
                    x21 = (int64_t)((x21 - 0x28));
                } while (x22 != x21);
                x0 = (int64_t)(this->ptr_200);
                goto loc_1023464;
            }
            x0 = (int64_t)(x22);
            loc_1023464:
            this->ptr_208 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        if (((this->u8_1c8) & 1) != 0) {
            operator_delete@plt(this->ptr_1d8);
        }
        return PlantPropertySheet_vfunc_2_0x621274(this);
        // 0x10233f4..0x1023498: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1023498 (172 bytes, 43 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_GumnutProps;
        this->ptr_1f8 = &vtable_ClassBucketFilter;
        x20 = (int64_t)((this + 504));
        x22 = (int64_t)(this->ptr_200);
        if (x22 != 0) {
            x21 = (int64_t)(this->ptr_208);
            if (x21 != x22) {
                do {
                    ((RtObject*)((x21 - 0x28)))->vfunc_2();
                    x21 = (int64_t)((x21 - 0x28));
                } while (x22 != x21);
                x0 = (int64_t)(this->ptr_200);
                goto loc_1023508;
            }
            x0 = (int64_t)(x22);
            loc_1023508:
            this->ptr_208 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        if (((this->u8_1c8) & 1) != 0) {
            operator_delete@plt(this->ptr_1d8);
        }
        PlantPropertySheet_vfunc_2_0x621274(this);
        return operator_delete@plt(this);
        // 0x1023498..0x1023544: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xfaa340 (200 bytes, 50 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_faa340(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GumnutProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xfaa410, 536, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xfaa340..0xfaa408: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x247b928) ---
    //   [0] 0xfaa200  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xfaa408  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10233f4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1023498  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
