// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PotatomineProps | VTable: 0x244c388 (14 virtual slots) | type_info 0x244c400
// C++ name: PotatomineProps
// Inheritance (RTTI primary bases): PotatomineProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: plants (RTTI root PlantPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class PotatomineProps : public PlantPropertySheet {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_1d0; // +0x1d0
    int64_t ptr_1d8; // +0x1d8

    // vtable[0] @ 0xe21bcc (104 bytes, 26 instructions)
    // strings: ["PotatomineProps"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586270));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2586270) = call_1_1;
            auto call_1_2 = sub_60fcd0();
            call_1_1->vfunc_8("PotatomineProps", call_1_2, g_data_0xe21c34);
            sub_e21d04();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586270));
        }
        return x0;
        // 0xe21bcc..0xe21c34: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe21dc8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe21dc8..0xe21dd0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10139d8 (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PotatomineProps;
        sub_cfc234((this + 488));
        x21 = (int64_t)(this->ptr_1d0);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_1d8);
            if (x20 != x21) {
                do {
                    sub_5ac5a0((x20 - 24), *(int64_t*)((char*)(x20) - 0x10));
                    x20 = (int64_t)((x20 - 24));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_1d0);
                goto loc_1013a3c;
            }
            x0 = (int64_t)(x21);
            loc_1013a3c:
            this->ptr_1d8 = x21;
            operator_delete@plt(x0);
        }
        return PlantPropertySheet_vfunc_2_0x621274(this);
        // 0x10139d8..0x1013a58: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1013a58 (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PotatomineProps;
        sub_cfc234((this + 488));
        x21 = (int64_t)(this->ptr_1d0);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_1d8);
            if (x20 != x21) {
                do {
                    sub_5ac5a0((x20 - 24), *(int64_t*)((char*)(x20) - 0x10));
                    x20 = (int64_t)((x20 - 24));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_1d0);
                goto loc_1013abc;
            }
            x0 = (int64_t)(x21);
            loc_1013abc:
            this->ptr_1d8 = x21;
            operator_delete@plt(x0);
        }
        PlantPropertySheet_vfunc_2_0x621274(this);
        return operator_delete@plt(this);
        // 0x1013a58..0x1013ae0: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xcfc234 (220 bytes, 55 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfc234(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((arg0 + 0xf0)) = &vtable_DamageInfoProps;
        x0 = (int64_t)(*(int64_t*)((char*)((arg0 + 0xf0)) + 0x48));
        x20 = (int64_t)((arg0 + 0xf0));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x140) = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x120));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x128) = x0;
            operator_delete@plt(x0);
        }
        *(int64_t*)((char*)(arg0) + 0xf0) = &vtable_PropertySheetBase;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
        if (x21 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x108));
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
                goto loc_cfc2cc;
            }
            x0 = (int64_t)(x21);
            loc_cfc2cc:
            *(int64_t*)((char*)(arg0) + 0x108) = x21;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xd8))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xe8));
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb8))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xc8));
        }
        return sub_77dba4(arg0);
        // 0xcfc234..0xcfc310: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0xe21d04 (196 bytes, 49 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e21d04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PotatomineProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xe21dd0, 824, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe21d04..0xe21dc8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x244c388) ---
    //   [0] 0xe21bcc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe21dc8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10139d8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1013a58  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
