// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemBreakableTargetProps | VTable: 0x24c4408 (14 virtual slots) | type_info 0x24c4480
// C++ name: GridItemBreakableTargetProps
// Inheritance (RTTI primary bases): GridItemBreakableTargetProps -> GridItemAnimationProps -> GridItemPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItemPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemBreakableTargetProps : public GridItemAnimationProps {
public:
    // Member Fields (23 RtClass / accessed offsets):
    uint8_t u8_98; // +0x98
    int64_t ptr_a8; // +0xa8
    uint8_t u8_b0; // +0xb0
    int64_t ptr_c0; // +0xc0
    uint8_t u8_d8; // +0xd8
    int64_t ptr_e8; // +0xe8
    uint8_t u8_100; // +0x100
    int64_t ptr_110; // +0x110
    uint8_t u8_118; // +0x118
    int64_t ptr_128; // +0x128
    uint8_t u8_130; // +0x130
    int64_t ptr_140; // +0x140
    uint8_t u8_148; // +0x148
    int64_t ptr_158; // +0x158
    uint8_t u8_160; // +0x160
    int64_t ptr_170; // +0x170
    uint8_t u8_178; // +0x178
    int64_t ptr_188; // +0x188
    int64_t ptr_1a0; // +0x1a0
    int64_t ptr_1a8; // +0x1a8
    int64_t ptr_1b0; // +0x1b0
    uint8_t u8_1c0; // +0x1c0
    int64_t ptr_1d0; // +0x1d0

    // vtable[0] @ 0x1328204 (104 bytes, 26 instructions)
    // strings: ["GridItemBreakableTargetProps"]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591238));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2591238) = call_1_1;
            auto call_1_2 = sub_76c644();
            call_1_1->vfunc_8("GridItemBreakableTargetProps", call_1_2, g_data_0x132826c);
            sub_13282ac();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591238));
        }
        return x0;
        // 0x1328204..0x132826c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x132838c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x132838c..0x1328394: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x9d1004 (388 bytes, 97 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_GridItemBreakableTargetProps;
        if (((this->u8_1c0) & 1) != 0) {
            operator_delete@plt(this->ptr_1d0);
        }
        this->ptr_1a0 = &vtable_DamageLifetime;
        x20 = (int64_t)((this + 416));
        x22 = (int64_t)(this->ptr_1a8);
        if (x22 != 0) {
            x21 = (int64_t)(this->ptr_1b0);
            if (x21 != x22) {
                do {
                    ((RtObject*)((x21 - 0x40)))->vfunc_2();
                    x21 = (int64_t)((x21 - 0x40));
                } while (x22 != x21);
                x0 = (int64_t)(this->ptr_1a8);
                goto loc_9d1084;
            }
            x0 = (int64_t)(x22);
            loc_9d1084:
            this->ptr_1b0 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        if (((this->u8_178) & 1) == 0) {
            if (((this->u8_160) & 1) != 0) goto loc_9d1120;
            loc_9d10a4: // loop header
            if (((this->u8_148) & 1) != 0) goto loc_9d1130;
            loc_9d10ac: // loop header
            if (((this->u8_130) & 1) != 0) goto loc_9d1140;
            loc_9d10b4: // loop header
            if (((this->u8_118) & 1) != 0) goto loc_9d1150;
            loc_9d10bc: // loop header
            if (((this->u8_100) & 1) != 0) {
                loc_9d10c4: // loop header
                operator_delete@plt(this->ptr_110);
            }
            loc_9d10cc: // loop header
            this->vtable = &vtable_GridItemAnimationProps;
            if (((this->u8_d8) & 1) != 0) goto loc_9d1164;
            if (((this->u8_b0) & 1) != 0) goto loc_9d1174;
            loc_9d10ec: // loop header
            if (((this->u8_98) & 1) != 0) {
                loc_9d10f4: // loop header
                operator_delete@plt(this->ptr_a8);
            }
            loc_9d10fc: // loop header
            return GridItemPropertySheet_vfunc_2_0x6bd4bc(this);
        }
        operator_delete@plt(this->ptr_188);
        if (((this->u8_160) & 1) == 0) goto loc_9d10a4;
        loc_9d1120:
        operator_delete@plt(this->ptr_170);
        if (((this->u8_148) & 1) == 0) goto loc_9d10ac;
        loc_9d1130:
        operator_delete@plt(this->ptr_158);
        if (((this->u8_130) & 1) == 0) goto loc_9d10b4;
        loc_9d1140:
        operator_delete@plt(this->ptr_140);
        if (((this->u8_118) & 1) == 0) goto loc_9d10bc;
        loc_9d1150:
        operator_delete@plt(this->ptr_128);
        if (((this->u8_100) & 1) != 0) goto loc_9d10c4;
        goto loc_9d10cc;
        loc_9d1164:
        operator_delete@plt(this->ptr_e8);
        if (((this->u8_b0) & 1) == 0) goto loc_9d10ec;
        loc_9d1174:
        operator_delete@plt(this->ptr_c0);
        if (((this->u8_98) & 1) != 0) goto loc_9d10f4;
        goto loc_9d10fc;
        // 0x9d1004..0x9d1188: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x132ab34 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemBreakableTargetProps_vfunc_2_0x9d1004(this);
        return operator_delete@plt(this);
        // 0x132ab34..0x132ab58: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x13282ac (224 bytes, 56 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_13282ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("GridItemBreakableTargetProps") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("GridItemBreakableTargetProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x1328394, 472, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x13282ac..0x132838c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x24c4408) ---
    //   [0] 0x1328204  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x132838c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x9d1004  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x132ab34  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
