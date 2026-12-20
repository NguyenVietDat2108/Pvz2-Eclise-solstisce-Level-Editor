// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Reflection::REnum | VTable: 0x24df6b8 (14 virtual slots) | type_info 0x24df730
// C++ name: Reflection::REnum
// Inheritance (RTTI primary bases): Reflection::REnum -> Reflection::RNamedType -> Reflection::RType -> Reflection::RSymbol -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_REnum : public Reflection_RNamedType {
public:
    // Member Fields (8 RtClass / accessed offsets):
    uint8_t u8_58; // +0x58
    int64_t ptr_68; // +0x68
    uint8_t u8_7c; // +0x7c
    int64_t ptr_80; // +0x80
    int64_t ptr_88; // +0x88
    int64_t ptr_a0; // +0xa0
    uint8_t u8_b0; // +0xb0
    int64_t ptr_c0; // +0xc0

    // vtable[0] @ 0x1619574 (100 bytes, 25 instructions)
    // strings: ["Reflection::REnum"]
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a0340));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25a0340) = call_1_1;
            auto call_1_2 = sub_1618f84();
            call_1_1->vfunc_8("Reflection::REnum", call_1_2, g_data_0x16195d8);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a0340));
        }
        return x0;
        // 0x1619574..0x16195d8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x161965c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x161965c..0x1619664: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1629564 (212 bytes, 53 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_Reflection_REnum;
        sub_1631218((this + 184), this->ptr_c0);
        if (((int32_t)(this->u8_b0)) == 0) {
            x8 = (int64_t)(this->ptr_80);
            x9 = (int64_t)((this->ptr_88 - this->ptr_80));
            if (((int32_t)(((uint64_t)((this->ptr_88 - x8)) >> 3))) != 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) + (0 << 3)));
                x20 = 0;
                x21 = (int64_t)(((((uint64_t)(x9) >> 3) & 0xffffffff) - 1));
                if (x0 == 0) {
                } else {
                    loc_16295d4:
                    x0->vfunc_3();
                }
                loc_16295e0:
                if (x21 != x20) goto loc_16295c4;
            }
        }
        sub_1629c5c((this + 152), this->ptr_a0);
        x0 = (int64_t)(this->ptr_80);
        if (x0 != 0) {
            this->ptr_88 = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_Reflection_RNamedType;
        if (((this->u8_58) & 1) != 0) {
            operator_delete@plt(this->ptr_68);
        }
        return Reflection_RSymbol_vfunc_2_0x1628bb8(this);
        loc_16295c4: // loop header
        x0 = (int64_t)(*(int64_t*)((char*)(this->ptr_80) + ((x20 + 1) << 3)));
        x20 = (int64_t)((x20 + 1));
        if (x0 == 0) goto loc_16295e0;
        goto loc_16295d4;
        // 0x1629564..0x1629638: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1629638 (220 bytes, 55 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_Reflection_REnum;
        sub_1631218((this + 184), this->ptr_c0);
        if (((int32_t)(this->u8_b0)) == 0) {
            x8 = (int64_t)(this->ptr_80);
            x9 = (int64_t)((this->ptr_88 - this->ptr_80));
            if (((int32_t)(((uint64_t)((this->ptr_88 - x8)) >> 3))) != 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) + (0 << 3)));
                x20 = 0;
                x21 = (int64_t)(((((uint64_t)(x9) >> 3) & 0xffffffff) - 1));
                if (x0 == 0) {
                } else {
                    loc_16296a8:
                    x0->vfunc_3();
                }
                loc_16296b4:
                if (x21 != x20) goto loc_1629698;
            }
        }
        sub_1629c5c((this + 152), this->ptr_a0);
        x0 = (int64_t)(this->ptr_80);
        if (x0 != 0) {
            this->ptr_88 = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_Reflection_RNamedType;
        if (((this->u8_58) & 1) != 0) {
            operator_delete@plt(this->ptr_68);
        }
        Reflection_RSymbol_vfunc_2_0x1628bb8(this);
        return operator_delete@plt(this);
        loc_1629698: // loop header
        x0 = (int64_t)(*(int64_t*)((char*)(this->ptr_80) + ((x20 + 1) << 3)));
        x20 = (int64_t)((x20 + 1));
        if (x0 == 0) goto loc_16296b4;
        goto loc_16296a8;
        // 0x1629638..0x1629714: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1629714 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 128;
        // 0x1629714..0x162971c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x16224dc (568 bytes, 142 instructions)
    // strings: ["|","%d","0"]
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(*(int32_t*)(arg1));
        x21 = (int64_t)(this);
        if (((x0->u8_7c) & 1) == 0) {
            x9 = (int64_t)(*(int64_t*)((this + 0xc0)));
            x21 = (int64_t)((this + 0xc0));
            if (x9 == 0) goto loc_1622624;
            x8 = (int64_t)(x21);
            do {
                auto v3_1 = (((uint64_t)(((int32_t)(*(int32_t*)((char*)(x9) + 0x20)))) < (uint64_t)(((int32_t)x20))) ? (x9 + 8) : x9);
                x8 = (int64_t)((((uint64_t)(((int32_t)(*(int32_t*)((char*)(x9) + 0x20)))) < (uint64_t)(((int32_t)x20))) ? x8 : x9));
                x9 = (int64_t)(*(int64_t*)(v3_1));
            } while (x9 != 0);
            if (x8 == x21) goto loc_1622624;
            if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(x8) + 0x20)))) > (uint64_t)(((int32_t)x20))) goto loc_1622624;
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
            if (x8 == 0) goto loc_1622624;
            x9 = (int64_t)((x8 + 0x48));
            if ((((int32_t)(*(uint8_t*)(x9))) & 1) != 0) goto loc_162266c;
            x20 = (int64_t)((x9 + 1));
            goto loc_1622670;
        }
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = (int64_t)(this->ptr_80);
        x9 = (int64_t)(this->ptr_88);
        if (((int32_t)(((uint64_t)((x9 - x8)) >> 3))) != 0) {
            x22 = (int64_t)("|");
            x24 = 0;
            do {
                x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + (x24 << 3))) + 0x60));
                x23 = (int64_t)(*(int64_t*)((char*)(x8) + (x24 << 3)));
                if ((((int32_t)(x10)) & ((int32_t)x20)) != 0) {
                    if ((((int32_t)((((int32_t)x10) - 1))) & ((int32_t)x10)) == 0) {
                        x8 = (int64_t)(*(uint8_t*)(sret_x8));
                        if (((x8) & 1) == 0) {
                            if (((uint64_t)(x8) >> 1) != 0) goto loc_16225b8;
                            goto loc_16225c8;
                        }
                        if (*(int64_t*)((char*)(sret_x8) + 0x8) != 0) {
                            loc_16225b8:
                            sub_60fb50(sret_x8, x22, 1);
                        }
                        loc_16225c8:
                        x8 = (int64_t)((x23 + 0x48));
                        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                            x23 = (int64_t)((x8 + 1));
                        } else {
                            x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x58));
                        }
                        auto call_21_1 = strlen@plt(x23);
                        auto call_21_2 = sub_60fb50(sret_x8, x23, call_21_1);
                        x0 = (int64_t)(call_21_2);
                        x8 = (int64_t)(this->ptr_80);
                        x9 = (int64_t)(this->ptr_88);
                    }
                }
                x24 = (int64_t)((x24 + 1));
            } while ((uint64_t)(x24) < (uint64_t)(((uint32_t)(((int32_t)(((uint64_t)((x9 - x8)) >> 3)))))));
            x8 = (int64_t)(*(uint8_t*)(sret_x8));
            if (((x8) & 1) == 0) goto loc_162264c;
            if (*(int64_t*)((char*)(sret_x8) + 0x8) != 0) {
                loc_16226d8:
                return x0;
            }
            goto loc_1622654;
        }
        x8 = 0;
        loc_162264c:
        if (((uint64_t)(x8) >> 1) == 0) {
            loc_1622654:
            auto call_29_1 = sub_5afa28(sret_x8, "0", 1);
            x0 = (int64_t)(call_29_1);
        }
        goto loc_16226d8;
        loc_1622624:
        return sub_14d5764("%d", ((int32_t)x20), /* sret_x8= */ sret_x8);
        loc_162266c:
        x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x58));
        loc_1622670:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_31_1 = strlen@plt(x20);
        x0 = (int64_t)(call_31_1);
        x21 = (int64_t)(call_31_1);
        if ((uint64_t)(x0) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x21 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x21 != 0) goto loc_16226c4;
                goto loc_16226d4;
            }
            auto call_35_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x21;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_35_1;
            *(int64_t*)(sret_x8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_35_1);
            loc_16226c4:
            auto call_36_1 = memcpy@plt(x19, x20, x21);
            x0 = (int64_t)(call_36_1);
            loc_16226d4:
            *(uint8_t*)((char*)(x19) + x21) = 0;
            goto loc_16226d8;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x16224dc..0x1622714: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 43 basic blocks (1 unwind)
    }

    // vtable[11] @ 0x1622714 (1732 bytes, 433 instructions)
    // strings: ["|","0"]
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        x2 = (int64_t)(arg2);
        x20 = (int64_t)(this);
        x21 = (int64_t)(arg3);
        x26 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(*(uint8_t*)((char*)(x2) + 0x10))) != 0) {
            x22 = (int64_t)(*(int64_t*)(x2));
            if (((this->u8_7c) & 1) != 0) goto loc_162284c;
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            auto call_2_1 = sub_5b2aa4(x22, arg3);
            sub_14fd924(x22, ((int32_t)(call_2_1)), &local_20, /* sret_x8= */ &local_38);
            sub_14cfebc(&local_38, /* sret_x8= */ &local_50);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            auto call_6_1 = sub_5c97c0((this + 152), &local_50);
            x0 = (int64_t)(call_6_1);
            if ((this + 160) == x0) goto loc_1622b10;
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
            if (x8 == 0) goto loc_1622b10;
            x0 = (int64_t)(*(int32_t*)((char*)(x8) + 0x60));
            x20 = (int64_t)((((int32_t)(local_50)) & 1));
            goto loc_1622b30;
        }
        x22 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
        if (((this->u8_7c) & 1) == 0) {
            x2 = (int64_t)(*(int32_t*)(arg1));
            x9 = (int64_t)(*(int64_t*)((this + 0xc0)));
            x20 = (int64_t)((this + 0xc0));
            if (x9 == 0) goto loc_1622bfc;
            x8 = (int64_t)(x20);
            do {
                auto v12_1 = *(int64_t*)((((uint64_t)(((int32_t)(*(int32_t*)((char*)(x9) + 0x20)))) < (uint64_t)(((int32_t)x2))) ? (x9 + 8) : x9));
                x8 = (int64_t)((((uint64_t)(((int32_t)(*(int32_t*)((char*)(x9) + 0x20)))) < (uint64_t)(((int32_t)x2))) ? x8 : x9));
                x9 = (int64_t)(v12_1);
            } while (x9 != 0);
            if (x8 == x20) goto loc_1622bfc;
            if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(x8) + 0x20)))) > (uint64_t)(((int32_t)x2))) goto loc_1622bfc;
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
            if (x8 == 0) goto loc_1622bfc;
            x9 = (int64_t)((x8 + 0x48));
            if ((((int32_t)(*(uint8_t*)(x9))) & 1) != 0) goto loc_1622ccc;
            x2 = (int64_t)((x9 + 1));
            goto loc_1622cd0;
        }
        local_58 = 0;
        local_60 = 0;
        local_50 = 0;
        x8 = (int64_t)(this->ptr_80);
        x9 = (int64_t)(this->ptr_88);
        if (((int32_t)(((uint64_t)((x9 - x8)) >> 3))) != 0) {
            x23 = (int64_t)("|");
            x25 = 0;
            do {
                x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + (x25 << 3))) + 0x60));
                x24 = (int64_t)(*(int64_t*)((char*)(x8) + (x25 << 3)));
                if ((((int32_t)(*(int32_t*)(arg1))) & ((int32_t)(x10))) != 0) {
                    if ((((int32_t)((((int32_t)x10) - 1))) & ((int32_t)x10)) == 0) {
                        if (((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58) != 0) {
                            sub_60fb50(&local_50, x23, 1);
                        }
                        x8 = (int64_t)((x24 + 0x48));
                        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                            x24 = (int64_t)((x8 + 1));
                        } else {
                            x24 = (int64_t)(*(int64_t*)((char*)(x24) + 0x58));
                        }
                        auto call_65_1 = strlen@plt(x24);
                        sub_60fb50(&local_50, x24, call_65_1);
                        x8 = (int64_t)(this->ptr_80);
                        x9 = (int64_t)(this->ptr_88);
                    }
                }
                x25 = (int64_t)((x25 + 1));
            } while ((uint64_t)(x25) < (uint64_t)(((uint32_t)(((int32_t)(((uint64_t)((x9 - x8)) >> 3)))))));
            x8 = (int64_t)(local_50);
            x9 = (int64_t)(local_58);
            goto loc_1622c50;
        }
        x8 = 0;
        x9 = 0;
        loc_1622c50:
        if ((((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : x9) == 0) {
            sub_5afa28(&local_50, "0", 1);
        }
        sub_14fb0d4(x22, arg3, &local_50, 1);
        loc_1622c88:
        if (((local_50) & 1) != 0) {
            loc_1622c90:
            operator_delete@plt(local_60);
        }
        loc_1622c98: // loop header
        return 1;
        loc_162284c:
        local_38 = 0;
        local_48 = 0;
        auto call_18_1 = sub_5b2aa4(x22, arg3);
        sub_14fd924(x22, ((int32_t)(call_18_1)), &local_38, /* sret_x8= */ &local_50);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        x23 = (int64_t)(local_50);
        x25 = (int64_t)((((local_50) & 1) == 0));
        if (((((x23) & 1) == 0) ? ((uint64_t)(x23) >> 1) : x24) != 0) {
            local_18 = (int64_t)((this + 152));
            local_10 = (int64_t)((this + 160));
            local_8 = (int64_t)((&local_38 | 1));
            x22 = (int64_t)((((((int32_t)x23) & 1) == 0) ? (&local_50 | 1) : arg3));
            x26 = (int64_t)((&local_20 | 1));
            x28 = (int64_t)((&local_50 | 1));
            loc_16228dc: // loop header
            auto call_22_1 = memchr@plt(x22, 124);
            x0 = (int64_t)(call_22_1);
            if (x0 != 0) {
                x27 = (int64_t)((x0 - x22));
                if (x27 != -1) {
                    auto v24_1 = (((uint64_t)((((((int32_t)x25) & 1) != 0) ? ((uint64_t)((((int32_t)x23) & 254)) >> 1) : x24)) < (uint64_t)(x27)) ? (((((int32_t)x25) & 1) != 0) ? ((uint64_t)((((int32_t)x23) & 254)) >> 1) : x24) : x27);
                    local_20 = 0;
                    local_28 = 0;
                    local_30 = 0;
                    x22 = (int64_t)(v24_1);
                    x23 = (int64_t)((((((int32_t)x25) & 1) != 0) ? x28 : x21));
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1622ce4;
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        local_20 = (int64_t)(((int32_t)((x22 << 1))));
                        x24 = (int64_t)(x26);
                        if (x22 != 0) goto loc_1622960;
                        goto loc_1622970;
                    }
                    auto call_28_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    local_20 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                    x24 = (int64_t)(call_28_1);
                    loc_1622960:
                    memcpy@plt(x24, x23, x22);
                    loc_1622970:
                    *(uint8_t*)((char*)(x24) + x22) = 0;
                    sub_14cfebc(&local_20, /* sret_x8= */ &local_38);
                    if (((local_20) & 1) != 0) {
                        operator_delete@plt(local_30);
                    }
                    auto call_32_1 = sub_5c97c0(local_18, &local_38);
                    x0 = (int64_t)(call_32_1);
                    if (local_10 != x0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
                        if (x8 != 0) {
                            x0 = (int64_t)(*(int32_t*)((char*)(x8) + 0x60));
                            goto loc_16229d0;
                        }
                    }
                    auto call_35_1 = atoi@plt(((((local_38) & 1) == 0) ? local_8 : local_48));
                    x0 = (int64_t)(call_35_1);
                    loc_16229d0:
                    *(int32_t*)(arg1) = ((int32_t)x0);
                    local_20 = 0;
                    local_28 = 0;
                    local_30 = 0;
                    x8 = (int64_t)(local_50);
                    x21 = (int64_t)((x27 + 1));
                    x22 = (int64_t)((((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58) - (x27 + 1)));
                    if ((uint64_t)((((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_58) - x21)) < (uint64_t)(0)) goto loc_1622cec;
                    x25 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x28 : local_60));
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1622cf4;
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        local_20 = (int64_t)(((int32_t)((x22 << 1))));
                        x23 = (int64_t)(x26);
                        if (x22 != 0) goto loc_1622a4c;
                        goto loc_1622a5c;
                    }
                    auto call_41_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    local_20 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_41_1);
                    x24 = (int64_t)(((x22 + 16) & 0xfffffffffffffff0));
                    loc_1622a4c:
                    memcpy@plt(x23, (x25 + x21), x22);
                    loc_1622a5c:
                    *(uint8_t*)((char*)(x23) + x22) = 0;
                    if (((local_50) & 1) == 0) {
                        local_50 = 0;
                    } else {
                        *(uint8_t*)(local_60) = 0;
                        local_58 = 0;
                    }
                    sub_5c4644(&local_50, 0);
                    local_60 = (int64_t)(local_30);
                    *(__int128*)(&local_50) = *(__int128*)(&local_20);
                    if (((local_38) & 1) != 0) {
                        operator_delete@plt(local_48);
                    }
                    x22 = (int64_t)(((((local_50) & 1) == 0) ? x28 : x21));
                    x23 = (int64_t)(local_50);
                    x25 = (int64_t)((((local_50) & 1) == 0));
                    if (((((x23) & 1) == 0) ? ((uint64_t)(x23) >> 1) : x24) != 0) goto loc_16228dc;
                }
            }
        }
        sub_14cfebc(&local_50, /* sret_x8= */ &local_38);
        auto call_49_2 = sub_5c97c0((this + 152), &local_38);
        x0 = (int64_t)(call_49_2);
        if ((this + 160) != x0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
            if (x8 != 0) {
                *(int32_t*)(arg1) = ((int32_t)(*(int32_t*)((char*)(x8) + 0x60)));
                if (((int32_t)((((int32_t)(local_38)) & 1))) != 0) goto loc_1622c34;
                goto loc_1622c88;
            }
        }
        auto call_69_1 = atoi@plt(((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48));
        *(int32_t*)(arg1) = ((int32_t)(call_69_1));
        if (((int32_t)((((int32_t)(local_38)) & 1))) != 0) {
            loc_1622c34:
            operator_delete@plt(local_48);
            if (((local_50) & 1) != 0) goto loc_1622c90;
            goto loc_1622c98;
        }
        goto loc_1622c88;
        loc_1622b10:
        auto call_53_1 = atoi@plt(((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60));
        x0 = (int64_t)(call_53_1);
        x20 = (int64_t)((((int32_t)(local_50)) & 1));
        loc_1622b30:
        *(int32_t*)(arg1) = ((int32_t)x0);
        if (((int32_t)x20) == 0) {
            goto loc_1622c98;
        }
        goto loc_1622c90;
        loc_1622bfc:
        sub_14fa868(x22, arg3);
        goto loc_1622c98;
        loc_1622ccc:
        x2 = (int64_t)(*(int64_t*)((char*)(x8) + 0x58));
        loc_1622cd0:
        sub_14fb188(x22, arg3, x2, 1);
        goto loc_1622c98;
        loc_1622ce4:
        throw_length_error_0x5ac64c(&local_20);
        loc_1622cec:
        throw_length_error_0x6aab58(&local_20);
        loc_1622cf4:
        throw_length_error_0x5ac64c(&local_20);
        // 0x1622714..0x1622dd8: 433 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 113 basic blocks (12 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x14cfba4 (376 bytes, 94 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cfba4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((int32_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1))) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0));
        if (((int32_t)(v0_1)) >= 1) {
            x22 = 0;
            x23 = (int64_t)((arg0 + 4));
            do {
                auto v2_1 = *(int32_t*)((char*)((((((int32_t)x8) & 1) != 0) ? x23 : *(int64_t*)((char*)(arg0) + 0x10))) + (x22 << 2));
                x21 = (int64_t)(v2_1);
                if ((uint64_t)(((int32_t)(x21))) <= (uint64_t)(127)) {
                    auto call_3_1 = sub_6363d8(sret_x8, ((int32_t)x21));
                    x0 = (int64_t)(call_3_1);
                } else {
                    if ((uint64_t)(((int32_t)x21)) <= (uint64_t)(2047)) {
                        sub_6363d8(sret_x8, (((int32_t)(((uint32_t)(((int32_t)x21)) >> 6))) | 192));
                        auto call_5_2 = sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | ((uint32_t)(((int32_t)x21)) & 0x3fULL)));
                        x0 = (int64_t)(call_5_2);
                    } else {
                        x8 = (int64_t)(((uint32_t)(((int32_t)x21)) >> 16));
                        if (((int32_t)(x8)) == 0) {
                            sub_6363d8(sret_x8, (((int32_t)(((uint32_t)(((int32_t)x21)) >> 12))) | 224));
                            sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | (((uint32_t)(((int32_t)x21)) >> 6) & 0x3fULL)));
                            auto call_7_3 = sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | ((uint32_t)(((int32_t)x21)) & 0x3fULL)));
                            x0 = (int64_t)(call_7_3);
                        } else {
                            if ((uint64_t)(((int32_t)x8)) <= (uint64_t)(16)) {
                                sub_6363d8(sret_x8, (((int32_t)(((uint32_t)(((int32_t)x21)) >> 18))) | 240));
                                sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | (((uint32_t)(((int32_t)x21)) >> 12) & 0x3fULL)));
                                sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | (((uint32_t)(((int32_t)x21)) >> 6) & 0x3fULL)));
                                auto call_9_4 = sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | ((uint32_t)(((int32_t)x21)) & 0x3fULL)));
                                x0 = (int64_t)(call_9_4);
                            }
                        }
                    }
                }
                auto v10_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                x8 = (int64_t)(((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0));
                x22 = (int64_t)((x22 + 1));
            } while (x22 < ((int64_t)(int32_t)(((int32_t)(v10_1)))));
        }
        return x0;
        // 0x14cfba4..0x14cfd1c: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x14cfebc (340 bytes, 85 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cfebc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(uint8_t*)(arg0));
        x23 = (int64_t)(v0_1);
        if (((int32_t)(x23)) > 0) {
            x22 = 0;
            x24 = (int64_t)((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            x25 = (int64_t)(((int32_t)(x23)));
            loc_14cff0c: // loop header
            auto call_2_1 = isspace@plt(*(uint8_t*)((char*)(x24) + x22));
            x0 = (int64_t)(call_2_1);
            if (((int32_t)(x0)) != 0) {
                x22 = (int64_t)((x22 + 1));
                if (x22 < x25) goto loc_14cff0c;
            }
            x24 = (int64_t)((((int32_t)x23) - 1));
            if (x24 < 0) goto loc_14cff5c;
            x24 = (int64_t)((x25 - 1));
            x26 = (int64_t)((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            do {
                auto call_6_1 = isspace@plt(*(uint8_t*)((char*)(x26) + x24));
                x0 = (int64_t)(call_6_1);
                if (((int32_t)(x0)) == 0) goto loc_14cff5c;
                x24 = (int64_t)((x24 - 1));
            } while (x24 >= 0);
            goto loc_14cff5c;
        }
        x22 = 0;
        x24 = (int64_t)((((int32_t)x23) - 1));
        loc_14cff5c:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x8 = (int64_t)((x23 - ((int32_t)(x22))));
        x25 = (int64_t)(((int32_t)(x22)));
        if true {
            auto v11_1 = (((uint64_t)(x8) < (uint64_t)(((int32_t)((((int32_t)((1 - ((int32_t)x22)))) + ((int32_t)x24)))))) ? x8 : ((int32_t)((((int32_t)((1 - ((int32_t)x22)))) + ((int32_t)x24)))));
            x20 = (int64_t)(v11_1);
            x22 = (int64_t)((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_14d0008;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_14cffd4;
                goto loc_14cffe4;
            }
            auto call_15_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_15_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_15_1);
            loc_14cffd4:
            auto call_16_1 = memcpy@plt(x19, (x22 + x25), x20);
            x0 = (int64_t)(call_16_1);
            loc_14cffe4:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            return x0;
        }
        throw_length_error_0x6aab58(sret_x8);
        loc_14d0008:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x14cfebc..0x14d0010: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x14d9294 (2492 bytes, 623 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d9294(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x2d))) != 0) {
            auto call_1_1 = sub_14f8694(arg1, &local_40, 1);
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)(local_40);
            if ((uint64_t)(((int32_t)((((int32_t)(x8)) - 1)))) < (uint64_t)(2)) goto loc_14d936c;
            if (((int32_t)x8) == 3) goto loc_14d93ac;
            if (((int32_t)x8) != 0) goto loc_14d9ab4;
            local_40 = 0;
            if (*(int64_t*)(arg0) != 0) {
                RtWeakPtr_AssignRaw_0x14d8b08(arg0, 0);
            }
            *(int64_t*)(arg0) = 0;
            local_40 = 0;
            auto call_6_1 = RtWeakPtr_AssignRaw_0x14d8b08(&local_40, 0);
            x0 = (int64_t)(call_6_1);
            goto loc_14d9ab4;
        }
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (x21 != 0) {
            if ((x21 & (1ULL << 63)) != 0) goto loc_14d969c;
            auto call_9_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_9_1, arg0, /* sret_x8= */ &local_40);
            x8 = (int64_t)(local_40);
            x21 = (int64_t)(call_9_1);
            if (x8 != 0) {
                auto call_10_1 = RtObjectIdMgr_GetTable_0x14f31a4(x21, (((uint64_t)(x8) >> 49) & 0x3fff));
                x0 = (int64_t)(call_10_1);
                if (x0 != 0) {
                    auto call_11_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_40);
                    x21 = (int64_t)(call_11_1);
                    goto loc_14d95a4;
                }
            }
            x21 = 0;
            loc_14d95a4:
            RtWeakPtr_AssignRaw_0x14d8b08(&local_40, 0);
            if (x21 != 0) {
                x21 = (int64_t)((((uint64_t)(*(int64_t*)(arg0)) >> 49) & 0x3fff));
                if (((int32_t)(x21)) == -1) {
                    auto call_36_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_GetTable_0x14f31a4(call_36_1, ((int32_t)x21));
                    auto call_36_3 = sub_14eca68();
                    if (((call_36_3) & 1) == 0) goto loc_14d97bc;
                }
                local_40 = 2;
                sub_14f8794(arg1, &local_40, 1);
                auto call_37_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_GetTable_0x14f31a4(call_37_2, ((int32_t)x21));
                auto call_37_4 = sub_14eca78();
                x8 = (int64_t)(*(int64_t*)(&g_data_0x25998d0));
                x21 = (int64_t)(call_37_4);
                if (x8 == 0) {
                    auto call_38_1 = operator_new@plt(160);
                    *(int64_t*)((char*)(call_38_1) + 0x10) = 0;
                    *(int64_t*)((char*)(call_38_1) + 0x18) = 0;
                    *(int64_t*)((call_38_1 + 0x8)) = 0;
                    *(int64_t*)((char*)(call_38_1) + 0x30) = (call_38_1 + 48);
                    *(int64_t*)((char*)(call_38_1) + 0x38) = (call_38_1 + 48);
                    *(int64_t*)((char*)(call_38_1) + 0x68) = (call_38_1 + 104);
                    *(int64_t*)((char*)(call_38_1) + 0x70) = (call_38_1 + 104);
                    *(int64_t*)((char*)(x22) + 0x8d0) = call_38_1;
                    *(int64_t*)((char*)(call_38_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_38_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_38_1) + 0x50) = 0;
                    *(int64_t*)((char*)(call_38_1) + 0x58) = 0;
                    *(int64_t*)((char*)(call_38_1) + 0x48) = 0;
                    *(int64_t*)((char*)(call_38_1) + 0x88) = 0;
                    *(int64_t*)((char*)(call_38_1) + 0x90) = 0;
                    *(int64_t*)((char*)(call_38_1) + 0x80) = 0;
                    *(int64_t*)(call_38_1) = (call_38_1 + 0x8);
                    *(int64_t*)(&g_data_0x25998c8) = call_38_1;
                    x8 = (int64_t)(call_38_1);
                }
                x9 = (int64_t)(*(int32_t*)(x21));
                if (((int32_t)(x9)) == 0) goto loc_14d973c;
                auto v40_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x9) - 1))))) << 3));
                x8 = (int64_t)(v40_1);
                x9 = (int64_t)((v40_1 + 0x18));
                if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) != 0) goto loc_14d97d8;
                goto loc_14d97dc;
            }
        }
        local_40 = 0;
        loc_14d9820:
        auto call_59_1 = sub_14f8794(arg1);
        x0 = (int64_t)(call_59_1);
        loc_14d9ab4:
        return x0;
        loc_14d936c:
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        if (((int32_t)((((int32_t)x8) & 255))) == 1) {
            auto call_13_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            auto call_13_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_13_1, -1);
            sub_5ba964(&local_40, ".", 1);
            x21 = (int64_t)(call_13_2);
        } else {
            sub_14f9248(arg1, &local_40);
            auto call_22_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            sub_14d9c50(&local_28, &local_40);
            auto call_22_4 = sub_14f31d8(call_22_2, &local_28);
            sub_14d9e14(&local_28);
            x21 = (int64_t)(call_22_4);
        }
        auto call_23_1 = sub_14f8950(arg1);
        auto call_23_2 = sub_14f8950(arg1);
        sub_14f8694(arg1, &local_28, 4);
        local_28 = (int64_t)(((int32_t)(((int32_t)(call_23_1)))));
        local_30 = (int64_t)(((int32_t)(local_28)));
        x8 = (int64_t)(local_28);
        x22 = (int64_t)(((int32_t)(call_23_1)));
        x23 = (int64_t)(((int32_t)(call_23_2)));
        if (x21 != 0) {
            if (((int32_t)((((int32_t)((((int32_t)x23) | ((int32_t)x22)))) | ((int32_t)x8)))) != 0) {
                sub_14ee494(x21, &local_28, /* sret_x8= */ &local_18);
                if (*(int64_t*)(arg0) != 0) {
                    RtWeakPtr_AssignRaw_0x14d8b08(arg0, 0);
                }
                *(int64_t*)(arg0) = local_18;
                local_18 = 0;
                auto call_27_1 = RtWeakPtr_AssignRaw_0x14d8b08(&local_18, 0);
                x0 = (int64_t)(call_27_1);
                goto loc_14d958c;
            }
        }
        local_18 = 0;
        if (*(int64_t*)(arg0) != 0) {
            RtWeakPtr_AssignRaw_0x14d8b08(arg0, 0);
        }
        *(int64_t*)(arg0) = 0;
        local_18 = 0;
        auto call_30_1 = RtWeakPtr_AssignRaw_0x14d8b08(&local_18, 0);
        x0 = (int64_t)(call_30_1);
        loc_14d958c:
        if (((local_40) & 1) != 0) {
            loc_14d9594:
            auto call_32_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_32_1);
        }
        goto loc_14d9ab4;
        loc_14d93ac:
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_28 = 0;
        local_30 = 0;
        local_38 = 0;
        sub_14f9248(arg1, &local_40);
        sub_14f9248(arg1, &local_28);
        x8 = (int64_t)(local_40);
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_48) == 1) {
            auto call_15_1 = wmemcmp@plt((((((int32_t)x8) & 1) == 0) ? (&local_40 | 4) : local_50), ".", 1);
            if (((int32_t)(call_15_1)) == 0) goto loc_14d9748;
        }
        sub_14d9c50(&local_18, &local_40);
        sub_14d9c50(&local_8, &local_28);
        local_0 = 0;
        RtWeakPtr_AssignRaw_0x14d8b08(sp, ((local_8 | (local_18 << 31)) | 0x8000000000000000));
        if (*(int64_t*)(arg0) != 0) {
            RtWeakPtr_AssignRaw_0x14d8b08(arg0, 0);
        }
        *(int64_t*)(arg0) = local_0;
        local_0 = 0;
        RtWeakPtr_AssignRaw_0x14d8b08(sp, 0);
        sub_14d9e14(&local_8);
        loc_14d9480: // loop header
        auto call_19_1 = sub_14d9e14(&local_18);
        x0 = (int64_t)(call_19_1);
        if (((local_28) & 1) != 0) {
            auto call_20_1 = operator_delete@plt(local_38);
            x0 = (int64_t)(call_20_1);
            if (((local_40) & 1) != 0) goto loc_14d9594;
            goto loc_14d9ab4;
        }
        goto loc_14d958c;
        loc_14d969c:
        local_40 = (int64_t)(((int32_t)((((uint64_t)(x21) >> 31) & 0x7fffffff))));
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25998d0));
        x22 = (int64_t)((((uint64_t)(x21) >> 31) & 0x7fffffff));
        if (x0 == 0) {
            auto call_44_1 = operator_new@plt(160);
            *(int64_t*)((call_44_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x30) = (call_44_1 + 48);
            *(int64_t*)((char*)(call_44_1) + 0x38) = (call_44_1 + 48);
            *(int64_t*)(call_44_1) = (call_44_1 + 0x8);
            *(int64_t*)((char*)(call_44_1) + 0x68) = (call_44_1 + 104);
            *(int64_t*)((char*)(call_44_1) + 0x70) = (call_44_1 + 104);
            *(int64_t*)((char*)(call_44_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x18) = 0;
            *(int64_t*)((char*)(x20) + 0x8d0) = call_44_1;
            *(int64_t*)((char*)(call_44_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x50) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x88) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x90) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x80) = 0;
            *(int64_t*)(&g_data_0x25998c8) = call_44_1;
            x0 = (int64_t)(call_44_1);
        }
        if (((int32_t)x22) != 0) {
            auto v46_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x22) - 1))))) << 3));
            *(int32_t*)((char*)(v46_1) + 0x30) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(v46_1) + 0x30))) + 1)));
            x8 = (int64_t)(v46_1);
            x9 = (int64_t)((v46_1 + 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) != 0) goto loc_14d9734;
            x8 = (int64_t)((x9 + 4));
            goto loc_14d987c;
        }
        if (x0 != 0) {
        } else {
            auto call_60_1 = operator_new@plt(160);
            *(int64_t*)((call_60_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_60_1) + 0x30) = (call_60_1 + 48);
            *(int64_t*)((char*)(call_60_1) + 0x38) = (call_60_1 + 48);
            *(int64_t*)((char*)(call_60_1) + 0x68) = (call_60_1 + 104);
            *(int64_t*)((char*)(call_60_1) + 0x70) = (call_60_1 + 104);
            *(int64_t*)(call_60_1) = (call_60_1 + 0x8);
            *(int64_t*)(&g_data_0x25998c8) = call_60_1;
            *(int64_t*)((char*)(call_60_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_60_1) + 0x18) = 0;
            *(int64_t*)((char*)(x20) + 0x8d0) = call_60_1;
            *(int64_t*)((char*)(call_60_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_60_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_60_1) + 0x50) = 0;
            *(int64_t*)((char*)(call_60_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_60_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_60_1) + 0x88) = 0;
            *(int64_t*)((char*)(call_60_1) + 0x90) = 0;
            *(int64_t*)((char*)(call_60_1) + 0x80) = 0;
            x0 = (int64_t)(call_60_1);
        }
        x8 = (int64_t)((x8 + 88));
        loc_14d987c:
        local_48 = (int64_t)(x8);
        local_28 = (int64_t)(((int32_t)((((int32_t)x21) & 0x7fffffff))));
        x21 = (int64_t)((((int32_t)x21) & 0x7fffffff));
        if (x0 == 0) {
            auto call_63_1 = operator_new@plt(160);
            *(int64_t*)((call_63_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_63_1) + 0x30) = (call_63_1 + 48);
            *(int64_t*)((char*)(call_63_1) + 0x38) = (call_63_1 + 48);
            *(int64_t*)(call_63_1) = (call_63_1 + 0x8);
            *(int64_t*)((char*)(call_63_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_63_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_63_1) + 0x68) = (call_63_1 + 104);
            *(int64_t*)((char*)(call_63_1) + 0x70) = (call_63_1 + 104);
            *(int64_t*)((char*)(call_63_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_63_1) + 0x18) = 0;
            *(int64_t*)((char*)(x20) + 0x8d0) = call_63_1;
            *(int64_t*)((char*)(call_63_1) + 0x50) = 0;
            *(int64_t*)((char*)(call_63_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_63_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_63_1) + 0x88) = 0;
            *(int64_t*)((char*)(call_63_1) + 0x90) = 0;
            *(int64_t*)((char*)(call_63_1) + 0x80) = 0;
            *(int64_t*)(&g_data_0x25998c8) = call_63_1;
            x0 = (int64_t)(call_63_1);
        }
        if (((int32_t)x21) != 0) {
            auto v65_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x21) - 1))))) << 3));
            *(int32_t*)((char*)(v65_1) + 0x30) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(v65_1) + 0x30))) + 1)));
            x8 = (int64_t)(v65_1);
            x9 = (int64_t)((v65_1 + 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) != 0) goto loc_14d9910;
            x8 = (int64_t)((x9 + 4));
            goto loc_14d9968;
        }
        if (x0 != 0) {
        } else {
            auto call_70_1 = operator_new@plt(160);
            *(int64_t*)((call_70_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_70_1) + 0x30) = (call_70_1 + 48);
            *(int64_t*)((char*)(call_70_1) + 0x38) = (call_70_1 + 48);
            *(int64_t*)((char*)(call_70_1) + 0x68) = (call_70_1 + 104);
            *(int64_t*)((char*)(call_70_1) + 0x70) = (call_70_1 + 104);
            *(int64_t*)(call_70_1) = (call_70_1 + 0x8);
            *(int64_t*)((char*)(call_70_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_70_1) + 0x28) = 0;
            *(int64_t*)(&g_data_0x25998c8) = call_70_1;
            *(int64_t*)((char*)(call_70_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_70_1) + 0x18) = 0;
            *(int64_t*)((char*)(x20) + 0x8d0) = call_70_1;
            *(int64_t*)((char*)(call_70_1) + 0x50) = 0;
            *(int64_t*)((char*)(call_70_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_70_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_70_1) + 0x88) = 0;
            *(int64_t*)((char*)(call_70_1) + 0x90) = 0;
            *(int64_t*)((char*)(call_70_1) + 0x80) = 0;
        }
        x8 = (int64_t)((x8 + 88));
        loc_14d9968:
        local_30 = (int64_t)(x8);
        local_18 = 3;
        sub_14f8794(arg1, &local_18, 1);
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8d0));
        if (x0 == 0) {
            auto call_73_1 = operator_new@plt(160);
            *(int64_t*)((call_73_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_73_1) + 0x30) = (call_73_1 + 48);
            *(int64_t*)((char*)(call_73_1) + 0x38) = (call_73_1 + 48);
            *(int64_t*)(call_73_1) = (call_73_1 + 0x8);
            *(int64_t*)((char*)(call_73_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_73_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_73_1) + 0x68) = (call_73_1 + 104);
            *(int64_t*)((char*)(call_73_1) + 0x70) = (call_73_1 + 104);
            *(int64_t*)((char*)(call_73_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_73_1) + 0x18) = 0;
            *(int64_t*)((char*)(x20) + 0x8d0) = call_73_1;
            *(int64_t*)((char*)(call_73_1) + 0x50) = 0;
            *(int64_t*)((char*)(call_73_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_73_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_73_1) + 0x88) = 0;
            *(int64_t*)((char*)(call_73_1) + 0x90) = 0;
            *(int64_t*)((char*)(call_73_1) + 0x80) = 0;
            *(int64_t*)(&g_data_0x25998c8) = call_73_1;
            x0 = (int64_t)(call_73_1);
        }
        x8 = (int64_t)(local_40);
        if (((int32_t)(x8)) != 0) {
            auto v75_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x8) - 1))))) << 3));
            x8 = (int64_t)(v75_1);
            x9 = (int64_t)((v75_1 + 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) != 0) goto loc_14d9a08;
            goto loc_14d9a0c;
        }
        loc_14d9a0c:
        sub_14f9b50(arg1);
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8d0));
        if (x0 == 0) {
            auto call_80_1 = operator_new@plt(160);
            *(int64_t*)((char*)(call_80_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_80_1) + 0x18) = 0;
            *(int64_t*)((call_80_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_80_1) + 0x30) = (call_80_1 + 48);
            *(int64_t*)((char*)(call_80_1) + 0x38) = (call_80_1 + 48);
            *(int64_t*)((char*)(call_80_1) + 0x68) = (call_80_1 + 104);
            *(int64_t*)((char*)(call_80_1) + 0x70) = (call_80_1 + 104);
            *(int64_t*)((char*)(x20) + 0x8d0) = call_80_1;
            *(int64_t*)((char*)(call_80_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_80_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_80_1) + 0x50) = 0;
            *(int64_t*)((char*)(call_80_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_80_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_80_1) + 0x88) = 0;
            *(int64_t*)((char*)(call_80_1) + 0x90) = 0;
            *(int64_t*)((char*)(call_80_1) + 0x80) = 0;
            *(int64_t*)(call_80_1) = (call_80_1 + 0x8);
            *(int64_t*)(&g_data_0x25998c8) = call_80_1;
            x0 = (int64_t)(call_80_1);
        }
        x8 = (int64_t)(local_28);
        if (((int32_t)(x8)) != 0) {
            auto v82_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x8) - 1))))) << 3));
            x8 = (int64_t)(v82_1);
            x9 = (int64_t)((v82_1 + 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) != 0) goto loc_14d9a98;
            goto loc_14d9a9c;
        }
        loc_14d9a9c:
        sub_14f9b50(arg1);
        sub_14d9e14(&local_28);
        auto call_86_3 = sub_14d9e14(&local_40);
        x0 = (int64_t)(call_86_3);
        goto loc_14d9ab4;
        loc_14d9734:
        x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_14d987c;
        loc_14d973c:
        loc_14d97dc:
        sub_14f9b50(arg1);
        loc_14d97e4:
        auto call_58_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        auto call_58_2 = sub_14d9fb0(call_58_1, arg0);
        sub_14f8824(arg1, ((int32_t)(call_58_2)));
        sub_14f8824(arg1, ((int32_t)(((uint64_t)(call_58_2) >> 32))));
        local_40 = (int64_t)(((int32_t)(x1)));
        goto loc_14d9820;
        loc_14d9748:
        auto call_52_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        auto call_52_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_52_1, -1);
        sub_14d9c50(&local_18, &local_28);
        auto call_52_4 = sub_14eca78(call_52_2);
        local_8 = 0;
        RtWeakPtr_AssignRaw_0x14d8b08(&local_8, ((local_18 | (*(int32_t*)(call_52_4) << 31)) | 0x8000000000000000));
        if (*(int64_t*)(arg0) != 0) {
            RtWeakPtr_AssignRaw_0x14d8b08(arg0, 0);
        }
        *(int64_t*)(arg0) = local_8;
        local_8 = 0;
        RtWeakPtr_AssignRaw_0x14d8b08(&local_8, 0);
        goto loc_14d9480;
        loc_14d97bc:
        local_40 = 1;
        sub_14f8794(arg1, &local_40, 1);
        goto loc_14d97e4;
        loc_14d97d8:
        goto loc_14d97dc;
        loc_14d9910:
        x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_14d9968;
        loc_14d9a08:
        goto loc_14d9a0c;
        loc_14d9a98:
        goto loc_14d9a9c;
        // 0x14d9294..0x14d9c50: 623 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 119 basic blocks (18 unwind)
    }

    // helper @ 0x14d9c50 (452 bytes, 113 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d9c50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25998d0));
        x20 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 4) : *(int64_t*)((char*)(arg1) + 0x10)));
        if (x0 != 0) {
            if (x20 == 0) goto loc_14d9cfc;
            loc_14d9c88: // loop header
            if (((int32_t)(*(int32_t*)(x20))) == 0) goto loc_14d9db8;
            auto call_3_1 = sub_14d84fc(x0, x20);
            *(int32_t*)(arg0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_3_1) + 0x10))) + 1)));
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25998d0));
            x20 = (int64_t)((((int32_t)(*(int32_t*)((char*)(call_3_1) + 0x10))) + 1));
            if (x0 != 0) goto loc_14d9d04;
            goto loc_14d9dc4;
        }
        auto call_5_1 = operator_new@plt(160);
        *(int64_t*)((call_5_1 + 0x8)) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x30) = (call_5_1 + 48);
        *(int64_t*)((char*)(call_5_1) + 0x38) = (call_5_1 + 48);
        *(int64_t*)(call_5_1) = (call_5_1 + 0x8);
        *(int64_t*)((char*)(call_5_1) + 0x68) = (call_5_1 + 104);
        *(int64_t*)((char*)(call_5_1) + 0x70) = (call_5_1 + 104);
        *(int64_t*)((char*)(call_5_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
        *(int64_t*)(&g_data_0x25998d0) = call_5_1;
        *(int64_t*)((char*)(call_5_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x80) = 0;
        *(int64_t*)(&g_data_0x25998c8) = call_5_1;
        x0 = (int64_t)(call_5_1);
        if (x20 != 0) goto loc_14d9c88;
        loc_14d9cfc:
        *(int32_t*)(arg0) = ((int32_t)x20);
        if (x0 != 0) {
            loc_14d9d04: // loop header
            if (((int32_t)x20) != 0) {
                loc_14d9d08: // loop header
                auto v8_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x20) - 1))))) << 3));
                *(int32_t*)((char*)(v8_1) + 0x30) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(v8_1) + 0x30))) + 1)));
            }
            loc_14d9d20: // loop header
            if (x0 != 0) {
                if (((int32_t)x20) == 0) goto loc_14d9d94;
                loc_14d9d28: // loop header
                auto v11_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x20) - 1))))) << 3));
                x8 = (int64_t)(v11_1);
                x9 = (int64_t)((v11_1 + 0x18));
                if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) != 0) goto loc_14d9da0;
                x8 = (int64_t)((x9 + 4));
                goto loc_14d9da4;
            }
            auto call_13_1 = operator_new@plt(160);
            *(int64_t*)((char*)(call_13_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x18) = 0;
            *(int64_t*)((call_13_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x30) = (call_13_1 + 48);
            *(int64_t*)((char*)(call_13_1) + 0x38) = (call_13_1 + 48);
            *(int64_t*)((char*)(call_13_1) + 0x68) = (call_13_1 + 104);
            *(int64_t*)((char*)(call_13_1) + 0x70) = (call_13_1 + 104);
            *(int64_t*)(&g_data_0x25998d0) = call_13_1;
            *(int64_t*)((char*)(call_13_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x50) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x88) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x90) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x80) = 0;
            *(int64_t*)(call_13_1) = (call_13_1 + 0x8);
            *(int64_t*)(&g_data_0x25998c8) = call_13_1;
            x0 = (int64_t)(call_13_1);
            if (((int32_t)x20) != 0) goto loc_14d9d28;
            loc_14d9d94:
            x8 = (int64_t)(g_data_0x1c48058);
            loc_14d9da4:
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
            return x0;
        }
        loc_14d9dc4:
        auto call_18_1 = operator_new@plt(160);
        *(int64_t*)((call_18_1 + 0x8)) = 0;
        *(int64_t*)((char*)(call_18_1) + 0x30) = (call_18_1 + 48);
        *(int64_t*)((char*)(call_18_1) + 0x38) = (call_18_1 + 48);
        *(int64_t*)(call_18_1) = (call_18_1 + 0x8);
        *(int64_t*)((char*)(call_18_1) + 0x68) = (call_18_1 + 104);
        *(int64_t*)((char*)(call_18_1) + 0x70) = (call_18_1 + 104);
        *(int64_t*)((char*)(call_18_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_18_1) + 0x18) = 0;
        *(int64_t*)(&g_data_0x25998d0) = call_18_1;
        *(int64_t*)((char*)(call_18_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_18_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_18_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_18_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_18_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_18_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_18_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_18_1) + 0x80) = 0;
        *(int64_t*)(&g_data_0x25998c8) = call_18_1;
        x0 = (int64_t)(call_18_1);
        if (((int32_t)x20) != 0) goto loc_14d9d08;
        goto loc_14d9d20;
        loc_14d9da0:
        x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_14d9da4;
        loc_14d9db8:
        *(int32_t*)(arg0) = 0;
        x20 = 0;
        if (x0 != 0) goto loc_14d9d04;
        goto loc_14d9dc4;
        // 0x14d9c50..0x14d9e14: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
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

    // helper @ 0x14eca68 (16 bytes, 4 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14eca68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x160))) != 0);
        // 0x14eca68..0x14eca78: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14eca78 (24 bytes, 6 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14eca78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x160))) == 0) ? (arg0 + 304) : (arg0 + 352));
        // 0x14eca78..0x14eca90: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14f31d8 (248 bytes, 62 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14f31d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        if (*(int64_t*)((char*)(x0) + 0x40) != 0) {
            x9 = (int64_t)(*(int32_t*)(x1));
            x10 = (int64_t)((x8 - 1));
            x11 = (int64_t)(((x8 - 1) & x8));
            if ((x10 & x8) == 0) goto loc_14f3210;
            x12 = (int64_t)(x9);
            if ((uint64_t)(x8) > (uint64_t)(x12)) goto loc_14f3214;
            x12 = (int64_t)((x9 - (((uint64_t)(x9) / (uint64_t)(x8)) * x8)));
            goto loc_14f3214;
        }
        return 0;
        loc_14f3210:
        x12 = (int64_t)((x10 & x9));
        loc_14f3214:
        x13 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x38)) + (x12 << 3)));
        if (x13 != 0) {
            x13 = (int64_t)(*(int64_t*)(x13));
            if (x13 == 0) {
                return 0;
            }
            do {
                x14 = (int64_t)(*(int64_t*)((char*)(x13) + 0x8));
                if (x14 == x9) {
                    if (((int32_t)(*(int32_t*)((char*)(x13) + 0x10))) != ((int32_t)x9)) goto loc_14f3270;
                    goto loc_14f3290;
                }
                if (x11 != 0) {
                    if ((uint64_t)(x14) < (uint64_t)(x8)) goto loc_14f3268;
                    if ((x14 - (((uint64_t)(x14) / (uint64_t)(x8)) * x8)) == x12) goto loc_14f3270;
                    goto loc_14f32c0;
                }
                x14 = (int64_t)((x14 & x10));
                loc_14f3268:
                if (x14 != x12) {
                    loc_14f32c0:
                    return 0;
                }
                loc_14f3270:
                x13 = (int64_t)(*(int64_t*)(x13));
            } while (x13 != 0);
            return 0;
        }
        return 0;
        loc_14f3290:
        auto v21_1 = *(int64_t*)((char*)((((((int32_t)(*(int32_t*)((char*)(x13) + 0x14))) & 0x2000) == 0) ? (x0 + 24) : x0)) + 0x8);
        auto v21_2 = (v21_1 - *(int64_t*)((((((int32_t)(*(int32_t*)((char*)(x13) + 0x14))) & 0x2000) == 0) ? (x0 + 24) : x0)));
        x8 = (int64_t)(*(int64_t*)((((((int32_t)(*(int32_t*)((char*)(x13) + 0x14))) & 0x2000) == 0) ? (x0 + 24) : x0)));
        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x13) + 0x14))) & 0xffffdfff));
        if ((uint64_t)(((int32_t)(x9))) < (uint64_t)(((int32_t)(((uint64_t)(v21_2) >> 3))))) {
            return *(int64_t*)((char*)(x8) + (((uint64_t)(uint32_t)(((int32_t)x9))) << 3));
        }
        return 0;
        // 0x14f31d8..0x14f32d0: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x14f8694 (80 bytes, 20 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14f8694(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        }
        auto call_2_1 = memcpy@plt(x1, (x8 + x9), arg2);
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + ((int32_t)(arg2)))));
        return call_2_1;
        // 0x14f8694..0x14f86e4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14f8950 (72 bytes, 18 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14f8950(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        x0 = (int64_t)(arg0);
        x8 = 0;
        x9 = 0;
        x10 = (int64_t)(*(int64_t*)(arg0));
        x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
        do {
            x11 = (int64_t)(((int32_t)x11));
            x12 = (int64_t)(x10);
            if (x12 == 0) {
                x12 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            }
            *(int32_t*)((char*)(x0) + 0x28) = ((int32_t)((((int32_t)x11) + 1)));
            auto v3_1 = (((int32_t)((((int32_t)((((int32_t)(*(uint8_t*)((char*)(x12) + x11))) & 127))) << (((int32_t)x9) & 31)))) | ((int32_t)x8));
            bool cond_3 = ((((int32_t)(*(uint8_t*)((char*)(x12) + x11))) & (1ULL << 7)) != 0);
            x8 = (int64_t)(v3_1);
            x9 = (int64_t)((((int32_t)x9) + 7));
            x11 = (int64_t)((((int32_t)x11) + 1));
        } while (cond_3);
        return ((int32_t)x8);
        // 0x14f8950..0x14f8998: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x14f900c (284 bytes, 71 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14f900c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            if (((int32_t)(*(uint8_t*)(arg1))) != 0) {
                auto call_2_1 = strlen@plt(arg1);
                x0 = (int64_t)(call_2_1);
                x21 = (int64_t)(call_2_1);
                goto loc_14f9048;
            }
        }
        x21 = 0;
        loc_14f9048:
        x22 = (int64_t)((arg0 + 16));
        x23 = (int64_t)(((int32_t)x21));
        do {
            auto v5_1 = ((((int32_t)(((uint32_t)(((int32_t)x23)) >> 7))) != 0) ? ((int32_t)((((int32_t)x23) | 128))) : ((int32_t)((((int32_t)x23) & 127))));
            x23 = (int64_t)(((uint32_t)(((int32_t)x23)) >> 7));
            x24 = (int64_t)(v5_1);
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2c))) == 0) {
                x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
                x9 = (int64_t)(*(int64_t*)(arg0));
                if (x9 == 0) {
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)((char*)(arg0) + 0x10)));
                    if ((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - x9)) <= (uint64_t)(x8)) {
                        auto call_8_1 = sub_807e00(x22, ((x8 + 1) - x10));
                        x0 = (int64_t)(call_8_1);
                        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
                        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    }
                }
                *(uint8_t*)((x9 + x8)) = ((int32_t)x24);
            }
            *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 1));
        } while (((int32_t)x23) != 0);
        if (((int32_t)x21) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2c))) == 0) {
                x8 = (int64_t)(((int32_t)x8));
                x9 = (int64_t)(*(int64_t*)(arg0));
                x23 = (int64_t)(((int32_t)x21));
                if (x9 == 0) {
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    if ((uint64_t)(((x8 + x23) - (*(int64_t*)((char*)(arg0) + 0x18) - x9))) > (uint64_t)(0)) {
                        sub_807e00(x22);
                        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
                        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    }
                }
                auto call_16_1 = memcpy@plt((x9 + x8), arg1, x23);
                x0 = (int64_t)(call_16_1);
                x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
            }
            *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)x8) + ((int32_t)x21))));
        }
        return x0;
        // 0x14f900c..0x14f9128: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x14f9248 (488 bytes, 122 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14f9248(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_c = 0;
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = 0;
        x10 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
        x22 = 0;
        do {
            x10 = (int64_t)(((int32_t)x10));
            x11 = (int64_t)(x8);
            if (x11 == 0) {
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            }
            *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)x10) + 1)));
            auto v3_1 = (((int32_t)((((int32_t)((((int32_t)(*(uint8_t*)((char*)(x11) + x10))) & 127))) << (((int32_t)x9) & 31)))) | ((int32_t)x22));
            bool cond_3 = ((((int32_t)(*(uint8_t*)((char*)(x11) + x10))) & (1ULL << 7)) != 0);
            x9 = (int64_t)((((int32_t)x9) + 7));
            x10 = (int64_t)((((int32_t)x10) + 1));
            x22 = (int64_t)(v3_1);
        } while (cond_3);
        x9 = (int64_t)((((int32_t)x10) + 1));
        do {
            x10 = (int64_t)((((int32_t)x9) - 1));
            x11 = (int64_t)(x8);
            if (x11 == 0) {
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            }
            *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)x9);
            x9 = (int64_t)((((int32_t)x9) + 1));
        } while ((((int32_t)(*(int8_t*)((char*)(x11) + x10))) & (1ULL << 31)) != 0);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int32_t*)((char*)(arg1) + 0x4) = 0;
            *(uint8_t*)(arg1) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
        }
        auto call_11_1 = sub_5b5f6c(arg1, ((int32_t)x22));
        x0 = (int64_t)(call_11_1);
        if (((int32_t)x22) != 0) {
            x23 = (int64_t)((arg1 + 4));
            do {
                x9 = (int64_t)(*(int64_t*)(arg0));
                if (x9 != 0) {
                    x1 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))));
                    x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
                } else {
                    auto v15_1 = (((int32_t)((((int32_t)(*(int64_t*)((char*)(arg0) + 0x18))) - ((int32_t)(*(int64_t*)((char*)(arg0) + 0x10)))))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))));
                    auto v15_2 = ((*(int64_t*)((char*)(arg0) + 0x10) == *(int64_t*)((char*)(arg0) + 0x18)) ? 0 : *(int64_t*)((char*)(arg0) + 0x10));
                    x1 = (int64_t)(v15_1);
                    x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
                    x9 = (int64_t)(v15_2);
                }
                auto call_16_1 = sub_14cf860(&local_10, x1, &local_c);
                x0 = (int64_t)(call_16_1);
                x24 = (int64_t)((x9 + ((uint32_t)(((int32_t)x8)))));
                if (((int32_t)(x0)) != 0) {
                    *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + ((int32_t)((((int32_t)(local_10)) - ((int32_t)x24)))))));
                    x8 = (int64_t)(*(uint8_t*)(arg1));
                    x24 = (int64_t)(local_c);
                    if (((x8) & 1) == 0) goto loc_14f939c;
                    loc_14f9378: // loop header
                    x1 = (int64_t)(((*(int64_t*)(arg1) & 0xfffffffffffffffe) - 1));
                    x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                    if (x25 == x1) goto loc_14f93ac;
                    goto loc_14f93cc;
                }
                x8 = (int64_t)(*(uint8_t*)(arg1));
                x24 = 0;
                if (((x8) & 1) != 0) goto loc_14f9378;
                loc_14f939c:
                x1 = 4;
                x25 = (int64_t)(((uint64_t)(x8) >> 1));
                if (x25 == 4) {
                    loc_14f93ac:
                    auto call_22_1 = sub_9a8328(arg1, x1, 1, x1, x1, 0, 0);
                    x0 = (int64_t)(call_22_1);
                    x8 = (int64_t)(*(uint8_t*)(arg1));
                }
                loc_14f93cc:
                if ((((int32_t)x8) & 1) != 0) {
                    *(int64_t*)((char*)(arg1) + 0x8) = (x25 + 1);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                } else {
                    *(uint8_t*)(arg1) = ((int32_t)((((int32_t)((((int32_t)x25) << 1))) + 2)));
                    x8 = (int64_t)(x23);
                }
                *(int32_t*)((x8 + (x25 << 2))) = ((int32_t)x24);
                *(int32_t*)((char*)((x8 + (x25 << 2))) + 0x4) = 0;
                x22 = (int64_t)((((int32_t)x22) - 1));
            } while (x22 != 0);
        }
        return x0;
        // 0x14f9248..0x14f9430: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // helper @ 0x14f9b50 (620 bytes, 155 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14f9b50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg1);
        if (x19 != 0) {
            if (((int32_t)(*(int32_t*)(arg1))) != 0) {
                auto call_2_1 = wcslen@plt(arg1);
                x0 = (int64_t)(call_2_1);
                x21 = (int64_t)(call_2_1);
                goto loc_14f9b8c;
            }
        }
        x21 = 0;
        loc_14f9b8c:
        x22 = (int64_t)((arg0 + 16));
        x23 = (int64_t)(((int32_t)x21));
        do {
            auto v5_1 = ((((int32_t)(((uint32_t)(((int32_t)x23)) >> 7))) != 0) ? ((int32_t)((((int32_t)x23) | 128))) : ((int32_t)((((int32_t)x23) & 127))));
            x23 = (int64_t)(((uint32_t)(((int32_t)x23)) >> 7));
            x24 = (int64_t)(v5_1);
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2c))) == 0) {
                x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
                x9 = (int64_t)(*(int64_t*)(arg0));
                if (x9 == 0) {
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)((char*)(arg0) + 0x10)));
                    if ((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - x9)) <= (uint64_t)(x8)) {
                        auto call_8_1 = sub_807e00(x22, ((x8 + 1) - x10));
                        x0 = (int64_t)(call_8_1);
                        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
                        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    }
                }
                *(uint8_t*)((x9 + x8)) = ((int32_t)x24);
            }
            *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 1));
        } while (((int32_t)x23) != 0);
        if (((int32_t)x21) != 0) {
            x9 = 0x110000;
            x10 = (int64_t)(((int32_t)x21));
            if (x10 != 1) goto loc_14f9c24;
            x11 = 0;
            x23 = 0;
            goto loc_14f9ccc;
        }
        x23 = 0;
        loc_14f9d24: // loop header
        auto v27_1 = ((((int32_t)(((uint32_t)(((int32_t)x23)) >> 7))) != 0) ? ((int32_t)((((int32_t)x23) | 128))) : ((int32_t)((((int32_t)x23) & 127))));
        x23 = (int64_t)(((uint32_t)(((int32_t)x23)) >> 7));
        x24 = (int64_t)(v27_1);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2c))) == 0) {
            x8 = (int64_t)(((int32_t)x8));
            x9 = (int64_t)(*(int64_t*)(arg0));
            if (x9 == 0) {
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)((char*)(arg0) + 0x10)));
                if ((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - x9)) <= (uint64_t)(x8)) {
                    auto call_30_1 = sub_807e00(x22, ((x8 + 1) - x10));
                    x0 = (int64_t)(call_30_1);
                    x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                }
            }
            *(uint8_t*)((x9 + x8)) = ((int32_t)x24);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
        }
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)x8) + 1)));
        x8 = (int64_t)((((int32_t)x8) + 1));
        if (((int32_t)x23) != 0) goto loc_14f9d24;
        if (((int32_t)x21) != 0) {
            x21 = (int64_t)(((int32_t)x21));
            do {
                auto call_35_1 = sub_14f9518(arg0, *(int32_t*)(x19));
                x0 = (int64_t)(call_35_1);
                x19 = (int64_t)((x19 + 0x4));
                x21 = (int64_t)((x21 - 1));
            } while (x21 != 0);
        }
        return x0;
        loc_14f9c24:
        x11 = (int64_t)((x10 & 0xfffffffe));
        x12 = 0;
        x13 = 0;
        x14 = (int64_t)((arg1 + 4));
        x15 = 1;
        x16 = 3;
        x17 = (int64_t)((x10 & 0xfffffffe));
        do {
            auto v16_1 = (((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x14) - 0x4))) - 128)))) >= (uint64_t)(1920)) ? ((int32_t)x15) : (((int32_t)x15) + 1));
            auto v16_2 = (((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x14))) - 128)))) >= (uint64_t)(1920)) ? ((int32_t)x15) : (((int32_t)x15) + 1));
            auto v16_3 = (((uint64_t)(((int32_t)(((uint32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x14) - 0x4))) - 2048)))) >> 11)))) < (uint64_t)(31)) ? ((int32_t)x16) : ((int32_t)(v16_1)));
            auto v16_4 = (((int32_t)(((uint64_t)(((int32_t)(*(int32_t*)((char*)(x14) - 0x4)))) < (uint64_t)(((int32_t)x9))))) << 2);
            auto v16_5 = (((uint64_t)(((int32_t)(((uint32_t)(((int32_t)((((int32_t)(*(int32_t*)(x14))) - 2048)))) >> 11)))) < (uint64_t)(31)) ? ((int32_t)x16) : ((int32_t)(v16_2)));
            auto v16_6 = ((((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x14) - 0x4)))) >> 16))) != 0) ? ((int32_t)(v16_4)) : ((int32_t)(v16_3)));
            auto v16_7 = ((((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(x14)))) >> 16))) != 0) ? ((int32_t)((((int32_t)(((uint64_t)(((int32_t)(*(int32_t*)(x14)))) < (uint64_t)(((int32_t)x9))))) << 2))) : ((int32_t)(v16_5)));
            x0 = (int64_t)(v16_7);
            x12 = (int64_t)((((int32_t)(v16_6)) + ((int32_t)x12)));
            x13 = (int64_t)((((int32_t)(v16_7)) + ((int32_t)x13)));
            x14 = (int64_t)((x14 + 8));
            x17 = (int64_t)((x17 - 2));
        } while (x17 != 0);
        x23 = (int64_t)((((int32_t)x13) + ((int32_t)x12)));
        if (x11 != x10) {
            loc_14f9ccc:
            x10 = (int64_t)((x10 - x11));
            x12 = (int64_t)((arg1 + (x11 << 2)));
            do {
                x11 = (int64_t)(*(int32_t*)(x12));
                if ((uint64_t)(((int32_t)(x11))) < (uint64_t)(128)) {
                    x11 = 1;
                } else {
                    if ((uint64_t)(((int32_t)x11)) < (uint64_t)(2048)) {
                        x11 = 2;
                    } else {
                        if ((uint64_t)(((int32_t)x11)) < (uint64_t)(65536)) {
                            x11 = 3;
                        } else {
                            x11 = (int64_t)((((int32_t)(((uint64_t)(((int32_t)x11)) < (uint64_t)(((int32_t)x9))))) << 2));
                        }
                    }
                }
                x10 = (int64_t)((x10 - 1));
                x12 = (int64_t)((x12 + 4));
                x23 = (int64_t)((((int32_t)x11) + ((int32_t)x23)));
            } while (x10 != 0);
        }
        goto loc_14f9d24;
        // 0x14f9b50..0x14f9dbc: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 37 basic blocks (0 unwind)
    }

    // helper @ 0x14fa868 (624 bytes, 156 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fa868(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = sub_14fa7b4(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(arg0);
        if (((int32_t)(x19)) != 0) {
            x8 = -1;
            x9 = (int64_t)(((int32_t)x19));
            do {
                x8 = (int64_t)((((int32_t)x8) + 1));
                x9 = (int64_t)(((uint32_t)(((int32_t)x9)) >> 7));
            } while (((int32_t)(x9)) != 0);
            x9 = (int64_t)(*(uint8_t*)((*(int64_t*)(arg0) + 0x2c)));
            x21 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((*(int64_t*)(arg0) + 0x2c));
            if ((uint64_t)(((int32_t)x8)) < (uint64_t)(3)) goto loc_14fa8e0;
            if (((int32_t)x9) == 0) goto loc_14fa940;
            *(int32_t*)((char*)(x21) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x28))) + 1)));
            goto loc_14fa9a0;
        }
        x19 = (int64_t)(*(int64_t*)(arg0));
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x2c))) != 0) {
            x8 = 1;
            x21 = (int64_t)((x19 + 40));
        } else {
            x8 = (int64_t)(*(int32_t*)((x19 + 0x28)));
            x9 = (int64_t)(*(int64_t*)(x19));
            x21 = (int64_t)((x19 + 0x28));
            if (x9 == 0) {
                x9 = (int64_t)(*(int64_t*)((x19 + 0x10)));
                x10 = (int64_t)((*(int64_t*)((char*)((x19 + 0x10)) + 0x8) - *(int64_t*)((x19 + 0x10))));
                x19 = (int64_t)((x19 + 0x10));
                if ((uint64_t)((*(int64_t*)((char*)(x19) + 0x8) - x9)) <= (uint64_t)(x8)) {
                    auto call_12_1 = sub_807e00(x19, ((x8 + 1) - x10));
                    x0 = (int64_t)(call_12_1);
                    x8 = (int64_t)(*(int32_t*)(x21));
                    x9 = (int64_t)(*(int64_t*)(x19));
                }
            }
            *(uint8_t*)((x9 + x8)) = 39;
            x8 = 1;
        }
        loc_14fa9a8:
        *(int32_t*)(x21) = ((int32_t)((((int32_t)(*(int32_t*)(x21))) + ((int32_t)x8))));
        loc_14faa80:
        return x0;
        loc_14fa8e0:
        if (((int32_t)x9) != 0) {
            x23 = (int64_t)((x21 + 40));
            x24 = (int64_t)(x21);
        } else {
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x28));
            x9 = (int64_t)(*(int64_t*)(x21));
            if (x9 == 0) {
                x0 = (int64_t)((x21 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                x10 = (int64_t)((*(int64_t*)((char*)((x21 + 0x10)) + 0x8) - *(int64_t*)((x21 + 0x10))));
                if ((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) <= (uint64_t)(x8)) {
                    auto call_24_1 = sub_807e00(x0, ((x8 + 1) - x10));
                    x0 = (int64_t)(call_24_1);
                    x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x28));
                    x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                }
            }
            *(uint8_t*)((x9 + x8)) = 40;
            x22 = (int64_t)((*(int64_t*)(arg0) + 44));
            x23 = (int64_t)((*(int64_t*)(arg0) + 40));
            x24 = (int64_t)(*(int64_t*)(arg0));
        }
        *(int32_t*)((char*)(x21) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x28))) + 1)));
        x20 = (int64_t)((x24 + 16));
        do {
            auto v27_1 = ((((int32_t)(((uint32_t)(((int32_t)x19)) >> 7))) != 0) ? ((int32_t)((((int32_t)x19) | 128))) : ((int32_t)((((int32_t)x19) & 127))));
            x19 = (int64_t)(((uint32_t)(((int32_t)x19)) >> 7));
            x21 = (int64_t)(v27_1);
            if (((int32_t)(*(uint8_t*)(x22))) == 0) {
                x8 = (int64_t)(*(int32_t*)(x23));
                x9 = (int64_t)(*(int64_t*)(x24));
                if (x9 == 0) {
                    x9 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                    x10 = (int64_t)((*(int64_t*)((char*)(x24) + 0x18) - *(int64_t*)((char*)(x24) + 0x10)));
                    if ((uint64_t)((*(int64_t*)((char*)(x24) + 0x18) - x9)) <= (uint64_t)(x8)) {
                        auto call_30_1 = sub_807e00(x20, ((x8 + 1) - x10));
                        x0 = (int64_t)(call_30_1);
                        x8 = (int64_t)(*(int32_t*)(x23));
                        x9 = (int64_t)(*(int64_t*)(x20));
                    }
                }
                *(uint8_t*)((x9 + x8)) = ((int32_t)x21);
            }
            *(int32_t*)(x23) = ((int32_t)((((int32_t)(*(int32_t*)(x23))) + 1)));
        } while (((int32_t)x19) != 0);
        goto loc_14faa80;
        loc_14fa940:
        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x28));
        x9 = (int64_t)(*(int64_t*)(x21));
        if (x9 == 0) {
            x0 = (int64_t)((x21 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            x10 = (int64_t)((*(int64_t*)((char*)((x21 + 0x10)) + 0x8) - *(int64_t*)((x21 + 0x10))));
            if ((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) <= (uint64_t)(x8)) {
                auto call_16_1 = sub_807e00(x0, ((x8 + 1) - x10));
                x0 = (int64_t)(call_16_1);
                x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x28));
                x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            }
        }
        *(uint8_t*)((x9 + x8)) = 38;
        *(int32_t*)((char*)(x21) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x28))) + 1)));
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x2c))) != 0) {
            x21 = (int64_t)(x20);
            loc_14fa9a0:
            x21 = (int64_t)((x21 + 40));
            loc_14fa9a4: // loop header
            x8 = 4;
            goto loc_14fa9a8;
        }
        x8 = (int64_t)(*(int32_t*)((x20 + 0x28)));
        x9 = (int64_t)(*(int64_t*)(x20));
        x21 = (int64_t)((x20 + 0x28));
        if (x9 == 0) {
            x9 = (int64_t)(*(int64_t*)((x20 + 0x10)));
            x20 = (int64_t)((x20 + 0x10));
            if ((uint64_t)(((x8 + 4) - (*(int64_t*)((char*)(x20) + 0x8) - x9))) > (uint64_t)(0)) {
                auto call_36_1 = sub_807e00(x20);
                x0 = (int64_t)(call_36_1);
                x8 = (int64_t)(*(int32_t*)(x21));
                x9 = (int64_t)(*(int64_t*)(x20));
            }
        }
        *(int32_t*)((x9 + x8)) = ((int32_t)x19);
        goto loc_14fa9a4;
        // 0x14fa868..0x14faad8: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 38 basic blocks (0 unwind)
    }

    // helper @ 0x14fb188 (388 bytes, 97 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fb188(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14fa7b4(arg0);
        if ((((int32_t)(((int32_t)(arg3)))) & 1) != 0) {
            local_0 = 0;
            local_10 = 0;
            auto call_1_1 = strlen@plt(arg2);
            x21 = (int64_t)(call_1_1);
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14fb2e8;
            if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_14fb26c;
            local_0 = (int64_t)(((int32_t)((x21 << 1))));
            x22 = (int64_t)((sp | 1));
            if (x21 != 0) goto loc_14fb28c;
            goto loc_14fb29c;
        }
        x0 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2c))) == 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x28));
            x9 = (int64_t)(*(int64_t*)(x21));
            if (x9 == 0) {
                x0 = (int64_t)((x21 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                x10 = (int64_t)((*(int64_t*)((char*)((x21 + 0x10)) + 0x8) - *(int64_t*)((x21 + 0x10))));
                if ((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) <= (uint64_t)(x8)) {
                    sub_807e00(x0, ((x8 + 1) - x10));
                    x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x28));
                    x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                }
            }
            *(uint8_t*)((x9 + x8)) = 129;
            x0 = (int64_t)(*(int64_t*)(arg0));
        }
        *(int32_t*)((char*)(x21) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x28))) + 1)));
        auto call_10_1 = sub_14f900c(x0, arg2);
        x0 = (int64_t)(call_10_1);
        loc_14fb2bc:
        return x0;
        loc_14fb26c:
        auto call_11_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
        local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
        x22 = (int64_t)(call_11_1);
        loc_14fb28c:
        memcpy@plt(x22, arg2, x21);
        loc_14fb29c:
        *(uint8_t*)((char*)(x22) + x21) = 0;
        auto call_13_1 = sub_14f9dbc(arg0, sp);
        x0 = (int64_t)(call_13_1);
        if (((local_0) & 1) != 0) {
            auto call_14_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_14_1);
        }
        goto loc_14fb2bc;
        loc_14fb2e8:
        throw_length_error_0x5ac64c(sp);
        // 0x14fb188..0x14fb30c: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x14fd924 (1292 bytes, 323 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fd924(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x19 = (int64_t)(sret_x8);
        if (((int32_t)(x1)) != 0) {
            *(int32_t*)((char*)(*(int64_t*)(x0)) + 0x28) = ((int32_t)x1);
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x0)));
            x9 = (int64_t)(((int32_t)x1));
            x10 = (int64_t)(*(int64_t*)(*(int64_t*)(x0)));
            x20 = (int64_t)(*(int64_t*)(x0));
            if (x8 == 0) {
                x10 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            }
            *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)x1) + 1)));
            bool cond_3 = ((uint64_t)(((int32_t)((((int32_t)(*(uint8_t*)((char*)(x10) + x9))) - 8)))) > (uint64_t)(180));
            int64_t prev_x9_3 = x9;
            x9 = (int64_t)((((int32_t)x1) + 1));
            x10 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x10) + prev_x9_3))) - 8));
            if (!cond_3) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c4d008) + (x10 << 2)) + g_data_0x1c4d008)))))) { // jump table @ 0x1c4d008
                    case 0: goto loc_14fdb60;
                    case 1: case 3: case 4: case 5: case 6: case 7: case 9: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 25: case 27: case 28: case 29: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 57: case 59: case 60: case 61: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126: case 127: case 128: case 129: case 130: case 131: case 132: case 133: case 134: case 135: case 136: case 137: case 138: case 139: case 140: case 141: case 142: case 143: case 144: case 145: case 146: case 147: case 148: case 149: case 150: case 151: case 152: case 153: case 154: case 155: case 156: case 157: case 158: case 159: case 160: case 161: case 162: case 163: case 164: case 165: case 166: case 167: case 172: case 173: case 174: case 175: goto loc_14fd9b0;
                    case 2: goto loc_14fdb34;
                    case 8: goto loc_14fdb8c;
                    case 10: goto loc_14fdb78;
                    case 24: case 30: goto loc_14fd998;
                    case 26: goto loc_14fdbbc;
                    case 56: case 62: goto loc_14fda34;
                    case 58: goto loc_14fdc30;
                    case 168: goto loc_14fdad0;
                    case 169: goto loc_14fdb48;
                    case 170: goto loc_14fdae8;
                    case 171: goto loc_14fdab8;
                    case 176: goto loc_14fdbdc;
                    case 177: goto loc_14fdc08;
                    case 178: goto loc_14fdc90;
                    case 179: goto loc_14fdc5c;
                    case 180: goto loc_14fda64;
                    default: goto loc_14fd9b0;
                }
                loc_14fdb60:
                x9 = (int64_t)(((int32_t)x9));
                if (x8 != 0) goto loc_14fdb6c;
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                goto loc_14fdb6c;
            }
        }
        loc_14fd9b0:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        if ((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x2) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x2);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_14fddd4;
            x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_14fda1c;
                goto loc_14fda2c;
            }
            auto call_14_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_14_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_14_1);
            loc_14fda1c:
            x0 = (int64_t)(x19);
            x1 = (int64_t)(x21);
            loc_14fda24: // loop header
            auto call_16_1 = memcpy@plt(x0, x1, x20);
            x0 = (int64_t)(call_16_1);
            loc_14fda2c:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        loc_14fdda8:
        return x0;
        loc_14fd998:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        }
        int64_t prev_x8_7 = x8;
        x8 = (int64_t)((((int32_t)x1) + 5));
        x9 = (int64_t)(*(int32_t*)((char*)(prev_x8_7) + x9));
        loc_14fdba0:
        *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)x8);
        auto call_47_1 = sub_14d5764("%d", ((int32_t)x9), /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_47_1);
        goto loc_14fdda8;
        loc_14fda34:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        }
        *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)x1) + 9)));
        auto call_20_1 = sub_14d5764("%li", *(int64_t*)((char*)(x8) + x9), /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_20_1);
        goto loc_14fdda8;
        loc_14fda64:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        }
        *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)x1) + 2)));
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = ((int32_t)((((((int32_t)(*(uint8_t*)((char*)(x8) + x9))) != 0) ? 4 : (4 + 1)) << 1)));
        x0 = (int64_t)((sret_x8 + 1));
        x1 = (int64_t)(((((int32_t)(*(uint8_t*)((char*)(x8) + x9))) == 0) ? "false" : "true"));
        x19 = (int64_t)((sret_x8 + 1));
        x20 = (int64_t)(((((int32_t)(*(uint8_t*)((char*)(x8) + x9))) != 0) ? 4 : (4 + 1)));
        goto loc_14fda24;
        loc_14fdab8:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 != 0) {
            *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + x9));
        } else {
            *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            auto v59_1 = ((*(int64_t*)((char*)(x20) + 0x10) == *(int64_t*)((char*)(x20) + 0x18)) ? 0 : *(int64_t*)((char*)(x20) + 0x10));
            x8 = (int64_t)(v59_1);
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x20) + 0x10)) + x9));
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_60_1 = wcslen@plt((x8 + ((uint32_t)(((int32_t)x9)))));
        sub_5b5b84(sp, (x8 + ((uint32_t)(((int32_t)x9)))), call_60_1);
        auto call_60_3 = sub_14cfba4(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_60_3);
        loc_14fdd10:
        if (((local_0) & 1) != 0) {
            auto call_62_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_62_1);
        }
        goto loc_14fdda8;
        loc_14fdad0:
        *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        x9 = (int64_t)((((int32_t)x1) + 5));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            loc_14fdd38:
            x8 = (int64_t)((((nzcv & 4u) != 0u) ? 0 : x8));
        }
        loc_14fdd3c:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_65_1 = strlen@plt((x8 + ((uint32_t)(((int32_t)x9)))));
        x0 = (int64_t)(call_65_1);
        x20 = (int64_t)((x8 + ((uint32_t)(((int32_t)x9)))));
        x21 = (int64_t)(call_65_1);
        if ((uint64_t)(x0) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x21 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x21 != 0) goto loc_14fdd94;
                goto loc_14fdda4;
            }
            auto call_69_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x21;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_69_1;
            *(int64_t*)(sret_x8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_69_1);
            loc_14fdd94:
            auto call_70_1 = memcpy@plt(x19, x20, x21);
            x0 = (int64_t)(call_70_1);
            loc_14fdda4:
            *(uint8_t*)((char*)(x19) + x21) = 0;
            goto loc_14fdda8;
        }
        loc_14fddd4:
        throw_length_error_0x5ac64c(sret_x8);
        loc_14fdae8:
        *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        x9 = (int64_t)((((int32_t)x1) + 5));
        if (x8 == 0) {
            auto v29_1 = ((*(int64_t*)((char*)(x20) + 0x10) == *(int64_t*)((char*)(x20) + 0x18)) ? 0 : *(int64_t*)((char*)(x20) + 0x10));
            x8 = (int64_t)(v29_1);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_30_1 = wcslen@plt((x8 + ((uint32_t)(((int32_t)x9)))));
        sub_5b5b84(sp, (x8 + ((uint32_t)(((int32_t)x9)))), call_30_1);
        auto call_30_3 = sub_14cfba4(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_30_3);
        goto loc_14fdd10;
        loc_14fdb34:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        }
        x9 = (int64_t)(*(uint8_t*)((char*)(x8) + x9));
        loc_14fdb70:
        x8 = (int64_t)((((int32_t)x1) + 2));
        goto loc_14fdba0;
        loc_14fdb48:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 != 0) {
            *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + x9));
        } else {
            *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x20) + 0x10)) + x9));
            goto loc_14fdd38;
        }
        goto loc_14fdd3c;
        loc_14fdb6c:
        x9 = (int64_t)(*(int8_t*)((char*)(x8) + x9));
        goto loc_14fdb70;
        loc_14fdb78:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        }
        x9 = (int64_t)(*(uint16_t*)((char*)(x8) + x9));
        loc_14fdb9c:
        x8 = (int64_t)((((int32_t)x1) + 3));
        goto loc_14fdba0;
        loc_14fdb8c:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        }
        x9 = (int64_t)(*(int16_t*)((char*)(x8) + x9));
        goto loc_14fdb9c;
        loc_14fdbbc:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        }
        *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        loc_14fdc48:
        auto call_56_1 = sub_14d5764("%f", /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_56_1);
        goto loc_14fdda8;
        loc_14fdbdc:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 16;
        *(int64_t*)((char*)(sret_x8) + 0x1) = 0x3e7463656a624f3c;
        *(uint8_t*)((char*)(sret_x8) + 0x9) = 0;
        goto loc_14fdda8;
        loc_14fdc08:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 14;
        *(int64_t*)((char*)(sret_x8) + 0x1) = 0x3e79617272413c;
        goto loc_14fdda8;
        loc_14fdc30:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        }
        *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)x1) + 9)));
        goto loc_14fdc48;
        loc_14fdc5c:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 24;
        *(int32_t*)((char*)(sret_x8) + 0x9) = ((int32_t)(0x3e626f6c /* 0.22112817f */));
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("<BinaryBlob>");
        *(uint8_t*)((char*)(sret_x8) + 0xd) = 0;
        goto loc_14fdda8;
        loc_14fdc90:
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d9294(sp, x20);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        sub_14da06c(sp, sret_x8, 0);
        auto call_58_4 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_58_4);
        goto loc_14fdda8;
        // 0x14fd924..0x14fde30: 323 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 83 basic blocks (2 unwind)
    }

    // helper @ 0x150888c (684 bytes, 171 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_150888c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_8 = 0;
        auto v0_1 = *(uint8_t*)((((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
        local_10 = (int64_t)(sret_x8);
        x0 = (int64_t)(arg0);
        x10 = (int64_t)(v0_1);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)((((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
        x25 = (int64_t)(*(uint8_t*)(arg2));
        if (((int32_t)(x10)) != 0) {
            x8 = (int64_t)((x22 + 1));
            x9 = 0x811c9dc5;
            x11 = 0x1000193;
            do {
                bool cond_2 = (((int32_t)(*(uint8_t*)(x8))) != 0);
                int64_t prev_x8_2 = x8;
                x8 = (int64_t)((x8 + 0x1));
                x9 = (int64_t)((((int32_t)((((int32_t)x9) * ((int32_t)x11)))) ^ ((int32_t)(((int8_t)(((int32_t)x10)))))));
                x10 = (int64_t)(*(uint8_t*)(prev_x8_2));
            } while (cond_2);
            x27 = (int64_t)(((int32_t)x9));
            goto loc_1508914;
        }
        x27 = 0x811c9dc5;
        loc_1508914:
        auto v5_1 = (x27 - (((uint64_t)(x27) / (uint64_t)((*(int64_t*)((char*)(arg0) + 0x10) & 0xffffffff))) * (*(int64_t*)((char*)(arg0) + 0x10) & 0xffffffff)));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x26 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (v5_1 << 3)));
        x28 = (int64_t)(*(int64_t*)((*(int64_t*)((char*)(arg0) + 0x8) + (v5_1 << 3))));
        if (*(int64_t*)(x26) != 0) {
            local_8 = (int64_t)((arg2 + 1));
            x20 = (int64_t)((-((uint64_t)(x25) >> 1)));
            x24 = (int64_t)((((((int32_t)x25) & 1) == 0) ? ((uint64_t)(x25) >> 1) : *(int64_t*)((char*)(arg2) + 0x8)));
            do {
                auto v7_1 = (((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x28)) >> 1) : *(int64_t*)((char*)(x28) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x28));
                if (x24 == v7_1) {
                    x1 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x28) + 0x10) : (x28 + 1)));
                    if ((((int32_t)x25) & 1) == 0) {
                        if (x24 == 0) goto loc_15089d0;
                        x8 = (int64_t)(x20);
                        x9 = (int64_t)(local_8);
                        do {
                            if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_15089c0;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != 0);
                        goto loc_15089cc;
                    }
                    if (x24 == 0) goto loc_15089d0;
                    auto call_15_1 = memcmp@plt(x22, x1, x24);
                    x0 = (int64_t)(call_15_1);
                    if (((int32_t)(x0)) == 0) goto loc_15089d0;
                }
                loc_15089c0:
                x28 = (int64_t)(*(int64_t*)((char*)(x28) + 0x20));
            } while (x28 != 0);
        }
        loc_15089e0:
        eastl_prime_rehash_policy_GetRehashRequired@plt((arg0 + 32), ((int32_t)x23), *(int32_t*)((char*)(arg0) + 0x18), 1, /* sret_x8= */ &local_20);
        auto call_20_2 = operator_new_array@plt(64);
        *(int64_t*)((char*)(((call_20_2 + 23) & 0xfffffffffffffff0)) - 0x8) = call_20_2;
        *(int64_t*)(((call_20_2 + 23) & 0xfffffffffffffff0)) = 0;
        *(int64_t*)((char*)(((call_20_2 + 23) & 0xfffffffffffffff0)) + 0x8) = 0;
        *(int64_t*)((char*)(((call_20_2 + 23) & 0xfffffffffffffff0)) + 0x10) = 0;
        x0 = (int64_t)(call_20_2);
        x22 = (int64_t)(((call_20_2 + 23) & 0xfffffffffffffff0));
        if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
            *(__int128*)(x22) = *(__int128*)(arg2);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_1508b30;
            x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x24 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_1508a78;
                goto loc_1508a88;
            }
            auto call_26_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x22) + 0x8) = x23;
            *(int64_t*)((char*)(x22) + 0x10) = call_26_1;
            *(int64_t*)(x22) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_26_1);
            loc_1508a78:
            auto call_27_1 = memcpy@plt(x24, x21, x23);
            x0 = (int64_t)(call_27_1);
            loc_1508a88:
            *(uint8_t*)((char*)(x24) + x23) = 0;
        }
        *(int32_t*)((char*)(x22) + 0x18) = 0;
        *(int64_t*)((char*)(x22) + 0x20) = 0;
        if (((int32_t)(local_20)) != 0) {
            auto call_30_1 = sub_1508b38(arg0, local_24);
            x0 = (int64_t)(call_30_1);
            x12 = (int64_t)(local_18);
            x20 = (int64_t)((x27 - (((uint64_t)(x27) / (uint64_t)(local_24)) * local_24)));
        } else {
            x12 = (int64_t)(local_18);
        }
        *(int64_t*)((char*)(x22) + 0x20) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + (x20 << 3));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + (x20 << 3)) = x22;
        *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        *(int64_t*)(local_10) = x22;
        *(int64_t*)((char*)(local_10) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + (x20 << 3));
        *(uint8_t*)((char*)(local_10) + 0x10) = 1;
        loc_1508afc:
        return x0;
        loc_15089cc:
        if (x28 != 0) {
            loc_15089d0:
            *(int64_t*)(local_10) = x28;
            *(int64_t*)((char*)(local_10) + 0x8) = x26;
            *(uint8_t*)((char*)(local_10) + 0x10) = 0;
            x12 = (int64_t)(local_18);
            goto loc_1508afc;
        }
        goto loc_15089e0;
        loc_1508b30:
        throw_length_error_0x5ac64c(x22);
        // 0x150888c..0x1508b38: 171 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 37 basic blocks (0 unwind)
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

    // helper @ 0x1631218 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1631218(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_1631218(arg0, *(int64_t*)(arg1));
            sub_1631218(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x1631218..0x1631264: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x24df6b8) ---
    //   [0] 0x1619574  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x161965c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1629564  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1629638  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x1629714  own implementation (rendered above); introduced by Reflection::RType
    //   [8] 0x162006c  inherited, implemented by Reflection::RNamedType; introduced by Reflection::RType
    //   [9] 0x162011c  inherited, implemented by Reflection::RNamedType; introduced by Reflection::RType
    //   [10] 0x16224dc  own implementation (rendered above); introduced by Reflection::RType
    //   [11] 0x1622714  own implementation (rendered above); introduced by Reflection::RType
    //   [12] 0x1628ad4  inherited, implemented by Reflection::RType; introduced by Reflection::RType
    //   [13] 0x1628b80  inherited, implemented by Reflection::RNamedType; introduced by Reflection::RNamedType
};
