// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombiePropertySheet | VTable: 0x24328d0 (14 virtual slots) | type_info 0x2432940
// C++ name: ZombiePropertySheet
// Inheritance (RTTI primary bases): ZombiePropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root ZombiePropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombiePropertySheet : public PropertySheetBase {
public:
    // Member Fields (26 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    uint8_t u8_28; // +0x28
    int64_t ptr_38; // +0x38
    uint8_t u8_100; // +0x100
    int64_t ptr_110; // +0x110
    int64_t ptr_130; // +0x130
    int64_t ptr_138; // +0x138
    int64_t ptr_148; // +0x148
    int64_t ptr_150; // +0x150
    int64_t ptr_160; // +0x160
    int64_t ptr_168; // +0x168
    uint8_t u8_180; // +0x180
    int64_t ptr_190; // +0x190
    uint8_t u8_198; // +0x198
    int64_t ptr_1a8; // +0x1a8
    uint8_t u8_1b0; // +0x1b0
    int64_t ptr_1c0; // +0x1c0
    uint8_t u8_1c8; // +0x1c8
    int64_t ptr_1d8; // +0x1d8
    uint8_t u8_1e0; // +0x1e0
    int64_t ptr_1f0; // +0x1f0
    uint8_t u8_1f8; // +0x1f8
    int64_t ptr_208; // +0x208
    uint8_t u8_210; // +0x210
    int64_t ptr_220; // +0x220

    // vtable[0] @ 0xda5b00 (104 bytes, 26 instructions)
    // strings: ["ZombiePropertySheet"]
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585488));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2585488) = call_1_1;
            auto call_1_2 = sub_d1faf8();
            call_1_1->vfunc_8("ZombiePropertySheet", call_1_2, g_data_0xda5b68);
            sub_da5ba8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585488));
        }
        return x0;
        // 0xda5b00..0xda5b68: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xda6844 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xda6844..0xda684c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc13244 (440 bytes, 110 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombiePropertySheet;
        if (((this->u8_210) & 1) == 0) {
            if (((this->u8_1f8) & 1) != 0) goto loc_c132f0;
            loc_c13278: // loop header
            if (((this->u8_1e0) & 1) != 0) goto loc_c13300;
            loc_c13280: // loop header
            if (((this->u8_1c8) & 1) != 0) goto loc_c13310;
            loc_c13288: // loop header
            if (((this->u8_1b0) & 1) != 0) goto loc_c13320;
            loc_c13290: // loop header
            if (((this->u8_198) & 1) != 0) goto loc_c13330;
            loc_c13298: // loop header
            if (((this->u8_180) & 1) != 0) goto loc_c13340;
            loc_c132a0: // loop header
            x0 = (int64_t)(this->ptr_160);
            if (x0 != 0) {
                loc_c132a8: // loop header
                this->ptr_168 = x0;
                operator_delete@plt(x0);
            }
            loc_c132b0: // loop header
            x21 = (int64_t)(this->ptr_148);
            if (x21 == 0) goto loc_c13360;
            x20 = (int64_t)(this->ptr_150);
            if (x20 == x21) goto loc_c13354;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
            x0 = (int64_t)(this->ptr_148);
            goto loc_c13358;
        }
        operator_delete@plt(this->ptr_220);
        if (((this->u8_1f8) & 1) == 0) goto loc_c13278;
        loc_c132f0:
        operator_delete@plt(this->ptr_208);
        if (((this->u8_1e0) & 1) == 0) goto loc_c13280;
        loc_c13300:
        operator_delete@plt(this->ptr_1f0);
        if (((this->u8_1c8) & 1) == 0) goto loc_c13288;
        loc_c13310:
        operator_delete@plt(this->ptr_1d8);
        if (((this->u8_1b0) & 1) == 0) goto loc_c13290;
        loc_c13320:
        operator_delete@plt(this->ptr_1c0);
        if (((this->u8_198) & 1) == 0) goto loc_c13298;
        loc_c13330:
        operator_delete@plt(this->ptr_1a8);
        if (((this->u8_180) & 1) == 0) goto loc_c132a0;
        loc_c13340:
        operator_delete@plt(this->ptr_190);
        x0 = (int64_t)(this->ptr_160);
        if (x0 != 0) goto loc_c132a8;
        goto loc_c132b0;
        loc_c13354:
        x0 = (int64_t)(x21);
        loc_c13358:
        this->ptr_150 = x21;
        operator_delete@plt(x0);
        loc_c13360:
        x0 = (int64_t)(this->ptr_130);
        if (x0 != 0) {
            this->ptr_138 = x0;
            operator_delete@plt(x0);
        }
        if (((this->u8_100) & 1) != 0) {
            operator_delete@plt(this->ptr_110);
        }
        if (((this->u8_28) & 1) != 0) {
            operator_delete@plt(this->ptr_38);
        }
        this->vtable = &vtable_PropertySheetBase;
        x20 = (int64_t)(this->ptr_10);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_18);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_10);
                goto loc_c133e0;
            }
            x0 = (int64_t)(x20);
            loc_c133e0:
            this->ptr_18 = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xc13244..0xc133fc: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 39 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xdb5fbc (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombiePropertySheet_vfunc_2_0xc13244(this);
        return operator_delete@plt(this);
        // 0xdb5fbc..0xdb5fe0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x24328d0) ---
    //   [0] 0xda5b00  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xda6844  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc13244  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xdb5fbc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
