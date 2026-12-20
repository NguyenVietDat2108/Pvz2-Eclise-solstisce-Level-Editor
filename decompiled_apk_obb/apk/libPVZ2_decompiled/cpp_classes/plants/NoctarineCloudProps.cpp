// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NoctarineCloudProps | VTable: 0x24848a8 (14 virtual slots) | type_info 0x2484920
// C++ name: NoctarineCloudProps
// Inheritance (RTTI primary bases): NoctarineCloudProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: plants (RTTI root PlantPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class NoctarineCloudProps : public PlantPropertySheet {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_288; // +0x288
    int64_t ptr_290; // +0x290
    int64_t ptr_2a8; // +0x2a8
    int64_t ptr_2b0; // +0x2b0

    // vtable[0] @ 0xff219c (104 bytes, 26 instructions)
    // strings: ["NoctarineCloudProps"]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25881f8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25881f8) = call_1_1;
            auto call_1_2 = sub_60fcd0();
            call_1_1->vfunc_8("NoctarineCloudProps", call_1_2, g_data_0xff2204);
            sub_ff2280();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25881f8));
        }
        return x0;
        // 0xff219c..0xff2204: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xff2348 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xff2348..0xff2350: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1026afc (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_NoctarineCloudProps;
        x20 = (int64_t)(this->ptr_2a8);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_2b0);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_2a8);
                goto loc_1026b60;
            }
            x0 = (int64_t)(x20);
            loc_1026b60:
            this->ptr_2b0 = x20;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_288);
        if (x0 != 0) {
            this->ptr_290 = x0;
            operator_delete@plt(x0);
        }
        sub_77dba4((this + 456));
        return PlantPropertySheet_vfunc_2_0x621274(this);
        // 0x1026afc..0x1026b94: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1026b94 (160 bytes, 40 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_NoctarineCloudProps;
        x20 = (int64_t)(this->ptr_2a8);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_2b0);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_2a8);
                goto loc_1026bf8;
            }
            x0 = (int64_t)(x20);
            loc_1026bf8:
            this->ptr_2b0 = x20;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_288);
        if (x0 != 0) {
            this->ptr_290 = x0;
            operator_delete@plt(x0);
        }
        sub_77dba4((this + 456));
        PlantPropertySheet_vfunc_2_0x621274(this);
        return operator_delete@plt(this);
        // 0x1026b94..0x1026c34: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xff2280 (200 bytes, 50 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_ff2280(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "NoctarineCloudProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xff2350, 704, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xff2280..0xff2348: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x24848a8) ---
    //   [0] 0xff219c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xff2348  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1026afc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1026b94  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
