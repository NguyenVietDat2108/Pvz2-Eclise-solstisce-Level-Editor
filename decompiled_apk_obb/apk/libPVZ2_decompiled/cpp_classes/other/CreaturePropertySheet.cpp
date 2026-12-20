// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CreaturePropertySheet | VTable: 0x2376e80 (14 virtual slots) | type_info 0x2376ef0
// C++ name: CreaturePropertySheet
// Inheritance (RTTI primary bases): CreaturePropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class CreaturePropertySheet : public PropertySheetBase {
public:
    // Member Fields (10 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_40; // +0x40
    int64_t ptr_48; // +0x48
    uint8_t u8_98; // +0x98
    int64_t ptr_a8; // +0xa8
    uint8_t u8_b8; // +0xb8
    int64_t ptr_c8; // +0xc8
    uint8_t u8_d0; // +0xd0
    int64_t ptr_e0; // +0xe0

    // vtable[0] @ 0x5b134c (104 bytes, 26 instructions)
    // strings: ["CreaturePropertySheet"]
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569da8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2569da8) = call_1_1;
            auto call_1_2 = sub_d1faf8();
            call_1_1->vfunc_8("CreaturePropertySheet", call_1_2, g_data_0x5b13b4);
            sub_5b1480();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569da8));
        }
        return x0;
        // 0x5b134c..0x5b13b4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5b1548 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x5b1548..0x5b1550: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x5b1fec (236 bytes, 59 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_CreaturePropertySheet;
        if (((this->u8_d0) & 1) == 0) {
            if (((this->u8_b8) & 1) != 0) goto loc_5b2094;
            loc_5b2020: // loop header
            if (((this->u8_98) & 1) != 0) goto loc_5b20a4;
            loc_5b2028: // loop header
            x0 = (int64_t)(this->ptr_40);
            if (x0 != 0) {
                loc_5b2030: // loop header
                this->ptr_48 = x0;
                operator_delete@plt(x0);
            }
            loc_5b2038: // loop header
            this->vtable = &vtable_PropertySheetBase;
            x20 = (int64_t)(this->ptr_10);
            if (x20 == 0) goto loc_5b20c4;
            x8 = (int64_t)(this->ptr_18);
            if (x8 == x20) goto loc_5b20b8;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x28));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->ptr_10);
            goto loc_5b20bc;
        }
        operator_delete@plt(this->ptr_e0);
        if (((this->u8_b8) & 1) == 0) goto loc_5b2020;
        loc_5b2094:
        operator_delete@plt(this->ptr_c8);
        if (((this->u8_98) & 1) == 0) goto loc_5b2028;
        loc_5b20a4:
        operator_delete@plt(this->ptr_a8);
        x0 = (int64_t)(this->ptr_40);
        if (x0 != 0) goto loc_5b2030;
        goto loc_5b2038;
        loc_5b20b8:
        x0 = (int64_t)(x20);
        loc_5b20bc:
        this->ptr_18 = x20;
        operator_delete@plt(x0);
        loc_5b20c4:
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x5b1fec..0x5b20d8: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x5b20d8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        CreaturePropertySheet_vfunc_2_0x5b1fec(this);
        return operator_delete@plt(this);
        // 0x5b20d8..0x5b20fc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5b1480 (200 bytes, 50 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b1480(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "CreaturePropertySheet";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x5b1550, 232, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x5b1480..0x5b1548: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2376e80) ---
    //   [0] 0x5b134c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x5b1548  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5b1fec  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x5b20d8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
