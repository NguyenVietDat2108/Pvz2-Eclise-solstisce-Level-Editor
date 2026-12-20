// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemButterProps | VTable: 0x2465578 (14 virtual slots) | type_info 0x24655f0
// C++ name: GridItemButterProps
// Inheritance (RTTI primary bases): GridItemButterProps -> GridItemAnimationProps -> GridItemPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItemPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemButterProps : public GridItemAnimationProps {
public:
    // Member Fields (13 RtClass / accessed offsets):
    uint8_t u8_98; // +0x98
    int64_t ptr_a8; // +0xa8
    uint8_t u8_b0; // +0xb0
    int64_t ptr_c0; // +0xc0
    uint8_t u8_d8; // +0xd8
    int64_t ptr_e8; // +0xe8
    int64_t ptr_100; // +0x100
    int64_t ptr_110; // +0x110
    int64_t ptr_118; // +0x118
    uint8_t u8_128; // +0x128
    int64_t ptr_138; // +0x138
    int64_t ptr_140; // +0x140
    int64_t ptr_148; // +0x148

    // vtable[0] @ 0x10082b8 (104 bytes, 26 instructions)
    // strings: ["GridItemButterProps"]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25882a0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25882a0) = call_1_1;
            auto call_1_2 = sub_76c644();
            call_1_1->vfunc_8("GridItemButterProps", call_1_2, g_data_0x1008320);
            sub_1008404();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25882a0));
        }
        return x0;
        // 0x10082b8..0x1008320: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10084cc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10084cc..0x10084d4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x101c428 (272 bytes, 68 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_GridItemButterProps;
        x0 = (int64_t)(this->ptr_140);
        if (x0 != 0) {
            this->ptr_148 = x0;
            operator_delete@plt(x0);
        }
        if (((this->u8_128) & 1) != 0) {
            operator_delete@plt(this->ptr_138);
        }
        this->ptr_100 = &vtable_StringRestrictionSet;
        x20 = (int64_t)((this + 256));
        x21 = (int64_t)(this->ptr_110);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_118);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_110);
                goto loc_101c4c0;
            }
            x0 = (int64_t)(x21);
            loc_101c4c0:
            this->ptr_118 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        this->vtable = &vtable_GridItemAnimationProps;
        if (((this->u8_d8) & 1) == 0) {
            if (((this->u8_b0) & 1) != 0) goto loc_101c524;
            loc_101c4f0: // loop header
            if (((this->u8_98) & 1) != 0) {
                loc_101c4f8: // loop header
                operator_delete@plt(this->ptr_a8);
            }
            loc_101c500: // loop header
            return GridItemPropertySheet_vfunc_2_0x6bd4bc(this);
        }
        operator_delete@plt(this->ptr_e8);
        if (((this->u8_b0) & 1) == 0) goto loc_101c4f0;
        loc_101c524:
        operator_delete@plt(this->ptr_c0);
        if (((this->u8_98) & 1) != 0) goto loc_101c4f8;
        goto loc_101c500;
        // 0x101c428..0x101c538: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101c538 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemButterProps_vfunc_2_0x101c428(this);
        return operator_delete@plt(this);
        // 0x101c538..0x101c55c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1008404 (200 bytes, 50 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_1008404(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemButterProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x10084d4, 344, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1008404..0x10084cc: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2465578) ---
    //   [0] 0x10082b8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x10084cc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x101c428  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x101c538  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
