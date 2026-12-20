// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GarlicProps | VTable: 0x244eff8 (14 virtual slots) | type_info 0x244f070
// C++ name: GarlicProps
// Inheritance (RTTI primary bases): GarlicProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: plants (RTTI root PlantPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class GarlicProps : public PlantPropertySheet {
public:
    // Member Fields (18 RtClass / accessed offsets):
    uint8_t u8_1e0; // +0x1e0
    int64_t ptr_1f0; // +0x1f0
    uint8_t u8_1f8; // +0x1f8
    int64_t ptr_208; // +0x208
    uint8_t u8_210; // +0x210
    int64_t ptr_220; // +0x220
    uint8_t u8_248; // +0x248
    int64_t ptr_258; // +0x258
    uint8_t u8_260; // +0x260
    int64_t ptr_270; // +0x270
    uint8_t u8_278; // +0x278
    int64_t ptr_288; // +0x288
    int64_t ptr_2a0; // +0x2a0
    int64_t ptr_2b0; // +0x2b0
    int64_t ptr_2b8; // +0x2b8
    int64_t ptr_2c8; // +0x2c8
    int64_t ptr_2d8; // +0x2d8
    int64_t ptr_2e0; // +0x2e0

    // vtable[0] @ 0xe39554 (104 bytes, 26 instructions)
    // strings: ["GarlicProps"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586400));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2586400) = call_1_1;
            auto call_1_2 = sub_60fcd0();
            call_1_1->vfunc_8("GarlicProps", call_1_2, g_data_0xe395bc);
            sub_e395fc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586400));
        }
        return x0;
        // 0xe39554..0xe395bc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe3990c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe3990c..0xe39914: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10144c8 (392 bytes, 98 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        this->vtable = &vtable_GarlicProps;
        this->ptr_2c8 = &vtable_StringRestrictionSet;
        x20 = (int64_t)((this + 712));
        x21 = (int64_t)(&vtable_StringRestrictionSet);
        x22 = (int64_t)(this->ptr_2d8);
        if (x22 != 0) {
            x8 = (int64_t)(this->ptr_2e0);
            if (x8 != x22) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(this->ptr_2d8);
                goto loc_1014544;
            }
            x0 = (int64_t)(x22);
            loc_1014544:
            this->ptr_2e0 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        this->ptr_2a0 = x21;
        x20 = (int64_t)((this + 672));
        x22 = (int64_t)(this->ptr_2b0);
        if (x22 != 0) {
            x8 = (int64_t)(this->ptr_2b8);
            if (x8 != x22) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x22 != x8);
                x0 = (int64_t)(this->ptr_2b0);
                goto loc_101459c;
            }
            x0 = (int64_t)(x22);
            loc_101459c:
            this->ptr_2b8 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        if (((this->u8_278) & 1) == 0) {
            if (((this->u8_260) & 1) != 0) goto loc_101460c;
            loc_10145bc: // loop header
            if (((this->u8_248) & 1) != 0) goto loc_101461c;
            loc_10145c4: // loop header
            if (((this->u8_210) & 1) != 0) goto loc_101462c;
            loc_10145cc: // loop header
            if (((this->u8_1f8) & 1) != 0) goto loc_101463c;
            loc_10145d4: // loop header
            if (((this->u8_1e0) & 1) != 0) {
                loc_10145dc: // loop header
                operator_delete@plt(this->ptr_1f0);
            }
            loc_10145e4: // loop header
            return PlantPropertySheet_vfunc_2_0x621274(this);
        }
        operator_delete@plt(this->ptr_288);
        if (((this->u8_260) & 1) == 0) goto loc_10145bc;
        loc_101460c:
        operator_delete@plt(this->ptr_270);
        if (((this->u8_248) & 1) == 0) goto loc_10145c4;
        loc_101461c:
        operator_delete@plt(this->ptr_258);
        if (((this->u8_210) & 1) == 0) goto loc_10145cc;
        loc_101462c:
        operator_delete@plt(this->ptr_220);
        if (((this->u8_1f8) & 1) == 0) goto loc_10145d4;
        loc_101463c:
        operator_delete@plt(this->ptr_208);
        if (((this->u8_1e0) & 1) != 0) goto loc_10145dc;
        goto loc_10145e4;
        // 0x10144c8..0x1014650: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 32 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1014650 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GarlicProps_vfunc_2_0x10144c8(this);
        return operator_delete@plt(this);
        // 0x1014650..0x1014674: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xe395fc (308 bytes, 77 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e395fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GarlicStateInfo";
                x0->vfunc_5(sp, g_data_0xe39914, 104, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "GarlicProps";
                auto vcall_6_1 = x0->vfunc_5(sp, g_data_0xe39de0, 752, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0xe395fc..0xe39730: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x244eff8) ---
    //   [0] 0xe39554  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe3990c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10144c8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1014650  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
