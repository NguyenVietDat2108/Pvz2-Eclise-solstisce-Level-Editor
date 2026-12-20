// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CalendarThemeProps | VTable: 0x241f350 (14 virtual slots) | type_info 0x241f3c0
// C++ name: CalendarThemeProps
// Inheritance (RTTI primary bases): CalendarThemeProps -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class CalendarThemeProps : public PropertySheetBase {
public:
    // Member Fields (37 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_30; // +0x30
    uint8_t u8_40; // +0x40
    int64_t ptr_50; // +0x50
    uint8_t u8_58; // +0x58
    int64_t ptr_68; // +0x68
    uint8_t u8_70; // +0x70
    int64_t ptr_80; // +0x80
    uint8_t u8_88; // +0x88
    int64_t ptr_98; // +0x98
    uint8_t u8_a0; // +0xa0
    int64_t ptr_b0; // +0xb0
    uint8_t u8_b8; // +0xb8
    int64_t ptr_c8; // +0xc8
    uint8_t u8_d0; // +0xd0
    int64_t ptr_e0; // +0xe0
    uint8_t u8_e8; // +0xe8
    int64_t ptr_f8; // +0xf8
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
    uint8_t u8_190; // +0x190
    int64_t ptr_1a0; // +0x1a0
    uint8_t u8_1a8; // +0x1a8
    int64_t ptr_1b8; // +0x1b8
    uint8_t u8_1c0; // +0x1c0
    int64_t ptr_1d0; // +0x1d0

    // vtable[0] @ 0xc71940 (104 bytes, 26 instructions)
    // strings: ["CalendarThemeProps"]
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2582708));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2582708) = call_1_1;
            auto call_1_2 = sub_d1faf8();
            call_1_1->vfunc_8("CalendarThemeProps", call_1_2, g_data_0xc719a8);
            sub_c719e8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2582708));
        }
        return x0;
        // 0xc71940..0xc719a8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xc72000 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc72000..0xc72008: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc79208 (560 bytes, 140 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_CalendarThemeProps;
        if (((this->u8_1c0) & 1) == 0) {
            if (((this->u8_1a8) & 1) != 0) goto loc_c79324;
            loc_c7923c: // loop header
            if (((this->u8_190) & 1) != 0) goto loc_c79334;
            loc_c79244: // loop header
            if (((this->u8_178) & 1) != 0) goto loc_c79344;
            loc_c7924c: // loop header
            if (((this->u8_160) & 1) != 0) goto loc_c79354;
            loc_c79254: // loop header
            if (((this->u8_148) & 1) != 0) goto loc_c79364;
            loc_c7925c: // loop header
            if (((this->u8_130) & 1) != 0) goto loc_c79374;
            loc_c79264: // loop header
            if (((this->u8_118) & 1) != 0) goto loc_c79384;
            loc_c7926c: // loop header
            if (((this->u8_100) & 1) != 0) goto loc_c79394;
            loc_c79274: // loop header
            if (((this->u8_e8) & 1) != 0) goto loc_c793a4;
            loc_c7927c: // loop header
            if (((this->u8_d0) & 1) != 0) goto loc_c793b4;
            loc_c79284: // loop header
            if (((this->u8_b8) & 1) != 0) goto loc_c793c4;
            loc_c7928c: // loop header
            if (((this->u8_a0) & 1) != 0) goto loc_c793d4;
            loc_c79294: // loop header
            if (((this->u8_88) & 1) != 0) goto loc_c793e4;
            loc_c7929c: // loop header
            if (((this->u8_70) & 1) != 0) goto loc_c793f4;
            loc_c792a4: // loop header
            if (((this->u8_58) & 1) != 0) goto loc_c79404;
            loc_c792ac: // loop header
            if (((this->u8_40) & 1) != 0) {
                loc_c792b4: // loop header
                operator_delete@plt(this->ptr_50);
            }
            loc_c792bc: // loop header
            sub_5afb78((this + 40), this->ptr_30);
            this->vtable = &vtable_PropertySheetBase;
            x20 = (int64_t)(this->ptr_10);
            if (x20 == 0) goto loc_c79424;
            x8 = (int64_t)(this->ptr_18);
            if (x8 == x20) goto loc_c79418;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x28));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->ptr_10);
            goto loc_c7941c;
        }
        operator_delete@plt(this->ptr_1d0);
        if (((this->u8_1a8) & 1) == 0) goto loc_c7923c;
        loc_c79324:
        operator_delete@plt(this->ptr_1b8);
        if (((this->u8_190) & 1) == 0) goto loc_c79244;
        loc_c79334:
        operator_delete@plt(this->ptr_1a0);
        if (((this->u8_178) & 1) == 0) goto loc_c7924c;
        loc_c79344:
        operator_delete@plt(this->ptr_188);
        if (((this->u8_160) & 1) == 0) goto loc_c79254;
        loc_c79354:
        operator_delete@plt(this->ptr_170);
        if (((this->u8_148) & 1) == 0) goto loc_c7925c;
        loc_c79364:
        operator_delete@plt(this->ptr_158);
        if (((this->u8_130) & 1) == 0) goto loc_c79264;
        loc_c79374:
        operator_delete@plt(this->ptr_140);
        if (((this->u8_118) & 1) == 0) goto loc_c7926c;
        loc_c79384:
        operator_delete@plt(this->ptr_128);
        if (((this->u8_100) & 1) == 0) goto loc_c79274;
        loc_c79394:
        operator_delete@plt(this->ptr_110);
        if (((this->u8_e8) & 1) == 0) goto loc_c7927c;
        loc_c793a4:
        operator_delete@plt(this->ptr_f8);
        if (((this->u8_d0) & 1) == 0) goto loc_c79284;
        loc_c793b4:
        operator_delete@plt(this->ptr_e0);
        if (((this->u8_b8) & 1) == 0) goto loc_c7928c;
        loc_c793c4:
        operator_delete@plt(this->ptr_c8);
        if (((this->u8_a0) & 1) == 0) goto loc_c79294;
        loc_c793d4:
        operator_delete@plt(this->ptr_b0);
        if (((this->u8_88) & 1) == 0) goto loc_c7929c;
        loc_c793e4:
        operator_delete@plt(this->ptr_98);
        if (((this->u8_70) & 1) == 0) goto loc_c792a4;
        loc_c793f4:
        operator_delete@plt(this->ptr_80);
        if (((this->u8_58) & 1) == 0) goto loc_c792ac;
        loc_c79404:
        operator_delete@plt(this->ptr_68);
        if (((this->u8_40) & 1) != 0) goto loc_c792b4;
        goto loc_c792bc;
        loc_c79418:
        x0 = (int64_t)(x20);
        loc_c7941c:
        this->ptr_18 = x20;
        operator_delete@plt(x0);
        loc_c79424:
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xc79208..0xc79438: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 45 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc79438 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        CalendarThemeProps_vfunc_2_0xc79208(this);
        return operator_delete@plt(this);
        // 0xc79438..0xc7945c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xc719e8 (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c719e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "CalendarThemeProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xc72008, 584, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xc719e8..0xc71ab0: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x241f350) ---
    //   [0] 0xc71940  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xc72000  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc79208  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc79438  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
