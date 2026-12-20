// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieZombossMechProps | VTable: 0x23dad88 (14 virtual slots) | type_info 0x23dae00
// C++ name: ZombieZombossMechProps
// Inheritance (RTTI primary bases): ZombieZombossMechProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root ZombiePropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieZombossMechProps : public ZombiePropertySheet {
public:
    // Member Fields (14 RtClass / accessed offsets):
    uint8_t u8_240; // +0x240
    int64_t ptr_250; // +0x250
    uint8_t u8_258; // +0x258
    int64_t ptr_268; // +0x268
    uint8_t u8_270; // +0x270
    int64_t ptr_280; // +0x280
    uint8_t u8_288; // +0x288
    int64_t ptr_298; // +0x298
    int64_t ptr_2a0; // +0x2a0
    int64_t ptr_2a8; // +0x2a8
    int64_t ptr_2c0; // +0x2c0
    int64_t ptr_2c8; // +0x2c8
    int64_t ptr_2d8; // +0x2d8
    int64_t ptr_2e0; // +0x2e0

    // vtable[0] @ 0xb57908 (104 bytes, 26 instructions)
    // strings: ["ZombieZombossMechProps"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257bfb0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257bfb0) = call_1_1;
            auto call_1_2 = sub_da5a98();
            call_1_1->vfunc_8("ZombieZombossMechProps", call_1_2, g_data_0xb57970);
            sub_b57a08();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257bfb0));
        }
        return x0;
        // 0xb57908..0xb57970: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb57c34 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb57c34..0xb57c3c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc0066c (312 bytes, 78 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        this->vtable = &vtable_ZombieZombossMechProps;
        x0 = (int64_t)(this->ptr_2d8);
        if (x0 != 0) {
            this->ptr_2e0 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_2c0);
        if (x0 != 0) {
            this->ptr_2c8 = x0;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_2a0);
        if (x21 != 0) {
            x22 = (int64_t)(this->ptr_2a8);
            if (x22 != x21) {
                do {
                    x23 = (int64_t)((x22 - 104));
                    x24 = (int64_t)(*(int64_t*)((char*)(x22) - 0x18));
                    if (x24 != 0) {
                        x20 = (int64_t)(*(int64_t*)((char*)(x22) - 0x10));
                        if (x20 != x24) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                                x20 = (int64_t)((x20 - 8));
                            } while (x24 != x20);
                            x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x18));
                            goto loc_c00700;
                        }
                        x0 = (int64_t)(x24);
                        loc_c00700:
                        *(int64_t*)((char*)(x22) - 0x10) = x24;
                        operator_delete@plt(x0);
                    }
                    RtWeakPtr_Reset_0x14d9154((x22 - 72));
                    x22 = (int64_t)(x23);
                } while (x22 != x21);
                x0 = (int64_t)(this->ptr_2a0);
                goto loc_c00728;
            }
            x0 = (int64_t)(x21);
            loc_c00728:
            this->ptr_2a8 = x21;
            operator_delete@plt(x0);
        }
        if (((this->u8_288) & 1) == 0) {
            if (((this->u8_270) & 1) != 0) goto loc_c00780;
            loc_c00740: // loop header
            if (((this->u8_258) & 1) != 0) goto loc_c00790;
            loc_c00748: // loop header
            if (((this->u8_240) & 1) != 0) {
                loc_c00750: // loop header
                operator_delete@plt(this->ptr_250);
            }
            loc_c00758: // loop header
            return ZombiePropertySheet_vfunc_2_0xc13244(this);
        }
        operator_delete@plt(this->ptr_298);
        if (((this->u8_270) & 1) == 0) goto loc_c00740;
        loc_c00780:
        operator_delete@plt(this->ptr_280);
        if (((this->u8_258) & 1) == 0) goto loc_c00748;
        loc_c00790:
        operator_delete@plt(this->ptr_268);
        if (((this->u8_240) & 1) != 0) goto loc_c00750;
        goto loc_c00758;
        // 0xc0066c..0xc007a4: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xbff5a0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieZombossMechProps_vfunc_2_0xc0066c(this);
        return operator_delete@plt(this);
        // 0xbff5a0..0xbff5c4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x23dad88) ---
    //   [0] 0xb57908  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb57c34  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc0066c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xbff5a0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
