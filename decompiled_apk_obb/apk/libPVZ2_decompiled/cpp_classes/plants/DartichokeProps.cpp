// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DartichokeProps | VTable: 0x247b788 (14 virtual slots) | type_info 0x247b800
// C++ name: DartichokeProps
// Inheritance (RTTI primary bases): DartichokeProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: plants (RTTI root PlantPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class DartichokeProps : public PlantPropertySheet {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int64_t ptr_1e0; // +0x1e0
    int64_t ptr_1e8; // +0x1e8
    int64_t ptr_1f0; // +0x1f0
    int64_t ptr_200; // +0x200
    int64_t ptr_208; // +0x208

    // vtable[0] @ 0xfa632c (104 bytes, 26 instructions)
    // strings: ["DartichokeProps"]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587b18));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2587b18) = call_1_1;
            auto call_1_2 = sub_60fcd0();
            call_1_1->vfunc_8("DartichokeProps", call_1_2, g_data_0xfa6394);
            sub_fa6440();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587b18));
        }
        return x0;
        // 0xfa632c..0xfa6394: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xfa6504 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xfa6504..0xfa650c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1022f78 (164 bytes, 41 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_DartichokeProps;
        x0 = (int64_t)(this->ptr_200);
        if (x0 != 0) {
            this->ptr_208 = x0;
            operator_delete@plt(x0);
        }
        this->ptr_1e0 = &vtable_ClassBucketFilter;
        x20 = (int64_t)((this + 480));
        x22 = (int64_t)(this->ptr_1e8);
        if (x22 != 0) {
            x21 = (int64_t)(this->ptr_1f0);
            if (x21 != x22) {
                do {
                    ((RtObject*)((x21 - 0x28)))->vfunc_2();
                    x21 = (int64_t)((x21 - 0x28));
                } while (x22 != x21);
                x0 = (int64_t)(this->ptr_1e8);
                goto loc_1022ff8;
            }
            x0 = (int64_t)(x22);
            loc_1022ff8:
            this->ptr_1f0 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        return PlantPropertySheet_vfunc_2_0x621274(this);
        // 0x1022f78..0x102301c: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x102301c (172 bytes, 43 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_DartichokeProps;
        x0 = (int64_t)(this->ptr_200);
        if (x0 != 0) {
            this->ptr_208 = x0;
            operator_delete@plt(x0);
        }
        this->ptr_1e0 = &vtable_ClassBucketFilter;
        x20 = (int64_t)((this + 480));
        x22 = (int64_t)(this->ptr_1e8);
        if (x22 != 0) {
            x21 = (int64_t)(this->ptr_1f0);
            if (x21 != x22) {
                do {
                    ((RtObject*)((x21 - 0x28)))->vfunc_2();
                    x21 = (int64_t)((x21 - 0x28));
                } while (x22 != x21);
                x0 = (int64_t)(this->ptr_1e8);
                goto loc_102309c;
            }
            x0 = (int64_t)(x22);
            loc_102309c:
            this->ptr_1f0 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        PlantPropertySheet_vfunc_2_0x621274(this);
        return operator_delete@plt(this);
        // 0x102301c..0x10230c8: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xfa6440 (196 bytes, 49 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fa6440(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "DartichokeProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xfa650c, 536, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xfa6440..0xfa6504: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x247b788) ---
    //   [0] 0xfa632c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xfa6504  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1022f78  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x102301c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
