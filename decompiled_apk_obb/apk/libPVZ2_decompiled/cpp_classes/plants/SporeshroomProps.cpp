// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SporeshroomProps | VTable: 0x244fc28 (14 virtual slots) | type_info 0x244fca0
// C++ name: SporeshroomProps
// Inheritance (RTTI primary bases): SporeshroomProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: plants (RTTI root PlantPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class SporeshroomProps : public PlantPropertySheet {
public:
    // Member Fields (9 RtClass / accessed offsets):
    int64_t ptr_1c8; // +0x1c8
    int64_t ptr_1d8; // +0x1d8
    int64_t ptr_1e0; // +0x1e0
    int64_t ptr_1f0; // +0x1f0
    int64_t ptr_200; // +0x200
    int64_t ptr_208; // +0x208
    int64_t ptr_230; // +0x230
    int64_t ptr_240; // +0x240
    int64_t ptr_248; // +0x248

    // vtable[0] @ 0xe3eb80 (104 bytes, 26 instructions)
    // strings: ["SporeshroomProps"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586428));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2586428) = call_1_1;
            auto call_1_2 = sub_60fcd0();
            call_1_1->vfunc_8("SporeshroomProps", call_1_2, g_data_0xe3ebe8);
            sub_e3ec28();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586428));
        }
        return x0;
        // 0xe3eb80..0xe3ebe8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe3eeac (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe3eeac..0xe3eeb4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10148fc (352 bytes, 88 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        this->vtable = &vtable_SporeshroomProps;
        this->ptr_230 = &vtable_PropertySheetBase;
        x20 = (int64_t)((this + 560));
        x21 = (int64_t)(&vtable_PropertySheetBase);
        x22 = (int64_t)(this->ptr_240);
        if (x22 != 0) {
            x8 = (int64_t)(this->ptr_248);
            if (x8 != x22) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(this->ptr_240);
                goto loc_1014978;
            }
            x0 = (int64_t)(x22);
            loc_1014978:
            this->ptr_248 = x22;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(x20);
        this->ptr_1f0 = x21;
        x20 = (int64_t)((this + 496));
        x22 = (int64_t)(this->ptr_200);
        if (x22 != 0) {
            x8 = (int64_t)(this->ptr_208);
            if (x8 != x22) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x22 != x8);
                x0 = (int64_t)(this->ptr_200);
                goto loc_10149d0;
            }
            x0 = (int64_t)(x22);
            loc_10149d0:
            this->ptr_208 = x22;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(x20);
        this->ptr_1c8 = &vtable_StringRestrictionSet;
        x20 = (int64_t)((this + 456));
        x21 = (int64_t)(this->ptr_1d8);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_1e0);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_1d8);
                goto loc_1014a34;
            }
            x0 = (int64_t)(x21);
            loc_1014a34:
            this->ptr_1e0 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        return PlantPropertySheet_vfunc_2_0x621274(this);
        // 0x10148fc..0x1014a5c: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1014a5c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        SporeshroomProps_vfunc_2_0x10148fc(this);
        return operator_delete@plt(this);
        // 0x1014a5c..0x1014a80: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xe3ec28 (192 bytes, 48 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e3ec28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "SporeshroomProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xe3eeb4, 624, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe3ec28..0xe3ece8: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x244fc28) ---
    //   [0] 0xe3eb80  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe3eeac  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10148fc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1014a5c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
