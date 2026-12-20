// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemTentProps | VTable: 0x2407548 (14 virtual slots) | type_info 0x24075c0
// C++ name: GridItemTentProps
// Inheritance (RTTI primary bases): GridItemTentProps -> GridItemGravestonePropertySheet -> GridItemAnimationProps -> GridItemPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItemPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemTentProps : public GridItemGravestonePropertySheet {
public:
    // Member Fields (12 RtClass / accessed offsets):
    uint8_t u8_98; // +0x98
    int64_t ptr_a8; // +0xa8
    uint8_t u8_b0; // +0xb0
    int64_t ptr_c0; // +0xc0
    uint8_t u8_d8; // +0xd8
    int64_t ptr_e8; // +0xe8
    uint8_t u8_108; // +0x108
    int64_t ptr_118; // +0x118
    uint8_t u8_120; // +0x120
    int64_t ptr_130; // +0x130
    int64_t ptr_160; // +0x160
    int64_t ptr_168; // +0x168

    // vtable[0] @ 0xba6a50 (104 bytes, 26 instructions)
    // strings: ["GridItemTentProps"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257d8e8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257d8e8) = call_1_1;
            auto call_1_2 = sub_1265c10();
            call_1_1->vfunc_8("GridItemTentProps", call_1_2, g_data_0xba6ab8);
            sub_ba6b2c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257d8e8));
        }
        return x0;
        // 0xba6a50..0xba6ab8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xba6bf0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xba6bf0..0xba6bf8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc0c848 (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_GridItemTentProps;
        x21 = (int64_t)(this->ptr_160);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_168);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x40)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x40));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_160);
                goto loc_c0c8a4;
            }
            x0 = (int64_t)(x21);
            loc_c0c8a4:
            this->ptr_168 = x21;
            operator_delete@plt(x0);
        }
        return GridItemGravestonePropertySheet_vfunc_2_0x804c48(this);
        // 0xc0c848..0xc0c8c0: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc0c8c0 (260 bytes, 65 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_GridItemTentProps;
        x21 = (int64_t)(this->ptr_160);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_168);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x40)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x40));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_160);
                goto loc_c0c91c;
            }
            x0 = (int64_t)(x21);
            loc_c0c91c:
            this->ptr_168 = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_GridItemGravestonePropertySheet;
        if (((this->u8_120) & 1) != 0) {
            operator_delete@plt(this->ptr_130);
        }
        if (((this->u8_108) & 1) != 0) {
            operator_delete@plt(this->ptr_118);
        }
        this->vtable = &vtable_GridItemAnimationProps;
        if (((this->u8_d8) & 1) == 0) {
            if (((this->u8_b0) & 1) != 0) goto loc_c0c9b0;
            loc_c0c974: // loop header
            if (((this->u8_98) & 1) != 0) {
                loc_c0c97c: // loop header
                operator_delete@plt(this->ptr_a8);
            }
            loc_c0c984: // loop header
            GridItemPropertySheet_vfunc_2_0x6bd4bc(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->ptr_e8);
        if (((this->u8_b0) & 1) == 0) goto loc_c0c974;
        loc_c0c9b0:
        operator_delete@plt(this->ptr_c0);
        if (((this->u8_98) & 1) != 0) goto loc_c0c97c;
        goto loc_c0c984;
        // 0xc0c8c0..0xc0c9c4: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xba6b2c (196 bytes, 49 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_ba6b2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemTentProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xba6bf8, 0x180, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xba6b2c..0xba6bf0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1265c10 (104 bytes, 26 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1265c10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e390));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258e390) = call_1_1;
            auto call_1_2 = sub_76c644();
            call_1_1->vfunc_8("GridItemGravestonePropertySheet", call_1_2, g_data_0x1265ce0);
            sub_1265d20();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e390));
        }
        return x0;
        // 0x1265c10..0x1265c78: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2407548) ---
    //   [0] 0xba6a50  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xba6bf0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc0c848  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc0c8c0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
