// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ProjectilePropertySheet | VTable: 0x23848f0 (14 virtual slots) | type_info 0x2384960
// C++ name: ProjectilePropertySheet
// Inheritance (RTTI primary bases): ProjectilePropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root ProjectilePropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class ProjectilePropertySheet : public PropertySheetBase {
public:
    // Member Fields (42 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    uint8_t u8_28; // +0x28
    int64_t ptr_38; // +0x38
    int32_t i32_48; // +0x48
    int64_t ptr_50; // +0x50
    int64_t ptr_78; // +0x78
    int64_t ptr_80; // +0x80
    int64_t ptr_90; // +0x90
    int64_t ptr_98; // +0x98
    int64_t ptr_a8; // +0xa8
    int64_t ptr_b0; // +0xb0
    uint8_t u8_e0; // +0xe0
    int64_t ptr_f0; // +0xf0
    uint8_t u8_f8; // +0xf8
    int64_t ptr_108; // +0x108
    int64_t ptr_118; // +0x118
    int64_t ptr_120; // +0x120
    uint8_t u8_130; // +0x130
    int64_t ptr_140; // +0x140
    uint8_t u8_148; // +0x148
    int64_t ptr_158; // +0x158
    uint8_t u8_180; // +0x180
    int64_t ptr_190; // +0x190
    uint8_t u8_1a0; // +0x1a0
    int64_t ptr_1b0; // +0x1b0
    int64_t ptr_1b8; // +0x1b8
    int64_t ptr_1c0; // +0x1c0
    int64_t ptr_1d0; // +0x1d0
    int64_t ptr_1d8; // +0x1d8
    uint8_t u8_1e8; // +0x1e8
    int64_t ptr_1f8; // +0x1f8
    int64_t ptr_200; // +0x200
    int64_t ptr_208; // +0x208
    int64_t ptr_218; // +0x218
    int64_t ptr_220; // +0x220
    int64_t ptr_230; // +0x230
    int64_t ptr_238; // +0x238
    int64_t ptr_250; // +0x250
    int64_t ptr_258; // +0x258
    int64_t ptr_268; // +0x268
    int64_t ptr_270; // +0x270

    // vtable[0] @ 0x67aec0 (104 bytes, 26 instructions)
    // strings: ["ProjectilePropertySheet"]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256c748));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256c748) = call_1_1;
            auto call_1_2 = sub_d1faf8();
            call_1_1->vfunc_8("ProjectilePropertySheet", call_1_2, g_data_0x67af28);
            sub_67af68();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256c748));
        }
        return x0;
        // 0x67aec0..0x67af28: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x67b854 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x67b854..0x67b85c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x5fd66c (676 bytes, 169 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ProjectilePropertySheet;
        x0 = (int64_t)(this->ptr_268);
        if (x0 != 0) {
            this->ptr_270 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_250);
        if (x0 != 0) {
            this->ptr_258 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_230);
        if (x0 != 0) {
            this->ptr_238 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_218);
        if (x0 != 0) {
            this->ptr_220 = x0;
            operator_delete@plt(x0);
        }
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
                goto loc_5fd710;
            }
            x0 = (int64_t)(x20);
            loc_5fd710:
            this->ptr_208 = x20;
            operator_delete@plt(x0);
        }
        if (((this->u8_1e8) & 1) != 0) {
            operator_delete@plt(this->ptr_1f8);
        }
        x0 = (int64_t)(this->ptr_1d0);
        if (x0 != 0) {
            this->ptr_1d8 = x0;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_1b8);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_1c0);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_1b8);
                goto loc_5fd778;
            }
            x0 = (int64_t)(x20);
            loc_5fd778:
            this->ptr_1c0 = x20;
            operator_delete@plt(x0);
        }
        if (((this->u8_1a0) & 1) == 0) {
            if (((this->u8_180) & 1) != 0) goto loc_5fd854;
            loc_5fd790: // loop header
            if (((this->u8_148) & 1) != 0) goto loc_5fd864;
            loc_5fd798: // loop header
            if (((this->u8_130) & 1) != 0) goto loc_5fd874;
            loc_5fd7a0: // loop header
            x20 = (int64_t)(this->ptr_118);
            if (x20 != 0) goto loc_5fd884;
            loc_5fd7a8: // loop header
            if (((this->u8_f8) & 1) != 0) goto loc_5fd8ec;
            loc_5fd7b0: // loop header
            if (((this->u8_e0) & 1) != 0) goto loc_5fd8fc;
            loc_5fd7b8: // loop header
            x0 = (int64_t)(this->ptr_a8);
            if (x0 != 0) {
                loc_5fd7c0: // loop header
                this->ptr_b0 = x0;
                operator_delete@plt(x0);
            }
            loc_5fd7c8: // loop header
            x0 = (int64_t)(this->ptr_90);
            if (x0 != 0) {
                this->ptr_98 = x0;
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(this->ptr_78);
            if (x0 != 0) {
                this->ptr_80 = x0;
                operator_delete@plt(x0);
            }
            if (((this->u8_28) & 1) != 0) {
                operator_delete@plt(this->ptr_38);
            }
            this->vtable = &vtable_PropertySheetBase;
            x20 = (int64_t)(this->ptr_10);
            if (x20 == 0) goto loc_5fd8c4;
            x8 = (int64_t)(this->ptr_18);
            if (x8 == x20) goto loc_5fd8b8;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x28));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->ptr_10);
            goto loc_5fd8bc;
        }
        operator_delete@plt(this->ptr_1b0);
        if (((this->u8_180) & 1) == 0) goto loc_5fd790;
        loc_5fd854:
        operator_delete@plt(this->ptr_190);
        if (((this->u8_148) & 1) == 0) goto loc_5fd798;
        loc_5fd864:
        operator_delete@plt(this->ptr_158);
        if (((this->u8_130) & 1) == 0) goto loc_5fd7a0;
        loc_5fd874:
        operator_delete@plt(this->ptr_140);
        x20 = (int64_t)(this->ptr_118);
        if (x20 == 0) goto loc_5fd7a8;
        loc_5fd884:
        x8 = (int64_t)(this->ptr_120);
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->ptr_118);
            goto loc_5fd8dc;
        }
        x0 = (int64_t)(x20);
        loc_5fd8dc:
        this->ptr_120 = x20;
        operator_delete@plt(x0);
        if (((this->u8_f8) & 1) == 0) goto loc_5fd7b0;
        loc_5fd8ec:
        operator_delete@plt(this->ptr_108);
        if (((this->u8_e0) & 1) == 0) goto loc_5fd7b8;
        loc_5fd8fc:
        operator_delete@plt(this->ptr_f0);
        x0 = (int64_t)(this->ptr_a8);
        if (x0 != 0) goto loc_5fd7c0;
        goto loc_5fd7c8;
        loc_5fd8b8:
        x0 = (int64_t)(x20);
        loc_5fd8bc:
        this->ptr_18 = x20;
        operator_delete@plt(x0);
        loc_5fd8c4:
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x5fd66c..0x5fd910: 169 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 70 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x67d34c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ProjectilePropertySheet_vfunc_2_0x5fd66c(this);
        return operator_delete@plt(this);
        // 0x67d34c..0x67d370: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x67d22c (168 bytes, 42 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        auto call_0_1 = GameObject_vfunc_6_0x8ae788(this);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0x10))) != 0) {
            x8 = (int64_t)(this->ptr_250);
            x11 = (int64_t)((this->ptr_258 - this->ptr_250));
            if ((this->ptr_258 - x8) != 0) {
                x9 = 0;
                x10 = (int64_t)(this->i32_48);
                x11 = (int64_t)(((int64_t)(x11) >> 2));
                do {
                    this->i32_48 = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + (x9 << 2)))) | ((int32_t)x10))));
                    int64_t prev_x9_3 = x9;
                    x9 = (int64_t)((x9 + 1));
                    x10 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + (prev_x9_3 << 2)))) | ((int32_t)x10)));
                } while ((uint64_t)(x11) > (uint64_t)(x9));
            }
            x8 = (int64_t)(this->ptr_268);
            x10 = (int64_t)((this->ptr_270 - this->ptr_268));
            if ((this->ptr_270 - x8) != 0) {
                x9 = 0;
                x10 = (int64_t)(((int64_t)(x10) >> 3));
                x11 = 1;
                do {
                    x12 = (int64_t)(*(int64_t*)((char*)(x8) + (x9 << 3)));
                    if (x12 != 0) {
                        this->ptr_50 = (this->ptr_50 | (x11 << (x12 & 63)));
                    }
                    x9 = (int64_t)((x9 + 1));
                } while ((uint64_t)(x10) > (uint64_t)(x9));
            }
        }
        return (((int32_t)x0) & 1);
        // 0x67d22c..0x67d2d4: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x23848f0) ---
    //   [0] 0x67aec0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x67b854  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5fd66c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x67d34c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x67d22c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5b2110  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
};
