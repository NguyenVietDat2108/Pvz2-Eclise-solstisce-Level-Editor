// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieExcavatorProps | VTable: 0x2405728 (14 virtual slots) | type_info 0x24057a0
// C++ name: ZombieExcavatorProps
// Inheritance (RTTI primary bases): ZombieExcavatorProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root ZombiePropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieExcavatorProps : public ZombiePropertySheet {
public:
    // Member Fields (9 RtClass / accessed offsets):
    int64_t ptr_250; // +0x250
    int64_t ptr_260; // +0x260
    int64_t ptr_268; // +0x268
    int64_t ptr_278; // +0x278
    int64_t ptr_288; // +0x288
    int64_t ptr_290; // +0x290
    int64_t ptr_2a0; // +0x2a0
    int64_t ptr_2b0; // +0x2b0
    int64_t ptr_2b8; // +0x2b8

    // vtable[0] @ 0xba0344 (104 bytes, 26 instructions)
    // strings: ["ZombieExcavatorProps"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257d630));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257d630) = call_1_1;
            auto call_1_2 = sub_da5a98();
            call_1_1->vfunc_8("ZombieExcavatorProps", call_1_2, g_data_0xba03ac);
            sub_ba03ec();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257d630));
        }
        return x0;
        // 0xba0344..0xba03ac: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xba0670 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xba0670..0xba0678: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc0c0f0 (344 bytes, 86 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        this->vtable = &vtable_ZombieExcavatorProps;
        this->ptr_2a0 = &vtable_StringRestrictionSet;
        x20 = (int64_t)((this + 672));
        x21 = (int64_t)(&vtable_StringRestrictionSet);
        x22 = (int64_t)(&vtable_StringRestrictionSet);
        x23 = (int64_t)(this->ptr_2b0);
        if (x23 != 0) {
            x8 = (int64_t)(this->ptr_2b8);
            if (x8 != x23) {
                x24 = (int64_t)(x8);
                do {
                    x24 = (int64_t)((x24 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x24);
                } while (x23 != x8);
                x0 = (int64_t)(this->ptr_2b0);
                goto loc_c0c16c;
            }
            x0 = (int64_t)(x23);
            loc_c0c16c:
            this->ptr_2b8 = x23;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        this->ptr_278 = x22;
        x20 = (int64_t)((this + 632));
        x23 = (int64_t)(this->ptr_288);
        if (x23 != 0) {
            x8 = (int64_t)(this->ptr_290);
            if (x8 != x23) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x23 != x8);
                x0 = (int64_t)(this->ptr_288);
                goto loc_c0c1c4;
            }
            x0 = (int64_t)(x23);
            loc_c0c1c4:
            this->ptr_290 = x23;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        this->ptr_250 = (x21 + 16);
        x20 = (int64_t)((this + 592));
        x22 = (int64_t)(this->ptr_260);
        if (x22 != 0) {
            x8 = (int64_t)(this->ptr_268);
            if (x8 != x22) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x22 != x8);
                x0 = (int64_t)(this->ptr_260);
                goto loc_c0c220;
            }
            x0 = (int64_t)(x22);
            loc_c0c220:
            this->ptr_268 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        return ZombiePropertySheet_vfunc_2_0xc13244(this);
        // 0xc0c0f0..0xc0c248: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc0c248 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieExcavatorProps_vfunc_2_0xc0c0f0(this);
        return operator_delete@plt(this);
        // 0xc0c248..0xc0c26c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xba03ec (204 bytes, 51 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_ba03ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieExcavatorProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xba0678, 712, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xba03ec..0xba04b8: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2405728) ---
    //   [0] 0xba0344  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xba0670  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc0c0f0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc0c248  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
