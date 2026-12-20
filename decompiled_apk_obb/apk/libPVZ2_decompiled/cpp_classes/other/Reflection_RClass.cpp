// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Reflection::RClass | VTable: 0x24df148 (14 virtual slots) | type_info 0x24df5f0
// C++ name: Reflection::RClass
// Inheritance (RTTI primary bases): Reflection::RClass -> Reflection::RNamedType -> Reflection::RType -> Reflection::RSymbol -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RClass : public Reflection_RNamedType {
public:
    // Member Fields (44 RtClass / accessed offsets):
    uint8_t u8_58; // +0x58
    int64_t ptr_68; // +0x68
    int64_t ptr_90; // +0x90
    int64_t ptr_98; // +0x98
    int64_t ptr_b0; // +0xb0
    uint8_t u8_c0; // +0xc0
    int64_t ptr_c8; // +0xc8
    int64_t ptr_d0; // +0xd0
    int64_t ptr_e8; // +0xe8
    uint8_t u8_f8; // +0xf8
    int64_t ptr_100; // +0x100
    int64_t ptr_108; // +0x108
    int64_t ptr_120; // +0x120
    uint8_t u8_130; // +0x130
    int64_t ptr_138; // +0x138
    int64_t ptr_140; // +0x140
    int64_t ptr_158; // +0x158
    uint8_t u8_168; // +0x168
    int64_t ptr_170; // +0x170
    int64_t ptr_178; // +0x178
    int64_t ptr_190; // +0x190
    uint8_t u8_1a0; // +0x1a0
    int64_t ptr_1a8; // +0x1a8
    int64_t ptr_1b0; // +0x1b0
    int64_t ptr_1c0; // +0x1c0
    int64_t ptr_1c8; // +0x1c8
    int64_t ptr_1e0; // +0x1e0
    uint8_t u8_1f0; // +0x1f0
    int64_t ptr_1f8; // +0x1f8
    int64_t ptr_200; // +0x200
    int64_t ptr_218; // +0x218
    uint8_t u8_228; // +0x228
    int64_t ptr_230; // +0x230
    int64_t ptr_238; // +0x238
    int64_t ptr_250; // +0x250
    uint8_t u8_260; // +0x260
    int64_t ptr_268; // +0x268
    int64_t ptr_270; // +0x270
    int64_t ptr_288; // +0x288
    uint8_t u8_298; // +0x298
    int64_t ptr_2a0; // +0x2a0
    int64_t ptr_2a8; // +0x2a8
    int64_t ptr_2c0; // +0x2c0
    uint8_t u8_2d0; // +0x2d0

    // vtable[0] @ 0x161921c (100 bytes, 25 instructions)
    // strings: ["Reflection::RClass"]
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a0330));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25a0330) = call_1_1;
            auto call_1_2 = sub_1618f84();
            call_1_1->vfunc_8("Reflection::RClass", call_1_2, g_data_0x1619280);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a0330));
        }
        return x0;
        // 0x161921c..0x1619280: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x16193e0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x16193e0..0x16193e8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1628dbc (1292 bytes, 323 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_Reflection_RClass;
        if (((int32_t)(this->u8_2d0)) == 0) {
            x8 = (int64_t)(this->ptr_2a0);
            x9 = (int64_t)((this->ptr_2a8 - this->ptr_2a0));
            if (((int32_t)(((uint64_t)((this->ptr_2a8 - x8)) >> 3))) != 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) + (0 << 3)));
                x20 = 0;
                x21 = (int64_t)(((((uint64_t)(x9) >> 3) & 0xffffffff) - 1));
                if (x0 == 0) {
                } else {
                    loc_1628e24:
                    x0->vfunc_3();
                }
                loc_1628e30:
                if (x21 != x20) goto loc_1628e14;
            }
        }
        sub_1629c5c((this + 696), this->ptr_2c0);
        x0 = (int64_t)(this->ptr_2a0);
        if (x0 != 0) {
            this->ptr_2a8 = x0;
            operator_delete@plt(x0);
        }
        if (((int32_t)(this->u8_298)) == 0) {
            x8 = (int64_t)(this->ptr_268);
            x9 = (int64_t)((this->ptr_270 - this->ptr_268));
            if (((int32_t)(((uint64_t)((this->ptr_270 - x8)) >> 3))) != 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) + (0 << 3)));
                x20 = 0;
                x21 = (int64_t)(((((uint64_t)(x9) >> 3) & 0xffffffff) - 1));
                if (x0 == 0) {
                } else {
                    loc_1628e98:
                    x0->vfunc_3();
                }
                loc_1628ea4:
                if (x21 != x20) goto loc_1628e88;
            }
        }
        sub_1629c5c((this + 640), this->ptr_288);
        x0 = (int64_t)(this->ptr_268);
        if (x0 != 0) {
            this->ptr_270 = x0;
            operator_delete@plt(x0);
        }
        if (((int32_t)(this->u8_260)) == 0) {
            x8 = (int64_t)(this->ptr_230);
            x9 = (int64_t)((this->ptr_238 - this->ptr_230));
            if (((int32_t)(((uint64_t)((this->ptr_238 - x8)) >> 3))) != 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) + (0 << 3)));
                x20 = 0;
                x21 = (int64_t)(((((uint64_t)(x9) >> 3) & 0xffffffff) - 1));
                if (x0 == 0) {
                } else {
                    loc_1628f0c:
                    x0->vfunc_3();
                }
                loc_1628f18:
                if (x21 != x20) goto loc_1628efc;
            }
        }
        sub_1629c5c((this + 584), this->ptr_250);
        x0 = (int64_t)(this->ptr_230);
        if (x0 != 0) {
            this->ptr_238 = x0;
            operator_delete@plt(x0);
        }
        if (((int32_t)(this->u8_228)) == 0) {
            x8 = (int64_t)(this->ptr_1f8);
            x9 = (int64_t)((this->ptr_200 - this->ptr_1f8));
            if (((int32_t)(((uint64_t)((this->ptr_200 - x8)) >> 3))) != 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) + (0 << 3)));
                x20 = 0;
                x21 = (int64_t)(((((uint64_t)(x9) >> 3) & 0xffffffff) - 1));
                if (x0 == 0) {
                } else {
                    loc_1628f7c:
                    x0->vfunc_3();
                }
                loc_1628f88:
                if (x21 != x20) goto loc_1628f6c;
            }
        }
        sub_1629c5c((this + 528), this->ptr_218);
        x0 = (int64_t)(this->ptr_1f8);
        if (x0 != 0) {
            this->ptr_200 = x0;
            operator_delete@plt(x0);
        }
        if (((int32_t)(this->u8_1f0)) == 0) {
            x8 = (int64_t)(this->ptr_1c0);
            x9 = (int64_t)((this->ptr_1c8 - this->ptr_1c0));
            if (((int32_t)(((uint64_t)((this->ptr_1c8 - x8)) >> 3))) != 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) + (0 << 3)));
                x20 = 0;
                x21 = (int64_t)(((((uint64_t)(x9) >> 3) & 0xffffffff) - 1));
                if (x0 == 0) {
                } else {
                    loc_1628fec:
                    x0->vfunc_3();
                }
                loc_1628ff8:
                if (x21 != x20) goto loc_1628fdc;
            }
        }
        sub_1629c5c((this + 472), this->ptr_1e0);
        x0 = (int64_t)(this->ptr_1c0);
        if (x0 != 0) {
            this->ptr_1c8 = x0;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_1a8);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_1b0);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_1a8);
                goto loc_162905c;
            }
            x0 = (int64_t)(x20);
            loc_162905c:
            this->ptr_1b0 = x20;
            operator_delete@plt(x0);
        }
        if (((int32_t)(this->u8_1a0)) == 0) {
            x8 = (int64_t)(this->ptr_170);
            x9 = (int64_t)((this->ptr_178 - this->ptr_170));
            if (((int32_t)(((uint64_t)((this->ptr_178 - x8)) >> 3))) != 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) + (0 << 3)));
                x20 = 0;
                x21 = (int64_t)(((((uint64_t)(x9) >> 3) & 0xffffffff) - 1));
                if (x0 == 0) {
                } else {
                    loc_16290a4:
                    x0->vfunc_3();
                }
                loc_16290b0:
                if (x21 != x20) goto loc_1629094;
            }
        }
        sub_1629c5c((this + 392), this->ptr_190);
        x0 = (int64_t)(this->ptr_170);
        if (x0 != 0) {
            this->ptr_178 = x0;
            operator_delete@plt(x0);
        }
        if (((int32_t)(this->u8_168)) == 0) {
            x8 = (int64_t)(this->ptr_138);
            x9 = (int64_t)((this->ptr_140 - this->ptr_138));
            if (((int32_t)(((uint64_t)((this->ptr_140 - x8)) >> 3))) != 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) + (0 << 3)));
                x20 = 0;
                x21 = (int64_t)(((((uint64_t)(x9) >> 3) & 0xffffffff) - 1));
                if (x0 == 0) {
                } else {
                    loc_1629114:
                    x0->vfunc_3();
                }
                loc_1629120:
                if (x21 != x20) goto loc_1629104;
            }
        }
        sub_1629c5c((this + 336), this->ptr_158);
        x0 = (int64_t)(this->ptr_138);
        if (x0 != 0) {
            this->ptr_140 = x0;
            operator_delete@plt(x0);
        }
        if (((int32_t)(this->u8_130)) == 0) {
            x8 = (int64_t)(this->ptr_100);
            x9 = (int64_t)((this->ptr_108 - this->ptr_100));
            if (((int32_t)(((uint64_t)((this->ptr_108 - x8)) >> 3))) != 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) + (0 << 3)));
                x20 = 0;
                x21 = (int64_t)(((((uint64_t)(x9) >> 3) & 0xffffffff) - 1));
                if (x0 == 0) {
                } else {
                    loc_1629184:
                    x0->vfunc_3();
                }
                loc_1629190:
                if (x21 != x20) goto loc_1629174;
            }
        }
        sub_1629c5c((this + 280), this->ptr_120);
        x0 = (int64_t)(this->ptr_100);
        if (x0 != 0) {
            this->ptr_108 = x0;
            operator_delete@plt(x0);
        }
        if (((int32_t)(this->u8_f8)) == 0) {
            x8 = (int64_t)(this->ptr_c8);
            x9 = (int64_t)((this->ptr_d0 - this->ptr_c8));
            if (((int32_t)(((uint64_t)((this->ptr_d0 - x8)) >> 3))) != 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) + (0 << 3)));
                x20 = 0;
                x21 = (int64_t)(((((uint64_t)(x9) >> 3) & 0xffffffff) - 1));
                if (x0 == 0) {
                } else {
                    loc_16291f4:
                    x0->vfunc_3();
                }
                loc_1629200:
                if (x21 != x20) goto loc_16291e4;
            }
        }
        sub_1629c5c((this + 224), this->ptr_e8);
        x0 = (int64_t)(this->ptr_c8);
        if (x0 != 0) {
            this->ptr_d0 = x0;
            operator_delete@plt(x0);
        }
        if (((int32_t)(this->u8_c0)) == 0) {
            x8 = (int64_t)(this->ptr_90);
            x9 = (int64_t)((this->ptr_98 - this->ptr_90));
            if (((int32_t)(((uint64_t)((this->ptr_98 - x8)) >> 3))) != 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) + (0 << 3)));
                x20 = 0;
                x21 = (int64_t)(((((uint64_t)(x9) >> 3) & 0xffffffff) - 1));
                if (x0 == 0) {
                } else {
                    loc_1629264:
                    x0->vfunc_3();
                }
                loc_1629270:
                if (x21 != x20) goto loc_1629254;
            }
        }
        sub_1629c5c((this + 168), this->ptr_b0);
        x0 = (int64_t)(this->ptr_90);
        if (x0 != 0) {
            this->ptr_98 = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_Reflection_RNamedType;
        if (((this->u8_58) & 1) != 0) {
            operator_delete@plt(this->ptr_68);
        }
        return Reflection_RSymbol_vfunc_2_0x1628bb8(this);
        loc_1628e14: // loop header
        x0 = (int64_t)(*(int64_t*)((char*)(this->ptr_2a0) + ((x20 + 1) << 3)));
        x20 = (int64_t)((x20 + 1));
        if (x0 == 0) goto loc_1628e30;
        goto loc_1628e24;
        loc_1628e88: // loop header
        x0 = (int64_t)(*(int64_t*)((char*)(this->ptr_268) + ((x20 + 1) << 3)));
        x20 = (int64_t)((x20 + 1));
        if (x0 == 0) goto loc_1628ea4;
        goto loc_1628e98;
        loc_1628efc: // loop header
        x0 = (int64_t)(*(int64_t*)((char*)(this->ptr_230) + ((x20 + 1) << 3)));
        x20 = (int64_t)((x20 + 1));
        if (x0 == 0) goto loc_1628f18;
        goto loc_1628f0c;
        loc_1628f6c: // loop header
        x0 = (int64_t)(*(int64_t*)((char*)(this->ptr_1f8) + ((x20 + 1) << 3)));
        x20 = (int64_t)((x20 + 1));
        if (x0 == 0) goto loc_1628f88;
        goto loc_1628f7c;
        loc_1628fdc: // loop header
        x0 = (int64_t)(*(int64_t*)((char*)(this->ptr_1c0) + ((x20 + 1) << 3)));
        x20 = (int64_t)((x20 + 1));
        if (x0 == 0) goto loc_1628ff8;
        goto loc_1628fec;
        loc_1629094: // loop header
        x0 = (int64_t)(*(int64_t*)((char*)(this->ptr_170) + ((x20 + 1) << 3)));
        x20 = (int64_t)((x20 + 1));
        if (x0 == 0) goto loc_16290b0;
        goto loc_16290a4;
        loc_1629104: // loop header
        x0 = (int64_t)(*(int64_t*)((char*)(this->ptr_138) + ((x20 + 1) << 3)));
        x20 = (int64_t)((x20 + 1));
        if (x0 == 0) goto loc_1629120;
        goto loc_1629114;
        loc_1629174: // loop header
        x0 = (int64_t)(*(int64_t*)((char*)(this->ptr_100) + ((x20 + 1) << 3)));
        x20 = (int64_t)((x20 + 1));
        if (x0 == 0) goto loc_1629190;
        goto loc_1629184;
        loc_16291e4: // loop header
        x0 = (int64_t)(*(int64_t*)((char*)(this->ptr_c8) + ((x20 + 1) << 3)));
        x20 = (int64_t)((x20 + 1));
        if (x0 == 0) goto loc_1629200;
        goto loc_16291f4;
        loc_1629254: // loop header
        x0 = (int64_t)(*(int64_t*)((char*)(this->ptr_90) + ((x20 + 1) << 3)));
        x20 = (int64_t)((x20 + 1));
        if (x0 == 0) goto loc_1629270;
        goto loc_1629264;
        // 0x1628dbc..0x16292c8: 323 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 102 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x16292c8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Reflection_RClass_vfunc_2_0x1628dbc(this);
        return operator_delete@plt(this);
        // 0x16292c8..0x16292ec: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x16292ec (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 32;
        // 0x16292ec..0x16292f4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x1620800 (924 bytes, 231 instructions)
    // strings: ["ToStringMethod","(%s)"]
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_8 = 0;
        std::string sso_58 = "ToStringMethod";
        auto call_0_1 = sub_5c97c0((this + 696), &sso_58);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(this);
        x21 = (int64_t)(arg1);
        if ((x20 + 704) != x0) {
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
            loc_1620888: // loop header
            if (x22 == 0) goto loc_16208b4;
            auto call_4_1 = sub_161ae3c((x22 + 104), /* sret_x8= */ &local_40);
            x0 = (int64_t)(call_4_1);
            x8 = (int64_t)(local_40);
            x9 = (int64_t)(local_48);
            goto loc_16208c4;
        }
        x22 = 0;
        if (((local_58) & 1) != 0) goto loc_1620880;
        goto loc_1620888;
        loc_16208b4:
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        x8 = 0;
        x9 = 0;
        loc_16208c4:
        if ((((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : x9) != 0) {
            auto call_9_1 = sub_5c97c0((this + 584), &local_40);
            x0 = (int64_t)(call_9_1);
            if ((this + 592) != x0) {
                x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
                if (x22 != 0) {
                    local_28 = 0;
                    local_30 = 0;
                    local_38 = 0;
                    local_18 = 0;
                    auto v11_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(x22) + 0x88)) + 0x78) - *(int64_t*)((char*)(*(int64_t*)((char*)(x22) + 0x88)) + 0x70));
                    x8 = (int64_t)(((uint64_t)(v11_1) >> 3));
                    if (((int32_t)(x8)) == 3) goto loc_16209b4;
                    if (((int32_t)x8) != 2) goto loc_1620a5c;
                    local_8 = 6;
                    local_10 = (int64_t)(&local_58);
                    sub_16313b4(&local_28, &local_8);
                    local_8 = 0;
                    local_10 = 0x100;
                    x8 = (int64_t)(local_30);
                    if ((uint64_t)(x8) >= (uint64_t)(local_38)) goto loc_16209fc;
                    *(__int128*)(x8) = *(__int128*)(&local_8);
                    local_30 = (int64_t)((local_30 + 16));
                    goto loc_1620a5c;
                }
            }
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_1620978: // loop header
        if (((local_40) & 1) != 0) {
            loc_1620980: // loop header
            auto call_17_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_17_1);
        }
        loc_1620988: // loop header
        return x0;
        loc_16209b4:
        local_8 = 6;
        sub_16313b4(&local_28, &local_8);
        local_8 = 6;
        local_10 = (int64_t)(&local_58);
        x8 = (int64_t)(local_30);
        if ((uint64_t)(x8) < (uint64_t)(local_38)) {
            *(__int128*)(x8) = *(__int128*)(&local_8);
            local_30 = (int64_t)((local_30 + 16));
            x8 = (int64_t)((local_30 + 16));
        } else {
            sub_16313b4(&local_28, &local_8);
            x8 = (int64_t)(local_30);
        }
        local_8 = 0;
        local_10 = 0x100;
        if ((uint64_t)(x8) < (uint64_t)(local_38)) {
            *(__int128*)(x8) = *(__int128*)(&local_8);
            local_30 = (int64_t)((local_30 + 16));
        } else {
            sub_16313b4(&local_28, &local_8);
        }
        x21 = 0;
        loc_1620a5c:
        auto call_28_1 = sub_1620b9c(x22, &local_18, x21, &local_28);
        if (((call_28_1) & 1) != 0) {
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            auto call_29_1 = strlen@plt(&local_58);
            x20 = (int64_t)(call_29_1);
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1620b30;
            if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_1620adc;
            *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
            x19 = (int64_t)((sret_x8 + 0x1));
            if (x20 != 0) goto loc_1620afc;
            goto loc_1620b0c;
        }
        x8 = (int64_t)((this + 0x58));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        sub_14d5764("(%s)", /* sret_x8= */ sret_x8);
        x0 = (int64_t)(local_28);
        if (x0 == 0) {
            goto loc_1620978;
        }
        loc_1620b18:
        local_30 = (int64_t)(x0);
        auto call_41_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_41_1);
        if (((local_40) & 1) != 0) goto loc_1620980;
        goto loc_1620988;
        loc_16209fc:
        sub_16313b4(&local_28, &local_8);
        goto loc_1620a5c;
        loc_1620adc:
        auto call_38_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
        *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_38_1;
        *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
        x19 = (int64_t)(call_38_1);
        loc_1620afc:
        memcpy@plt(x19, &local_58, x20);
        loc_1620b0c:
        *(uint8_t*)((char*)(x19) + x20) = 0;
        x0 = (int64_t)(local_28);
        if (x0 == 0) goto loc_1620978;
        goto loc_1620b18;
        loc_1620b30:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x1620800..0x1620b9c: 231 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 59 basic blocks (6 unwind)
    }

    // vtable[11] @ 0x16292f4 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1620d3c(this, arg1, arg2, arg3, sp);
        x0 = (int64_t)(call_0_1);
        return (((int32_t)x0) & 1);
        // 0x16292f4..0x162934c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x1622028 (1056 bytes, 264 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x19 = (int64_t)(arg2);
        x23 = (int64_t)((((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
        x24 = (int64_t)(v0_1);
        if (x24 != 0) {
            auto call_1_1 = memchr@plt(x23, 46, x24);
            auto call_1_2 = memchr@plt(x23, 91, x24);
            x25 = (int64_t)(call_1_1);
            x28 = (int64_t)(((call_1_2 != 0) ? (call_1_2 - x23) : (~0)));
            if (x25 != 0) {
                x8 = (int64_t)((x25 - x23));
                if (x8 != -1) {
                    if (x28 == -1) goto loc_162211c;
                    x20 = (int64_t)(((uint64_t)(x8) < (uint64_t)(x28)));
                    x28 = (int64_t)((((uint64_t)(x8) < (uint64_t)(x28)) ? x8 : x28));
                    goto loc_1622124;
                }
            }
            if (x28 != -1) {
                x20 = 0;
                goto loc_1622124;
            }
        }
        if (&local_40 != arg2) {
            sub_5afa28(&local_40, x23, x24);
        }
        loc_1622294:
        auto call_30_1 = sub_5c97c0((this + 472), &local_40);
        x0 = (int64_t)(call_30_1);
        if ((this + 480) != x0) {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
            if (x20 != 0) {
                *(int64_t*)(arg1) = (*(int64_t*)(arg1) + *(int32_t*)((char*)(x20) + 0x74));
                x8 = (int64_t)(&local_20);
                if (x8 != arg2) {
                    sub_5afa28(arg2, ((((local_20) & 1) == 0) ? (x8 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
                }
                *(int64_t*)(local_0) = *(int64_t*)((char*)(x20) + 0x78);
                auto v34_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
                x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x78));
                if (v34_1 == 0) goto loc_16223c8;
                auto vcall_35_1 = x0->vfunc_12(arg1, arg2);
                x19 = (int64_t)(((int32_t)(vcall_35_1)));
                if (((local_20) & 1) != 0) {
                    loc_1622338: // loop header
                    operator_delete@plt(local_30);
                }
                loc_1622340: // loop header
                if (((local_40) & 1) != 0) {
                    operator_delete@plt(local_50);
                }
                return (((int32_t)x19) & 1);
            }
        }
        auto call_41_1 = sub_5c97c0((this + 528), &local_40);
        x0 = (int64_t)(call_41_1);
        if ((this + 536) != x0) {
            if (*(int64_t*)((char*)(x0) + 0x38) != 0) goto loc_16223b8;
        }
        sub_5afa28(arg2, g_data_0x1c7dc30, 0);
        loc_16223b8:
        x19 = 0;
        if (((local_20) & 1) != 0) goto loc_1622338;
        goto loc_1622340;
        loc_162211c:
        x20 = 1;
        x28 = (int64_t)(x8);
        loc_1622124:
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        x24 = (int64_t)((((uint64_t)(x24) < (uint64_t)(x28)) ? x24 : x28));
        if ((uint64_t)(x24) < (uint64_t)(-16)) {
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x24 << 1))));
                x25 = (int64_t)((&local_8 | 1));
                if (x24 != 0) goto loc_162217c;
                goto loc_162218c;
            }
            auto call_14_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_14_1);
            loc_162217c:
            memcpy@plt(x25, x23, x24);
            loc_162218c:
            *(uint8_t*)((char*)(x25) + x24) = 0;
            if (((local_40) & 1) == 0) {
                local_40 = 0;
            } else {
                *(uint8_t*)(local_50) = 0;
                local_48 = 0;
            }
            sub_5c4644(&local_40, 0);
            local_50 = (int64_t)(local_18);
            *(__int128*)(&local_40) = *(__int128*)(&local_8);
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            auto v19_2 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            x8 = (int64_t)(*(uint8_t*)(arg2));
            int64_t prev_x20_19 = x20;
            x20 = (int64_t)((x20 + x28));
            x23 = (int64_t)((v19_2 - (prev_x20_19 + x28)));
            if ((uint64_t)((v19_2 - x20)) < (uint64_t)(0)) goto loc_16223e4;
            x26 = (int64_t)((((((int32_t)x8) & 1) == 0) ? (arg2 + 1) : *(int64_t*)((char*)(arg2) + 0x10)));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_16223ec;
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x23 << 1))));
                x24 = (int64_t)((&local_8 | 1));
                if (x23 != 0) goto loc_1622248;
                goto loc_1622258;
            }
            auto call_24_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_24_1);
            loc_1622248:
            memcpy@plt(x24, (x26 + x20), x23);
            loc_1622258:
            *(uint8_t*)((char*)(x24) + x23) = 0;
            if (((local_20) & 1) == 0) {
                local_20 = 0;
            } else {
                *(uint8_t*)(local_30) = 0;
                local_28 = 0;
            }
            sub_5c4644(&local_20, 0);
            local_30 = (int64_t)(local_18);
            *(__int128*)(&local_20) = *(__int128*)(&local_8);
            goto loc_1622294;
        }
        throw_length_error_0x5ac64c(&local_8);
        loc_16223c8:
        x19 = 1;
        if (((local_20) & 1) != 0) goto loc_1622338;
        goto loc_1622340;
        loc_16223e4:
        throw_length_error_0x6aab58(&local_8);
        loc_16223ec:
        throw_length_error_0x5ac64c(&local_8);
        // 0x1622028..0x1622448: 264 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 60 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x92b33c (196 bytes, 49 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_92b33c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int32_t*)((char*)(arg0) + 0x48) = 0;
        *(int32_t*)((char*)(arg0) + 0x50) = 0;
        *(int32_t*)((char*)(arg0) + 0x80) = 0;
        *(int32_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = eastl_gpEmptyBucketArray;
        *(int64_t*)((char*)(arg0) + 0x60) = eastl_gpEmptyBucketArray;
        *(double*)((char*)(arg0) + 0x40) = 2.000000473111868 /* rodata 0x1bba790: f32x2={1.0f, 2.0f} */;
        *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)(&g_data_0x1bba7a0) /* rodata 0x1bba7a0: i32x4={1, 0, 0, 0} */;
        *(double*)((char*)(arg0) + 0x78) = 2.000000473111868 /* rodata 0x1bba790: f32x2={1.0f, 2.0f} */;
        *(__int128*)((char*)(arg0) + 0x68) = *(__int128*)(&g_data_0x1bba7a0) /* rodata 0x1bba7a0: i32x4={1, 0, 0, 0} */;
        *(uint8_t*)((char*)(arg0) + 0x8c) = 1;
        auto call_0_1 = operator_new@plt(48);
        *(int64_t*)(call_0_1) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x25) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(arg0) = call_0_1;
        *(uint8_t*)((char*)(call_0_1) + 0x2d) = 0;
        return call_0_1;
        // 0x92b33c..0x92b400: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x92b704 (176 bytes, 44 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_92b704(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = 0;
            do {
                x23 = (int64_t)(*(int64_t*)((char*)(x21) + (x22 << 3)));
                if (x23 != 0) {
                    do {
                        x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
                        if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x23) + 0x10));
                        }
                        x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x8));
                        if (x0 != 0) {
                            auto call_6_1 = operator_delete_array@plt(x0);
                            x0 = (int64_t)(call_6_1);
                        }
                        x23 = (int64_t)(x24);
                    } while (x23 != 0);
                }
                *(int64_t*)((char*)(x21) + (x22 << 3)) = 0;
                x22 = (int64_t)((x22 + 1));
            } while (x22 != x20);
            *(int64_t*)((char*)(arg0) + 0x18) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x8 == 0) {
                loc_92b7a0:
                return x0;
            }
            if ((uint64_t)(x9) < (uint64_t)(2)) goto loc_92b7a0;
            x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if (x0 == 0) goto loc_92b7a0;
            return operator_delete_array@plt(x0);
        }
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        goto loc_92b7a0;
        // 0x92b704..0x92b7b4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x92b7b4 (176 bytes, 44 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_92b7b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = 0;
            do {
                x23 = (int64_t)(*(int64_t*)((char*)(x21) + (x22 << 3)));
                if (x23 != 0) {
                    do {
                        x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
                        if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x23) + 0x10));
                        }
                        x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x8));
                        if (x0 != 0) {
                            auto call_6_1 = operator_delete_array@plt(x0);
                            x0 = (int64_t)(call_6_1);
                        }
                        x23 = (int64_t)(x24);
                    } while (x23 != 0);
                }
                *(int64_t*)((char*)(x21) + (x22 << 3)) = 0;
                x22 = (int64_t)((x22 + 1));
            } while (x22 != x20);
            *(int64_t*)((char*)(arg0) + 0x18) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x8 == 0) {
                loc_92b850:
                return x0;
            }
            if ((uint64_t)(x9) < (uint64_t)(2)) goto loc_92b850;
            x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if (x0 == 0) goto loc_92b850;
            return operator_delete_array@plt(x0);
        }
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        goto loc_92b850;
        // 0x92b7b4..0x92b864: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x14d0614 (780 bytes, 195 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d0614(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x19 = 0;
        x20 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x21 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)((&local_8 | 1));
        x26 = (int64_t)((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
        x27 = 0;
        x28 = (int64_t)((&local_20 | 1));
        loc_14d0688: // loop header
        x8 = (int64_t)(*(uint8_t*)(x26));
        x9 = (int64_t)((x26 + 0x1));
        loc_14d0690: // loop header
        if (((int32_t)x8) != 42) {
            if (((int32_t)x8) != 63) {
                if (((int32_t)x8) == 0) goto loc_14d0834;
                x10 = (int64_t)(*(uint8_t*)(x20));
                x27 = 0;
                if (((int32_t)(x10)) != 0) goto loc_14d06d4;
                goto loc_14d0854;
            }
            x10 = (int64_t)(*(uint8_t*)(x20));
            x27 = 1;
            if (((int32_t)(x10)) != 0) goto loc_14d06d4;
            goto loc_14d0854;
        }
        x10 = (int64_t)(*(uint8_t*)(x20));
        x19 = (int64_t)(x9);
        x27 = 2;
        if (((int32_t)(x10)) != 0) {
            loc_14d06d4:
            x11 = (int64_t)((((int32_t)x27) & 3));
            if (((int32_t)(x11)) != 2) {
                if (((int32_t)x11) == 1) goto loc_14d0680;
                if (((int32_t)x11) != 0) goto loc_14d0690;
                goto loc_14d0738;
            }
            x20 = (int64_t)((x20 + 0x1));
            if (((int32_t)(*(uint8_t*)(x20))) != ((int32_t)(*(uint8_t*)(x19)))) goto loc_14d0690;
            local_20 = 0;
            local_30 = 0;
            auto call_16_1 = strlen@plt(x19);
            x22 = (int64_t)(call_16_1);
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_14d08bc;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)(x28);
                if (x22 != 0) goto loc_14d0770;
                goto loc_14d0780;
            }
            local_0 = (int64_t)(((x22 + 16) & 0xfffffffffffffff0));
            auto call_22_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((local_0 | 1));
            x24 = (int64_t)(call_22_1);
            loc_14d0770:
            memcpy@plt(x24, x19, x22);
            loc_14d0780:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            local_8 = 0;
            local_18 = 0;
            auto call_24_1 = strlen@plt(x20);
            x22 = (int64_t)(call_24_1);
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_14d08c4;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)(x23);
                if (x22 != 0) goto loc_14d07e0;
                goto loc_14d07f0;
            }
            local_0 = (int64_t)(((x22 + 16) & 0xfffffffffffffff0));
            auto call_28_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((local_0 | 1));
            x24 = (int64_t)(call_28_1);
            loc_14d07e0:
            memcpy@plt(x24, x20, x22);
            loc_14d07f0:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            auto call_30_1 = sub_14d0614(&local_20, &local_8, 0);
            x22 = (int64_t)(((int32_t)(call_30_1)));
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            x26 = (int64_t)((((((int32_t)x22) & 1) == 0) ? x26 : (x26 + 1)));
            goto loc_14d0688;
        }
        loc_14d0854:
        x0 = 1;
        if ((((int32_t)x21) & 1) == 0) {
            if (((int32_t)x27) != 1) goto loc_14d0840;
            loc_14d086c: // loop header
            x8 = (int64_t)(*(uint8_t*)(x20));
            x9 = (int64_t)(*(uint8_t*)(x26));
            loc_14d0874:
            x0 = (int64_t)((((int32_t)x8) == ((int32_t)x9)));
        }
        loc_14d087c:
        return x0;
        loc_14d0680: // loop header
        x20 = (int64_t)((x20 + 1));
        x26 = (int64_t)((x26 + 1));
        goto loc_14d0688;
        loc_14d0738:
        x20 = (int64_t)((x20 + 1));
        x26 = (int64_t)((x26 + 1));
        if (((int32_t)x10) == ((int32_t)x8)) goto loc_14d0688;
        x0 = 0;
        if (((int32_t)x27) != 1) goto loc_14d0840;
        goto loc_14d086c;
        loc_14d0834:
        x0 = 1;
        if (((int32_t)x27) != 1) {
            loc_14d0840: // loop header
            if (((int32_t)x27) == 2) {
                x8 = (int64_t)(*(uint8_t*)(x20));
                x9 = (int64_t)(*(uint8_t*)(x19));
                goto loc_14d0874;
            }
            if (((int32_t)x0) == 0) goto loc_14d087c;
        }
        goto loc_14d086c;
        loc_14d08bc:
        throw_length_error_0x5ac64c(&local_20);
        loc_14d08c4:
        throw_length_error_0x5ac64c(&local_8);
        // 0x14d0614..0x14d0920: 195 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 57 basic blocks (1 unwind)
    }

    // helper @ 0x14d7aac (252 bytes, 63 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d7aac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x0) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x0);
            x8 = (int64_t)(*(uint8_t*)(sret_x8));
            if (((x8) & 1) != 0) goto loc_14d7b68;
            loc_14d7aec: // loop header
            x19 = (int64_t)((sret_x8 + 1));
            x20 = (int64_t)(((sret_x8 + 1) + ((uint64_t)(x8) >> 1)));
            if (x19 != (x19 + ((uint64_t)(x8) >> 1))) goto loc_14d7b78;
            goto loc_14d7b8c;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x22 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_14d7b4c;
                goto loc_14d7b5c;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_8_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_8_1);
            loc_14d7b4c:
            auto call_9_1 = memcpy@plt(x22, x21, x20);
            x0 = (int64_t)(call_9_1);
            loc_14d7b5c:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            x8 = (int64_t)(*(uint8_t*)(sret_x8));
            if (((x8) & 1) == 0) goto loc_14d7aec;
            loc_14d7b68:
            x19 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
            x20 = (int64_t)((*(int64_t*)((char*)(sret_x8) + 0x10) + *(int64_t*)((char*)(sret_x8) + 0x8)));
            if (x19 != (x19 + *(int64_t*)((char*)(sret_x8) + 0x8))) {
                loc_14d7b78: // loop header
                auto call_12_1 = tolower@plt(*(uint8_t*)(x19));
                *(uint8_t*)(x19) = ((int32_t)(call_12_1));
                x0 = (int64_t)(call_12_1);
                x19 = (int64_t)((x19 + 0x1));
                if (x20 != x19) goto loc_14d7b78;
            }
            loc_14d7b8c:
            return x0;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x14d7aac..0x14d7ba8: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x14d9e14 (364 bytes, 91 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d9e14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x25998d0));
        if (x20 != 0) {
            x8 = (int64_t)(*(int32_t*)(arg0));
            if (((int32_t)(x8)) != 0) goto loc_14d9ea8;
            goto loc_14d9f44;
        }
        auto call_3_1 = operator_new@plt(160);
        *(int64_t*)((char*)(call_3_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
        *(int64_t*)((call_3_1 + 0x8)) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x30) = (call_3_1 + 48);
        *(int64_t*)((char*)(call_3_1) + 0x38) = (call_3_1 + 48);
        *(int64_t*)((char*)(call_3_1) + 0x68) = (call_3_1 + 104);
        *(int64_t*)((char*)(call_3_1) + 0x70) = (call_3_1 + 104);
        *(int64_t*)((char*)(x22) + 0x8d0) = call_3_1;
        *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x80) = 0;
        *(int64_t*)(call_3_1) = (call_3_1 + 0x8);
        *(int64_t*)(&g_data_0x25998c8) = call_3_1;
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)(*(int32_t*)(arg0));
        x20 = (int64_t)(call_3_1);
        if (((int32_t)(x8)) != 0) {
            loc_14d9ea8:
            auto v4_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x8) - 1))))) << 3));
            *(int32_t*)((char*)(v4_1) + 0x30) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(v4_1) + 0x30))) - 1)));
            x22 = (int64_t)(v4_1);
            if ((((int32_t)(*(int32_t*)((char*)(x22) + 0x30))) - 1) == 0) {
                x23 = (int64_t)((x22 + 0x18));
                if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
                    x8 = (int64_t)((x23 + 4));
                } else {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
                }
                auto call_8_1 = sub_14dec5c(x20, sp);
                x0 = (int64_t)(call_8_1);
                if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
                    x8 = (int64_t)((x23 + 4));
                } else {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
                }
                *(int32_t*)(x8) = 0;
                if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
                    *(uint8_t*)(x23) = 0;
                } else {
                    *(int64_t*)((char*)(x22) + 0x20) = 0;
                }
                *(int64_t*)(*(int64_t*)((char*)(x22) + 0x8)) = *(int64_t*)(x22);
                *(int64_t*)((char*)(*(int64_t*)(x22)) + 0x8) = *(int64_t*)((char*)(x22) + 0x8);
                *(int64_t*)(x22) = (x20 + 48);
                *(int64_t*)((char*)(x22) + 0x8) = x22;
                *(int64_t*)((char*)(x22) + 0x8) = *(int64_t*)((char*)(x20) + 0x38);
                *(int64_t*)((char*)(x20) + 0x38) = x22;
                *(int64_t*)(*(int64_t*)((char*)(x22) + 0x8)) = x22;
            }
        }
        loc_14d9f44:
        *(int64_t*)((char*)(arg0) + 0x8) = g_data_0x1c48058;
        return x0;
        // 0x14d9e14..0x14d9f80: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x14d9fb0 (188 bytes, 47 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d9fb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0;
        RtObjectIdMgr_LookupHandle_0x14f39cc(arg0, /* sret_x8= */ sp);
        x8 = (int64_t)(local_0);
        x19 = (int64_t)(arg0);
        if (x8 != 0) {
            auto call_1_1 = RtObjectIdMgr_GetTable_0x14f31a4(arg0, (((uint64_t)(x8) >> 49) & 0x3fff));
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = sub_14ee3c4(x0, sp);
                x19 = (int64_t)(call_2_1);
                x20 = (int64_t)((x1 & 0xffffffff));
                goto loc_14da010;
            }
        }
        x19 = 0;
        x20 = 0;
        loc_14da010:
        RtWeakPtr_AssignRaw_0x14d8b08(sp, 0);
        return x19;
        // 0x14d9fb0..0x14da06c: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x14da06c (1752 bytes, 438 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14da06c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        x2 = (int64_t)(arg2);
        x20 = (int64_t)(arg0);
        x24 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x20) != 0) {
            if ((x24 & (1ULL << 63)) != 0) goto loc_14da120;
            x3 = (int64_t)((((uint64_t)(x24) >> 49) & 0x3fff));
            x8 = -1;
            if ((((int32_t)x2) & 1) == 0) goto loc_14da164;
            if (((int32_t)x3) != ((int32_t)x8)) goto loc_14da178;
            auto v4_1 = (((int32_t)(((uint64_t)(x24) >> ((((uint64_t)((x24 & 0x1000000000000)) >> 45) | 16) & 63)))) & ((int32_t)((((x24 & 0x1000000000000) != 0) ? 0xffffff : (~0)))));
            sub_14d5764("RTID(:%d.%d)", (((int32_t)((((x24 & 0x1000000000000) == 0) ? 0xffff : 0xffffff))) & ((int32_t)x24)), v4_1, /* sret_x8= */ &local_30);
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) goto loc_14da2bc;
            *(uint16_t*)(arg1) = 0;
            goto loc_14da2c8;
        }
        auto call_6_1 = sub_5afa28(arg1, "RTID(0)", 7);
        x0 = (int64_t)(call_6_1);
        loc_14da6a8:
        return x0;
        loc_14da120:
        local_18 = (int64_t)(((int32_t)((((uint64_t)(x24) >> 31) & 0x7fffffff))));
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25998d0));
        x21 = (int64_t)((((uint64_t)(x24) >> 31) & 0x7fffffff));
        if (x0 != 0) {
            if (((int32_t)x21) == 0) goto loc_14da2a8;
            loc_14da138: // loop header
            auto v9_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x21) - 1))))) << 3));
            *(int32_t*)((char*)(v9_1) + 0x30) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(v9_1) + 0x30))) + 1)));
            x8 = (int64_t)(v9_1);
            x9 = (int64_t)((v9_1 + 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) != 0) goto loc_14da2b4;
            x8 = (int64_t)((x9 + 4));
            goto loc_14da360;
        }
        auto call_20_1 = operator_new@plt(160);
        *(int64_t*)((call_20_1 + 0x8)) = 0;
        *(int64_t*)((char*)(call_20_1) + 0x30) = (call_20_1 + 48);
        *(int64_t*)((char*)(call_20_1) + 0x38) = (call_20_1 + 48);
        *(int64_t*)(call_20_1) = (call_20_1 + 0x8);
        *(int64_t*)((char*)(call_20_1) + 0x68) = (call_20_1 + 104);
        *(int64_t*)((char*)(call_20_1) + 0x70) = (call_20_1 + 104);
        *(int64_t*)((char*)(call_20_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_20_1) + 0x18) = 0;
        *(int64_t*)((char*)(x22) + 0x8d0) = call_20_1;
        *(int64_t*)((char*)(call_20_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_20_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_20_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_20_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_20_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_20_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_20_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_20_1) + 0x80) = 0;
        *(int64_t*)(&g_data_0x25998c8) = call_20_1;
        x0 = (int64_t)(call_20_1);
        if (((int32_t)x21) != 0) goto loc_14da138;
        loc_14da2a8:
        if (x0 != 0) {
        } else {
            auto call_30_1 = operator_new@plt(160);
            *(int64_t*)((call_30_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x30) = (call_30_1 + 48);
            *(int64_t*)((char*)(call_30_1) + 0x38) = (call_30_1 + 48);
            *(int64_t*)((char*)(call_30_1) + 0x68) = (call_30_1 + 104);
            *(int64_t*)((char*)(call_30_1) + 0x70) = (call_30_1 + 104);
            *(int64_t*)(call_30_1) = (call_30_1 + 0x8);
            *(int64_t*)(&g_data_0x25998c8) = call_30_1;
            *(int64_t*)((char*)(call_30_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x18) = 0;
            *(int64_t*)((char*)(x22) + 0x8d0) = call_30_1;
            *(int64_t*)((char*)(call_30_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x50) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x88) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x90) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x80) = 0;
            x0 = (int64_t)(call_30_1);
        }
        x8 = (int64_t)((x8 + 88));
        loc_14da360:
        local_0 = (int64_t)(((int32_t)((((int32_t)x24) & 0x7fffffff))));
        x24 = (int64_t)((((int32_t)x24) & 0x7fffffff));
        if (x0 != 0) {
            if (((int32_t)x24) == 0) goto loc_14da470;
            loc_14da374: // loop header
            auto v34_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x24) - 1))))) << 3));
            *(int32_t*)((char*)(v34_1) + 0x30) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(v34_1) + 0x30))) + 1)));
            x8 = (int64_t)(v34_1);
            x9 = (int64_t)((v34_1 + 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) != 0) goto loc_14da4d4;
            if (x0 != 0) goto loc_14da4e0;
            loc_14da3a4: // loop header
            auto call_36_1 = operator_new@plt(160);
            *(int64_t*)((call_36_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x30) = (call_36_1 + 48);
            *(int64_t*)((char*)(call_36_1) + 0x38) = (call_36_1 + 48);
            *(int64_t*)(call_36_1) = (call_36_1 + 0x8);
            *(int64_t*)((char*)(call_36_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x68) = (call_36_1 + 104);
            *(int64_t*)((char*)(call_36_1) + 0x70) = (call_36_1 + 104);
            *(int64_t*)((char*)(call_36_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x18) = 0;
            *(int64_t*)((char*)(x22) + 0x8d0) = call_36_1;
            *(int64_t*)((char*)(call_36_1) + 0x50) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x88) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x90) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x80) = 0;
            *(int64_t*)(&g_data_0x25998c8) = call_36_1;
            x0 = (int64_t)(call_36_1);
            if (((int32_t)x24) != 0) goto loc_14da4e4;
            loc_14da3f0: // loop header
            x20 = (int64_t)(g_data_0x1c48058);
            if (x0 == 0) goto loc_14da518;
            loc_14da3fc: // loop header
            x24 = (int64_t)(&local_30);
            if (((int32_t)x21) == 0) goto loc_14da568;
            loc_14da404: // loop header
            auto v39_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x21) - 1))))) << 3));
            x8 = (int64_t)(v39_1);
            x9 = (int64_t)((v39_1 + 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) != 0) goto loc_14da508;
            goto loc_14da570;
        }
        auto call_41_1 = operator_new@plt(160);
        *(int64_t*)((call_41_1 + 0x8)) = 0;
        *(int64_t*)((char*)(call_41_1) + 0x30) = (call_41_1 + 48);
        *(int64_t*)((char*)(call_41_1) + 0x38) = (call_41_1 + 48);
        *(int64_t*)(call_41_1) = (call_41_1 + 0x8);
        *(int64_t*)((char*)(call_41_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_41_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_41_1) + 0x68) = (call_41_1 + 104);
        *(int64_t*)((char*)(call_41_1) + 0x70) = (call_41_1 + 104);
        *(int64_t*)((char*)(call_41_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_41_1) + 0x18) = 0;
        *(int64_t*)((char*)(x22) + 0x8d0) = call_41_1;
        *(int64_t*)((char*)(call_41_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_41_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_41_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_41_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_41_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_41_1) + 0x80) = 0;
        *(int64_t*)(&g_data_0x25998c8) = call_41_1;
        x0 = (int64_t)(call_41_1);
        if (((int32_t)x24) != 0) goto loc_14da374;
        loc_14da470:
        x20 = (int64_t)(g_data_0x1c48058);
        if (x0 == 0) {
            auto call_43_1 = operator_new@plt(160);
            *(int64_t*)((char*)(call_43_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x18) = 0;
            *(int64_t*)((call_43_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x30) = (call_43_1 + 48);
            *(int64_t*)((char*)(call_43_1) + 0x38) = (call_43_1 + 48);
            *(int64_t*)((char*)(call_43_1) + 0x68) = (call_43_1 + 104);
            *(int64_t*)((char*)(call_43_1) + 0x70) = (call_43_1 + 104);
            *(int64_t*)((char*)(x22) + 0x8d0) = call_43_1;
            *(int64_t*)((char*)(call_43_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x50) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x88) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x90) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x80) = 0;
            *(int64_t*)(&g_data_0x25998c8) = call_43_1;
            *(int64_t*)(call_43_1) = (call_43_1 + 0x8);
            x0 = (int64_t)(call_43_1);
            x24 = (int64_t)(&local_30);
            if (((int32_t)x21) != 0) goto loc_14da404;
            goto loc_14da568;
        }
        loc_14da4d8:
        if (x0 == 0) goto loc_14da3a4;
        loc_14da4e0:
        if (((int32_t)x24) == 0) goto loc_14da3f0;
        loc_14da4e4:
        auto v48_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x24) - 1))))) << 3));
        x8 = (int64_t)(v48_1);
        x9 = (int64_t)((v48_1 + 0x18));
        if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) == 0) {
            x20 = (int64_t)((x9 + 4));
            if (x0 != 0) goto loc_14da3fc;
            goto loc_14da518;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        if (x0 != 0) goto loc_14da3fc;
        loc_14da518:
        auto call_53_1 = operator_new@plt(160);
        *(int64_t*)((char*)(call_53_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_53_1) + 0x18) = 0;
        *(int64_t*)((call_53_1 + 0x8)) = 0;
        *(int64_t*)((char*)(call_53_1) + 0x30) = (call_53_1 + 48);
        *(int64_t*)((char*)(call_53_1) + 0x38) = (call_53_1 + 48);
        *(int64_t*)((char*)(call_53_1) + 0x68) = (call_53_1 + 104);
        *(int64_t*)((char*)(call_53_1) + 0x70) = (call_53_1 + 104);
        *(int64_t*)((char*)(x22) + 0x8d0) = call_53_1;
        *(int64_t*)((char*)(call_53_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_53_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_53_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_53_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_53_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_53_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_53_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_53_1) + 0x80) = 0;
        *(int64_t*)(call_53_1) = (call_53_1 + 0x8);
        *(int64_t*)(&g_data_0x25998c8) = call_53_1;
        x0 = (int64_t)(call_53_1);
        x24 = (int64_t)(&local_30);
        if (((int32_t)x21) != 0) goto loc_14da404;
        loc_14da568:
        loc_14da570:
        sub_14d5764("RTID(%ls@%ls)", x20, /* sret_x8= */ &local_30);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(uint16_t*)(arg1) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
        }
        sub_5c4644(arg1, 0);
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(x24) + 0x10);
        *(__int128*)(arg1) = *(__int128*)(x24);
        sub_14d9e14(sp);
        auto call_58_3 = sub_14d9e14(&local_18);
        x0 = (int64_t)(call_58_3);
        goto loc_14da6a8;
        loc_14da164:
        if (((int32_t)x3) == ((int32_t)x8)) {
            x22 = (int64_t)(".");
        } else {
            auto call_15_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_GetTable_0x14f31a4(call_15_1, (((uint64_t)(*(int64_t*)(arg0)) >> 49) & 0x3fff));
            auto call_15_3 = sub_14eca78();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25998d0));
            x21 = (int64_t)(call_15_3);
            if (x8 == 0) {
                auto call_16_1 = operator_new@plt(160);
                *(int64_t*)((char*)(call_16_1) + 0x10) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x18) = 0;
                *(int64_t*)((call_16_1 + 0x8)) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x30) = (call_16_1 + 48);
                *(int64_t*)((char*)(call_16_1) + 0x38) = (call_16_1 + 48);
                *(int64_t*)((char*)(call_16_1) + 0x68) = (call_16_1 + 104);
                *(int64_t*)((char*)(call_16_1) + 0x70) = (call_16_1 + 104);
                *(int64_t*)((char*)(x22) + 0x8d0) = call_16_1;
                *(int64_t*)((char*)(call_16_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x50) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x58) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x48) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x88) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x90) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x80) = 0;
                *(int64_t*)(call_16_1) = (call_16_1 + 0x8);
                *(int64_t*)(&g_data_0x25998c8) = call_16_1;
                x8 = (int64_t)(call_16_1);
            }
            x9 = (int64_t)(*(int32_t*)(x21));
            if (((int32_t)(x9)) != 0) {
                auto v18_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x9) - 1))))) << 3));
                x8 = (int64_t)(v18_1);
                x9 = (int64_t)((v18_1 + 0x18));
                if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) != 0) goto loc_14da5d0;
                x22 = (int64_t)((x9 + 4));
                goto loc_14da5d4;
            }
            x22 = (int64_t)(g_data_0x1c48058);
        }
        loc_14da5d4:
        auto call_60_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        auto call_60_2 = sub_14d9fb0(call_60_1, arg0);
        local_0 = 0;
        local_10 = 0;
        auto call_60_3 = wcslen@plt(x22);
        sub_5b5b84(sp, x22, call_60_3);
        sub_14cfd64(sp, /* sret_x8= */ &local_18);
        sub_14d5764("RTID(%d.%d.%08x@%s)", ((uint64_t)(call_60_2) >> 32), ((int32_t)(call_60_2)), ((int32_t)(x1)), ((((local_18) & 1) == 0) ? (&local_18 | 1) : local_28), /* sret_x8= */ &local_30);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(uint16_t*)(arg1) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
        }
        auto call_63_1 = sub_5c4644(arg1, 0);
        *(int64_t*)((char*)(arg1) + 0x10) = local_40;
        *(__int128*)(arg1) = *(__int128*)(&local_30);
        local_30 = 0;
        local_40 = 0;
        x0 = (int64_t)(call_63_1);
        if (((local_18) & 1) != 0) {
            auto call_64_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_64_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_66_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_66_1);
        }
        goto loc_14da6a8;
        loc_14da178:
        auto v13_1 = (((int32_t)(((uint64_t)(x24) >> ((((uint64_t)((x24 & 0x1000000000000)) >> 45) | 16) & 63)))) & ((int32_t)((((x24 & 0x1000000000000) != 0) ? 0xffffff : (~0)))));
        sub_14d5764("RTID(:%d.%d@%d)", (((int32_t)((((x24 & 0x1000000000000) == 0) ? 0xffff : 0xffffff))) & ((int32_t)x24)), v13_1, /* sret_x8= */ &local_30);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(uint16_t*)(arg1) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
        }
        auto call_27_1 = sub_5c4644(arg1, 0);
        x0 = (int64_t)(call_27_1);
        loc_14da2f0:
        *(int64_t*)((char*)(arg1) + 0x10) = local_40;
        *(__int128*)(arg1) = *(__int128*)(&local_30);
        goto loc_14da6a8;
        loc_14da2b4:
        x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_14da360;
        loc_14da2bc:
        *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
        *(int64_t*)((char*)(arg1) + 0x8) = 0;
        loc_14da2c8:
        auto call_25_1 = sub_5c4644(arg1, 0);
        x0 = (int64_t)(call_25_1);
        goto loc_14da2f0;
        loc_14da4d4:
        goto loc_14da4d8;
        loc_14da508:
        goto loc_14da570;
        loc_14da5d0:
        x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_14da5d4;
        // 0x14da06c..0x14da744: 438 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 78 basic blocks (4 unwind)
    }

    // helper @ 0x14eca78 (24 bytes, 6 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14eca78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x160))) == 0) ? (arg0 + 304) : (arg0 + 352));
        // 0x14eca78..0x14eca90: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14f22a0 (460 bytes, 115 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14f22a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_4 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x21 != 0) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            x23 = 0;
            do {
                x24 = (int64_t)(*(int64_t*)((char*)(x22) + (x23 << 3)));
                if (x24 != 0) {
                    do {
                        x25 = (int64_t)(*(int64_t*)((char*)(x24) + 0x20));
                        if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x24) + 0x10));
                        }
                        x0 = (int64_t)(*(int64_t*)((char*)(x24) - 0x8));
                        if (x0 != 0) {
                            operator_delete_array@plt(x0);
                        }
                        x24 = (int64_t)(x25);
                    } while (x24 != 0);
                }
                *(int64_t*)((char*)(x22) + (x23 << 3)) = 0;
                x23 = (int64_t)((x23 + 1));
            } while (x23 != x21);
        }
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int32_t*)((char*)(arg0) + 0x50) = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
        if (x21 != 0) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
            x23 = 0;
            do {
                x24 = (int64_t)(*(int64_t*)((char*)(x22) + (x23 << 3)));
                if (x24 != 0) {
                    do {
                        x25 = (int64_t)(*(int64_t*)((char*)(x24) + 0x20));
                        if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x24) + 0x10));
                        }
                        x0 = (int64_t)(*(int64_t*)((char*)(x24) - 0x8));
                        if (x0 != 0) {
                            operator_delete_array@plt(x0);
                        }
                        x24 = (int64_t)(x25);
                    } while (x24 != 0);
                }
                *(int64_t*)((char*)(x22) + (x23 << 3)) = 0;
                x23 = (int64_t)((x23 + 1));
            } while (x23 != x21);
        }
        *(int64_t*)((char*)(arg0) + 0x70) = 0;
        *(int32_t*)((char*)(arg0) + 0x88) = 0;
        local_4 = 0x4e4f5452;
        sub_14f8794(*(int64_t*)(arg0), &local_4, 4);
        local_4 = 1;
        sub_14f8794(*(int64_t*)(arg0), &local_4, 2);
        local_4 = 0;
        auto call_18_3 = sub_14f8794(*(int64_t*)(arg0), &local_4, 2);
        x0 = (int64_t)(call_18_3);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x8 == (x9 << 6)) {
            if (x8 < 0) goto loc_14f2468;
            if ((uint64_t)(x8) <= (uint64_t)(0x3ffffffffffffffe)) {
                auto v21_1 = (((uint64_t)((x9 << 7)) < (uint64_t)(((x8 + 64) & 0xffffffffffffffc0))) ? ((x8 + 64) & 0xffffffffffffffc0) : (x9 << 7));
            } else {
            }
            auto call_23_1 = sub_5b25a8();
            x0 = (int64_t)(call_23_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        }
        *(int64_t*)((char*)(arg0) + 0x10) = (x8 + 1);
        auto v24_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) & (~(1 << ((x8 & 63) & 63))));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) = v24_1;
        return x0;
        loc_14f2468:
        throw_length_error_0x5ac8b8();
        // 0x14f22a0..0x14f246c: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0x1618f84 (248 bytes, 62 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    static auto sub_1618f84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a0320));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25a0320) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25a02f8));
            x19 = (int64_t)(call_1_1);
            x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x24) + 0x2f8) = call_2_1;
                x2 = (int64_t)(*(int64_t*)(&g_data_0x25a02f0));
                x20 = (int64_t)(call_2_1);
                x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_2_1)) + 0x40));
                if (x2 == 0) {
                    auto call_3_1 = sub_163a068();
                    *(int64_t*)((char*)(x26) + 0x2f0) = call_3_1;
                    auto call_3_2 = sub_1639f80();
                    call_3_1->vfunc_8("Reflection::RSymbol", call_3_2, g_data_0x16186a8);
                    sub_16186e8();
                    x2 = (int64_t)(*(int64_t*)((char*)(x26) + 0x2f0));
                }
                ((auto(*)(...))(x25))(x20, "Reflection::RType", x2, g_data_0x1618a18);
                x2 = (int64_t)(*(int64_t*)((char*)(x24) + 0x2f8));
            }
            ((auto(*)(...))(x23))(x19, "Reflection::RNamedType", x2, g_data_0x1619080);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a0320));
        }
        return x0;
        // 0x1618f84..0x161907c: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x161ae3c (520 bytes, 130 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_161ae3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(*(int32_t*)(arg0));
        x19 = (int64_t)(sret_x8);
        if ((uint64_t)(((int32_t)(*(int32_t*)(x0)))) <= (uint64_t)(9)) {
            switch (((uint32_t)(((int32_t)(*(int32_t*)((char*)(g_data_0x1c5393c) + (x9 << 2))))))) { // jump table @ 0x1c5393c
                case 0: goto loc_161aee4;
                case 1: case 2: goto loc_161ae84;
                case 3: goto loc_161af4c;
                case 4: case 5: goto loc_161ae9c;
                case 6: goto loc_161af58;
                case 7: goto loc_161af24;
                case 8: goto loc_161af7c;
                case 9: goto loc_161aeb4;
                default: goto loc_161af70;
            }
            loc_161aee4:
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(uint8_t*)(sret_x8) = ((int32_t)((((((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) != 0) ? 4 : (4 + 1)) << 1)));
            int64_t prev_x0_5 = x0;
            x0 = (int64_t)((sret_x8 + 1));
            x1 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(prev_x0_5) + 0x8))) == 0) ? "false" : "true"));
            x19 = (int64_t)((sret_x8 + 1));
            x20 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(prev_x0_5) + 0x8))) != 0) ? 4 : (4 + 1)));
            goto loc_161afe0;
        }
        loc_161af70:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_161afec:
        return x0;
        loc_161ae84:
        auto call_2_1 = sub_14d5764("%d", *(int32_t*)((char*)(x0) + 0x8), /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_2_1);
        goto loc_161afec;
        loc_161ae9c:
        auto call_3_1 = sub_14d5764("%li", *(int64_t*)((char*)(x0) + 0x8), /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_3_1);
        goto loc_161afec;
        loc_161aeb4:
        sub_14d90e4(sp, *(int64_t*)((char*)(x0) + 0x8));
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        sub_14da06c(sp, sret_x8, 0);
        auto call_4_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_3);
        goto loc_161afec;
        loc_161af24:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = (int64_t)((x0 + 0x10));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_161b018;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x20));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_161afd8;
                goto loc_161afe8;
            }
            auto call_17_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_17_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_17_1);
            loc_161afd8:
            x0 = (int64_t)(x19);
            x1 = (int64_t)(x21);
            loc_161afe0:
            auto call_19_1 = memcpy@plt(x0, x1, x20);
            x0 = (int64_t)(call_19_1);
            loc_161afe8:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        goto loc_161afec;
        loc_161af4c:
        loc_161af5c:
        auto call_10_1 = sub_14d5764("%f", /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_10_1);
        goto loc_161afec;
        loc_161af58:
        goto loc_161af5c;
        loc_161af7c:
        auto call_12_1 = sub_14cf760((x0 + 40), 0, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_12_1);
        goto loc_161afec;
        loc_161b018:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x161ae3c..0x161b044: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // helper @ 0x1620b9c (416 bytes, 104 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1620b9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0;
        x3 = (int64_t)(arg3);
        x20 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x98));
        if (*(int64_t*)((char*)(x20) + 0x98) != 0) {
            if (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x88)) + 0x60) != 0) {
                if (((int32_t)(*(int32_t*)((char*)(x22) + 0x20))) == 0) goto loc_1620c50;
            }
            *(int64_t*)((char*)(x22) + 0x18) = arg2;
            x22->vfunc_0(arg1, ((*(int64_t*)(x3) == *(int64_t*)((char*)(x3) + 0x8)) ? 0 : *(int64_t*)(x3)));
            *(int64_t*)((char*)(x22) + 0x18) = *(int64_t*)((char*)(x22) + 0x18);
            loc_1620c18: // loop header
            x0 = 1;
            goto loc_1620c24;
        }
        x0 = 0;
        loc_1620c24:
        return x0;
        loc_1620c50:
        local_18 = 0;
        local_20 = 0;
        local_10 = 0;
        x23 = (int64_t)((*(int64_t*)((char*)(x3) + 0x8) - *(int64_t*)(x3)));
        x24 = (int64_t)(*(int64_t*)(x3));
        if (x23 != 0) {
            x26 = (int64_t)(((int64_t)(x23) >> 4));
            if (((uint64_t)(x26) >> 60) != 0) goto loc_1620cfc;
            auto call_10_1 = operator_new@plt(x23);
            local_20 = (int64_t)((call_10_1 + (x26 << 4)));
            x22 = (int64_t)(call_10_1);
            if (x23 < 1) goto loc_1620cb0;
            memcpy@plt(x22, x24, x23);
            local_18 = (int64_t)((x22 + x23));
            goto loc_1620cb0;
        }
        x22 = 0;
        loc_1620cb0:
        sub_1622e10(&local_10, x22, sp);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x98)))->vfunc_0(arg1, local_10);
        x0 = (int64_t)(local_10);
        if (x0 == 0) goto loc_1620c18;
        local_18 = (int64_t)(x0);
        operator_delete@plt(x0);
        goto loc_1620c18;
        loc_1620cfc:
        throw_length_error_0x5ac8b8(&local_10);
        // 0x1620b9c..0x1620d3c: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0x1620d3c (4432 bytes, 1108 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1620d3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_108 = 0, local_110 = 0, local_118 = 0, local_120 = 0, local_128 = 0, local_148 = 0, local_150 = 0, local_158 = 0, local_174 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        local_68 = (int64_t)(arg4);
        local_58 = (int64_t)(arg1);
        x3 = (int64_t)(arg3);
        x20 = (int64_t)(__tp_idr_el0());
        x23 = (int64_t)(arg0);
        x25 = (int64_t)(arg2);
        if (((int32_t)(*(uint8_t*)((char*)(x25) + 0x10))) != 0) {
            auto call_1_1 = sub_5b2aa4(*(int64_t*)(arg2), x3);
            x23 = (int64_t)(*(int64_t*)(arg2));
            x24 = (int64_t)(((int32_t)(call_1_1)));
            if (((int32_t)(x24)) != 0) {
                auto call_2_1 = sub_14feb00(x23, ((int32_t)x24));
                if (((call_2_1) & 1) != 0) {
                    local_e8 = (int64_t)(((int32_t)x24));
                    x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x18));
                    if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x23) + 0x20))) goto loc_1620df0;
                    *(int64_t*)(x8) = local_e8;
                    *(int64_t*)((char*)(x23) + 0x18) = (*(int64_t*)((char*)(x23) + 0x18) + 8);
                    goto loc_1620dfc;
                }
            }
            x19 = 0;
            goto loc_1621b20;
        }
        sub_604a58(*(int64_t*)((char*)(arg2) + 0x8), x3);
        loc_1620e00:
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x1c0));
        x9 = (int64_t)((*(int64_t*)((char*)(x23) + 0x1c8) - *(int64_t*)((char*)(x23) + 0x1c0)));
        x10 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(x23) + 0x1c8) - *(int64_t*)((char*)(x23) + 0x1c0))) >> 3));
        x24 = (int64_t)((*(int64_t*)((char*)(x23) + 0x200) - *(int64_t*)((char*)(x23) + 0x1f8)));
        x26 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(x23) + 0x200) - *(int64_t*)((char*)(x23) + 0x1f8))) >> 3));
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x10))) != 0) {
            x11 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18));
            x22 = (int64_t)(*(int64_t*)(arg2));
            if (*(int64_t*)((char*)(x22) + 0x10) == x11) goto loc_16212e4;
            local_68 = (int64_t)(*(int32_t*)((char*)(x11) - 0x8));
            if (((int32_t)x10) != 0) goto loc_16212ec;
            goto loc_1621434;
        }
        x11 = (int64_t)(*(int64_t*)(local_68));
        x12 = (int64_t)(*(int64_t*)((char*)(local_68) + 0x8));
        if (x11 != x12) {
            local_20 = (int64_t)((((int64_t)((x12 - x11)) >> 3) * 0xaaaaaaaaaaaaaaab));
            local_28 = (int64_t)(x26);
            if (((int32_t)x10) != 0) {
                local_48 = (int64_t)((local_20 & 0xffffffff));
                local_38 = 0;
                local_40 = (int64_t)((&local_e8 | 1));
                local_10 = (int64_t)((((uint64_t)(x9) >> 3) & 0xffffffff));
                if (((int32_t)(local_20)) != 0) {
                    loc_1620ea8: // loop header
                    x19 = 0;
                    x21 = (int64_t)(*(int64_t*)((char*)(x8) + (local_38 << 3)));
                    x22 = 0;
                    x23 = (int64_t)((*(int64_t*)((char*)(x8) + (local_38 << 3)) + 73));
                    x28 = (int64_t)((*(int64_t*)((char*)(x8) + (local_38 << 3)) + 72));
                    loc_1620ec0: // loop header
                    x20 = (int64_t)(*(int64_t*)(local_68));
                    x24 = (int64_t)(x23);
                    if ((((int32_t)(*(uint8_t*)(x28))) & 1) != 0) {
                        x24 = (int64_t)(*(int64_t*)((char*)(x21) + 0x58));
                    }
                    local_e8 = 0;
                    local_f0 = 0;
                    local_f8 = 0;
                    auto call_19_1 = strlen@plt(x24);
                    x25 = (int64_t)(call_19_1);
                    if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_1621b54;
                    x26 = (int64_t)((x20 + x22));
                    if ((uint64_t)(x25) < (uint64_t)(23)) {
                        local_e8 = (int64_t)(((int32_t)((x25 << 1))));
                        if (x25 != 0) goto loc_1620f34;
                        goto loc_1620f44;
                    }
                    auto call_23_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
                    local_e8 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
                    x20 = (int64_t)(((x25 + 16) & 0xfffffffffffffff0));
                    x27 = (int64_t)(call_23_1);
                    loc_1620f34:
                    memcpy@plt(x27, x24, x25);
                    loc_1620f44:
                    *(uint8_t*)((char*)(x27) + x25) = 0;
                    auto call_25_1 = sub_14d0614(x26, &local_e8, 0);
                    x24 = (int64_t)(((int32_t)(call_25_1)));
                    if (((local_e8) & 1) != 0) {
                        operator_delete@plt(local_f8);
                    }
                    if ((((int32_t)x24) & 1) == 0) {
                        x19 = (int64_t)((x19 + 1));
                        x22 = (int64_t)((x22 + 24));
                        if ((uint64_t)(x19) < (uint64_t)(local_48)) goto loc_1620ec0;
                        goto loc_1621010;
                    }
                    if ((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) {
                        local_e8 = 0;
                        local_f0 = 0;
                        local_f8 = 0;
                    } else {
                        local_e8 = 0;
                        local_f0 = 0;
                        local_f8 = 0;
                        x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x58));
                        if (x23 == 0) goto loc_1620fcc;
                    }
                    auto call_33_1 = strlen@plt(x23);
                    sub_5afa28(&local_e8, x23, call_33_1);
                    loc_1620fcc:
                    ((RtObject*)(*(int64_t*)((char*)(x21) + 0x78)))->vfunc_11((local_58 + *(int32_t*)((char*)(x21) + 0x74)), x19, &local_e8);
                    if (((local_e8) & 1) != 0) {
                        operator_delete@plt(local_f8);
                    }
                }
                loc_1621010:
                local_38 = (int64_t)((local_38 + 1));
                if ((uint64_t)((local_38 + 1)) < (uint64_t)(local_10)) goto loc_1621004;
            }
            if (((int32_t)(local_28)) == 0) goto loc_1621acc;
            local_40 = (int64_t)(((int32_t)(((local_58 == 0) ? 16 : 48))));
            local_48 = (int64_t)((&local_e8 | 1));
            local_38 = (int64_t)((&local_70 | 1));
            x19 = 0;
            x27 = (int64_t)((local_20 & 0xffffffff));
            x28 = (int64_t)((((uint64_t)(local_18) >> 3) & 0xffffffff));
            do {
                x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x23) + 0x1f8)) + (x19 << 3)));
                if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x70))) & (1ULL << 7)) == 0) {
                    x26 = (int64_t)((x21 + 0x48));
                    if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                        x23 = (int64_t)((x26 + 1));
                    } else {
                        x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x58));
                    }
                    local_e8 = 0;
                    local_f0 = 0;
                    local_f8 = 0;
                    auto call_44_1 = strlen@plt(x23);
                    x24 = (int64_t)(call_44_1);
                    if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_1621b54;
                    if ((uint64_t)(x24) < (uint64_t)(23)) {
                        local_e8 = (int64_t)(((int32_t)((x24 << 1))));
                        if (x24 != 0) goto loc_16210f8;
                        goto loc_1621108;
                    }
                    auto call_48_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                    local_e8 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                    x20 = (int64_t)(((x24 + 16) & 0xfffffffffffffff0));
                    x25 = (int64_t)(call_48_1);
                    loc_16210f8:
                    memcpy@plt(x25, x23, x24);
                    loc_1621108:
                    *(uint8_t*)((char*)(x25) + x24) = 0;
                    sub_14d7aac(&local_e8, /* sret_x8= */ &local_a0);
                    if (((local_e8) & 1) != 0) {
                        operator_delete@plt(local_f8);
                    }
                    if (((int32_t)(local_20)) != 0) {
                        x20 = 0;
                        x22 = 0;
                        loc_1621138: // loop header
                        auto call_54_1 = sub_14d0614((*(int64_t*)(local_68) + x20), &local_a0, 0);
                        if (((call_54_1) & 1) == 0) {
                            x20 = (int64_t)((x20 + 24));
                            x22 = (int64_t)((x22 + 1));
                            if ((uint64_t)(x22) < (uint64_t)(x27)) goto loc_1621138;
                            goto loc_16212c0;
                        }
                        x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x78));
                        if (x23 != 0) {
                            x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x70));
                            if ((((int32_t)(x8)) & (1ULL << 6)) != 0) {
                                if (((int32_t)((((int32_t)x8) & ((int32_t)(local_40))))) != 0) {
                                    local_88 = 0;
                                    local_90 = 0;
                                    local_98 = 0;
                                    x22 = (int64_t)(*(int64_t*)((char*)(local_50) + 0x8));
                                    if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                                        x25 = (int64_t)((x26 + 1));
                                    } else {
                                        x25 = (int64_t)(*(int64_t*)((char*)(x21) + 0x58));
                                    }
                                    local_70 = 0;
                                    local_78 = 0;
                                    local_80 = 0;
                                    auto call_63_1 = strlen@plt(x25);
                                    x26 = (int64_t)(call_63_1);
                                    if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_1621b60;
                                    if ((uint64_t)(x26) < (uint64_t)(23)) {
                                        local_70 = (int64_t)(((int32_t)((x26 << 1))));
                                        if (x26 != 0) goto loc_1621200;
                                        goto loc_1621210;
                                    }
                                    auto call_67_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
                                    local_70 = (int64_t)((((x26 + 16) & 0xfffffffffffffff0) | 1));
                                    x20 = (int64_t)(((x26 + 16) & 0xfffffffffffffff0));
                                    x24 = (int64_t)(call_67_1);
                                    loc_1621200:
                                    memcpy@plt(x24, x25, x26);
                                    loc_1621210:
                                    *(uint8_t*)((char*)(x24) + x26) = 0;
                                    sub_1621ea8(&local_e8, 0, 0, x22, &local_88, &local_70);
                                    if (((local_70) & 1) != 0) {
                                        operator_delete@plt(local_80);
                                    }
                                    if (((local_88) & 1) != 0) {
                                        operator_delete@plt(local_98);
                                    }
                                    local_70 = 6;
                                    local_88 = 0;
                                    local_90 = 0;
                                    local_98 = 0;
                                    local_78 = (int64_t)(&local_e8);
                                    sub_16313b4(&local_88, &local_70, /* sret_x8= */ &local_e8);
                                    local_70 = 0;
                                    local_78 = 0;
                                    sub_1620b9c(x23, &local_70, local_58, &local_88);
                                    x0 = (int64_t)(local_88);
                                    if (x0 != 0) {
                                        local_90 = (int64_t)(x0);
                                        operator_delete@plt(x0);
                                    }
                                    if (((local_118) & 1) != 0) {
                                        operator_delete@plt(local_128);
                                    }
                                    if (((local_f8) & 1) != 0) {
                                        operator_delete@plt(local_108);
                                    }
                                }
                            }
                        }
                    }
                    loc_16212c0:
                    if (((local_a0) & 1) != 0) {
                        operator_delete@plt(local_b0);
                    }
                }
                x19 = (int64_t)((x19 + 1));
            } while ((uint64_t)(x19) < (uint64_t)(x28));
            goto loc_1621acc;
        }
        if (((int32_t)x10) != 0) {
            x19 = 0;
            x20 = (int64_t)((((uint64_t)(x9) >> 3) & 0xffffffff));
            loc_162189c:
            int64_t prev_x8_185 = x8;
            x8 = (int64_t)((*(int64_t*)((char*)(x8) + (x19 << 3)) + 0x48));
            x21 = (int64_t)(*(int64_t*)((char*)(prev_x8_185) + (x19 << 3)));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                local_e8 = 0;
                local_f0 = 0;
                local_f8 = 0;
                x22 = (int64_t)((x8 + 1));
            } else {
                local_e8 = 0;
                local_f0 = 0;
                local_f8 = 0;
                x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x58));
                if (x22 == 0) goto loc_16218e4;
            }
            auto call_188_1 = strlen@plt(x22);
            sub_5afa28(&local_e8, x22, call_188_1);
            loc_16218e4:
            ((RtObject*)(*(int64_t*)((char*)(x21) + 0x78)))->vfunc_11((local_58 + *(int32_t*)((char*)(x21) + 0x74)), x25, &local_e8);
            if (((local_e8) & 1) != 0) {
                operator_delete@plt(local_f8);
            }
            x19 = (int64_t)((x19 + 1));
            if ((uint64_t)(x19) < (uint64_t)(x20)) goto loc_1621898;
        }
        if (((int32_t)x26) != 0) {
            local_68 = (int64_t)((&local_88 | 1));
            x19 = 0;
            x20 = 6;
            x27 = (int64_t)((((uint64_t)(x24) >> 3) & 0xffffffff));
            x28 = (int64_t)(((local_58 == 0) ? 16 : 48));
            do {
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x23) + 0x1f8)) + (x19 << 3)));
                if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x70))) & (1ULL << 7)) == 0) {
                    x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x78));
                    if (x22 != 0) {
                        x9 = (int64_t)(*(int32_t*)((char*)(x22) + 0x70));
                        if ((((int32_t)(x9)) & (1ULL << 6)) != 0) {
                            if (((int32_t)((((int32_t)x9) & ((int32_t)x28)))) != 0) {
                                local_a0 = 0;
                                local_a8 = 0;
                                local_b0 = 0;
                                x9 = (int64_t)((x8 + 0x48));
                                x23 = (int64_t)(*(int64_t*)((char*)(local_50) + 0x8));
                                if ((((int32_t)(*(uint8_t*)(x9))) & 1) == 0) {
                                    x24 = (int64_t)((x9 + 1));
                                } else {
                                    x24 = (int64_t)(*(int64_t*)((char*)(x8) + 0x58));
                                }
                                local_88 = 0;
                                local_90 = 0;
                                local_98 = 0;
                                auto call_201_1 = strlen@plt(x24);
                                x25 = (int64_t)(call_201_1);
                                if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_1621b70;
                                if ((uint64_t)(x25) < (uint64_t)(23)) {
                                    local_88 = (int64_t)(((int32_t)((x25 << 1))));
                                    if (x25 != 0) goto loc_1621a04;
                                    goto loc_1621a14;
                                }
                                auto call_205_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
                                local_88 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
                                x20 = 6;
                                x26 = (int64_t)(call_205_1);
                                loc_1621a04:
                                memcpy@plt(x26, x24, x25);
                                loc_1621a14:
                                *(uint8_t*)((char*)(x26) + x25) = 0;
                                sub_1621ea8(&local_e8, 0, 0, x23, &local_a0, &local_88);
                                if (((local_88) & 1) != 0) {
                                    operator_delete@plt(local_98);
                                }
                                if (((local_a0) & 1) != 0) {
                                    operator_delete@plt(local_b0);
                                }
                                local_a0 = 0;
                                local_a8 = 0;
                                local_b0 = 0;
                                local_88 = (int64_t)(((int32_t)x20));
                                sub_16313b4(&local_a0, &local_88);
                                local_88 = 0;
                                local_90 = 0;
                                sub_1620b9c(x22, &local_88, local_58, &local_a0);
                                x0 = (int64_t)(local_a0);
                                if (x0 != 0) {
                                    local_a8 = (int64_t)(x0);
                                    operator_delete@plt(x0);
                                }
                                if (((local_118) & 1) != 0) {
                                    operator_delete@plt(local_128);
                                }
                                if (((local_f8) & 1) != 0) {
                                    operator_delete@plt(local_108);
                                }
                            }
                        }
                    }
                }
                x19 = (int64_t)((x19 + 1));
            } while ((uint64_t)(x19) < (uint64_t)(x27));
        }
        loc_1621acc:
        x9 = (int64_t)(local_50);
        if (((int32_t)(*(uint8_t*)((char*)(x9) + 0x10))) != 0) {
            *(int64_t*)((char*)(*(int64_t*)(x9)) + 0x18) = (*(int64_t*)((char*)(*(int64_t*)(x9)) + 0x18) - 8);
            x19 = 1;
        } else {
            *(int64_t*)((char*)(*(int64_t*)((char*)(x9) + 0x8)) + 0x10) = (*(int64_t*)((char*)(*(int64_t*)((char*)(x9) + 0x8)) + 0x10) - 1);
            local_e8 = 255;
            sub_14f8794(*(int64_t*)(*(int64_t*)((char*)(x9) + 0x8)), &local_e8, 1);
            x19 = 1;
        }
        loc_1621b20:
        return ((int32_t)x19);
        loc_1620df0:
        sub_5b2bb0((x23 + 16), &local_e8);
        loc_1620dfc:
        goto loc_1620e00;
        loc_1621004: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x1c0));
        if (((int32_t)(local_20)) != 0) goto loc_1620ea8;
        goto loc_1621010;
        loc_16212e4:
        local_68 = 0;
        if (((int32_t)x10) != 0) {
            loc_16212ec:
            x19 = 0;
            x21 = (int64_t)((&local_e8 | 1));
            x27 = (int64_t)((((uint64_t)(x9) >> 3) & 0xffffffff));
            loc_1621304:
            x23 = (int64_t)(*(int64_t*)((char*)(x8) + (x19 << 3)));
            x28 = (int64_t)((*(int64_t*)((char*)(x8) + (x19 << 3)) + 0x48));
            if ((((int32_t)(*(uint8_t*)((x23 + 0x48)))) & 1) == 0) {
                x24 = (int64_t)((x28 + 1));
            } else {
                x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x58));
            }
            local_e8 = 0;
            local_f0 = 0;
            local_f8 = 0;
            auto call_90_1 = strlen@plt(x24);
            x25 = (int64_t)(call_90_1);
            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_1621b54;
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                local_e8 = (int64_t)(((int32_t)((x25 << 1))));
                x26 = (int64_t)(x21);
                if (x25 != 0) goto loc_1621378;
                goto loc_1621388;
            }
            auto call_94_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            local_e8 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
            x20 = (int64_t)(((x25 + 16) & 0xfffffffffffffff0));
            x26 = (int64_t)(call_94_1);
            loc_1621378:
            memcpy@plt(x26, x24, x25);
            loc_1621388:
            *(uint8_t*)((char*)(x26) + x25) = 0;
            auto call_96_1 = sub_14fec50(x22, local_68, &local_e8);
            x24 = (int64_t)(((int32_t)(call_96_1)));
            if (((local_e8) & 1) != 0) {
                operator_delete@plt(local_f8);
            }
            if (((int32_t)x24) != 0) {
                if ((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) {
                    local_e8 = 0;
                    local_f0 = 0;
                    local_f8 = 0;
                    x24 = (int64_t)((x28 + 1));
                } else {
                    local_e8 = 0;
                    local_f0 = 0;
                    local_f8 = 0;
                    x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x58));
                    if (x24 == 0) goto loc_16213f4;
                }
                auto call_102_1 = strlen@plt(x24);
                sub_5afa28(&local_e8, x24, call_102_1);
                loc_16213f4:
                ((RtObject*)(*(int64_t*)((char*)(x23) + 0x78)))->vfunc_11((local_58 + *(int32_t*)((char*)(x23) + 0x74)), local_50, &local_e8);
                if (((local_e8) & 1) != 0) {
                    operator_delete@plt(local_f8);
                }
            }
            x19 = (int64_t)((x19 + 1));
            if ((uint64_t)(x19) < (uint64_t)(x27)) goto loc_1621300;
        }
        loc_1621434:
        if (((int32_t)(local_28)) != 0) {
            local_48 = (int64_t)((&local_e8 | 1));
            local_40 = (int64_t)(((int32_t)(((local_58 == 0) ? 16 : 48))));
            local_38 = (int64_t)((&local_88 | 1));
            x19 = 0;
            x28 = (int64_t)((((uint64_t)(local_18) >> 3) & 0xffffffff));
            do {
                x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x23) + 0x1f8)) + (x19 << 3)));
                if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x70))) & (1ULL << 7)) == 0) {
                    x27 = (int64_t)((x21 + 0x48));
                    if ((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) {
                        x25 = (int64_t)((x27 + 1));
                    } else {
                        x25 = (int64_t)(*(int64_t*)((char*)(x21) + 0x58));
                    }
                    local_e8 = 0;
                    local_f0 = 0;
                    local_f8 = 0;
                    auto call_112_1 = strlen@plt(x25);
                    x26 = (int64_t)(call_112_1);
                    if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_1621b54;
                    if ((uint64_t)(x26) < (uint64_t)(23)) {
                        local_e8 = (int64_t)(((int32_t)((x26 << 1))));
                        if (x26 != 0) goto loc_16214f8;
                        goto loc_1621508;
                    }
                    auto call_116_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
                    local_e8 = (int64_t)((((x26 + 16) & 0xfffffffffffffff0) | 1));
                    x20 = (int64_t)(((x26 + 16) & 0xfffffffffffffff0));
                    x24 = (int64_t)(call_116_1);
                    loc_16214f8:
                    memcpy@plt(x24, x25, x26);
                    loc_1621508:
                    *(uint8_t*)((char*)(x24) + x26) = 0;
                    auto call_118_1 = sub_14fec50(x22, local_68, &local_e8);
                    x24 = (int64_t)(((int32_t)(call_118_1)));
                    if (((local_e8) & 1) != 0) {
                        operator_delete@plt(local_f8);
                    }
                    if (((int32_t)x24) != 0) {
                        x25 = (int64_t)(*(int64_t*)((char*)(x21) + 0x80));
                        if (x25 != 0) {
                            x8 = (int64_t)(*(int32_t*)((char*)(x25) + 0x70));
                            if ((((int32_t)(x8)) & (1ULL << 6)) != 0) {
                                if (((int32_t)((((int32_t)x8) & ((int32_t)(local_40))))) != 0) {
                                    sub_92b33c(&local_e8);
                                    sub_14f22a0(&local_e8);
                                    local_a0 = 0;
                                    local_a8 = 0;
                                    local_b0 = 0;
                                    sub_5afa28(&local_a0, "returns", 7);
                                    sub_604a58(&local_e8, &local_a0);
                                    if (((local_a0) & 1) != 0) {
                                        operator_delete@plt(local_b0);
                                    }
                                    x23 = (int64_t)(x28);
                                    x26 = (int64_t)(*(int64_t*)(local_50));
                                    if ((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) {
                                        x27 = (int64_t)((x27 + 1));
                                    } else {
                                        x27 = (int64_t)(*(int64_t*)((char*)(x21) + 0x58));
                                    }
                                    local_88 = 0;
                                    local_90 = 0;
                                    local_98 = 0;
                                    auto call_129_1 = strlen@plt(x27);
                                    x28 = (int64_t)(call_129_1);
                                    if ((uint64_t)(x28) >= (uint64_t)(-16)) goto loc_1621b68;
                                    if ((uint64_t)(x28) < (uint64_t)(23)) {
                                        local_88 = (int64_t)(((int32_t)((x28 << 1))));
                                        if (x28 != 0) goto loc_1621610;
                                        goto loc_1621620;
                                    }
                                    auto call_133_1 = operator_new@plt(((x28 + 16) & 0xfffffffffffffff0));
                                    local_88 = (int64_t)((((x28 + 16) & 0xfffffffffffffff0) | 1));
                                    x20 = (int64_t)(((x28 + 16) & 0xfffffffffffffff0));
                                    x24 = (int64_t)(call_133_1);
                                    loc_1621610:
                                    memcpy@plt(x24, x27, x28);
                                    loc_1621620:
                                    *(uint8_t*)((char*)(x24) + x28) = 0;
                                    local_70 = 0;
                                    local_78 = 0;
                                    local_80 = 0;
                                    local_70 = 10754;
                                    sub_1621ea8(&local_a0, 1, x26, &local_e8, &local_88, &local_70);
                                    if (((local_70) & 1) != 0) {
                                        operator_delete@plt(local_80);
                                    }
                                    x28 = (int64_t)(x23);
                                    if (((local_88) & 1) != 0) {
                                        operator_delete@plt(local_98);
                                    }
                                    local_70 = 6;
                                    local_88 = 0;
                                    local_90 = 0;
                                    local_98 = 0;
                                    local_78 = (int64_t)(&local_a0);
                                    sub_16313b4(&local_88, &local_70, /* sret_x8= */ &local_a0);
                                    local_70 = 0;
                                    local_78 = 0;
                                    sub_1620b9c(x25, &local_70, local_58, &local_88);
                                    x0 = (int64_t)(local_88);
                                    if (x0 != 0) {
                                        local_90 = (int64_t)(x0);
                                        operator_delete@plt(x0);
                                    }
                                    if (((local_d0) & 1) != 0) {
                                        operator_delete@plt(local_e0);
                                    }
                                    if (((local_b0) & 1) != 0) {
                                        operator_delete@plt(local_c0);
                                    }
                                    local_f8 = (int64_t)((local_f8 - 1));
                                    local_a0 = 255;
                                    sub_14f8794(local_e8, &local_a0, 1);
                                    local_f8 = (int64_t)((local_f8 - 1));
                                    local_a0 = 255;
                                    sub_14f8794(local_e8, &local_a0, 1);
                                    local_a0 = (int64_t)(((int32_t)(0x454e4f44 /* 3300.954f */)));
                                    sub_14f8794(local_e8, &local_a0, 4);
                                    if (((int32_t)(local_174)) != 0) {
                                        if (x24 != 0) {
                                            x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                                            if (x0 != 0) {
                                                *(int64_t*)((char*)(x24) + 0x18) = x0;
                                                operator_delete@plt(x0);
                                            }
                                            operator_delete@plt(x24);
                                        }
                                    }
                                    if (x20 != 0) {
                                        x23 = 0;
                                        do {
                                            x24 = (int64_t)(*(int64_t*)((char*)(x21) + (x23 << 3)));
                                            if (x24 != 0) {
                                                do {
                                                    x25 = (int64_t)(*(int64_t*)((char*)(x24) + 0x20));
                                                    if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                                        operator_delete@plt(*(int64_t*)((char*)(x24) + 0x10));
                                                    }
                                                    x0 = (int64_t)(*(int64_t*)((char*)(x24) - 0x8));
                                                    if (x0 != 0) {
                                                        operator_delete_array@plt(x0);
                                                    }
                                                    x24 = (int64_t)(x25);
                                                } while (x24 != 0);
                                            }
                                            *(int64_t*)((char*)(x21) + (x23 << 3)) = 0;
                                            x23 = (int64_t)((x23 + 1));
                                        } while (x23 != x20);
                                        local_158 = 0;
                                        x8 = (int64_t)(local_148);
                                        x9 = (int64_t)(local_150);
                                        if (x8 == 0) goto loc_16217f8;
                                        if ((uint64_t)(x9) < (uint64_t)(2)) goto loc_16217f8;
                                        x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                                        if (x0 == 0) goto loc_16217f8;
                                        operator_delete_array@plt(x0);
                                        if (x20 != 0) goto loc_1621800;
                                        loc_16217ec: // loop header
                                        local_120 = 0;
                                        goto loc_1621868;
                                    }
                                    local_158 = 0;
                                    loc_16217f8:
                                    if (x20 == 0) goto loc_16217ec;
                                    loc_1621800:
                                    x23 = 0;
                                    do {
                                        x24 = (int64_t)(*(int64_t*)((char*)(x21) + (x23 << 3)));
                                        if (x24 != 0) {
                                            do {
                                                x25 = (int64_t)(*(int64_t*)((char*)(x24) + 0x20));
                                                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                                    operator_delete@plt(*(int64_t*)((char*)(x24) + 0x10));
                                                }
                                                x0 = (int64_t)(*(int64_t*)((char*)(x24) - 0x8));
                                                if (x0 != 0) {
                                                    operator_delete_array@plt(x0);
                                                }
                                                x24 = (int64_t)(x25);
                                            } while (x24 != 0);
                                        }
                                        *(int64_t*)((char*)(x21) + (x23 << 3)) = 0;
                                        x23 = (int64_t)((x23 + 1));
                                    } while (x23 != x20);
                                    local_120 = 0;
                                    x8 = (int64_t)(local_110);
                                    x9 = (int64_t)(local_118);
                                    if (x8 != 0) {
                                        if ((uint64_t)(x9) >= (uint64_t)(2)) {
                                            x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                                            if (x0 != 0) {
                                                operator_delete_array@plt(x0);
                                            }
                                        }
                                    }
                                    loc_1621868:
                                    x0 = (int64_t)(local_f0);
                                    if (x0 != 0) {
                                        operator_delete@plt(x0);
                                    }
                                }
                            }
                        }
                    }
                }
                x19 = (int64_t)((x19 + 1));
            } while ((uint64_t)(x19) < (uint64_t)(x28));
        }
        goto loc_1621acc;
        loc_1621300: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x1c0));
        goto loc_1621304;
        loc_1621898: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x1c0));
        goto loc_162189c;
        loc_1621b54:
        throw_length_error_0x5ac64c(&local_e8);
        loc_1621b60:
        throw_length_error_0x5ac64c(&local_70);
        loc_1621b68:
        throw_length_error_0x5ac64c(&local_88);
        loc_1621b70:
        throw_length_error_0x5ac64c(&local_88);
        // 0x1620d3c..0x1621e8c: 1108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 56 stack-frame save/restore/adjust; 329 basic blocks (21 unwind)
    }

    // helper @ 0x1621ea8 (384 bytes, 96 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1621ea8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        *(int32_t*)(arg0) = ((int32_t)(arg1));
        *(int64_t*)((char*)(arg0) + 0x8) = arg2;
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        x0 = (int64_t)(arg0);
        x4 = (int64_t)(arg4);
        x20 = (int64_t)((arg0 + 0x10));
        x21 = (int64_t)(arg5);
        x22 = (int64_t)(arg3);
        if ((((int32_t)(*(uint8_t*)(x4))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x4) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x4);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(x4) + 0x8));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_1621ffc;
            x24 = (int64_t)(*(int64_t*)((char*)(x4) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((arg0 + 0x1));
                if (x23 != 0) goto loc_1621f48;
                goto loc_1621f58;
            }
            auto call_6_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x18) = x23;
            *(int64_t*)((char*)(arg0) + 0x20) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_6_1);
            loc_1621f48:
            auto call_7_1 = memcpy@plt(x25, x24, x23);
            x0 = (int64_t)(call_7_1);
            loc_1621f58:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) - 0x8) = arg3;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        x23 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(arg5))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(arg5) + 0x10);
            *(__int128*)(x23) = *(__int128*)(arg5);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1622004;
            x21 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x22 << 1)));
                x23 = (int64_t)((x23 + 0x1));
                if (x22 != 0) goto loc_1621fd0;
                goto loc_1621fe0;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x38) = x22;
            *(int64_t*)((char*)(arg0) + 0x40) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_15_1);
            loc_1621fd0:
            auto call_16_1 = memcpy@plt(x23, x21, x22);
            x0 = (int64_t)(call_16_1);
            loc_1621fe0:
            *(uint8_t*)((char*)(x23) + x22) = 0;
        }
        return x0;
        loc_1621ffc:
        throw_length_error_0x5ac64c(arg0);
        loc_1622004:
        throw_length_error_0x5ac64c(x23);
        // 0x1621ea8..0x1622028: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x1622e10 (712 bytes, 178 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1622e10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        if ((uint64_t)(x8) < (uint64_t)(x10)) {
            if (arg1 == x8) goto loc_1622fd0;
            x2 = (int64_t)((x8 - (arg1 + 16)));
            x9 = (int64_t)((x8 - 16));
            if ((uint64_t)(x9) < (uint64_t)(x8)) {
                x10 = (int64_t)(x8);
                do {
                    *(__int128*)(x10) = *(__int128*)(x9);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
                    x9 = (int64_t)((x9 + 0x10));
                    x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 16));
                } while ((uint64_t)(x9) < (uint64_t)(x8));
            }
            if (x2 != 0) {
                memmove@plt((x8 - (((int64_t)(x2) >> 4) << 4)), arg1);
            }
            *(__int128*)(arg1) = *(__int128*)(arg2);
            goto loc_162303c;
        }
        x9 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 4) + 1));
        x24 = (int64_t)(*(int64_t*)(arg0));
        if (((uint64_t)(x9) >> 60) == 0) {
            x8 = (int64_t)((arg0 + 16));
            x10 = (int64_t)((x10 - x24));
            if ((uint64_t)(((int64_t)(x10) >> 4)) < (uint64_t)(0x7ffffffffffffff)) {
                local_18 = 0;
                local_20 = (int64_t)(x8);
                x23 = (int64_t)((sp + 24));
                x25 = (int64_t)((((uint64_t)(((int64_t)(x10) >> 3)) < (uint64_t)(x9)) ? x9 : ((int64_t)(x10) >> 3)));
                if (x25 == 0) goto loc_162306c;
                if (((uint64_t)(x25) >> 60) == 0) goto loc_1622f50;
                auto call_12_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_12_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_12_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_12_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            local_18 = 0;
            local_20 = (int64_t)(x8);
            x23 = (int64_t)((sp + 24));
            x25 = 0xfffffffffffffff;
            loc_1622f50:
            auto call_14_1 = operator_new@plt((x25 << 4));
            x0 = (int64_t)(call_14_1);
            loc_1622f58: // loop header
            local_10 = (int64_t)((x0 + (((int64_t)((arg1 - x24)) >> 4) << 4)));
            local_18 = (int64_t)((x0 + (x25 << 4)));
            local_0 = (int64_t)(x0);
            local_8 = (int64_t)((x0 + (((int64_t)((arg1 - x24)) >> 4) << 4)));
            sub_16314fc(sp, arg2);
            local_8 = (int64_t)((x24 - (arg1 - *(int64_t*)(arg0))));
            if ((arg1 - *(int64_t*)(arg0)) >= 1) {
                memcpy@plt();
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - arg1));
            if ((x8 - arg1) > 0) {
                memcpy@plt(local_10, arg1, x21);
                local_10 = (int64_t)((local_10 + x21));
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x9 = (int64_t)((local_10 + x21));
            } else {
                x9 = (int64_t)(local_10);
            }
            *(int64_t*)(arg0) = local_8;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            local_8 = (int64_t)(*(int64_t*)(arg0));
            local_10 = (int64_t)(x8);
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)(x23);
            *(int64_t*)(x23) = *(int64_t*)((char*)(arg0) + 0x10);
            local_0 = (int64_t)(*(int64_t*)(arg0));
            x0 = (int64_t)(*(int64_t*)(arg0));
            if (x8 != x0) {
                local_10 = (int64_t)((x8 + ((~((x8 - 16) - x0)) & 0xfffffffffffffff0)));
            }
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x20 = (int64_t)(x24);
            loc_162303c:
            return x20;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1622fd0:
        *(__int128*)(arg1) = *(__int128*)(arg2);
        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
        goto loc_162303c;
        loc_162306c:
        x0 = 0;
        goto loc_1622f58;
        // 0x1622e10..0x16230d8: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 35 basic blocks (1 unwind)
    }

    // helper @ 0x1629c5c (92 bytes, 23 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1629c5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_1629c5c(arg0, *(int64_t*)(arg1));
            sub_1629c5c(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x1629c5c..0x1629cb8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x16313b4 (328 bytes, 82 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16313b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) + 1)) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x25 == 0) goto loc_16314d8;
                if (((uint64_t)(x25) >> 60) == 0) goto loc_1631460;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0xfffffffffffffff;
            loc_1631460:
            auto call_6_1 = operator_new@plt((x25 << 4));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_163146c: // loop header
            *(__int128*)((x23 + (x24 << 4))) = *(__int128*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 4)));
            x24 = (int64_t)(((x23 + (x24 << 4)) + 16));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_16314d8:
        x23 = 0;
        goto loc_163146c;
        // 0x16313b4..0x16314fc: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x16314fc (396 bytes, 99 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16314fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x19 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) == *(int64_t*)((char*)(x0) + 0x18)) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x9) > (uint64_t)(0)) {
                auto v2_1 = ((int64_t)((((((int64_t)(x9) >> 4) + 1) < 0) ? (((int64_t)(x9) >> 4) + 2) : (((int64_t)(x9) >> 4) + 1))) >> 1);
                bool cond_2 = ((x23 - x21) == 0);
                x8 = (int64_t)(v2_1);
                x22 = (int64_t)((x21 - (v2_1 << 4)));
                x23 = (int64_t)(((int64_t)((x23 - x21)) >> 4));
                if (cond_2) goto loc_1631598;
                auto call_3_1 = memmove@plt(x22, x21);
                x0 = (int64_t)(call_3_1);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((-x8) << 4)));
                goto loc_163159c;
            }
            x24 = (int64_t)((((x8 - x22) != 0) ? ((int64_t)((x8 - x22)) >> 3) : (0 + 1)));
            if (x24 != 0) {
                if (((uint64_t)(x24) >> 60) != 0) goto loc_1631634;
                auto call_6_1 = operator_new@plt((x24 << 4));
                x0 = (int64_t)(call_6_1);
                goto loc_16315ac;
            }
            x0 = 0;
            loc_16315ac:
            x8 = (int64_t)((x0 + (x24 << 4)));
            x9 = (int64_t)((x0 + (((uint64_t)(x24) >> 2) << 4)));
            x10 = (int64_t)(((uint64_t)(x24) >> 2));
            if (x21 != x23) {
                x10 = (int64_t)(((x10 + ((uint64_t)(((x23 - 16) - x21)) >> 4)) + 1));
                x11 = (int64_t)(x9);
                do {
                    *(__int128*)(x11) = *(__int128*)(x21);
                    x11 = (int64_t)((x11 + 0x10));
                    x21 = (int64_t)((x21 + 0x10));
                } while (x23 != x21);
                x22 = (int64_t)(*(int64_t*)(arg0));
                x23 = (int64_t)((x0 + (x10 << 4)));
                goto loc_16315f4;
            }
            x23 = (int64_t)(x9);
            loc_16315f4:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x23;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x22 != 0) {
                auto call_16_1 = operator_delete@plt(x22);
                x0 = (int64_t)(call_16_1);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            }
        }
        loc_163160c:
        *(__int128*)(x23) = *(__int128*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 16);
        return *(__int128*)(arg1);
        loc_1631598:
        x8 = (int64_t)(x22);
        loc_163159c:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = (x22 + (x23 << 4));
        x23 = (int64_t)((x22 + (x23 << 4)));
        goto loc_163160c;
        loc_1631634:
        auto call_18_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_18_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_18_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_18_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x16314fc..0x1631688: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x24df148) ---
    //   [0] 0x161921c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x16193e0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1628dbc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x16292c8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x16292ec  own implementation (rendered above); introduced by Reflection::RType
    //   [8] 0x162006c  inherited, implemented by Reflection::RNamedType; introduced by Reflection::RType
    //   [9] 0x162011c  inherited, implemented by Reflection::RNamedType; introduced by Reflection::RType
    //   [10] 0x1620800  own implementation (rendered above); introduced by Reflection::RType
    //   [11] 0x16292f4  own implementation (rendered above); introduced by Reflection::RType
    //   [12] 0x1622028  own implementation (rendered above); introduced by Reflection::RType
    //   [13] 0x1628b80  inherited, implemented by Reflection::RNamedType; introduced by Reflection::RNamedType
};
