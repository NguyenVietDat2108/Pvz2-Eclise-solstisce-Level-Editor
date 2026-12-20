// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemDestroyableProps | VTable: 0x23b42a0 (14 virtual slots) | type_info 0x23b4310
// C++ name: GridItemDestroyableProps
// Inheritance (RTTI primary bases): GridItemDestroyableProps -> GridItemGravestonePropertySheet -> GridItemAnimationProps -> GridItemPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItemPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemDestroyableProps : public GridItemGravestonePropertySheet {
public:
    // Member Fields (14 RtClass / accessed offsets):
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
    uint8_t u8_158; // +0x158
    int64_t ptr_168; // +0x168
    uint8_t u8_170; // +0x170
    int64_t ptr_180; // +0x180

    // vtable[0] @ 0x929058 (104 bytes, 26 instructions)
    // strings: ["GridItemDestroyableProps"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574190));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2574190) = call_1_1;
            auto call_1_2 = sub_1265c10();
            call_1_1->vfunc_8("GridItemDestroyableProps", call_1_2, g_data_0x9290c0);
            sub_92911c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2574190));
        }
        return x0;
        // 0x929058..0x9290c0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x9291fc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x9291fc..0x929204: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x92a468 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GridItemDestroyableProps;
        if (((this->u8_170) & 1) != 0) {
            operator_delete@plt(this->ptr_180);
        }
        if (((this->u8_158) & 1) != 0) {
            operator_delete@plt(this->ptr_168);
        }
        return GridItemGravestonePropertySheet_vfunc_2_0x804c48(this);
        // 0x92a468..0x92a4b8: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x92a4b8 (220 bytes, 55 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GridItemDestroyableProps;
        if (((this->u8_170) & 1) != 0) {
            operator_delete@plt(this->ptr_180);
        }
        if (((this->u8_158) & 1) != 0) {
            operator_delete@plt(this->ptr_168);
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
            if (((this->u8_b0) & 1) != 0) goto loc_92a580;
            loc_92a548: // loop header
            if (((this->u8_98) & 1) != 0) {
                loc_92a550: // loop header
                operator_delete@plt(this->ptr_a8);
            }
            loc_92a558: // loop header
            GridItemPropertySheet_vfunc_2_0x6bd4bc(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->ptr_e8);
        if (((this->u8_b0) & 1) == 0) goto loc_92a548;
        loc_92a580:
        operator_delete@plt(this->ptr_c0);
        if (((this->u8_98) & 1) != 0) goto loc_92a550;
        goto loc_92a558;
        // 0x92a4b8..0x92a594: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x92911c (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_92911c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("GridItemDestroyableProps") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("GridItemDestroyableProps");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x929204, 392, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x92911c..0x9291fc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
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

    // --- Complete Virtual Slot Table (14 slots of 0x23b42a0) ---
    //   [0] 0x929058  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x9291fc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x92a468  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x92a4b8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
