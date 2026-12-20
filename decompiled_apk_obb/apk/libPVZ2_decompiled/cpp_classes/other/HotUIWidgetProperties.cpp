// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HotUIWidgetProperties | VTable: 0x23ab058 (15 virtual slots) | type_info 0x23ab0d0
// C++ name: HotUIWidgetProperties
// Inheritance (RTTI primary bases): HotUIWidgetProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class HotUIWidgetProperties : public PropertySheetBase {
public:
    // Member Fields (32 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    uint8_t u8_28; // +0x28
    int64_t ptr_38; // +0x38
    uint8_t u8_40; // +0x40
    int64_t ptr_50; // +0x50
    uint8_t u8_60; // +0x60
    int64_t ptr_70; // +0x70
    uint8_t u8_80; // +0x80
    int64_t ptr_90; // +0x90
    uint8_t u8_a0; // +0xa0
    int64_t ptr_b0; // +0xb0
    uint8_t u8_c0; // +0xc0
    int64_t ptr_d0; // +0xd0
    uint8_t u8_e0; // +0xe0
    int64_t ptr_f0; // +0xf0
    uint8_t u8_100; // +0x100
    int64_t ptr_110; // +0x110
    uint8_t u8_120; // +0x120
    int64_t ptr_130; // +0x130
    uint8_t u8_140; // +0x140
    int64_t ptr_150; // +0x150
    uint8_t u8_160; // +0x160
    int64_t ptr_170; // +0x170
    int64_t ptr_180; // +0x180
    int64_t ptr_188; // +0x188
    uint8_t u8_1a8; // +0x1a8
    int64_t ptr_1b8; // +0x1b8
    uint8_t u8_1c8; // +0x1c8
    int64_t ptr_1d8; // +0x1d8
    int64_t ptr_200; // +0x200
    int64_t ptr_208; // +0x208

    // vtable[0] @ 0x8b78a0 (104 bytes, 26 instructions)
    // strings: ["HotUIWidgetProperties"]
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572db0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2572db0) = call_1_1;
            auto call_1_2 = sub_d1faf8();
            call_1_1->vfunc_8("HotUIWidgetProperties", call_1_2, g_data_0x8b7908);
            sub_8b7948();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572db0));
        }
        return x0;
        // 0x8b78a0..0x8b7908: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8b8628 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x8b8628..0x8b8630: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x63a0e4 (584 bytes, 146 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_HotUIWidgetProperties;
        x20 = (int64_t)(this->ptr_200);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_208);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_200);
                goto loc_63a148;
            }
            x0 = (int64_t)(x20);
            loc_63a148:
            this->ptr_208 = x20;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 488));
        if (((this->u8_1c8) & 1) != 0) {
            operator_delete@plt(this->ptr_1d8);
        }
        if (((this->u8_1a8) & 1) != 0) {
            operator_delete@plt(this->ptr_1b8);
        }
        RtWeakPtr_Reset_0x14d9154((this + 416));
        x21 = (int64_t)(this->ptr_180);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_188);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_180);
                goto loc_63a1b4;
            }
            x0 = (int64_t)(x21);
            loc_63a1b4:
            this->ptr_188 = x21;
            operator_delete@plt(x0);
        }
        if (((this->u8_160) & 1) == 0) {
            if (((this->u8_140) & 1) != 0) goto loc_63a278;
            loc_63a1cc: // loop header
            if (((this->u8_120) & 1) != 0) goto loc_63a288;
            loc_63a1d4: // loop header
            if (((this->u8_100) & 1) != 0) goto loc_63a298;
            loc_63a1dc: // loop header
            if (((this->u8_e0) & 1) != 0) goto loc_63a2a8;
            loc_63a1e4: // loop header
            if (((this->u8_c0) & 1) != 0) goto loc_63a2b8;
            loc_63a1ec: // loop header
            if (((this->u8_a0) & 1) != 0) goto loc_63a2c8;
            loc_63a1f4: // loop header
            if (((this->u8_80) & 1) != 0) goto loc_63a2d8;
            loc_63a1fc: // loop header
            if (((this->u8_60) & 1) != 0) goto loc_63a2e8;
            loc_63a204: // loop header
            if (((this->u8_40) & 1) != 0) goto loc_63a2f8;
            loc_63a20c: // loop header
            if (((this->u8_28) & 1) != 0) {
                loc_63a214: // loop header
                operator_delete@plt(this->ptr_38);
            }
            loc_63a21c: // loop header
            this->vtable = &vtable_PropertySheetBase;
            x20 = (int64_t)(this->ptr_10);
            if (x20 == 0) goto loc_63a318;
            x8 = (int64_t)(this->ptr_18);
            if (x8 == x20) goto loc_63a30c;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x28));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->ptr_10);
            goto loc_63a310;
        }
        operator_delete@plt(this->ptr_170);
        if (((this->u8_140) & 1) == 0) goto loc_63a1cc;
        loc_63a278:
        operator_delete@plt(this->ptr_150);
        if (((this->u8_120) & 1) == 0) goto loc_63a1d4;
        loc_63a288:
        operator_delete@plt(this->ptr_130);
        if (((this->u8_100) & 1) == 0) goto loc_63a1dc;
        loc_63a298:
        operator_delete@plt(this->ptr_110);
        if (((this->u8_e0) & 1) == 0) goto loc_63a1e4;
        loc_63a2a8:
        operator_delete@plt(this->ptr_f0);
        if (((this->u8_c0) & 1) == 0) goto loc_63a1ec;
        loc_63a2b8:
        operator_delete@plt(this->ptr_d0);
        if (((this->u8_a0) & 1) == 0) goto loc_63a1f4;
        loc_63a2c8:
        operator_delete@plt(this->ptr_b0);
        if (((this->u8_80) & 1) == 0) goto loc_63a1fc;
        loc_63a2d8:
        operator_delete@plt(this->ptr_90);
        if (((this->u8_60) & 1) == 0) goto loc_63a204;
        loc_63a2e8:
        operator_delete@plt(this->ptr_70);
        if (((this->u8_40) & 1) == 0) goto loc_63a20c;
        loc_63a2f8:
        operator_delete@plt(this->ptr_50);
        if (((this->u8_28) & 1) != 0) goto loc_63a214;
        goto loc_63a21c;
        loc_63a30c:
        x0 = (int64_t)(x20);
        loc_63a310:
        this->ptr_18 = x20;
        operator_delete@plt(x0);
        loc_63a318:
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x63a0e4..0x63a32c: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 52 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x8bdc8c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIWidgetProperties_vfunc_2_0x63a0e4(this);
        return operator_delete@plt(this);
        // 0x8bdc8c..0x8bdcb0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x63a350 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_8b9b80(this);
        // 0x63a350..0x63a354: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x23ab058) ---
    //   [0] 0x8b78a0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x8b8628  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x63a0e4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x8bdc8c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x63a350  own implementation (rendered above); introduced by HotUIWidgetProperties
};
