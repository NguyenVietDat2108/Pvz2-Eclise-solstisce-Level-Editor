// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NightshadeProps | VTable: 0x2459b38 (14 virtual slots) | type_info 0x2459bb0
// C++ name: NightshadeProps
// Inheritance (RTTI primary bases): NightshadeProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: plants (RTTI root PlantPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class NightshadeProps : public PlantPropertySheet {
public:
    // Member Fields (7 RtClass / accessed offsets):
    int64_t ptr_1d0; // +0x1d0
    int64_t ptr_1e0; // +0x1e0
    int64_t ptr_1e8; // +0x1e8
    int64_t ptr_200; // +0x200
    int64_t ptr_208; // +0x208
    int64_t ptr_218; // +0x218
    int64_t ptr_220; // +0x220

    // vtable[0] @ 0xe8d9d0 (104 bytes, 26 instructions)
    // strings: ["NightshadeProps"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586b10));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2586b10) = call_1_1;
            auto call_1_2 = sub_60fcd0();
            call_1_1->vfunc_8("NightshadeProps", call_1_2, g_data_0xe8da38);
            sub_e8dadc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586b10));
        }
        return x0;
        // 0xe8d9d0..0xe8da38: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe8dba0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe8dba0..0xe8dba8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10175ec (204 bytes, 51 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_NightshadeProps;
        this->ptr_1d0 = &vtable_TargetInfoProps;
        x0 = (int64_t)(this->ptr_218);
        if (x0 != 0) {
            this->ptr_220 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_200);
        x20 = (int64_t)((this + 464));
        if (x0 != 0) {
            this->ptr_208 = x0;
            operator_delete@plt(x0);
        }
        this->ptr_1d0 = &vtable_PropertySheetBase;
        x21 = (int64_t)(this->ptr_1e0);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_1e8);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_1e0);
                goto loc_1017694;
            }
            x0 = (int64_t)(x21);
            loc_1017694:
            this->ptr_1e8 = x21;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(x20);
        return PlantPropertySheet_vfunc_2_0x621274(this);
        // 0x10175ec..0x10176b8: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10176b8 (212 bytes, 53 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_NightshadeProps;
        this->ptr_1d0 = &vtable_TargetInfoProps;
        x0 = (int64_t)(this->ptr_218);
        if (x0 != 0) {
            this->ptr_220 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_200);
        x20 = (int64_t)((this + 464));
        if (x0 != 0) {
            this->ptr_208 = x0;
            operator_delete@plt(x0);
        }
        this->ptr_1d0 = &vtable_PropertySheetBase;
        x21 = (int64_t)(this->ptr_1e0);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_1e8);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_1e0);
                goto loc_1017760;
            }
            x0 = (int64_t)(x21);
            loc_1017760:
            this->ptr_1e8 = x21;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(x20);
        PlantPropertySheet_vfunc_2_0x621274(this);
        return operator_delete@plt(this);
        // 0x10176b8..0x101778c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xe8dadc (196 bytes, 49 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e8dadc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "NightshadeProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xe8dba8, 560, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe8dadc..0xe8dba0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2459b38) ---
    //   [0] 0xe8d9d0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe8dba0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10175ec  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10176b8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
