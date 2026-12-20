// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemSapProps | VTable: 0x24645c8 (14 virtual slots) | type_info 0x2464640
// C++ name: GridItemSapProps
// Inheritance (RTTI primary bases): GridItemSapProps -> GridItemAnimationProps -> GridItemPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItemPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemSapProps : public GridItemAnimationProps {
public:
    // Member Fields (8 RtClass / accessed offsets):
    uint8_t u8_98; // +0x98
    int64_t ptr_a8; // +0xa8
    uint8_t u8_b0; // +0xb0
    int64_t ptr_c0; // +0xc0
    uint8_t u8_d8; // +0xd8
    int64_t ptr_e8; // +0xe8
    int64_t ptr_108; // +0x108
    int64_t ptr_110; // +0x110

    // vtable[0] @ 0xee7e9c (104 bytes, 26 instructions)
    // strings: ["GridItemSapProps"]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25871a0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25871a0) = call_1_1;
            auto call_1_2 = sub_76c644();
            call_1_1->vfunc_8("GridItemSapProps", call_1_2, g_data_0xee7f04);
            sub_ee7f68();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25871a0));
        }
        return x0;
        // 0xee7e9c..0xee7f04: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xee8028 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xee8028..0xee8030: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x101bd4c (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_GridItemSapProps;
        x20 = (int64_t)(this->ptr_108);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_110);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_108);
                goto loc_101bdb0;
            }
            x0 = (int64_t)(x20);
            loc_101bdb0:
            this->ptr_110 = x20;
            operator_delete@plt(x0);
        }
        return GridItemAnimationProps_vfunc_2_0x6bd174(this);
        // 0x101bd4c..0x101bdcc: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101bdcc (220 bytes, 55 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_GridItemSapProps;
        x20 = (int64_t)(this->ptr_108);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_110);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_108);
                goto loc_101be30;
            }
            x0 = (int64_t)(x20);
            loc_101be30:
            this->ptr_110 = x20;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_GridItemAnimationProps;
        if (((this->u8_d8) & 1) == 0) {
            if (((this->u8_b0) & 1) != 0) goto loc_101be94;
            loc_101be58: // loop header
            if (((this->u8_98) & 1) != 0) {
                loc_101be60: // loop header
                operator_delete@plt(this->ptr_a8);
            }
            loc_101be68: // loop header
            GridItemPropertySheet_vfunc_2_0x6bd4bc(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->ptr_e8);
        if (((this->u8_b0) & 1) == 0) goto loc_101be58;
        loc_101be94:
        operator_delete@plt(this->ptr_c0);
        if (((this->u8_98) & 1) != 0) goto loc_101be60;
        goto loc_101be68;
        // 0x101bdcc..0x101bea8: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xee7f68 (192 bytes, 48 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ee7f68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemSapProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xee8030, 288, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xee7f68..0xee8028: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x24645c8) ---
    //   [0] 0xee7e9c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xee8028  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x101bd4c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x101bdcc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
