// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantPropertySheet | VTable: 0x237d620 (14 virtual slots) | type_info 0x237d690
// C++ name: PlantPropertySheet
// Inheritance (RTTI primary bases): PlantPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: plants (RTTI root PlantPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantPropertySheet : public PropertySheetBase {
public:
    // Member Fields (21 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    uint8_t u8_28; // +0x28
    int64_t ptr_38; // +0x38
    uint8_t u8_60; // +0x60
    int64_t ptr_70; // +0x70
    uint8_t u8_78; // +0x78
    int64_t ptr_88; // +0x88
    int64_t ptr_98; // +0x98
    int64_t ptr_a0; // +0xa0
    int64_t ptr_b0; // +0xb0
    int64_t ptr_b8; // +0xb8
    int64_t ptr_120; // +0x120
    int64_t ptr_128; // +0x128
    int64_t ptr_148; // +0x148
    int64_t ptr_150; // +0x150
    int64_t ptr_160; // +0x160
    int64_t ptr_168; // +0x168
    int64_t ptr_178; // +0x178
    int64_t ptr_180; // +0x180
    int64_t ptr_1a0; // +0x1a0

    // vtable[0] @ 0x60fd38 (104 bytes, 26 instructions)
    // strings: ["PlantPropertySheet"]
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ade0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256ade0) = call_1_1;
            auto call_1_2 = sub_d1faf8();
            call_1_1->vfunc_8("PlantPropertySheet", call_1_2, g_data_0x60fda0);
            sub_60fde0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ade0));
        }
        return x0;
        // 0x60fd38..0x60fda0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x611760 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x611760..0x611768: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x621274 (612 bytes, 153 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_PlantPropertySheet;
        RtWeakPtr_Reset_0x14d9154((this + 432));
        sub_5ac5a0((this + 408), this->ptr_1a0);
        x20 = (int64_t)(this->ptr_178);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_180);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_178);
                goto loc_6212ec;
            }
            x0 = (int64_t)(x20);
            loc_6212ec:
            this->ptr_180 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_160);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_168);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_160);
                goto loc_621334;
            }
            x0 = (int64_t)(x20);
            loc_621334:
            this->ptr_168 = x20;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_148);
        if (x0 != 0) {
            this->ptr_150 = x0;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_120);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_128);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 16));
                    x20 = (int64_t)((x20 - 16));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_120);
                goto loc_621380;
            }
            x0 = (int64_t)(x21);
            loc_621380:
            this->ptr_128 = x21;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_b0);
        if (x20 != 0) {
            x21 = (int64_t)(this->ptr_b8);
            if (x21 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x22 = (int64_t)((x21 - 40));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x10));
                    }
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(this->ptr_b0);
                goto loc_6213d0;
            }
            x0 = (int64_t)(x20);
            loc_6213d0:
            this->ptr_b8 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_98);
        if (x20 != 0) {
            x21 = (int64_t)(this->ptr_a0);
            if (x21 != x20) {
                do {
                    x22 = (int64_t)((x21 - 120));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
                    }
                    RtWeakPtr_Reset_0x14d9154((x21 - 112));
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(this->ptr_98);
                goto loc_621420;
            }
            x0 = (int64_t)(x20);
            loc_621420:
            this->ptr_a0 = x20;
            operator_delete@plt(x0);
        }
        if (((this->u8_78) & 1) == 0) {
            if (((this->u8_60) & 1) != 0) goto loc_6214a4;
            loc_621438: // loop header
            if (((this->u8_28) & 1) != 0) {
                loc_621440: // loop header
                operator_delete@plt(this->ptr_38);
            }
            loc_621448: // loop header
            this->vtable = &vtable_PropertySheetBase;
            x20 = (int64_t)(this->ptr_10);
            if (x20 == 0) goto loc_6214c4;
            x8 = (int64_t)(this->ptr_18);
            if (x8 == x20) goto loc_6214b8;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x28));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->ptr_10);
            goto loc_6214bc;
        }
        operator_delete@plt(this->ptr_88);
        if (((this->u8_60) & 1) == 0) goto loc_621438;
        loc_6214a4:
        operator_delete@plt(this->ptr_70);
        if (((this->u8_28) & 1) != 0) goto loc_621440;
        goto loc_621448;
        loc_6214b8:
        x0 = (int64_t)(x20);
        loc_6214bc:
        this->ptr_18 = x20;
        operator_delete@plt(x0);
        loc_6214c4:
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x621274..0x6214d8: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 59 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6210f0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantPropertySheet_vfunc_2_0x621274(this);
        return operator_delete@plt(this);
        // 0x6210f0..0x621114: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x237d620) ---
    //   [0] 0x60fd38  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x611760  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x621274  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x6210f0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
