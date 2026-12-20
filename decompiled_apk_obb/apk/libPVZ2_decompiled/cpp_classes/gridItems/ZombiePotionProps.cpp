// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombiePotionProps | VTable: 0x242f7a0 (14 virtual slots) | type_info 0x242f810
// C++ name: ZombiePotionProps
// Inheritance (RTTI primary bases): ZombiePotionProps -> GridItemAnimationProps -> GridItemPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItemPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombiePotionProps : public GridItemAnimationProps {
public:
    // Member Fields (18 RtClass / accessed offsets):
    uint8_t u8_98; // +0x98
    int64_t ptr_a8; // +0xa8
    uint8_t u8_b0; // +0xb0
    int64_t ptr_c0; // +0xc0
    uint8_t u8_d8; // +0xd8
    int64_t ptr_e8; // +0xe8
    int64_t ptr_100; // +0x100
    int64_t ptr_108; // +0x108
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

    // vtable[0] @ 0xd81b54 (104 bytes, 26 instructions)
    // strings: ["ZombiePotionProps"]
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2584f18));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2584f18) = call_1_1;
            auto call_1_2 = sub_76c644();
            call_1_1->vfunc_8("ZombiePotionProps", call_1_2, g_data_0xd81bbc);
            sub_d81c1c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2584f18));
        }
        return x0;
        // 0xd81b54..0xd81bbc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd81ce0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd81ce0..0xd81ce8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd83314 (272 bytes, 68 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_ZombiePotionProps;
        if (((this->u8_178) & 1) == 0) {
            if (((this->u8_160) & 1) != 0) goto loc_d833bc;
            loc_d83344: // loop header
            if (((this->u8_148) & 1) != 0) goto loc_d833cc;
            loc_d8334c: // loop header
            if (((this->u8_130) & 1) != 0) goto loc_d833dc;
            loc_d83354: // loop header
            if (((this->u8_118) & 1) != 0) goto loc_d833ec;
            loc_d8335c: // loop header
            x0 = (int64_t)(this->ptr_100);
            if (x0 != 0) {
                loc_d83364: // loop header
                this->ptr_108 = x0;
                operator_delete@plt(x0);
            }
            loc_d8336c: // loop header
            this->vtable = &vtable_GridItemAnimationProps;
            if (((this->u8_d8) & 1) != 0) goto loc_d83400;
            if (((this->u8_b0) & 1) != 0) goto loc_d83410;
            loc_d8338c: // loop header
            if (((this->u8_98) & 1) != 0) {
                loc_d83394: // loop header
                operator_delete@plt(this->ptr_a8);
            }
            loc_d8339c: // loop header
            return GridItemPropertySheet_vfunc_2_0x6bd4bc(this);
        }
        operator_delete@plt(this->ptr_188);
        if (((this->u8_160) & 1) == 0) goto loc_d83344;
        loc_d833bc:
        operator_delete@plt(this->ptr_170);
        if (((this->u8_148) & 1) == 0) goto loc_d8334c;
        loc_d833cc:
        operator_delete@plt(this->ptr_158);
        if (((this->u8_130) & 1) == 0) goto loc_d83354;
        loc_d833dc:
        operator_delete@plt(this->ptr_140);
        if (((this->u8_118) & 1) == 0) goto loc_d8335c;
        loc_d833ec:
        operator_delete@plt(this->ptr_128);
        x0 = (int64_t)(this->ptr_100);
        if (x0 != 0) goto loc_d83364;
        goto loc_d8336c;
        loc_d83400:
        operator_delete@plt(this->ptr_e8);
        if (((this->u8_b0) & 1) == 0) goto loc_d8338c;
        loc_d83410:
        operator_delete@plt(this->ptr_c0);
        if (((this->u8_98) & 1) != 0) goto loc_d83394;
        goto loc_d8339c;
        // 0xd83314..0xd83424: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd83424 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombiePotionProps_vfunc_2_0xd83314(this);
        return operator_delete@plt(this);
        // 0xd83424..0xd83448: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xd81c1c (196 bytes, 49 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d81c1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombiePotionProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xd81ce8, 400, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xd81c1c..0xd81ce0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x242f7a0) ---
    //   [0] 0xd81b54  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd81ce0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xd83314  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xd83424  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
