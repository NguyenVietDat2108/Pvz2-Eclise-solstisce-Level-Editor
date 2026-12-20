// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DinosaurPropertySheet | VTable: 0x24982b0 (14 virtual slots) | type_info 0x2498320
// C++ name: DinosaurPropertySheet
// Inheritance (RTTI primary bases): DinosaurPropertySheet -> CreaturePropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class DinosaurPropertySheet : public CreaturePropertySheet {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_100; // +0x100
    int64_t ptr_108; // +0x108

    // vtable[0] @ 0x111d180 (104 bytes, 26 instructions)
    // strings: ["DinosaurPropertySheet"]
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258b678));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258b678) = call_1_1;
            auto call_1_2 = sub_5b12e4();
            call_1_1->vfunc_8("DinosaurPropertySheet", call_1_2, g_data_0x111d1e8);
            sub_111d228();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258b678));
        }
        return x0;
        // 0x111d180..0x111d1e8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x111d2f0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x111d2f0..0x111d2f8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc66f7c (156 bytes, 39 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_DinosaurPropertySheet;
        *(int64_t*)((this + 0xf0)) = &vtable_StringRestrictionSet;
        x20 = (int64_t)((this + 0xf0));
        x21 = (int64_t)(this->ptr_100);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_108);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_100);
                goto loc_c66ff4;
            }
            x0 = (int64_t)(x21);
            loc_c66ff4:
            this->ptr_108 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return CreaturePropertySheet_vfunc_2_0x5b1fec(this);
        // 0xc66f7c..0xc67018: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x111df64 (164 bytes, 41 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_DinosaurPropertySheet;
        *(int64_t*)((this + 0xf0)) = &vtable_StringRestrictionSet;
        x20 = (int64_t)((this + 0xf0));
        x21 = (int64_t)(this->ptr_100);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_108);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_100);
                goto loc_111dfdc;
            }
            x0 = (int64_t)(x21);
            loc_111dfdc:
            this->ptr_108 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        CreaturePropertySheet_vfunc_2_0x5b1fec(this);
        return operator_delete@plt(this);
        // 0x111df64..0x111e008: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5b12e4 (104 bytes, 26 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b12e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x5b12e4..0x5b134c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5b1480 (200 bytes, 50 instructions, role=helper_d2, classCallers=8)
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

    // helper @ 0x111d228 (200 bytes, 50 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111d228(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "DinosaurPropertySheet";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x111d2f8, 280, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x111d228..0x111d2f0: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x24982b0) ---
    //   [0] 0x111d180  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x111d2f0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc66f7c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x111df64  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
