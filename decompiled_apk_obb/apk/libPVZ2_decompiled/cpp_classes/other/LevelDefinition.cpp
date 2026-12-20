// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LevelDefinition | VTable: 0x24a63b0 (14 virtual slots) | type_info 0x24a6420
// C++ name: LevelDefinition
// Inheritance (RTTI primary bases): LevelDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class LevelDefinition : public PropertySheetBase {
public:
    // Member Fields (52 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    uint8_t u8_28; // +0x28
    int64_t ptr_38; // +0x38
    uint8_t u8_40; // +0x40
    int64_t ptr_50; // +0x50
    uint8_t u8_58; // +0x58
    int64_t ptr_68; // +0x68
    int64_t ptr_a0; // +0xa0
    int64_t ptr_a8; // +0xa8
    uint8_t u8_c0; // +0xc0
    int64_t ptr_d0; // +0xd0
    uint8_t u8_d8; // +0xd8
    int64_t ptr_e8; // +0xe8
    uint8_t u8_f8; // +0xf8
    int64_t ptr_108; // +0x108
    uint8_t u8_118; // +0x118
    int64_t ptr_128; // +0x128
    uint8_t u8_138; // +0x138
    int64_t ptr_148; // +0x148
    uint8_t u8_150; // +0x150
    int64_t ptr_160; // +0x160
    uint8_t u8_168; // +0x168
    int64_t ptr_178; // +0x178
    uint8_t u8_180; // +0x180
    int64_t ptr_190; // +0x190
    uint8_t u8_198; // +0x198
    int64_t ptr_1a8; // +0x1a8
    uint8_t u8_1b8; // +0x1b8
    int64_t ptr_1c8; // +0x1c8
    int64_t ptr_1d0; // +0x1d0
    int64_t ptr_1d8; // +0x1d8
    uint8_t u8_1e8; // +0x1e8
    int64_t ptr_1f8; // +0x1f8
    uint8_t u8_200; // +0x200
    int64_t ptr_210; // +0x210
    uint8_t u8_218; // +0x218
    int64_t ptr_228; // +0x228
    uint8_t u8_230; // +0x230
    int64_t ptr_240; // +0x240
    int64_t ptr_250; // +0x250
    int64_t ptr_258; // +0x258
    int64_t ptr_268; // +0x268
    int64_t ptr_270; // +0x270
    int64_t ptr_280; // +0x280
    int64_t ptr_288; // +0x288
    int64_t ptr_298; // +0x298
    int64_t ptr_2a0; // +0x2a0
    int64_t ptr_428; // +0x428
    int64_t ptr_430; // +0x430
    int64_t ptr_440; // +0x440
    int64_t ptr_448; // +0x448

    // vtable[0] @ 0x11e4db0 (104 bytes, 26 instructions)
    // strings: ["LevelDefinition"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d6c8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258d6c8) = call_1_1;
            auto call_1_2 = sub_d1faf8();
            call_1_1->vfunc_8("LevelDefinition", call_1_2, g_data_0x11e4e18);
            sub_11e4e58();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d6c8));
        }
        return x0;
        // 0x11e4db0..0x11e4e18: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11e4f1c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11e4f1c..0x11e4f24: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x7c39a0 (1168 bytes, 292 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        this->vtable = &vtable_LevelDefinition;
        x20 = (int64_t)(this->ptr_440);
        if (x20 != 0) {
            x22 = (int64_t)(this->ptr_448);
            if (x22 != x20) {
                x21 = (int64_t)(x22);
                do {
                    int64_t prev_x21_3 = x21;
                    x21 = (int64_t)((x21 - 0x18));
                    x23 = (int64_t)(*(int64_t*)((prev_x21_3 - 0x18)));
                    if (*(int64_t*)(x21) != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x22) - 0x10));
                        if (x8 != x23) {
                            x24 = (int64_t)(x8);
                            do {
                                x24 = (int64_t)((x24 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x24);
                            } while (x23 != x8);
                            x0 = (int64_t)(*(int64_t*)(x21));
                            goto loc_7c3a20;
                        }
                        x0 = (int64_t)(x23);
                        loc_7c3a20:
                        *(int64_t*)((char*)(x22) - 0x10) = x23;
                        operator_delete@plt(x0);
                    }
                    x22 = (int64_t)(x21);
                } while (x22 != x20);
                x0 = (int64_t)(this->ptr_440);
                goto loc_7c3a40;
            }
            x0 = (int64_t)(x20);
            loc_7c3a40:
            this->ptr_448 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_428);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_430);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_428);
                goto loc_7c3a88;
            }
            x0 = (int64_t)(x20);
            loc_7c3a88:
            this->ptr_430 = x20;
            operator_delete@plt(x0);
        }
        sub_7c3e30((this + 712));
        x20 = (int64_t)(this->ptr_298);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_2a0);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_298);
                goto loc_7c3ad8;
            }
            x0 = (int64_t)(x20);
            loc_7c3ad8:
            this->ptr_2a0 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_280);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_288);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_280);
                goto loc_7c3b20;
            }
            x0 = (int64_t)(x20);
            loc_7c3b20:
            this->ptr_288 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_268);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_270);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_268);
                goto loc_7c3b68;
            }
            x0 = (int64_t)(x20);
            loc_7c3b68:
            this->ptr_270 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_250);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_258);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_250);
                goto loc_7c3bb0;
            }
            x0 = (int64_t)(x20);
            loc_7c3bb0:
            this->ptr_258 = x20;
            operator_delete@plt(x0);
        }
        if (((this->u8_230) & 1) == 0) {
            if (((this->u8_218) & 1) != 0) goto loc_7c3c88;
            loc_7c3bc8: // loop header
            if (((this->u8_200) & 1) != 0) goto loc_7c3c98;
            loc_7c3bd0: // loop header
            if (((this->u8_1e8) & 1) != 0) goto loc_7c3ca8;
            loc_7c3bd8: // loop header
            x0 = (int64_t)(this->ptr_1d0);
            if (x0 != 0) {
                loc_7c3be0: // loop header
                this->ptr_1d8 = x0;
                operator_delete@plt(x0);
            }
            loc_7c3be8: // loop header
            if (((this->u8_1b8) & 1) != 0) goto loc_7c3cbc;
            if (((this->u8_198) & 1) != 0) goto loc_7c3ccc;
            loc_7c3bf8: // loop header
            if (((this->u8_180) & 1) != 0) goto loc_7c3cdc;
            loc_7c3c00: // loop header
            if (((this->u8_168) & 1) != 0) goto loc_7c3cec;
            loc_7c3c08: // loop header
            if (((this->u8_150) & 1) != 0) goto loc_7c3cfc;
            loc_7c3c10: // loop header
            if (((this->u8_138) & 1) != 0) goto loc_7c3d0c;
            loc_7c3c18: // loop header
            if (((this->u8_118) & 1) != 0) goto loc_7c3d1c;
            loc_7c3c20: // loop header
            if (((this->u8_f8) & 1) != 0) goto loc_7c3d2c;
            loc_7c3c28: // loop header
            if (((this->u8_d8) & 1) != 0) goto loc_7c3d3c;
            loc_7c3c30: // loop header
            if (((this->u8_c0) & 1) != 0) {
                loc_7c3c38: // loop header
                operator_delete@plt(this->ptr_d0);
            }
            loc_7c3c40: // loop header
            RtWeakPtr_Reset_0x14d9154((this + 184));
            x21 = (int64_t)(this->ptr_a0);
            if (x21 == 0) goto loc_7c3d5c;
            x20 = (int64_t)(this->ptr_a8);
            if (x20 == x21) goto loc_7c3d50;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
            x0 = (int64_t)(this->ptr_a0);
            goto loc_7c3d54;
        }
        operator_delete@plt(this->ptr_240);
        if (((this->u8_218) & 1) == 0) goto loc_7c3bc8;
        loc_7c3c88:
        operator_delete@plt(this->ptr_228);
        if (((this->u8_200) & 1) == 0) goto loc_7c3bd0;
        loc_7c3c98:
        operator_delete@plt(this->ptr_210);
        if (((this->u8_1e8) & 1) == 0) goto loc_7c3bd8;
        loc_7c3ca8:
        operator_delete@plt(this->ptr_1f8);
        x0 = (int64_t)(this->ptr_1d0);
        if (x0 != 0) goto loc_7c3be0;
        goto loc_7c3be8;
        loc_7c3cbc:
        operator_delete@plt(this->ptr_1c8);
        if (((this->u8_198) & 1) == 0) goto loc_7c3bf8;
        loc_7c3ccc:
        operator_delete@plt(this->ptr_1a8);
        if (((this->u8_180) & 1) == 0) goto loc_7c3c00;
        loc_7c3cdc:
        operator_delete@plt(this->ptr_190);
        if (((this->u8_168) & 1) == 0) goto loc_7c3c08;
        loc_7c3cec:
        operator_delete@plt(this->ptr_178);
        if (((this->u8_150) & 1) == 0) goto loc_7c3c10;
        loc_7c3cfc:
        operator_delete@plt(this->ptr_160);
        if (((this->u8_138) & 1) == 0) goto loc_7c3c18;
        loc_7c3d0c:
        operator_delete@plt(this->ptr_148);
        if (((this->u8_118) & 1) == 0) goto loc_7c3c20;
        loc_7c3d1c:
        operator_delete@plt(this->ptr_128);
        if (((this->u8_f8) & 1) == 0) goto loc_7c3c28;
        loc_7c3d2c:
        operator_delete@plt(this->ptr_108);
        if (((this->u8_d8) & 1) == 0) goto loc_7c3c30;
        loc_7c3d3c:
        operator_delete@plt(this->ptr_e8);
        if (((this->u8_c0) & 1) != 0) goto loc_7c3c38;
        goto loc_7c3c40;
        loc_7c3d50:
        x0 = (int64_t)(x21);
        loc_7c3d54:
        this->ptr_a8 = x21;
        operator_delete@plt(x0);
        loc_7c3d5c:
        RtWeakPtr_Reset_0x14d9154((this + 152));
        RtWeakPtr_Reset_0x14d9154((this + 144));
        RtWeakPtr_Reset_0x14d9154((this + 136));
        RtWeakPtr_Reset_0x14d9154((this + 128));
        if (((this->u8_58) & 1) == 0) {
            if (((this->u8_40) & 1) != 0) goto loc_7c3df8;
            loc_7c3d8c: // loop header
            if (((this->u8_28) & 1) != 0) {
                loc_7c3d94: // loop header
                operator_delete@plt(this->ptr_38);
            }
            loc_7c3d9c: // loop header
            this->vtable = &vtable_PropertySheetBase;
            x20 = (int64_t)(this->ptr_10);
            if (x20 == 0) goto loc_7c3e18;
            x8 = (int64_t)(this->ptr_18);
            if (x8 == x20) goto loc_7c3e0c;
            x21 = (int64_t)(x8);
            loc_7c3dc4: // loop header
            x21 = (int64_t)((x21 - 0x28));
            if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
            }
            x8 = (int64_t)(x21);
            if (x20 != x8) goto loc_7c3dc4;
            x0 = (int64_t)(this->ptr_10);
            goto loc_7c3e10;
        }
        operator_delete@plt(this->ptr_68);
        if (((this->u8_40) & 1) == 0) goto loc_7c3d8c;
        loc_7c3df8:
        operator_delete@plt(this->ptr_50);
        if (((this->u8_28) & 1) != 0) goto loc_7c3d94;
        goto loc_7c3d9c;
        loc_7c3e0c:
        x0 = (int64_t)(x20);
        loc_7c3e10:
        this->ptr_18 = x20;
        operator_delete@plt(x0);
        loc_7c3e18:
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x7c39a0..0x7c3e30: 292 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 116 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11e7ca4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        LevelDefinition_vfunc_2_0x7c39a0(this);
        return operator_delete@plt(this);
        // 0x11e7ca4..0x11e7cc8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x11e7a88 (540 bytes, 135 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x21 = (int64_t)(this->ptr_250);
        x25 = (int64_t)(this->ptr_258);
        if (x21 != x25) {
            x22 = (int64_t)((arg1 + 8));
            do {
                auto call_2_1 = sub_8daa04(arg1, x22, &local_8, sp, x21);
                x23 = (int64_t)(call_2_1);
                if (*(int64_t*)(x23) == 0) {
                    sub_5d0634(arg1, x21, /* sret_x8= */ &local_10);
                    *(int64_t*)(local_10) = 0;
                    *(int64_t*)((char*)(local_10) + 0x8) = 0;
                    *(int64_t*)((char*)(local_10) + 0x10) = local_8;
                    *(int64_t*)(x23) = local_10;
                    x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
                    if (x8 != 0) {
                        *(int64_t*)(arg1) = x8;
                    }
                    sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
                    *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
                }
                x21 = (int64_t)((x21 + 24));
            } while (x25 != x21);
        }
        x21 = (int64_t)RtWeakPtr_Resolve((this + 128));
        x21->vfunc_13(arg1);
        x21 = (int64_t)RtWeakPtr_Resolve((this + 136));
        x21->vfunc_13(arg1);
        auto call_15_3 = sub_ce4db4();
        sub_11fa98c(call_15_3, (this + 312), arg1);
        auto call_15_5 = sub_ce4db4();
        sub_11fa98c(call_15_5, (this + 336), arg1);
        auto call_15_7 = sub_ce4db4();
        sub_11fa98c(call_15_7, (this + 360), arg1);
        auto call_15_9 = sub_ce4db4();
        auto call_15_10 = sub_11fa98c(call_15_9, (this + 384), arg1);
        x0 = (int64_t)(call_15_10);
        return x0;
        // 0x11e7a88..0x11e7ca4: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7c3e30 (800 bytes, 200 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c3e30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x148));
        if (x20 != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x150));
            if (x21 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x22 = (int64_t)((x21 - 40));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x10));
                    }
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x148));
                goto loc_7c3e90;
            }
            x0 = (int64_t)(x20);
            loc_7c3e90:
            *(int64_t*)((char*)(arg0) + 0x150) = x20;
            operator_delete@plt(x0);
        }
        *(int64_t*)((char*)(arg0) + 0x108) = &vtable_BoardGridMapProps;
        x20 = (int64_t)((arg0 + 264));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
        if (x21 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x138));
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x0 = (int64_t)(*(int64_t*)((x22 - 0x18)));
                    x22 = (int64_t)((x22 - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x8) - 0x10) = x0;
                        operator_delete@plt(x0);
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
                goto loc_7c3eec;
            }
            x0 = (int64_t)(x21);
            loc_7c3eec:
            *(int64_t*)((char*)(arg0) + 0x138) = x21;
            operator_delete@plt(x0);
        }
        *(int64_t*)((char*)(arg0) + 0x108) = &vtable_PropertySheetBase;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x118));
        if (x21 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x120));
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x118));
                goto loc_7c3f44;
            }
            x0 = (int64_t)(x21);
            loc_7c3f44:
            *(int64_t*)((char*)(arg0) + 0x120) = x21;
            operator_delete@plt(x0);
        }
        auto call_26_1 = GameObject_vfunc_2_0x8ae3f4(x20);
        x0 = (int64_t)(call_26_1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf0));
        if (x20 != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
            if (x21 != x20) {
                do {
                    x22 = (int64_t)((x21 - 40));
                    x23 = (int64_t)(*(int64_t*)((char*)(x21) - 0x20));
                    if (x23 != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                        if (x8 != x23) {
                            x24 = (int64_t)(x8);
                            do {
                                x24 = (int64_t)((x24 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x24);
                            } while (x23 != x8);
                            x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x20));
                            goto loc_7c3fac;
                        }
                        x0 = (int64_t)(x23);
                        loc_7c3fac:
                        *(int64_t*)((char*)(x21) - 0x18) = x23;
                        operator_delete@plt(x0);
                    }
                    x21 = (int64_t)(x22);
                } while (x21 != x20);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf0));
                goto loc_7c3fcc;
            }
            x0 = (int64_t)(x20);
            loc_7c3fcc:
            *(int64_t*)((char*)(arg0) + 0xf8) = x20;
            auto call_40_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_40_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
                goto loc_7c4014;
            }
            x0 = (int64_t)(x20);
            loc_7c4014:
            *(int64_t*)((char*)(arg0) + 0xd8) = x20;
            auto call_49_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_49_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb0))) & 1) != 0) {
            auto call_51_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xc0));
            x0 = (int64_t)(call_51_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x98));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x98));
                goto loc_7c406c;
            }
            x0 = (int64_t)(x20);
            loc_7c406c:
            *(int64_t*)((char*)(arg0) + 0xa0) = x20;
            auto call_60_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_60_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x80));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x80));
                goto loc_7c40b4;
            }
            x0 = (int64_t)(x20);
            loc_7c40b4:
            *(int64_t*)((char*)(arg0) + 0x88) = x20;
            auto call_69_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_69_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x60))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) != 0) goto loc_7c4108;
            loc_7c40cc: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) != 0) goto loc_7c4118;
            loc_7c40d4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) != 0) goto loc_7c4128;
            loc_7c40dc: // loop header
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) goto loc_7c4138;
            loc_7c40e4: // loop header
            return x0;
        }
        auto call_76_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x70));
        x0 = (int64_t)(call_76_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) == 0) goto loc_7c40cc;
        loc_7c4108:
        auto call_77_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x58));
        x0 = (int64_t)(call_77_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) == 0) goto loc_7c40d4;
        loc_7c4118:
        auto call_78_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x40));
        x0 = (int64_t)(call_78_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) goto loc_7c40dc;
        loc_7c4128:
        auto call_79_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x28));
        x0 = (int64_t)(call_79_1);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_7c40e4;
        loc_7c4138:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        // 0x7c3e30..0x7c4150: 200 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 81 basic blocks (0 unwind)
    }

    // helper @ 0xce4db4 (20 bytes, 5 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4db4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf0);
        // 0xce4db4..0xce4dc8: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11e4e58 (196 bytes, 49 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11e4e58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "LevelDefinition";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x11e4f24, 1112, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x11e4e58..0x11e4f1c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11fa250 (700 bytes, 175 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11fa250(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x23) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x21 = (int64_t)(call_1_1);
        }
        sub_11beef0(x21, 37, /* sret_x8= */ &local_18);
        x23 = (int64_t)((arg1 + 1));
        loc_11fa310: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto v8_2 = (((((int32_t)(*(uint8_t*)((x21 + 0x78)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x78))) >> 1) : *(int64_t*)((char*)((x21 + 0x78)) + 0x8));
            auto v8_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x2 = (int64_t)(v8_2);
            x8 = (int64_t)((x21 + 0x78));
            x9 = (int64_t)(*(uint8_t*)((x21 + 0x78)));
            x10 = (int64_t)(((uint64_t)(*(uint8_t*)((x21 + 0x78))) >> 1));
            x11 = (int64_t)(*(uint8_t*)(arg1));
            if (x2 == v8_3) {
                x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? x23 : *(int64_t*)((char*)(arg1) + 0x10)));
                if ((((int32_t)x9) & 1) == 0) {
                    if (x2 == 0) goto loc_11fa43c;
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((-x10));
                    do {
                        if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_11fa428;
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                    } while (x9 != 0);
                    goto loc_11fa43c;
                }
                if (x2 == 0) goto loc_11fa43c;
                auto call_16_1 = memcmp@plt();
                if (((int32_t)(call_16_1)) == 0) goto loc_11fa43c;
            }
            loc_11fa428:
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_11fa310;
        }
        sub_14ea1fc(&local_18);
        auto call_19_2 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_19_2);
        loc_11fa474:
        return x0;
        loc_11fa43c:
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_18_4 = sub_14ea1fc(&local_18);
        x0 = (int64_t)(call_18_4);
        goto loc_11fa474;
        // 0x11fa250..0x11fa50c: 175 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (5 unwind)
    }

    // helper @ 0x11fa98c (1712 bytes, 428 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11fa98c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_8c = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (v0_1 != 0) {
            local_b0 = 0;
            local_b8 = 0;
            local_90 = 0;
            local_a8 = (int64_t)(((char*)(&local_a8) + 8));
            local_a0 = 0;
            auto call_1_1 = sub_11fb03c(x0, x1, &local_90, &local_8c, /* sret_x8= */ &local_a8);
            x0 = (int64_t)(call_1_1);
            x20 = (int64_t)(local_8c);
            x27 = (int64_t)(((char*)(&local_a8) + 8));
            x28 = (int64_t)((&local_50 | 4));
            loc_11faa10: // loop header
            sub_11fb17c(x0, &local_90, ((int32_t)x20), /* sret_x8= */ &local_70);
            auto call_3_2 = sub_14a3530(&local_70);
            x0 = (int64_t)(call_3_2);
            if (((x0) & 1) != 0) {
                auto call_4_1 = sub_14a2e4c(&local_70, /* sret_x8= */ &local_50);
                x0 = (int64_t)(call_4_1);
                x8 = (int64_t)((((local_50) & 1) == 0));
                x9 = (int64_t)(((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58));
                if (((int32_t)((x8 ? ((uint64_t)(local_50) >> 1) : local_58))) < 1) {
                } else {
                    loc_11fab58: // loop header
                    x2 = -1;
                    x3 = 0;
                    x9 = (int64_t)(((int32_t)(x9)));
                    x10 = (int64_t)((((((int32_t)x8) & 1) != 0) ? x28 : local_60));
                    x11 = 0;
                    do {
                        x12 = (int64_t)(*(int32_t*)((char*)(x10) + (x3 << 2)));
                        if ((((int32_t)x11) & 1) != 0) {
                            if (((int32_t)x12) == 125) goto loc_11faba8;
                            x11 = 1;
                            goto loc_11fab98;
                        }
                        x2 = (int64_t)(((((int32_t)x12) == 123) ? ((int32_t)x3) : ((int32_t)x2)));
                        x11 = (int64_t)((((int32_t)x12) == 123));
                        loc_11fab98:
                        x3 = (int64_t)((x3 + 1));
                    } while (x3 < x9);
                }
                loc_11fac90:
                local_8c = (int64_t)(((int32_t)((((int32_t)(local_8c)) + 1))));
                x20 = (int64_t)((((int32_t)(local_8c)) + 1));
                if ((((int32_t)x8) & 1) == 0) {
                    auto call_39_1 = operator_delete@plt(local_60);
                    x0 = (int64_t)(call_39_1);
                }
                if (((local_70) & 1) == 0) goto loc_11faa10;
                goto loc_11faa08;
            }
            if (((local_70) & 1) != 0) {
                auto call_43_1 = operator_delete@plt(local_80);
                x0 = (int64_t)(call_43_1);
            }
            x25 = (int64_t)(local_a8);
            if (x25 != x27) {
                x24 = (int64_t)((&local_70 | 1));
                do {
                    local_80 = 0;
                    local_70 = 0;
                    x8 = (int64_t)((x25 + 0x20));
                    if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                        local_80 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                        *(__int128*)(&local_70) = *(__int128*)(x8);
                    } else {
                        x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x28));
                        if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_11faf00;
                        x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x30));
                        if ((uint64_t)(x20) < (uint64_t)(23)) {
                            local_70 = (int64_t)(((int32_t)((x20 << 1))));
                            x22 = (int64_t)(x24);
                            if (x20 != 0) goto loc_11fad4c;
                            goto loc_11fad5c;
                        }
                        auto call_52_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                        local_70 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                        x22 = (int64_t)(call_52_1);
                        loc_11fad4c:
                        auto call_53_1 = memcpy@plt(x22, x21, x20);
                        x0 = (int64_t)(call_53_1);
                        loc_11fad5c:
                        *(uint8_t*)((char*)(x22) + x20) = 0;
                    }
                    sub_11fa250(x0, &local_70, /* sret_x8= */ &local_38);
                    auto call_55_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_38);
                    if (((call_55_2) & 1) != 0) {
                        x20 = (int64_t)RtWeakPtr_Resolve(&local_38);
                        if (x20 != 0) {
                            x20 = (int64_t)RtWeakPtr_Resolve(&local_38);
                            x20->vfunc_13(arg2);
                        }
                    }
                    auto call_66_1 = RtWeakPtr_Reset_0x14d9154(&local_38);
                    x0 = (int64_t)(call_66_1);
                    if (((local_70) & 1) != 0) {
                        auto call_67_1 = operator_delete@plt(local_80);
                        x0 = (int64_t)(call_67_1);
                    }
                    x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                    if (x8 != 0) {
                        do {
                            int64_t prev_x8_69 = x8;
                            x8 = (int64_t)(*(int64_t*)(x8));
                            x25 = (int64_t)(prev_x8_69);
                        } while (x25 != 0);
                        goto loc_11faea4;
                    }
                    x8 = (int64_t)((x25 + 0x10));
                    x9 = (int64_t)(*(int64_t*)((x25 + 0x10)));
                    if (*(int64_t*)(*(int64_t*)(x8)) != x25) {
                        do {
                            bool cond_72 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                            int64_t prev_x8_72 = x8;
                            x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                            x25 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_72) + 0x10)));
                        } while (cond_72);
                        goto loc_11faea4;
                    }
                    x25 = (int64_t)(x9);
                    loc_11faea4:
                } while (x25 != x27);
            }
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
            auto call_78_1 = sub_5c95e4(&local_a8, local_b0);
            x0 = (int64_t)(call_78_1);
        }
        return x0;
        loc_11faa08: // loop header
        auto call_2_1 = operator_delete@plt(local_80);
        x0 = (int64_t)(call_2_1);
        goto loc_11faa10;
        loc_11faa5c: // loop header
        auto call_6_1 = operator_new@plt(56);
        *(int64_t*)((call_6_1 + 0x20)) = 0;
        *(int64_t*)((char*)((call_6_1 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((call_6_1 + 0x20)) + 0x10) = 0;
        x0 = (int64_t)((call_6_1 + 0x20));
        x20 = (int64_t)(call_6_1);
        if (((local_20) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = local_30;
            *(__int128*)(x0) = *(__int128*)(&local_20);
        } else {
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_11faef8;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x20) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x20 + 33));
                if (x22 != 0) goto loc_11faadc;
                goto loc_11faaec;
            }
            auto call_12_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x28) = x22;
            *(int64_t*)((char*)(x20) + 0x30) = call_12_1;
            *(int64_t*)((char*)(x20) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_12_1);
            loc_11faadc:
            memcpy@plt(x24, x23, x22);
            loc_11faaec:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)(x20) = 0;
        *(int64_t*)((char*)(x20) + 0x8) = 0;
        *(int64_t*)((char*)(x20) + 0x10) = local_c0;
        *(int64_t*)(x21) = x20;
        x8 = (int64_t)(*(int64_t*)(local_a8));
        if (x8 != 0) {
            local_a8 = (int64_t)(x8);
            x20 = (int64_t)(*(int64_t*)(x21));
        }
        auto call_17_1 = sub_5ad004(local_b0, x20);
        local_b8 = (int64_t)((local_b8 + 1));
        x0 = (int64_t)(call_17_1);
        if (((local_8) & 1) != 0) {
            loc_11fab34: // loop header
            auto call_18_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_18_1);
            if (((local_20) & 1) == 0) goto loc_11fac60;
            loc_11fab44: // loop header
            auto call_19_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_19_1);
            if (((local_38) & 1) != 0) goto loc_11fac68;
            goto loc_11fac70;
        }
        loc_11fac58:
        if (((local_20) & 1) != 0) goto loc_11fab44;
        loc_11fac60:
        if (((local_38) & 1) != 0) {
            loc_11fac68:
            auto call_36_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_36_1);
        }
        loc_11fac70:
        x8 = (int64_t)((((local_50) & 1) == 0));
        x9 = (int64_t)(((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58));
        if (((int32_t)((x8 ? ((uint64_t)(local_50) >> 1) : local_58))) > 0) goto loc_11fab58;
        goto loc_11fac90;
        loc_11faba8:
        local_38 = 0;
        local_48 = 0;
        sub_11fb344(x0, &local_50, x2, x3, &local_38, /* sret_x8= */ &local_20);
        if (((local_50) & 1) == 0) {
            local_50 = 0;
        } else {
            *(int32_t*)(local_60) = 0;
            local_58 = 0;
        }
        auto call_31_1 = sub_5b5f6c(&local_50, 0);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_8 = 0;
        local_60 = (int64_t)(local_30);
        *(__int128*)(&local_50) = *(__int128*)(&local_20);
        local_18 = 0;
        auto call_31_2 = sub_11fb55c(call_31_1, &local_38, &local_20, &local_8);
        x0 = (int64_t)(call_31_2);
        if (((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28) != 0) {
            auto call_32_1 = sub_5cc9b8(&local_a8, &local_c0, &local_20);
            x0 = (int64_t)(call_32_1);
            x21 = (int64_t)(call_32_1);
            if (*(int64_t*)(x0) == 0) goto loc_11faa5c;
        }
        if (((local_8) & 1) != 0) goto loc_11fab34;
        goto loc_11fac58;
        loc_11faef8:
        throw_length_error_0x5ac64c();
        loc_11faf00:
        throw_length_error_0x5ac64c(&local_70);
        // 0x11fa98c..0x11fb03c: 428 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 118 basic blocks (12 unwind)
    }

    // helper @ 0x11fb344 (536 bytes, 134 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11fb344(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_5ba964(arg4, g_data_0x1c48058, 0);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)((((int32_t)((((int32_t)(((int32_t)(arg3)))) - ((int32_t)(((int32_t)(arg2))))))) - 1));
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(arg1);
        if (x8 > 0) {
            local_0 = 0;
            local_10 = 0;
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x9 = (int64_t)((((int32_t)(x21)) + 1));
            x10 = (int64_t)(*(uint8_t*)(arg1));
            x11 = (int64_t)((v1_1 - (((int32_t)(x21)) + 1)));
            if ((uint64_t)((v1_1 - x9)) < (uint64_t)(0)) goto loc_11fb530;
            sub_5b5b84(sp, ((((((int32_t)x10) & 1) == 0) ? (arg1 + 4) : *(int64_t*)((char*)(arg1) + 0x10)) + (x9 << 2)), (((uint64_t)(x11) < (uint64_t)(((int32_t)(x8)))) ? x11 : ((int32_t)(x8))));
            if ((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) {
                *(int32_t*)((char*)(arg4) + 0x4) = 0;
                *(uint8_t*)(arg4) = 0;
            } else {
                *(int32_t*)(*(int64_t*)((char*)(arg4) + 0x10)) = 0;
                *(int64_t*)((char*)(arg4) + 0x8) = 0;
            }
            auto call_5_1 = sub_5b5f6c(arg4, 0);
            *(int64_t*)((char*)(arg4) + 0x10) = local_10;
            *(__int128*)(arg4) = *(__int128*)(&local_0);
            x0 = (int64_t)(call_5_1);
        }
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(arg1);
            x8 = (int64_t)(*(uint8_t*)(sret_x8));
            if (((x8) & 1) == 0) goto loc_11fb47c;
            loc_11fb458: // loop header
            x9 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
            x10 = (int64_t)((*(int64_t*)((char*)(sret_x8) + 0x10) + (((int64_t)(int32_t)(((int32_t)x21))) << 2)));
            x11 = (int64_t)((*(int64_t*)((char*)(sret_x8) + 0x10) + (((int64_t)(int32_t)(((int32_t)x20))) << 2)));
            x22 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            goto loc_11fb48c;
        }
        auto call_9_1 = sub_5b5b84(sret_x8, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(call_9_1);
        x8 = (int64_t)(*(uint8_t*)(sret_x8));
        if (((x8) & 1) != 0) goto loc_11fb458;
        loc_11fb47c:
        x9 = (int64_t)((sret_x8 + 4));
        x10 = (int64_t)(((sret_x8 + 4) + (((int64_t)(int32_t)(((int32_t)x21))) << 2)));
        x11 = (int64_t)(((sret_x8 + 4) + (((int64_t)(int32_t)(((int32_t)x20))) << 2)));
        x22 = (int64_t)(((uint64_t)(x8) >> 1));
        loc_11fb48c:
        int64_t prev_x9_11 = x9;
        x9 = (int64_t)(((int64_t)((x10 - x9)) >> 2));
        x12 = (int64_t)((x22 - ((int64_t)((x10 - prev_x9_11)) >> 2)));
        if true {
            x10 = (int64_t)(((x11 + 4) - x10));
            if (x10 != 0) {
                x10 = (int64_t)(((int64_t)(x10) >> 2));
                if ((((int32_t)x8) & 1) == 0) {
                    x20 = (int64_t)((sret_x8 + 4));
                } else {
                    x20 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
                }
                x21 = (int64_t)((((uint64_t)(x12) < (uint64_t)(x10)) ? x12 : x10));
                if ((x12 - x21) != 0) {
                    auto call_17_1 = wmemmove@plt((x20 + (x9 << 2)), ((x20 + (x9 << 2)) + (x21 << 2)));
                    x0 = (int64_t)(call_17_1);
                    x8 = (int64_t)(*(uint8_t*)(sret_x8));
                }
                x9 = (int64_t)((x22 - x21));
                if ((((int32_t)x8) & 1) == 0) {
                    *(uint8_t*)(sret_x8) = ((int32_t)((x9 << 1)));
                } else {
                    *(int64_t*)((char*)(sret_x8) + 0x8) = x9;
                }
                *(int32_t*)((char*)(x20) + (x9 << 2)) = 0;
            }
            return x0;
        }
        throw_length_error_0x6aab58(sret_x8);
        loc_11fb530:
        throw_length_error_0x6aab58(sp);
        // 0x11fb344..0x11fb55c: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0x11fb55c (732 bytes, 183 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11fb55c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        sub_5afa28(arg2, g_data_0x1c7dc30, 0);
        auto call_0_2 = sub_5afa28(arg3, g_data_0x1c7dc30, 0);
        auto v0_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x22 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 4) : *(int64_t*)((char*)(arg1) + 0x10)));
        x24 = (int64_t)((arg1 + 4));
        if (v0_3 != 0) {
            auto call_1_1 = wmemchr@plt(x22, 58);
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)(*(uint8_t*)(arg1));
            if (x0 != 0) {
                x9 = (int64_t)((x0 - x22));
                if (x9 != -4) {
                    auto v3_1 = ((((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : *(int64_t*)((char*)(arg1) + 0x8)) - ((int64_t)(x9) >> 2));
                    int64_t prev_x9_3 = x9;
                    x9 = (int64_t)((v3_1 + 1));
                    x11 = (int64_t)((((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : *(int64_t*)((char*)(arg1) + 0x8)));
                    x22 = (int64_t)(((int64_t)(prev_x9_3) >> 2));
                    if (x9 == 0) goto loc_11fb6dc;
                    local_30 = 0;
                    local_38 = 0;
                    local_40 = 0;
                    x10 = (int64_t)((x22 + 1));
                    x11 = (int64_t)((x11 - (x22 + 1)));
                    if ((uint64_t)((x11 - x10)) < (uint64_t)(0)) goto loc_11fb7b8;
                    sub_5b5b84(&local_30, ((((((int32_t)x8) & 1) == 0) ? x24 : *(int64_t*)((char*)(arg1) + 0x10)) + (x10 << 2)), (((uint64_t)(x11) < (uint64_t)(x9)) ? x11 : x9));
                    sub_14cfd64(&local_30, /* sret_x8= */ sp);
                    sub_14cf3cc(sp, /* sret_x8= */ &local_18);
                    if ((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) goto loc_11fb68c;
                    *(uint16_t*)(arg2) = 0;
                    goto loc_11fb698;
                }
            }
        }
        if ((((int32_t)x8) & 1) == 0) {
            x22 = (int64_t)(((uint64_t)(x8) >> 1));
            if (x22 != 0) goto loc_11fb6e0;
            goto loc_11fb78c;
        }
        x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x22 == 0) {
        } else {
            loc_11fb6e0:
            local_0 = 0;
            local_10 = 0;
            auto v18_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5b5b84(sp, (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? x24 : *(int64_t*)((char*)(arg1) + 0x10)), (((uint64_t)(v18_1) < (uint64_t)(x22)) ? v18_1 : x22));
            sub_14cf760(sp, 0, /* sret_x8= */ &local_18);
            sub_14cf3cc(&local_18, /* sret_x8= */ &local_30);
            if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) {
                *(uint16_t*)(arg3) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg3) + 0x10)) = 0;
                *(int64_t*)((char*)(arg3) + 0x8) = 0;
            }
            auto call_21_1 = sub_5c4644(arg3, 0);
            *(int64_t*)((char*)(arg3) + 0x10) = local_40;
            *(__int128*)(arg3) = *(__int128*)(&local_30);
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            x0 = (int64_t)(call_21_1);
            if (((local_18) & 1) != 0) {
                auto call_22_1 = operator_delete@plt(local_28);
                x0 = (int64_t)(call_22_1);
            }
            if (((local_0) & 1) != 0) {
                auto call_24_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_24_1);
            }
        }
        loc_11fb78c:
        return x0;
        loc_11fb68c:
        *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x10)) = 0;
        *(int64_t*)((char*)(arg2) + 0x8) = 0;
        loc_11fb698:
        auto call_13_1 = sub_5c4644(arg2, 0);
        *(int64_t*)((char*)(arg2) + 0x10) = local_28;
        *(__int128*)(arg2) = *(__int128*)(&local_18);
        local_18 = 0;
        local_28 = 0;
        x0 = (int64_t)(call_13_1);
        if (((local_0) & 1) != 0) {
            auto call_14_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_14_1);
        }
        if (((local_30) & 1) != 0) {
            auto call_16_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_16_1);
        }
        loc_11fb6dc:
        if (x22 == 0) goto loc_11fb78c;
        goto loc_11fb6e0;
        loc_11fb7b8:
        throw_length_error_0x6aab58(&local_30);
        // 0x11fb55c..0x11fb838: 183 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 42 basic blocks (5 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x24a63b0) ---
    //   [0] 0x11e4db0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x11e4f1c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x7c39a0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x11e7ca4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x11e7a88  own implementation (rendered above); introduced by PropertySheetBase
};
