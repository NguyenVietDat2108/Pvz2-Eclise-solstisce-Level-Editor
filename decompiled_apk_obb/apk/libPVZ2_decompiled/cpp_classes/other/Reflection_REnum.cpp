// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Reflection::REnum | VTable: 0x24df6b8 (14 virtual slots) | type_info 0x24df730 | sizeof: 0xd0 (208 bytes)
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
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25a0340) = call_1_1;
            auto call_1_2 = Reflection_RNamedType_getRtClass_0x1618f84();
            call_1_1->vfunc_8("Reflection::REnum", call_1_2, &Reflection_REnum_construct_0x16195d8);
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
    // helper @ 0x14fa868 (624 bytes, 156 instructions, role=helper_d1, classCallers=4)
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

    // helper @ 0x1619510 (100 bytes, 25 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    static auto Reflection_REnum_getRtClass_0x1619510(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a0340));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25a0340) = call_1_1;
            auto call_1_2 = Reflection_RNamedType_getRtClass_0x1618f84();
            call_1_1->vfunc_8("Reflection::REnum", call_1_2, &Reflection_REnum_construct_0x16195d8);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a0340));
        }
        return x0;
        // 0x1619510..0x1619574: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16195d8 (132 bytes, 33 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    auto Reflection_REnum_construct_0x16195d8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(208);
        sub_161a5ac();
        *(int64_t*)(call_0_1) = &vtable_Reflection_REnum;
        *(int64_t*)((char*)(call_0_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x60) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x68) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x80) = 0;
        *(int64_t*)((call_0_1 + 0xa0)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x98) = (call_0_1 + 0xa0);
        *(int64_t*)((char*)(call_0_1) + 0xa8) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0xb0) = 0;
        *(int64_t*)((call_0_1 + 0xc0)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xc8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xb8) = (call_0_1 + 0xc0);
        return call_0_1;
        // 0x16195d8..0x161965c: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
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
