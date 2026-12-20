// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::ResourceInfoTypes::FontRes | VTable: 0x24e0858 (11 virtual slots) | type_info 0x24e08b0
// C++ name: Sexy::ResourceInfoTypes::FontRes
// Inheritance (RTTI primary bases): Sexy::ResourceInfoTypes::FontRes -> Sexy::ResourceInfo -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_ResourceInfoTypes_FontRes : public Sexy_ResourceInfo {
public:
    // Member Fields (14 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_40; // +0x40
    int64_t ptr_68; // +0x68
    int64_t ptr_70; // +0x70
    uint8_t u8_88; // +0x88
    int64_t ptr_90; // +0x90
    int64_t ptr_98; // +0x98
    uint8_t u8_a0; // +0xa0
    uint8_t u8_a1; // +0xa1
    uint8_t u8_a2; // +0xa2
    uint8_t u8_a3; // +0xa3
    uint8_t u8_a4; // +0xa4
    int32_t i32_a8; // +0xa8

    // vtable[0] @ 0x16418ec (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_16417d0(this);
        // 0x16418ec..0x16418f0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1641a0c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1641a0c..0x1641a14: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x164f678 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_ResourceInfoTypes_FontRes;
        if (((this->u8_88) & 1) != 0) {
            operator_delete@plt(this->ptr_98);
        }
        return Sexy_ResourceInfo_vfunc_2_0x164f7d0(this);
        // 0x164f678..0x164f6b8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x164f6b8 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_ResourceInfoTypes_FontRes;
        if (((this->u8_88) & 1) != 0) {
            operator_delete@plt(this->ptr_98);
        }
        Sexy_ResourceInfo_vfunc_2_0x164f7d0(this);
        return operator_delete@plt(this);
        // 0x164f6b8..0x164f700: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1642dc8 (648 bytes, 162 instructions)
    // strings: [", \r\n\t",", \r\n\t"]
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        auto call_0_1 = RtWeakPtr_IsNull_0x14d926c((this + 32));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((this + 32));
        x20 = (int64_t)(this);
        if (((x0) & 1) == 0) {
            if (((int32_t)(this->u8_a0)) == 0) {
                x19 = (int64_t)RtWeakPtr_Resolve(x19);
                if (x19 != 0) {
                    auto call_7_1 = sub_17438a8();
                    auto vcall_7_2 = x19->vfunc_4(call_7_1);
                    if (((vcall_7_2) & 1) != 0) {
                        auto call_8_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
                        x0 = (int64_t)(call_8_1);
                        x8 = (int64_t)((this + 0x88));
                        x9 = (int64_t)(*(uint8_t*)((this + 0x88)));
                        if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_1642ef4;
                        if (((uint64_t)(x9) >> 1) != 0) goto loc_1642efc;
                        goto loc_1642ec4;
                    }
                }
                auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
                x0 = (int64_t)(call_11_1);
            }
        }
        loc_1642ec4: // loop header
        return x0;
        loc_1642ef4:
        if (this->ptr_90 == 0) goto loc_1642ec4;
        loc_1642efc:
        if ((((int32_t)x9) & 1) == 0) {
        } else {
        }
        strcpy@plt(&local_28);
        auto call_18_2 = strtok@plt(&local_28, ", \r\n\t");
        x21 = (int64_t)(call_18_2);
        if (x21 != 0) {
            x20 = (int64_t)(", \r\n\t");
            x26 = (int64_t)((&local_8 | 1));
            do {
                local_8 = 0;
                local_18 = 0;
                auto call_20_1 = strlen@plt(x21);
                x22 = (int64_t)(call_20_1);
                x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0xc8));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1642ff8;
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_8 = (int64_t)(((int32_t)((x22 << 1))));
                    x23 = (int64_t)(x26);
                    if (x22 != 0) goto loc_1642f9c;
                    goto loc_1642fac;
                }
                auto call_24_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_8 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_24_1);
                loc_1642f9c:
                memcpy@plt(x23, x21, x22);
                loc_1642fac:
                *(uint8_t*)((char*)(x23) + x22) = 0;
                ((auto(*)(...))(x27))(x19, &local_8);
                if (((local_8) & 1) != 0) {
                    operator_delete@plt(local_18);
                }
                auto call_28_1 = strtok@plt(0, x20);
                x21 = (int64_t)(call_28_1);
            } while (x21 != 0);
        }
        auto vcall_29_1 = x19->vfunc_29();
        x0 = (int64_t)(vcall_29_1);
        goto loc_1642ec4;
        loc_1642ff8:
        throw_length_error_0x5ac64c(&local_8);
        // 0x1642dc8..0x1643050: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 38 basic blocks (2 unwind)
    }

    // vtable[9] @ 0x164c8a8 (1744 bytes, 436 instructions)
    // strings: ["!ref:","Failed to load font: %s",", \r\n\t",", \r\n\t","Ref Font not found: "]
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0;
        pthread_mutex_lock@plt((this->ptr_8 + 424));
        RtWeakPtr_InitNull_0x14d90dc(&local_58);
        sub_14d91c8((this + 32), &local_58);
        RtWeakPtr_Reset_0x14d9154(&local_58);
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_0_5 = strlen@plt(this->ptr_40);
        x20 = (int64_t)(this);
        x21 = (int64_t)((this->ptr_8 + 424));
        x22 = (int64_t)(this->ptr_40);
        x23 = (int64_t)(call_0_5);
        x26 = (int64_t)(__tp_idr_el0());
        x28 = (int64_t)((this + 32));
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((x23 << 1))));
                x24 = (int64_t)((&local_40 | 1));
                if (x23 != 0) goto loc_164c968;
                goto loc_164c978;
            }
            auto call_4_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_4_1);
            loc_164c968:
            memcpy@plt(x24, x22, x23);
            loc_164c978:
            *(uint8_t*)((char*)(x24) + x23) = 0;
            if (((int32_t)(this->u8_a0)) != 0) {
                auto call_7_1 = operator_new@plt(72);
                sub_1534d30(call_7_1, &local_40, this->i32_a8, (((int32_t)(this->u8_a1)) != 0), this->u8_a2, this->u8_a3);
                *(uint8_t*)((char*)(call_7_1) + 0x41) = 0;
                *(uint8_t*)((char*)(call_7_1) + 0x40) = ((int32_t)(this->u8_a4));
                x22 = (int64_t)(call_7_1);
                loc_164c9c0: // loop header
                auto vcall_8_1 = x22->vfunc_7();
                x23 = (int64_t)(vcall_8_1);
                if (x23 == 0) goto loc_164cc6c;
                x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x28));
                if (x8 == 0) goto loc_164cab8;
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x90))) == 0) goto loc_164cab8;
                x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x40));
                x19 = (int64_t)(*(int64_t*)((char*)(x23) + 0x38));
                if (x8 != x19) {
                    x21 = (int64_t)(x8);
                    do {
                        x21 = (int64_t)((x21 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x21);
                    } while (x19 != x8);
                }
                *(int64_t*)((char*)(x23) + 0x40) = x19;
                *(uint8_t*)((char*)(x23) + 0x51) = 0;
                x8 = (int64_t)((this + 0x88));
                x9 = (int64_t)(*(uint8_t*)((this + 0x88)));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_164cb64;
                if (((uint64_t)(x9) >> 1) == 0) goto loc_164cc6c;
                loc_164ca38: // loop header
                if ((((int32_t)x9) & 1) != 0) goto loc_164cb74;
                goto loc_164cb78;
            }
            auto call_20_1 = strncmp@plt(((((local_40) & 1) == 0) ? (&local_40 | 1) : local_50), "!ref:", 5);
            x19 = (int64_t)(local_40);
            x22 = (int64_t)(((((local_40) & 1) == 0) ? (&local_40 | 1) : local_50));
            if (((int32_t)(call_20_1)) != 0) {
                auto call_21_1 = operator_new@plt(144);
                local_58 = 0;
                local_60 = 0;
                local_68 = 0;
                sub_1743d10(call_21_1, *(int64_t*)((char*)(this->ptr_8) + 0x1a0), &local_40, &local_58);
                x22 = (int64_t)(call_21_1);
                if (((local_58) & 1) == 0) goto loc_164c9c0;
                operator_delete@plt(local_68);
                goto loc_164c9c0;
            }
            local_58 = 0;
            local_60 = 0;
            local_68 = 0;
            x8 = (int64_t)((((((int32_t)x19) & 1) == 0) ? ((uint64_t)(x19) >> 1) : local_48));
            if ((uint64_t)(x8) <= (uint64_t)(4)) goto loc_164ce30;
            x23 = (int64_t)((x8 - 5));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_164ce38;
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_58 = (int64_t)(((int32_t)((x23 << 1))));
                x24 = (int64_t)((&local_58 | 1));
                if (x23 != 0) goto loc_164cd2c;
                goto loc_164cd3c;
            }
            auto call_51_1 = operator_new@plt(((x8 + 11) & 0xfffffffffffffff0));
            local_58 = (int64_t)((((x8 + 11) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_51_1);
            loc_164cd2c:
            memcpy@plt(x24, (x22 + 5), x23);
            loc_164cd3c:
            *(uint8_t*)((char*)(x24) + x23) = 0;
            auto call_53_1 = sub_16417d0();
            auto call_53_2 = sub_1644e7c(this->ptr_8, call_53_1, &local_58);
            x23 = (int64_t)(call_53_2);
            if (x23 != 0) {
                auto call_54_1 = sub_164cf78(x23);
                x22 = (int64_t)(call_54_1);
                if (x22 != 0) {
                    auto call_55_1 = sub_174ca38();
                    auto vcall_55_2 = x22->vfunc_4(call_55_1);
                    if (((vcall_55_2) & 1) != 0) {
                        auto vcall_56_1 = x22->vfunc_18();
                        RtWeakPtr_CopyAssign_0x14d920c((this + 40), (x23 + 24));
                        x19 = 1;
                        x22 = (int64_t)(vcall_56_1);
                        if (((local_58) & 1) != 0) goto loc_164ce00;
                        goto loc_164ce08;
                    }
                }
            }
            sub_695840("Ref Font not found: ", &local_58, /* sret_x8= */ &local_28);
            sub_1645678(this->ptr_8, &local_28);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            x19 = 0;
            x22 = 0;
            if (((local_58) & 1) != 0) {
                loc_164ce00:
                operator_delete@plt(local_68);
            }
            loc_164ce08:
            if ((((int32_t)x19) & 1) != 0) goto loc_164c9c0;
            loc_164ce0c:
            x20 = 0;
            if (((local_40) & 1) != 0) goto loc_164ccc8;
            goto loc_164ccd0;
        }
        throw_length_error_0x5ac64c(&local_40);
        loc_164cab8:
        if (x22 != 0) {
            x22->vfunc_3();
        }
        sub_14d5764("Failed to load font: %s", ((((local_40) & 1) == 0) ? (&local_40 | 1) : local_50), /* sret_x8= */ &local_58);
        sub_1645678(this->ptr_8, &local_58);
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        goto loc_164ce0c;
        loc_164cb64:
        if (this->ptr_90 != 0) goto loc_164ca38;
        loc_164cc6c:
        auto call_47_1 = sub_14d90fc(&local_28, (this + 24));
        sub_164b7a4(call_47_1, 0, x22, &local_28, 1, /* sret_x8= */ &local_58);
        sub_14d91c8(x28, &local_58);
        RtWeakPtr_Reset_0x14d9154(&local_58);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        this->vfunc_7() /* Sexy::ResourceInfoTypes::FontRes::vfunc_7 */;
        x20 = 1;
        if (((local_40) & 1) != 0) {
            loc_164ccc8: // loop header
            operator_delete@plt(local_50);
        }
        loc_164ccd0: // loop header
        pthread_mutex_unlock@plt(x21);
        return ((int32_t)x20);
        loc_164cb74:
        loc_164cb78:
        strcpy@plt(&local_58);
        auto call_35_2 = strtok@plt(&local_58, ", \r\n\t");
        x25 = (int64_t)(call_35_2);
        if (x25 != 0) {
            x19 = (int64_t)(", \r\n\t");
            do {
                local_28 = 0;
                local_38 = 0;
                auto call_37_1 = strlen@plt(x25);
                x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0xc8));
                x26 = (int64_t)(call_37_1);
                if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_164ce1c;
                if ((uint64_t)(x26) < (uint64_t)(23)) {
                    local_28 = (int64_t)(((int32_t)((x26 << 1))));
                    if (x26 != 0) goto loc_164cc14;
                    goto loc_164cc24;
                }
                auto call_41_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
                local_28 = (int64_t)((((x26 + 16) & 0xfffffffffffffff0) | 1));
                x27 = (int64_t)(call_41_1);
                loc_164cc14:
                memcpy@plt(x27, x25, x26);
                loc_164cc24:
                *(uint8_t*)((char*)(x27) + x26) = 0;
                ((auto(*)(...))(x21))(x23, &local_28);
                if (((local_28) & 1) != 0) {
                    operator_delete@plt(local_38);
                }
                auto call_45_1 = strtok@plt(0, x19);
                x25 = (int64_t)(call_45_1);
            } while (x25 != 0);
        }
        x23->vfunc_29();
        goto loc_164cc6c;
        loc_164ce1c:
        throw_length_error_0x5ac64c(&local_28);
        loc_164ce30:
        throw_length_error_0x6aab58(&local_58);
        loc_164ce38:
        throw_length_error_0x5ac64c(&local_58);
        // 0x164c8a8..0x164cf78: 436 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 109 basic blocks (19 unwind)
    }

    // vtable[10] @ 0x1647170 (1420 bytes, 355 instructions)
    // strings: ["tags","!sys:","size","bold","italic","shadow","underline","SysFont needs point size"]
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        sub_5afa28(&local_20, "tags", 4);
        local_8 = 0;
        local_18 = 0;
        auto call_0_2 = sub_5b2aa4(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), &local_20);
        sub_14fd924(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), ((int32_t)(call_0_2)), &local_8, /* sret_x8= */ &local_40);
        x20 = (int64_t)((this + 0x88));
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            this->vtable = 0;
        } else {
            *(uint8_t*)(this->ptr_98) = 0;
            this->ptr_90 = 0;
        }
        sub_5c4644(this, 0);
        this->ptr_10 = local_50;
        this->vtable = *(__int128*)(&local_40);
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_7_1 = strncmp@plt(this->ptr_40, "!sys:", 5);
        x20 = (int64_t)(this->ptr_40);
        if (((int32_t)(call_7_1)) != 0) {
            this->u8_a0 = 0;
            loc_1647268: // loop header
            x0 = 1;
            loc_164726c: // loop header
            return x0;
        }
        this->u8_a0 = 1;
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_12_1 = strlen@plt(x20);
        x21 = (int64_t)(call_12_1);
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_40 | 1));
                if (x21 != 0) goto loc_16472f8;
                goto loc_1647308;
            }
            auto call_16_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_16_1);
            loc_16472f8:
            memcpy@plt(x22, x20, x21);
            loc_1647308:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            x8 = (int64_t)(((((local_40) & 1) == 0) ? ((uint64_t)(local_40) >> 1) : local_48));
            x9 = (int64_t)(local_40);
            if ((uint64_t)(x8) <= (uint64_t)(4)) goto loc_1647648;
            x20 = (int64_t)((x8 - 5));
            x23 = (int64_t)((((((int32_t)x9) & 1) == 0) ? (&local_40 | 1) : local_50));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1647650;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_20 | 1));
                if (x20 != 0) goto loc_1647390;
                goto loc_16473a0;
            }
            auto call_23_1 = operator_new@plt(((x8 + 11) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x8 + 11) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_23_1);
            loc_1647390:
            memcpy@plt(x21, (x23 + 5), x20);
            loc_16473a0:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            x20 = (int64_t)((this + 0x60));
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                *(uint16_t*)(x20) = 0;
            } else {
                *(uint8_t*)(this->ptr_70) = 0;
                this->ptr_68 = 0;
            }
            sub_5c4644(x20, 0);
            *(__int128*)(x20) = *(__int128*)(&local_20);
            *(int64_t*)((char*)(x20) + 0x10) = local_30;
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                x8 = (int64_t)((x20 + 1));
            } else {
                x8 = (int64_t)(this->ptr_70);
            }
            this->ptr_40 = x8;
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            sub_5afa28(&local_20, "size", 4);
            auto call_31_2 = sub_5b2aa4(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), &local_20);
            auto call_31_3 = sub_14fc8a0(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), ((int32_t)(call_31_2)), 0);
            this->i32_a8 = ((int32_t)(call_31_3));
            x0 = (int64_t)(call_31_3);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
                x0 = (int64_t)(this->i32_a8);
            }
            x20 = (int64_t)(this->ptr_8);
            if (((int32_t)x0) > 0) {
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                sub_5afa28(&local_20, "bold", 4);
                auto call_34_2 = sub_5b2aa4(*(int64_t*)((char*)(x20) + 0x1d0), &local_20);
                auto call_34_3 = sub_14fc654(*(int64_t*)((char*)(x20) + 0x1d0), ((int32_t)(call_34_2)), 0);
                this->u8_a1 = ((int32_t)((((int32_t)(call_34_3)) & 1)));
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                sub_5afa28(&local_20, "italic", 6);
                auto call_36_2 = sub_5b2aa4(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), &local_20);
                auto call_36_3 = sub_14fc654(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), ((int32_t)(call_36_2)), 0);
                this->u8_a2 = ((int32_t)((((int32_t)(call_36_3)) & 1)));
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                sub_5afa28(&local_20, "shadow", 6);
                auto call_38_2 = sub_5b2aa4(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), &local_20);
                auto call_38_3 = sub_14fc654(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), ((int32_t)(call_38_2)), 0);
                this->u8_a4 = ((int32_t)((((int32_t)(call_38_3)) & 1)));
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                sub_5afa28(&local_20, "underline", 9);
                auto call_40_2 = sub_5b2aa4(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), &local_20);
                auto call_40_3 = sub_14fc654(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), ((int32_t)(call_40_2)), 0);
                this->u8_a3 = ((int32_t)((((int32_t)(call_40_3)) & 1)));
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
                if (((local_40) & 1) == 0) goto loc_1647268;
                operator_delete@plt(local_50);
                goto loc_1647268;
            }
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            auto call_44_1 = operator_new@plt(32);
            local_30 = (int64_t)(call_44_1);
            *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
            *(int64_t*)((char*)(call_44_1) + 0x10) = *(int64_t*)((char*)("SysFont needs point size") + 0x10);
            *(__int128*)(call_44_1) = *(__int128*)("SysFont needs point size");
            *(uint8_t*)((char*)(call_44_1) + 0x18) = 0;
            sub_1645678(x20, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            x0 = 0;
            goto loc_164726c;
        }
        throw_length_error_0x5ac64c(&local_40);
        loc_1647648:
        throw_length_error_0x6aab58(&local_20);
        loc_1647650:
        throw_length_error_0x5ac64c(&local_20);
        // 0x1647170..0x16476fc: 355 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 77 basic blocks (13 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5d0004 (388 bytes, 97 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5d0004(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x22 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((x8 - *(int64_t*)((char*)(x19) + 0x8))) >> 2)) < (uint64_t)(x22)) {
            x9 = (int64_t)((((int64_t)((x21 - *(int64_t*)(arg0))) >> 2) + arg1));
            x20 = (int64_t)(*(int64_t*)(arg0));
            int64_t prev_x21_1 = x21;
            x21 = (int64_t)((x21 - *(int64_t*)(arg0)));
            x24 = (int64_t)(((int64_t)((prev_x21_1 - *(int64_t*)(arg0))) >> 2));
            if (((uint64_t)(x9) >> 62) != 0) goto loc_5d016c;
            x8 = (int64_t)((x8 - x20));
            if ((uint64_t)(((int64_t)(x8) >> 2)) > (uint64_t)(0x1ffffffffffffffe)) goto loc_5d00dc;
            x25 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 1)) < (uint64_t)(x9)) ? x9 : ((int64_t)(x8) >> 1)));
            if (x25 == 0) goto loc_5d0164;
            if (((uint64_t)(x25) >> 62) == 0) goto loc_5d00e0;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        auto call_6_1 = memset@plt(x21, 0, (arg1 << 2));
        *(int64_t*)((char*)(arg0) + 0x8) = (x21 + (arg1 << 2));
        x0 = (int64_t)(call_6_1);
        loc_5d014c:
        return x0;
        loc_5d00dc:
        x25 = 0x3fffffffffffffff;
        loc_5d00e0:
        auto call_8_1 = operator_new@plt((x25 << 2));
        x23 = (int64_t)(call_8_1);
        loc_5d00ec: // loop header
        auto call_9_1 = memset@plt((x23 + (x24 << 2)), 0, (arg1 << 2));
        x0 = (int64_t)(call_9_1);
        x22 = (int64_t)(((x23 + (x24 << 2)) + (arg1 << 2)));
        x25 = (int64_t)((x23 + (x25 << 2)));
        if (x21 >= 1) {
            auto call_10_1 = memcpy@plt(x23, x20, x21);
            x0 = (int64_t)(call_10_1);
        }
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x25;
        if (x20 != 0) {
            return operator_delete@plt(x20);
        }
        goto loc_5d014c;
        loc_5d0164:
        x23 = 0;
        goto loc_5d00ec;
        loc_5d016c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x5d0004..0x5d0188: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x14ceec8 (24 bytes, 6 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ceec8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)(0x25999a8)))->vfunc_6();
        // 0x14ceec8..0x14ceee0: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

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

    // helper @ 0x14cfe4c (8 bytes, 2 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cfe4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14cf760(arg0, 0);
        // 0x14cfe4c..0x14cfe54: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14cfe88 (4 bytes, 1 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cfe88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14cf60c(arg0);
        // 0x14cfe88..0x14cfe8c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14d2988 (168 bytes, 42 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d2988(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        ((RtObject*)(*(int64_t*)(0x25999a8)))->vfunc_16(/* sret_x8= */ sp);
        auto call_0_2 = sub_14d2a30(arg0, sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x14d2988..0x14d2a30: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x14d45f4 (36 bytes, 9 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d45f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)(0x25999a8)))->vfunc_36(arg0);
        // 0x14d45f4..0x14d4618: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14d4ea4 (328 bytes, 82 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d4ea4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(v0_1);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
        if (x8 != 0) {
            x9 = (int64_t)(x8);
            x10 = (int64_t)(x8);
            do {
                if (((int32_t)(*(uint8_t*)((char*)((x20 + x10)) - 0x1))) == 92) goto loc_14d4f08;
                x10 = (int64_t)((x10 - 1));
            } while (x10 != 0);
            x10 = -1;
            goto loc_14d4f14;
        }
        x9 = -1;
        x10 = -1;
        loc_14d4f40:
        x9 = (int64_t)(((((int32_t)x10) < ((int32_t)x9)) ? ((int32_t)x9) : ((int32_t)x10)));
        if (((int32_t)(x9)) != -1) {
            if ((((int32_t)x1) & 1) != 0) {
                x9 = (int64_t)((((int32_t)x9) + 1));
            }
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            x21 = (int64_t)((((uint64_t)(x8) < (uint64_t)(((int32_t)(x9)))) ? x8 : ((int32_t)(x9))));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14d4fe4;
            if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_14d4f9c;
            *(uint8_t*)(sret_x8) = ((int32_t)((x21 << 1)));
            x19 = (int64_t)((sret_x8 + 0x1));
            if (x21 != 0) goto loc_14d4fbc;
            goto loc_14d4fcc;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x8 = (int64_t)((sret_x8 + 1));
        loc_14d4fd0:
        *(uint8_t*)(x8) = 0;
        return x0;
        loc_14d4f08:
        x10 = (int64_t)((((int32_t)((((int32_t)((((int32_t)x20) + ((int32_t)x10)))) - 1))) - ((int32_t)x20)));
        loc_14d4f14: // loop header
        if (((int32_t)(*(uint8_t*)((char*)((x20 + x9)) - 0x1))) != 47) {
            x9 = (int64_t)((x9 - 1));
            if (x9 != 0) goto loc_14d4f14;
            x9 = -1;
            goto loc_14d4f40;
        }
        x9 = (int64_t)((((int32_t)((((int32_t)((((int32_t)x20) + ((int32_t)x9)))) - 1))) - ((int32_t)x20)));
        goto loc_14d4f40;
        loc_14d4f9c:
        auto call_19_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
        *(int64_t*)((char*)(sret_x8) + 0x8) = x21;
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_19_1;
        *(int64_t*)(sret_x8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
        x19 = (int64_t)(call_19_1);
        loc_14d4fbc:
        auto call_20_1 = memcpy@plt(x19, x20, x21);
        x0 = (int64_t)(call_20_1);
        loc_14d4fcc:
        x8 = (int64_t)((x19 + x21));
        goto loc_14d4fd0;
        loc_14d4fe4:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x14d4ea4..0x14d4fec: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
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

    // helper @ 0x14dc4c0 (352 bytes, 88 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14dc4c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(arg0);
        if (x19 != 0) {
            auto call_1_1 = wcslen@plt(arg0);
            x21 = (int64_t)(call_1_1);
            if (((int32_t)(x21)) != 0) {
                local_8 = 0;
                local_10 = 0;
                x8 = (int64_t)((((arg0 + ((int64_t)((x21 << 32)) >> 30)) + 4) - arg0));
                x24 = (int64_t)(((arg0 + ((int64_t)((x21 << 32)) >> 30)) + 4));
                if (x8 == 0) goto loc_14dc590;
                if ((x8 & (1ULL << 63)) != 0) goto loc_14dc5f8;
                auto call_4_1 = operator_new@plt(((int64_t)(x8) >> 2));
                local_10 = (int64_t)((call_4_1 + ((int64_t)(x8) >> 2)));
                x20 = (int64_t)(call_4_1);
                if (x24 == arg0) goto loc_14dc5a8;
                x8 = (int64_t)(((((int32_t)(x21)) << 2) + 4));
                do {
                    *(uint8_t*)(x20) = ((int32_t)(*(int32_t*)(x19)));
                    x8 = (int64_t)((x8 - 4));
                    x19 = (int64_t)((x19 + 0x4));
                    x20 = (int64_t)((local_8 + 1));
                } while (x8 != 0);
                auto call_7_1 = strtol@plt(x20, 0, 10);
                x19 = (int64_t)(call_7_1);
                if (x20 != 0) goto loc_14dc5bc;
                goto loc_14dc5c8;
            }
            x19 = 0;
        }
        loc_14dc5c8:
        return ((int32_t)x19);
        loc_14dc590:
        auto call_10_1 = strtol@plt(0, 0, 10);
        x19 = (int64_t)(call_10_1);
        goto loc_14dc5c8;
        loc_14dc5a8:
        auto call_11_1 = strtol@plt(x20, 0, 10);
        x19 = (int64_t)(call_11_1);
        loc_14dc5bc:
        operator_delete@plt(x20);
        goto loc_14dc5c8;
        loc_14dc5f8:
        throw_length_error_0x5ac8b8(sp);
        // 0x14dc4c0..0x14dc620: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x14e448c (16 bytes, 4 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e448c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x10)))->vfunc_75();
        // 0x14e448c..0x14e449c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14e4538 (1028 bytes, 257 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e4538(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_4 = 0, local_8 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d1))) != 0) {
            sub_14d2988(arg1, /* sret_x8= */ &local_10);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
        }
        if (*(int64_t*)((char*)(arg0) + 0x858) != 0) {
            auto call_4_1 = sub_1652038();
            if (((call_4_1) & 1) != 0) {
                local_20 = 0;
                local_10 = 0;
                if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                    local_20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(arg1);
                } else {
                    x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_14e4914;
                    x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x22 << 1))));
                        x24 = (int64_t)((&local_10 | 1));
                        if (x22 != 0) goto loc_14e4614;
                        goto loc_14e4624;
                    }
                    auto call_11_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                    x24 = (int64_t)(call_11_1);
                    loc_14e4614:
                    memcpy@plt(x24, x23, x22);
                    loc_14e4624:
                    *(uint8_t*)((char*)(x24) + x22) = 0;
                }
                auto call_14_1 = sub_1657554(*(int64_t*)((char*)(arg0) + 0x858), &local_10, 1, 1);
                x8 = (int64_t)(((int32_t)(call_14_1)));
                if (((int32_t)(x8)) != -1) {
                    local_8 = 0;
                    auto call_15_1 = sub_1657954(*(int64_t*)((char*)(arg0) + 0x858), ((int32_t)x8), &local_10, &local_8, &local_4);
                    if (((call_15_1) & 1) != 0) {
                        sub_153cb10(arg2);
                        sub_153dc90(arg2, local_8, local_4);
                        x22 = 1;
                        if (((local_10) & 1) != 0) goto loc_14e469c;
                        goto loc_14e46a4;
                    }
                }
                x22 = 0;
                if (((local_10) & 1) != 0) {
                    loc_14e469c:
                    operator_delete@plt(local_20);
                }
                loc_14e46a4:
                if (((int32_t)x22) != 0) goto loc_14e4890;
            }
        }
        x0 = (int64_t)(*(int64_t*)(0x25a5ca8));
        x1 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x24 = 0x25a5ca8;
        if (x0 != 0) {
            auto vcall_22_1 = x0->vfunc_3(x1, "rb", -1);
            x22 = (int64_t)(vcall_22_1);
            if (x22 == 0) goto loc_14e48b4;
            loc_14e46e8: // loop header
            x25 = (int64_t)(*(int64_t*)(x24));
            if (x25 != 0) {
                if (*(int64_t*)(x22) != 0) {
                    x25->vfunc_6(x22, 0, 2);
                    x25 = (int64_t)(*(int64_t*)(x24));
                    if (x25 == 0) goto loc_14e477c;
                    loc_14e471c: // loop header
                    if (*(int64_t*)(x22) == 0) goto loc_14e477c;
                    auto vcall_27_1 = x25->vfunc_7(x22);
                    x23 = (int64_t)(vcall_27_1);
                    x25 = (int64_t)(*(int64_t*)(x24));
                    if (x25 == 0) goto loc_14e4784;
                    loc_14e4744: // loop header
                    if (*(int64_t*)(x22) == 0) goto loc_14e4784;
                    x25->vfunc_6(x22, 0, 0);
                    x25 = (int64_t)(*(int64_t*)(x24));
                    goto loc_14e4788;
                }
            }
            *(int64_t*)((char*)(x22) + 0x28) = *(int64_t*)((char*)(x22) + 0x20);
            if (x25 != 0) goto loc_14e471c;
            loc_14e477c:
            x23 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
            if (x25 != 0) goto loc_14e4744;
            loc_14e4784:
            *(int64_t*)((char*)(x22) + 0x28) = 0;
            loc_14e4788:
            auto call_33_1 = operator_new_array@plt(((x23 >= 0) ? x23 : (~0)));
            x24 = (int64_t)(call_33_1);
            if (x25 != 0) {
                if (*(int64_t*)(x22) != 0) {
                    x25->vfunc_8(x24, 1, x23, x22);
                    if (*(int64_t*)(x22) != 0) goto loc_14e4834;
                    loc_14e47cc: // loop header
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                    if (x0 == 0) goto loc_14e4834;
                    x0->vfunc_1();
                    if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x30))) == 0) goto loc_14e483c;
                    loc_14e47e8: // loop header
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
                    if (x0 == 0) goto loc_14e483c;
                    operator_delete@plt(x0);
                    goto loc_14e483c;
                }
            }
            auto v40_1 = (((uint64_t)((*(int64_t*)((char*)(x22) + 0x28) + x23)) > (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) ? (*(int64_t*)((char*)(x22) + 0x20) - *(int64_t*)((char*)(x22) + 0x28)) : x23);
            memcpy@plt(x24, (*(int64_t*)((char*)(x22) + 0x18) + *(int64_t*)((char*)(x22) + 0x28)), v40_1);
            *(int64_t*)((char*)(x22) + 0x28) = (*(int64_t*)((char*)(x22) + 0x28) + v40_1);
            if (*(int64_t*)(x22) == 0) goto loc_14e47cc;
            loc_14e4834:
            if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x30))) != 0) goto loc_14e47e8;
            loc_14e483c:
            operator_delete@plt(x22);
            sub_153cb10(arg2);
            sub_153dc90(arg2, x24, ((int32_t)(x23)));
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d0))) != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d1))) != 0) {
                    sub_14d2988(arg1, /* sret_x8= */ &local_10);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                }
            }
            operator_delete_array@plt(x24);
            loc_14e4890:
            x0 = 1;
            goto loc_14e48e4;
        }
        auto call_48_1 = sub_16b1d8c(x1, "rb");
        x22 = (int64_t)(call_48_1);
        if (x22 != 0) goto loc_14e46e8;
        loc_14e48b4:
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d0))) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d1))) != 0) {
                sub_14d2988(arg1, /* sret_x8= */ &local_10);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
            }
        }
        x0 = 0;
        loc_14e48e4:
        return x0;
        loc_14e4914:
        throw_length_error_0x5ac64c(&local_10);
        // 0x14e4538..0x14e493c: 257 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 61 basic blocks (1 unwind)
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

    // helper @ 0x14edd5c (164 bytes, 41 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14edd5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtWeakPtr_GetTableId_0x14d9178(arg1);
        x21 = (int64_t)(arg0);
        if (((int32_t)(call_0_1)) == ((int32_t)(*(int32_t*)(x21)))) {
            auto call_1_1 = sub_14d9184(arg1);
            x20 = (int64_t)(((int32_t)(call_1_1)));
            if ((uint64_t)(((int32_t)(x20))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))))) {
                auto call_2_1 = sub_14d91a0(arg1);
                x0 = 0;
                x8 = (int64_t)(((int32_t)(call_2_1)));
                x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((uint64_t)(uint32_t)(((int32_t)x20)) * (uint64_t)(uint32_t)(48))));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x9 == 0) {
                    loc_14eddf0:
                    return x0;
                }
                if (((int32_t)x8) != ((int32_t)(*(int32_t*)((char*)(x9) + 0x18)))) goto loc_14eddf0;
                *(int32_t*)((char*)((x21 + (((int32_t)x20) * 48))) + 0x1c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)((x21 + (((int32_t)x20) * 48))) + 0x1c))) + 1)));
                x0 = 1;
                goto loc_14eddf0;
            }
        }
        x0 = 0;
        goto loc_14eddf0;
        // 0x14edd5c..0x14ede00: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x14edf18 (160 bytes, 40 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14edf18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = RtWeakPtr_GetTableId_0x14d9178(arg1);
        x22 = (int64_t)(arg0);
        if (((int32_t)(call_0_1)) == ((int32_t)(*(int32_t*)(x22)))) {
            auto call_1_1 = sub_14d9184(arg1);
            x21 = (int64_t)(((int32_t)(call_1_1)));
            if ((uint64_t)(((int32_t)(x21))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))))) {
                auto call_2_1 = sub_14d91a0(arg1);
                x0 = 0;
                x8 = (int64_t)(((int32_t)(call_2_1)));
                x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((uint64_t)(uint32_t)(((int32_t)x21)) * (uint64_t)(uint32_t)(48))));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x9 == 0) {
                    loc_14edfa8:
                    return x0;
                }
                if (((int32_t)x8) != ((int32_t)(*(int32_t*)((char*)(x9) + 0x18)))) goto loc_14edfa8;
                *(int64_t*)((char*)((x22 + (((int32_t)x21) * 48))) + 0x10) = arg2;
                x0 = 1;
                goto loc_14edfa8;
            }
        }
        x0 = 0;
        goto loc_14edfa8;
        // 0x14edf18..0x14edfb8: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x14ee124 (180 bytes, 45 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ee124(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = RtWeakPtr_GetTableId_0x14d9178(arg1);
        x19 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(arg0);
        if (((int32_t)(call_0_1)) == ((int32_t)(*(int32_t*)(x22)))) {
            auto call_1_1 = sub_14d9184(arg1);
            x21 = (int64_t)(((int32_t)(call_1_1)));
            if ((uint64_t)(((int32_t)(x21))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))))) {
                auto call_2_1 = sub_14d91a0(arg1);
                x0 = 0;
                x8 = (int64_t)(((int32_t)(call_2_1)));
                x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((uint64_t)(uint32_t)(((int32_t)x21)) * (uint64_t)(uint32_t)(48))));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x9 == 0) {
                    loc_14ee1c8:
                    return x0;
                }
                if (((int32_t)x8) != ((int32_t)(*(int32_t*)((char*)(x9) + 0x18)))) goto loc_14ee1c8;
                auto v4_1 = (((((int32_t)x19) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)((x22 + (((int32_t)x21) * 48))) + 0x1c))) | 0x10000000))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)((x22 + (((int32_t)x21) * 48))) + 0x1c))) & 0xefffffff))));
                *(int32_t*)((char*)((x22 + (((int32_t)x21) * 48))) + 0x1c) = ((int32_t)(v4_1));
                x0 = 1;
                goto loc_14ee1c8;
            }
        }
        x0 = 0;
        goto loc_14ee1c8;
        // 0x14ee124..0x14ee1d8: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x14ee1d8 (156 bytes, 39 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ee1d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtWeakPtr_GetTableId_0x14d9178(arg1);
        x21 = (int64_t)(arg0);
        if (((int32_t)(call_0_1)) == ((int32_t)(*(int32_t*)(x21)))) {
            auto call_1_1 = sub_14d9184(arg1);
            x20 = (int64_t)(((int32_t)(call_1_1)));
            if ((uint64_t)(((int32_t)(x20))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))))) {
                auto call_2_1 = sub_14d91a0(arg1);
                x0 = 0;
                x8 = (int64_t)(((int32_t)(call_2_1)));
                x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((uint64_t)(uint32_t)(((int32_t)x20)) * (uint64_t)(uint32_t)(48))));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x9 == 0) {
                    loc_14ee264:
                    return x0;
                }
                if (((int32_t)x8) != ((int32_t)(*(int32_t*)((char*)(x9) + 0x18)))) goto loc_14ee264;
                x0 = (int64_t)((((uint32_t)(((int32_t)(*(uint8_t*)((char*)((x21 + (((int32_t)x20) * 48))) + 0x1f)))) >> 4) & 0x1));
                goto loc_14ee264;
            }
        }
        x0 = 0;
        goto loc_14ee264;
        // 0x14ee1d8..0x14ee274: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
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

    // helper @ 0x14fc654 (588 bytes, 147 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fc654(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(x1)) != 0) {
            *(int32_t*)((char*)(*(int64_t*)(x0)) + 0x28) = ((int32_t)x1);
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x0)));
            x9 = (int64_t)(((int32_t)x1));
            x10 = (int64_t)(*(int64_t*)(*(int64_t*)(x0)));
            x19 = (int64_t)(*(int64_t*)(x0));
            if (x8 == 0) {
                x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            }
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 1)));
            bool cond_3 = ((uint64_t)(((int32_t)((((int32_t)(*(uint8_t*)((char*)(x10) + x9))) - 8)))) > (uint64_t)(62));
            int64_t prev_x9_3 = x9;
            x9 = (int64_t)((((int32_t)x1) + 1));
            int64_t prev_x10_3 = x10;
            x10 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x10) + prev_x9_3))) - 8));
            x11 = (int64_t)(*(uint8_t*)((char*)(prev_x10_3) + prev_x9_3));
            if (!cond_3) {
                x11 = (int64_t)(g_data_0x1c4c7b8);
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c4c7b8) + (x10 << 2)) + g_data_0x1c4c7b8)))))) { // jump table @ 0x1c4c7b8
                    case 0: case 2: goto loc_14fc710;
                    case 1: case 3: case 4: case 5: case 6: case 7: case 9: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 25: case 27: case 28: case 29: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 57: case 59: case 60: case 61: goto loc_14fc768;
                    case 8: case 10: goto loc_14fc6c4;
                    case 24: case 30: goto loc_14fc748;
                    case 26: goto loc_14fc790;
                    case 56: case 62: goto loc_14fc728;
                    case 58: goto loc_14fc7b0;
                    default: goto loc_14fc6dc;
                }
                loc_14fc710:
                x9 = (int64_t)(((int32_t)x9));
                if (x8 != 0) goto loc_14fc71c;
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                goto loc_14fc71c;
            }
            loc_14fc6dc:
            x10 = (int64_t)((((int32_t)x11) - 176));
            if ((uint64_t)(((int32_t)(x10))) <= (uint64_t)(12)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c4c8b4) + (x10 << 2)) + g_data_0x1c4c8b4)))))) { // jump table @ 0x1c4c8b4
                    case 0: goto loc_14fc6fc;
                    case 1: goto loc_14fc7d0;
                    case 2: goto loc_14fc7ec;
                    case 3: goto loc_14fc800;
                    case 4: case 5: case 6: case 7: case 8: case 9: case 11: goto loc_14fc768;
                    case 10: goto loc_14fc81c;
                    case 12: goto loc_14fc710;
                    default: goto loc_14fc768;
                }
                loc_14fc6fc:
                *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
                x9 = (int64_t)((((int32_t)x1) + 5));
                if (x8 != 0) goto loc_14fc860;
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
                goto loc_14fc858;
            }
        }
        loc_14fc768: // loop header
        return (((int32_t)x20) & 1);
        loc_14fc6c4:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        x8 = (int64_t)(*(uint16_t*)((char*)(x8) + x9));
        x9 = (int64_t)((((int32_t)x1) + 3));
        loc_14fc75c:
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)x9);
        loc_14fc760: // loop header
        loc_14fc764: // loop header
        x20 = (int64_t)(((nzcv & 4u) == 0u));
        goto loc_14fc768;
        loc_14fc71c:
        x8 = (int64_t)(*(uint8_t*)((char*)(x8) + x9));
        x9 = (int64_t)((((int32_t)x1) + 2));
        goto loc_14fc75c;
        loc_14fc728:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 9)));
        goto loc_14fc764;
        loc_14fc748:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        x8 = (int64_t)(*(int32_t*)((char*)(x8) + x9));
        x9 = (int64_t)((((int32_t)x1) + 5));
        goto loc_14fc75c;
        loc_14fc790:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) + x9), 0.0f); // 0x14fc7a8
        goto loc_14fc764;
        loc_14fc7b0:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 9)));
        nzcv = arm64_fcmp_nzcv(*(double*)((char*)(x8) + x9), 0.0); // 0x14fc7c8
        goto loc_14fc764;
        loc_14fc7d0:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 != 0) {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x8 = (int64_t)(*(uint8_t*)((char*)(x8) + ((uint64_t)(uint32_t)(((int32_t)(*(int32_t*)((char*)(x8) + x9)))))));
            goto loc_14fc760;
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + x9));
        x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
        loc_14fc858:
        x8 = (int64_t)(((x8 == x10) ? 0 : x8));
        loc_14fc860:
        x8 = (int64_t)(*(uint8_t*)((char*)(x8) + ((uint64_t)(uint32_t)(((int32_t)x9)))));
        goto loc_14fc760;
        loc_14fc7ec:
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        x9 = (int64_t)((((int32_t)x1) + 5));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
            loc_14fc878:
            x8 = (int64_t)(((x8 == x10) ? 0 : x8));
        }
        x8 = (int64_t)(*(int32_t*)((char*)(x8) + ((uint64_t)(uint32_t)(((int32_t)x9)))));
        goto loc_14fc760;
        loc_14fc800:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 != 0) {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x8 = (int64_t)(*(int32_t*)((char*)(x8) + ((uint64_t)(uint32_t)(((int32_t)(*(int32_t*)((char*)(x8) + x9)))))));
            goto loc_14fc760;
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + x9));
        x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
        goto loc_14fc878;
        loc_14fc81c:
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d9294(sp, x19);
        auto call_38_3 = RtObjectIdMgr_GetInstance_0x14d925c(sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)(((int32_t)(call_38_3)));
        goto loc_14fc768;
        // 0x14fc654..0x14fc8a0: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 46 basic blocks (0 unwind)
    }

    // helper @ 0x14fc8a0 (636 bytes, 159 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fc8a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(x1)) != 0) {
            *(int32_t*)((char*)(*(int64_t*)(x0)) + 0x28) = ((int32_t)x1);
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x0)));
            x9 = (int64_t)(((int32_t)x1));
            x10 = (int64_t)(*(int64_t*)(*(int64_t*)(x0)));
            x19 = (int64_t)(*(int64_t*)(x0));
            if (x8 == 0) {
                x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            }
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 1)));
            bool cond_3 = ((uint64_t)(((int32_t)((((int32_t)(*(uint8_t*)((char*)(x10) + x9))) - 8)))) > (uint64_t)(62));
            int64_t prev_x9_3 = x9;
            x9 = (int64_t)((((int32_t)x1) + 1));
            int64_t prev_x10_3 = x10;
            x10 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x10) + prev_x9_3))) - 8));
            x11 = (int64_t)(*(uint8_t*)((char*)(prev_x10_3) + prev_x9_3));
            if (!cond_3) {
                x11 = (int64_t)(g_data_0x1c4c8e8);
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c4c8e8) + (x10 << 2)) + g_data_0x1c4c8e8)))))) { // jump table @ 0x1c4c8e8
                    case 0: goto loc_14fc97c;
                    case 1: case 3: case 4: case 5: case 6: case 7: case 9: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 25: case 27: case 28: case 29: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 57: case 59: case 60: case 61: goto loc_14fca88;
                    case 2: goto loc_14fca00;
                    case 8: goto loc_14fc990;
                    case 10: goto loc_14fc9a4;
                    case 24: case 30: goto loc_14fc910;
                    case 26: goto loc_14fc9c0;
                    case 56: case 62: goto loc_14fc960;
                    case 58: goto loc_14fc9e0;
                    default: goto loc_14fc92c;
                }
                loc_14fc97c:
                x9 = (int64_t)(((int32_t)x9));
                if (x8 != 0) goto loc_14fc988;
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                goto loc_14fc988;
            }
            loc_14fc92c:
            x10 = (int64_t)((((int32_t)x11) - 176));
            if ((uint64_t)(((int32_t)(x10))) <= (uint64_t)(12)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c4c9e4) + (x10 << 2)) + g_data_0x1c4c9e4)))))) { // jump table @ 0x1c4c9e4
                    case 0: goto loc_14fc94c;
                    case 1: goto loc_14fca1c;
                    case 2: goto loc_14fca34;
                    case 3: goto loc_14fca48;
                    case 4: case 5: case 6: case 7: case 8: case 9: case 11: goto loc_14fca88;
                    case 10: goto loc_14fca60;
                    case 12: goto loc_14fc97c;
                    default: goto loc_14fca88;
                }
                loc_14fc94c:
                *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
                x9 = (int64_t)((((int32_t)x1) + 5));
                if (x8 != 0) goto loc_14fcac8;
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
                goto loc_14fcac0;
            }
        }
        loc_14fca88:
            loc_14fcb04:
        x0 = (int64_t)(((int32_t)x20));
        loc_14fca9c: // loop header
        return x0;
        loc_14fc910:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        x20 = (int64_t)(*(int32_t*)((char*)(x8) + x9));
        goto loc_14fca88;
        loc_14fc960:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 9)));
        x20 = (int64_t)(*(int32_t*)((char*)(x8) + x9));
        goto loc_14fca88;
        loc_14fc988:
        x20 = (int64_t)(*(int8_t*)((char*)(x8) + x9));
        loc_14fca10:
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 2)));
        goto loc_14fca88;
        loc_14fc990:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        x20 = (int64_t)(*(int16_t*)((char*)(x8) + x9));
        loc_14fc9b4:
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 3)));
        goto loc_14fca88;
        loc_14fc9a4:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        x20 = (int64_t)(*(uint16_t*)((char*)(x8) + x9));
        goto loc_14fc9b4;
        loc_14fc9c0:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        x20 = (int64_t)(((int32_t)(*(float*)((char*)(x8) + x9))));
        goto loc_14fca88;
        loc_14fc9e0:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 9)));
        x20 = (int64_t)(((int32_t)(*(double*)((char*)(x8) + x9))));
        goto loc_14fca88;
        loc_14fca00:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        x20 = (int64_t)(*(uint8_t*)((char*)(x8) + x9));
        goto loc_14fca10;
        loc_14fca1c:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 != 0) {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + x9));
        } else {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + x9));
            x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
            loc_14fcac0:
            x8 = (int64_t)(((x8 == x10) ? 0 : x8));
        }
        loc_14fcac8:
        auto call_47_1 = atoi@plt((x8 + ((uint32_t)(((int32_t)x9)))));
        x0 = (int64_t)(call_47_1);
        loc_14fcaf4:
        goto loc_14fcb04;
        loc_14fca34:
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        x9 = (int64_t)((((int32_t)x1) + 5));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
            loc_14fcae4:
            x8 = (int64_t)(((x8 == x10) ? 0 : x8));
        }
        loc_14fcaec:
        auto call_50_1 = sub_14dc4c0((x8 + ((uint32_t)(((int32_t)x9)))));
        x0 = (int64_t)(call_50_1);
        goto loc_14fcaf4;
        loc_14fca48:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 != 0) {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + x9));
        } else {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + x9));
            x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
            goto loc_14fcae4;
        }
        goto loc_14fcaec;
        loc_14fca60:
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d9294(sp, x19);
        auto call_41_3 = sub_14d9170(sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)(call_41_3);
        goto loc_14fca88;
        // 0x14fc8a0..0x14fcb1c: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 53 basic blocks (0 unwind)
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

    // helper @ 0x150a10c (100 bytes, 25 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_150a10c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2599ac8));
        if (x0 == 0) {
            auto call_1_1 = sub_1631720();
            *(int64_t*)(&g_data_0x2599ac8) = call_1_1;
            auto call_1_2 = sub_1523938();
            call_1_1->vfunc_8("DeviceImage", call_1_2, g_data_0x150a1d4);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2599ac8));
        }
        return x0;
        // 0x150a10c..0x150a170: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1523a48 (428 bytes, 107 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1523a48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1523288(arg0);
        *(int64_t*)(arg0) = &vtable_Sexy_MemoryImage;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0x70) = (&vtable_Sexy_MemoryImage + 440);
        *(int64_t*)((arg0 + 0xc8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x78) = 0;
        *(int32_t*)((char*)(arg0) + 0x80) = 0;
        *(int64_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((char*)(arg0) + 0x90) = 0;
        *(int64_t*)((char*)(arg0) + 0x97) = 0;
        *(int64_t*)((char*)(arg0) + 0xa8) = 0;
        *(int64_t*)((char*)(arg0) + 0xb0) = 0;
        *(uint8_t*)((char*)(arg0) + 0xb8) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = *(int64_t*)(0x2599998);
        *(int64_t*)((char*)(arg0) + 0xa0) = 0;
        auto call_0_2 = sub_14e828c(*(int64_t*)(0x2599998), arg0);
        return call_0_2;
        // 0x1523a48..0x1523bf4: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (1 unwind)
    }

    // helper @ 0x1534d30 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1534d30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_174cae8(arg0);
        *(int64_t*)(arg0) = &vtable_Sexy_SysFont;
        auto call_0_2 = sub_1534d7c(arg0);
        return call_0_2;
        // 0x1534d30..0x1534d7c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1534d7c (2500 bytes, 625 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1534d7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0, d5 = 0.0, d6 = 0.0, d7 = 0.0, d8 = 0.0, d16 = 0.0, d17 = 0.0, d18 = 0.0, d19 = 0.0, d20 = 0.0, d21 = 0.0, d22 = 0.0, d23 = 0.0, d24 = 0.0, d25 = 0.0, d26 = 0.0, d27 = 0.0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2599e30));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(248);
            sub_1523a48();
            call_1_1->vfunc_23(192, 0x100);
            auto vcall_1_4 = call_1_1->vfunc_24();
            x0 = (int64_t)(vcall_1_4);
            x8 = 0;
            x9 = (int64_t)(g_data_0x1c4f040);
            x20 = (int64_t)(call_1_1);
            d0 = (double)(*(__int128*)(&g_data_0x1c4ef20)); /* rodata 0x1c4ef20: u32x4={0x20000000, 0x0, 0x10000000, 0x0} */
            d1 = (double)(*(__int128*)(&g_data_0x1c4ef30)); /* rodata 0x1c4ef30: u32x4={0x80000000, 0xffffffff, 0x40000000, 0x0} */
            d2 = (double)(*(__int128*)(&g_data_0x1c4ef40)); /* rodata 0x1c4ef40: u32x4={0x2000000, 0x0, 0x1000000, 0x0} */
            d3 = (double)(*(__int128*)(&g_data_0x1c4ef50)); /* rodata 0x1c4ef50: u32x4={0x8000000, 0x0, 0x4000000, 0x0} */
            d4 = (double)(*(__int128*)(&g_data_0x1c4ef60)); /* rodata 0x1c4ef60: u32x4={0x200000, 0x0, 0x100000, 0x0} */
            d5 = (double)(*(__int128*)(&g_data_0x1c4ef70)); /* rodata 0x1c4ef70: u32x4={0x800000, 0x0, 0x400000, 0x0} */
            d6 = (double)(*(__int128*)(&g_data_0x1c4ef80)); /* rodata 0x1c4ef80: u32x4={0x20000, 0x0, 0x10000, 0x0} */
            d7 = (double)(*(__int128*)(&g_data_0x1c4ef90)); /* rodata 0x1c4ef90: u32x4={0x80000, 0x0, 0x40000, 0x0} */
            d16 = (double)(*(__int128*)(&g_data_0x1c4efa0)); /* rodata 0x1c4efa0: i32x4={8192, 0, 4096, 0} */
            d17 = (double)(*(__int128*)(&g_data_0x1c4efb0)); /* rodata 0x1c4efb0: i32x4={32768, 0, 16384, 0} */
            d18 = (double)(*(__int128*)(&g_data_0x1c4efc0)); /* rodata 0x1c4efc0: i32x4={512, 0, 256, 0} */
            d19 = (double)(*(__int128*)(&g_data_0x1c4efd0)); /* rodata 0x1c4efd0: i32x4={2048, 0, 1024, 0} */
            d20 = (double)(*(__int128*)(&" ")); /* rodata 0x1c4efe0: i32x4={32, 0, 16, 0} */
            d21 = (double)(*(__int128*)(&g_data_0x1c4eff0)); /* rodata 0x1c4eff0: i32x4={128, 0, 64, 0} */
            d22 = (double)(*(__int128*)(&g_data_0x1c4f000)); /* rodata 0x1c4f000: i32x4={2, 0, 1, 0} */
            d23 = (double)(*(__int128*)(&g_data_0x1c4f010)); /* rodata 0x1c4f010: i32x4={8, 0, 4, 0} */
            do {
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)((x9 + x8)) + 0)), d1)); // 0x1534e84
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)((x9 + x8)) + 0)), d0)); // 0x1534e88
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x1534e8c
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x1534e90
                d26 = (double)(simd_xtn_2s(d26)); // 0x1534e94
                d26 = (double)(simd_xtn2_4s(d26, d25)); // 0x1534e98
                d25 = (double)(simd_orn_16b(simd_bic_imm(d26, 0xff000000ff000000), d26)); // 0x1534ea4
                *(__int128*)(x0) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)((x9 + x8)) + 0)), d3)); // 0x1534eac
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)((x9 + x8)) + 0)), d2)); // 0x1534eb0
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x1534eb4
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x1534eb8
                d25 = (double)(simd_xtn_2s(d25)); // 0x1534ebc
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x1534ec0
                double prev_d25_2_1 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x1534ecc
                *(__int128*)((char*)(x0) + 0x10) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)((x9 + x8)) + 0)), d5)); // 0x1534ed4
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)((x9 + x8)) + 0)), d4)); // 0x1534ed8
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x1534edc
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x1534ee0
                d25 = (double)(simd_xtn_2s(d25)); // 0x1534ee4
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x1534ee8
                double prev_d25_2_2 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x1534ef4
                *(__int128*)((char*)(x0) + 0x20) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)((x9 + x8)) + 0)), d7)); // 0x1534efc
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)((x9 + x8)) + 0)), d6)); // 0x1534f00
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x1534f04
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x1534f08
                d25 = (double)(simd_xtn_2s(d25)); // 0x1534f0c
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x1534f10
                double prev_d25_2_3 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x1534f1c
                *(__int128*)((char*)(x0) + 0x30) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)((x9 + x8)) + 0)), d17)); // 0x1534f24
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)((x9 + x8)) + 0)), d16)); // 0x1534f28
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x1534f2c
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x1534f30
                d25 = (double)(simd_xtn_2s(d25)); // 0x1534f34
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x1534f38
                double prev_d25_2_4 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x1534f44
                *(__int128*)((char*)(x0) + 0x40) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)((x9 + x8)) + 0)), d19)); // 0x1534f4c
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)((x9 + x8)) + 0)), d18)); // 0x1534f50
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x1534f54
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x1534f58
                d25 = (double)(simd_xtn_2s(d25)); // 0x1534f5c
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x1534f60
                double prev_d25_2_5 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x1534f6c
                *(__int128*)((char*)(x0) + 0x50) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)((x9 + x8)) + 0)), d21)); // 0x1534f74
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)((x9 + x8)) + 0)), d20)); // 0x1534f78
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x1534f7c
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x1534f80
                d25 = (double)(simd_xtn_2s(d25)); // 0x1534f84
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x1534f88
                double prev_d25_2_6 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x1534f94
                d27 = (double)(simd_and_16b(simd_splat(*(double*)((char*)((x9 + x8)) + 0)), d23)); // 0x1534f98
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)((x9 + x8)) + 0)), d22)); // 0x1534f9c
                *(__int128*)((char*)(x0) + 0x60) = d25;
                d25 = (double)(simd_cmeq_2d(d27, 0)); // 0x1534fa4
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x1534fa8
                d25 = (double)(simd_xtn_2s(d25)); // 0x1534fac
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x1534fb4
                double prev_d25_2_7 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x1534fc0
                *(__int128*)((char*)(x0) + 0x70) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 0x8)) + 0)), d1)); // 0x1534fc8
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 0x8)) + 0)), d0)); // 0x1534fcc
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x1534fd0
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x1534fd4
                d25 = (double)(simd_xtn_2s(d25)); // 0x1534fd8
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x1534fdc
                double prev_d25_2_8 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x1534fe8
                *(__int128*)((char*)(x0) + 0x80) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 0x8)) + 0)), d3)); // 0x1534ff0
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 0x8)) + 0)), d2)); // 0x1534ff4
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x1534ff8
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x1534ffc
                d25 = (double)(simd_xtn_2s(d25)); // 0x1535000
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x1535004
                double prev_d25_2_9 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x1535010
                *(__int128*)((char*)(x0) + 0x90) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 0x8)) + 0)), d5)); // 0x1535018
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 0x8)) + 0)), d4)); // 0x153501c
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x1535020
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x1535024
                d25 = (double)(simd_xtn_2s(d25)); // 0x1535028
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x153502c
                double prev_d25_2_10 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x1535038
                *(__int128*)((char*)(x0) + 0xa0) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 0x8)) + 0)), d7)); // 0x1535040
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 0x8)) + 0)), d6)); // 0x1535044
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x1535048
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x153504c
                d25 = (double)(simd_xtn_2s(d25)); // 0x1535050
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x1535054
                double prev_d25_2_11 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x1535060
                *(__int128*)((char*)(x0) + 0xb0) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 0x8)) + 0)), d17)); // 0x1535068
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 0x8)) + 0)), d16)); // 0x153506c
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x1535070
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x1535074
                d25 = (double)(simd_xtn_2s(d25)); // 0x1535078
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x153507c
                double prev_d25_2_12 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x1535088
                *(__int128*)((char*)(x0) + 0xc0) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 0x8)) + 0)), d19)); // 0x1535090
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 0x8)) + 0)), d18)); // 0x1535094
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x1535098
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x153509c
                d25 = (double)(simd_xtn_2s(d25)); // 0x15350a0
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x15350a4
                double prev_d25_2_13 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x15350b0
                *(__int128*)((char*)(x0) + 0xd0) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 0x8)) + 0)), d21)); // 0x15350b8
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 0x8)) + 0)), d20)); // 0x15350bc
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x15350c0
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x15350c4
                d25 = (double)(simd_xtn_2s(d25)); // 0x15350c8
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x15350cc
                d26 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x15350dc
                *(__int128*)((char*)(x0) + 0xe0) = d26;
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 0x8)) + 0)), d22)); // 0x15350e8
                d24 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 0x8)) + 0)), d23)); // 0x15350ec
                d24 = (double)(simd_cmeq_2d(d24, 0)); // 0x15350f0
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x15350f4
                d24 = (double)(simd_xtn_2s(d24)); // 0x15350f8
                d24 = (double)(simd_xtn2_4s(d24, d26)); // 0x15350fc
                double prev_d24_2_14 = d24;
                d24 = (double)(simd_orn_16b(simd_bic_imm(d24, 0xff000000ff000000), d24)); // 0x1535108
                *(__int128*)((char*)(x0) + 0xf0) = d24;
                d24 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 16)) + 0)), d1)); // 0x1535110
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 16)) + 0)), d0)); // 0x1535114
                d24 = (double)(simd_cmeq_2d(d24, 0)); // 0x1535118
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x153511c
                d24 = (double)(simd_xtn_2s(d24)); // 0x1535120
                d24 = (double)(simd_xtn2_4s(d24, d26)); // 0x1535124
                double prev_d24_2_15 = d24;
                d24 = (double)(simd_orn_16b(simd_bic_imm(d24, 0xff000000ff000000), d24)); // 0x1535130
                *(__int128*)((char*)(x0) + 0x100) = d24;
                d24 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 16)) + 0)), d3)); // 0x1535138
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 16)) + 0)), d2)); // 0x153513c
                d24 = (double)(simd_cmeq_2d(d24, 0)); // 0x1535140
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x1535144
                d24 = (double)(simd_xtn_2s(d24)); // 0x1535148
                d24 = (double)(simd_xtn2_4s(d24, d26)); // 0x153514c
                double prev_d24_2_16 = d24;
                d24 = (double)(simd_orn_16b(simd_bic_imm(d24, 0xff000000ff000000), d24)); // 0x1535158
                *(__int128*)((char*)(x0) + 0x110) = d24;
                d24 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 16)) + 0)), d5)); // 0x1535160
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 16)) + 0)), d4)); // 0x1535164
                d24 = (double)(simd_cmeq_2d(d24, 0)); // 0x1535168
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x153516c
                d24 = (double)(simd_xtn_2s(d24)); // 0x1535170
                d24 = (double)(simd_xtn2_4s(d24, d26)); // 0x1535174
                double prev_d24_2_17 = d24;
                d24 = (double)(simd_orn_16b(simd_bic_imm(d24, 0xff000000ff000000), d24)); // 0x1535180
                *(__int128*)((char*)(x0) + 0x120) = d24;
                d24 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 16)) + 0)), d7)); // 0x1535188
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 16)) + 0)), d6)); // 0x153518c
                d24 = (double)(simd_cmeq_2d(d24, 0)); // 0x1535190
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x1535194
                d24 = (double)(simd_xtn_2s(d24)); // 0x1535198
                d24 = (double)(simd_xtn2_4s(d24, d26)); // 0x153519c
                double prev_d24_2_18 = d24;
                d24 = (double)(simd_orn_16b(simd_bic_imm(d24, 0xff000000ff000000), d24)); // 0x15351a8
                *(__int128*)((char*)(x0) + 0x130) = d24;
                d24 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 16)) + 0)), d17)); // 0x15351b0
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 16)) + 0)), d16)); // 0x15351b4
                d24 = (double)(simd_cmeq_2d(d24, 0)); // 0x15351b8
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x15351bc
                d24 = (double)(simd_xtn_2s(d24)); // 0x15351c0
                d24 = (double)(simd_xtn2_4s(d24, d26)); // 0x15351c4
                double prev_d24_2_19 = d24;
                d24 = (double)(simd_orn_16b(simd_bic_imm(d24, 0xff000000ff000000), d24)); // 0x15351d0
                *(__int128*)((char*)(x0) + 0x140) = d24;
                d24 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 16)) + 0)), d19)); // 0x15351d8
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 16)) + 0)), d18)); // 0x15351dc
                d24 = (double)(simd_cmeq_2d(d24, 0)); // 0x15351e0
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x15351e4
                d24 = (double)(simd_xtn_2s(d24)); // 0x15351e8
                d24 = (double)(simd_xtn2_4s(d24, d26)); // 0x15351ec
                double prev_d24_2_20 = d24;
                d24 = (double)(simd_orn_16b(simd_bic_imm(d24, 0xff000000ff000000), d24)); // 0x15351f8
                *(__int128*)((char*)(x0) + 0x150) = d24;
                d24 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 16)) + 0)), d21)); // 0x1535200
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 16)) + 0)), d20)); // 0x1535204
                d24 = (double)(simd_cmeq_2d(d24, 0)); // 0x1535208
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x153520c
                d24 = (double)(simd_xtn_2s(d24)); // 0x1535210
                d24 = (double)(simd_xtn2_4s(d24, d26)); // 0x1535214
                d26 = (double)(simd_orn_16b(simd_bic_imm(d24, 0xff000000ff000000), d24)); // 0x1535224
                *(__int128*)((char*)(x0) + 0x160) = d26;
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 16)) + 0)), d22)); // 0x1535230
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 16)) + 0)), d23)); // 0x1535234
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x1535238
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x153523c
                d25 = (double)(simd_xtn_2s(d25)); // 0x1535240
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x1535244
                double prev_d25_2_21 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x1535250
                *(__int128*)((char*)(x0) + 0x170) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 24)) + 0)), d1)); // 0x1535258
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 24)) + 0)), d0)); // 0x153525c
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x1535260
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x1535264
                d25 = (double)(simd_xtn_2s(d25)); // 0x1535268
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x153526c
                double prev_d25_2_22 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x1535278
                *(__int128*)((char*)(x0) + 0x180) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 24)) + 0)), d3)); // 0x1535280
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 24)) + 0)), d2)); // 0x1535284
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x1535288
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x153528c
                d25 = (double)(simd_xtn_2s(d25)); // 0x1535290
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x1535294
                double prev_d25_2_23 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x15352a0
                *(__int128*)((char*)(x0) + 0x190) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 24)) + 0)), d5)); // 0x15352a8
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 24)) + 0)), d4)); // 0x15352ac
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x15352b0
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x15352b4
                d25 = (double)(simd_xtn_2s(d25)); // 0x15352b8
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x15352bc
                double prev_d25_2_24 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x15352c8
                *(__int128*)((char*)(x0) + 0x1a0) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 24)) + 0)), d7)); // 0x15352d0
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 24)) + 0)), d6)); // 0x15352d4
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x15352d8
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x15352dc
                d25 = (double)(simd_xtn_2s(d25)); // 0x15352e0
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x15352e4
                double prev_d25_2_25 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x15352f0
                *(__int128*)((char*)(x0) + 0x1b0) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 24)) + 0)), d17)); // 0x15352f8
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 24)) + 0)), d16)); // 0x15352fc
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x1535300
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x1535304
                d25 = (double)(simd_xtn_2s(d25)); // 0x1535308
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x153530c
                double prev_d25_2_26 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x1535318
                *(__int128*)((char*)(x0) + 0x1c0) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 24)) + 0)), d19)); // 0x1535320
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 24)) + 0)), d18)); // 0x1535324
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x1535328
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x153532c
                d25 = (double)(simd_xtn_2s(d25)); // 0x1535330
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x1535334
                double prev_d25_2_27 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x1535340
                *(__int128*)((char*)(x0) + 0x1d0) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 24)) + 0)), d21)); // 0x1535348
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 24)) + 0)), d20)); // 0x153534c
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x1535350
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x1535354
                d25 = (double)(simd_xtn_2s(d25)); // 0x1535358
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x153535c
                d26 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x153536c
                *(__int128*)((char*)(x0) + 0x1e0) = d26;
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 24)) + 0)), d22)); // 0x1535378
                d24 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 24)) + 0)), d23)); // 0x153537c
                d24 = (double)(simd_cmeq_2d(d24, 0)); // 0x1535380
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x1535384
                d24 = (double)(simd_xtn_2s(d24)); // 0x1535388
                d24 = (double)(simd_xtn2_4s(d24, d26)); // 0x153538c
                double prev_d24_2_28 = d24;
                d24 = (double)(simd_orn_16b(simd_bic_imm(d24, 0xff000000ff000000), d24)); // 0x1535398
                *(__int128*)((char*)(x0) + 0x1f0) = d24;
                d24 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 32)) + 0)), d1)); // 0x15353a0
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 32)) + 0)), d0)); // 0x15353a4
                d24 = (double)(simd_cmeq_2d(d24, 0)); // 0x15353a8
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x15353ac
                d24 = (double)(simd_xtn_2s(d24)); // 0x15353b0
                d24 = (double)(simd_xtn2_4s(d24, d26)); // 0x15353b4
                double prev_d24_2_29 = d24;
                d24 = (double)(simd_orn_16b(simd_bic_imm(d24, 0xff000000ff000000), d24)); // 0x15353c0
                *(__int128*)((char*)(x0) + 0x200) = d24;
                d24 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 32)) + 0)), d3)); // 0x15353c8
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 32)) + 0)), d2)); // 0x15353cc
                d24 = (double)(simd_cmeq_2d(d24, 0)); // 0x15353d0
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x15353d4
                d24 = (double)(simd_xtn_2s(d24)); // 0x15353d8
                d24 = (double)(simd_xtn2_4s(d24, d26)); // 0x15353dc
                double prev_d24_2_30 = d24;
                d24 = (double)(simd_orn_16b(simd_bic_imm(d24, 0xff000000ff000000), d24)); // 0x15353e8
                *(__int128*)((char*)(x0) + 0x210) = d24;
                d24 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 32)) + 0)), d5)); // 0x15353f0
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 32)) + 0)), d4)); // 0x15353f4
                d24 = (double)(simd_cmeq_2d(d24, 0)); // 0x15353f8
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x15353fc
                d24 = (double)(simd_xtn_2s(d24)); // 0x1535400
                d24 = (double)(simd_xtn2_4s(d24, d26)); // 0x1535404
                double prev_d24_2_31 = d24;
                d24 = (double)(simd_orn_16b(simd_bic_imm(d24, 0xff000000ff000000), d24)); // 0x1535410
                *(__int128*)((char*)(x0) + 0x220) = d24;
                d24 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 32)) + 0)), d7)); // 0x1535418
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 32)) + 0)), d6)); // 0x153541c
                d24 = (double)(simd_cmeq_2d(d24, 0)); // 0x1535420
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x1535424
                d24 = (double)(simd_xtn_2s(d24)); // 0x1535428
                d24 = (double)(simd_xtn2_4s(d24, d26)); // 0x153542c
                double prev_d24_2_32 = d24;
                d24 = (double)(simd_orn_16b(simd_bic_imm(d24, 0xff000000ff000000), d24)); // 0x1535438
                *(__int128*)((char*)(x0) + 0x230) = d24;
                d24 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 32)) + 0)), d17)); // 0x1535440
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 32)) + 0)), d16)); // 0x1535444
                d24 = (double)(simd_cmeq_2d(d24, 0)); // 0x1535448
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x153544c
                d24 = (double)(simd_xtn_2s(d24)); // 0x1535450
                d24 = (double)(simd_xtn2_4s(d24, d26)); // 0x1535454
                double prev_d24_2_33 = d24;
                d24 = (double)(simd_orn_16b(simd_bic_imm(d24, 0xff000000ff000000), d24)); // 0x1535460
                *(__int128*)((char*)(x0) + 0x240) = d24;
                d24 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 32)) + 0)), d19)); // 0x1535468
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 32)) + 0)), d18)); // 0x153546c
                d24 = (double)(simd_cmeq_2d(d24, 0)); // 0x1535470
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x1535474
                d24 = (double)(simd_xtn_2s(d24)); // 0x1535478
                d24 = (double)(simd_xtn2_4s(d24, d26)); // 0x153547c
                double prev_d24_2_34 = d24;
                d24 = (double)(simd_orn_16b(simd_bic_imm(d24, 0xff000000ff000000), d24)); // 0x1535488
                *(__int128*)((char*)(x0) + 0x250) = d24;
                d24 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 32)) + 0)), d21)); // 0x1535490
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 32)) + 0)), d20)); // 0x1535494
                d24 = (double)(simd_cmeq_2d(d24, 0)); // 0x1535498
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x153549c
                d24 = (double)(simd_xtn_2s(d24)); // 0x15354a0
                d24 = (double)(simd_xtn2_4s(d24, d26)); // 0x15354a4
                d26 = (double)(simd_orn_16b(simd_bic_imm(d24, 0xff000000ff000000), d24)); // 0x15354b4
                *(__int128*)((char*)(x0) + 0x260) = d26;
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 32)) + 0)), d22)); // 0x15354c0
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 32)) + 0)), d23)); // 0x15354c4
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x15354c8
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x15354cc
                d25 = (double)(simd_xtn_2s(d25)); // 0x15354d0
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x15354d4
                double prev_d25_2_35 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x15354e0
                *(__int128*)((char*)(x0) + 0x270) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 40)) + 0)), d1)); // 0x15354e8
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 40)) + 0)), d0)); // 0x15354ec
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x15354f0
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x15354f4
                d25 = (double)(simd_xtn_2s(d25)); // 0x15354f8
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x15354fc
                double prev_d25_2_36 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x1535508
                *(__int128*)((char*)(x0) + 0x280) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 40)) + 0)), d3)); // 0x1535510
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 40)) + 0)), d2)); // 0x1535514
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x1535518
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x153551c
                d25 = (double)(simd_xtn_2s(d25)); // 0x1535520
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x1535524
                double prev_d25_2_37 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x1535530
                *(__int128*)((char*)(x0) + 0x290) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 40)) + 0)), d5)); // 0x1535538
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 40)) + 0)), d4)); // 0x153553c
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x1535540
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x1535544
                d25 = (double)(simd_xtn_2s(d25)); // 0x1535548
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x153554c
                double prev_d25_2_38 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x1535558
                *(__int128*)((char*)(x0) + 0x2a0) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 40)) + 0)), d7)); // 0x1535560
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 40)) + 0)), d6)); // 0x1535564
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x1535568
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x153556c
                d25 = (double)(simd_xtn_2s(d25)); // 0x1535570
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x1535574
                double prev_d25_2_39 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x1535580
                *(__int128*)((char*)(x0) + 0x2b0) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 40)) + 0)), d17)); // 0x1535588
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 40)) + 0)), d16)); // 0x153558c
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x1535590
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x1535594
                d25 = (double)(simd_xtn_2s(d25)); // 0x1535598
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x153559c
                double prev_d25_2_40 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x15355a8
                *(__int128*)((char*)(x0) + 0x2c0) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 40)) + 0)), d19)); // 0x15355b0
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 40)) + 0)), d18)); // 0x15355b4
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x15355b8
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x15355bc
                d25 = (double)(simd_xtn_2s(d25)); // 0x15355c0
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x15355c4
                double prev_d25_2_41 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x15355d0
                *(__int128*)((char*)(x0) + 0x2d0) = d25;
                d25 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 40)) + 0)), d21)); // 0x15355d8
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 40)) + 0)), d20)); // 0x15355dc
                d25 = (double)(simd_cmeq_2d(d25, 0)); // 0x15355e0
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x15355e4
                d25 = (double)(simd_xtn_2s(d25)); // 0x15355e8
                d25 = (double)(simd_xtn2_4s(d25, d26)); // 0x15355ec
                double prev_d25_2_42 = d25;
                d25 = (double)(simd_orn_16b(simd_bic_imm(d25, 0xff000000ff000000), d25)); // 0x15355f8
                d26 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 40)) + 0)), d22)); // 0x15355fc
                d24 = (double)(simd_and_16b(simd_splat(*(double*)((char*)(((x9 + x8) + 40)) + 0)), d23)); // 0x1535600
                d24 = (double)(simd_cmeq_2d(d24, 0)); // 0x1535604
                d26 = (double)(simd_cmeq_2d(d26, 0)); // 0x1535608
                d24 = (double)(simd_xtn_2s(d24)); // 0x153560c
                *(__int128*)((char*)(x0) + 0x2e0) = d25;
                d24 = (double)(simd_xtn2_4s(d24, d26)); // 0x1535614
                double prev_d24_2_43 = d24;
                d24 = (double)(simd_orn_16b(simd_bic_imm(d24, 0xff000000ff000000), d24)); // 0x1535620
                *(__int128*)((char*)(x0) + 0x2f0) = d24;
                x0 = (int64_t)((x0 + 768));
                x8 = (int64_t)((x8 + 48));
            } while (x8 != 12288);
            auto call_3_1 = operator_new@plt(144);
            sub_17467b8(call_3_1, x20);
            *(int64_t*)(&g_data_0x2599e30) = call_3_1;
            *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_3_1) + 0x28)) + 0xc0)) + 0x134) = 5;
            *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_3_1) + 0x28)) + 0xc0)) + 0x13c) = 16;
            x20 = (int64_t)((*(int64_t*)((char*)(*(int64_t*)((char*)(call_3_1) + 0x28)) + 0xc0) + 144));
            x23 = 0;
            x24 = 0;
            x25 = (int64_t)(g_data_0x1c52040);
            x26 = 0xffffffffffffffff;
            d8 = (double)(3.39519326614e-313);
            do {
                x21 = (int64_t)(x23);
                x27 = 0;
                do {
                    auto call_5_1 = sub_173d580(x20, ((int32_t)x21), 1);
                    *(int32_t*)(call_5_1) = ((int32_t)x27);
                    *(int32_t*)((char*)(call_5_1) + 0x4) = ((int32_t)x23);
                    *(double*)((char*)(call_5_1) + 0x8) = d8;
                    *(int64_t*)((char*)(call_5_1) + 0x10) = x26;
                    *(int32_t*)((char*)(call_5_1) + 0x1c) = ((int32_t)(*(uint8_t*)((char*)(x25) + x21)));
                    x21 = (int64_t)((x21 + 1));
                    x27 = (int64_t)((x27 + 12));
                } while (x27 != 192);
                x23 = (int64_t)((x23 + 16));
                x24 = (int64_t)((x24 + 1));
            } while (x24 != 16);
            auto vcall_7_1 = ((RtObject*)(*(int64_t*)(&g_data_0x2599e30)))->vfunc_19();
            *(uint8_t*)((char*)(*(int64_t*)(&g_data_0x2599e30)) + 0x51) = 1;
            x0 = (int64_t)(vcall_7_1);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2599e30));
        }
        *(int64_t*)((char*)(arg0) + 0x28) = x8;
        *(__int128*)((char*)(arg0) + 0x18) = *(__int128*)((char*)(x8) + 0x18);
        *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)(&g_data_0x2599e38);
        return *(__int128*)((char*)(x8) + 0x18);
        // 0x1534d7c..0x1535740: 625 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x153dc90 (168 bytes, 42 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153dc90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0, x23 = 0;
        *(int64_t*)((char*)((arg0 + 0x8)) + 0x8) = *(int64_t*)((arg0 + 0x8));
        x22 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if ((uint64_t)((*(int64_t*)((char*)(x22) + 0x10) - *(int64_t*)(x22))) < (uint64_t)(arg2)) {
            auto call_1_1 = operator_new@plt(arg2);
            *(int64_t*)((char*)(arg0) + 0x8) = call_1_1;
            *(int64_t*)((char*)(arg0) + 0x10) = call_1_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (call_1_1 + arg2);
            x0 = (int64_t)(call_1_1);
            if (x23 != 0) {
                operator_delete@plt(x23);
                x23 = (int64_t)(*(int64_t*)(arg0));
            } else {
                x23 = (int64_t)(x0);
            }
        }
        auto call_4_1 = sub_153da14(arg0, x23, arg1, (arg1 + arg2));
        auto v4_2 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8)))))) << 3);
        *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)(v4_2));
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)(v4_2));
        return call_4_1;
        // 0x153dc90..0x153dd38: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x15441f4 (228 bytes, 57 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15441f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_1544264;
            }
        }
        x19 = 0;
        loc_1544264:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (x19 != 0) {
            auto call_5_1 = sub_152282c();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x0 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        } else {
            x0 = 0;
        }
        return x0;
        // 0x15441f4..0x15442d8: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x15488f0 (448 bytes, 112 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15488f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        auto call_0_2 = RtObjectIdMgr_GetInstance_0x14d925c(arg0);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) != 0) {
                RtObjectIdMgr_LookupHandle_0x14f39cc(x23, arg0, /* sret_x8= */ sp);
                auto call_2_2 = RtWeakPtr_IsNull_0x14d926c(sp);
                if (((call_2_2) & 1) == 0) {
                    auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_3_1)));
                    x0 = (int64_t)(call_3_2);
                    if (x0 != 0) {
                        auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                        x24 = (int64_t)(call_4_1);
                        goto loc_154898c;
                    }
                }
                x24 = 0;
                loc_154898c:
                auto call_6_1 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_6_1);
                if (x24 != 0) {
                    if (x24 == arg2) goto loc_1548a58;
                }
                RtObjectIdMgr_LookupHandle_0x14f39cc(x23, arg0, /* sret_x8= */ sp);
                auto call_8_2 = RtWeakPtr_IsNull_0x14d926c(sp);
                if (((call_8_2) & 1) == 0) {
                    auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_9_1)));
                    x0 = (int64_t)(call_9_2);
                    if (x0 != 0) {
                        sub_14ec7dc(x0, sp);
                    }
                }
                RtWeakPtr_Reset_0x14d9154(sp);
                *(uint8_t*)((char*)(arg0) + 0x8) = 0;
            }
            RtWeakPtr_InitNull_0x14d90dc(sp);
            sub_14d91c8(arg0, sp);
            auto call_12_3 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_12_3);
        }
        if (arg2 != 0) {
            auto call_14_1 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)x22));
            x0 = (int64_t)(call_14_1);
            if (x0 != 0) {
                sub_14edb24(x0, arg2, ((int32_t)x20), 0, 0, /* sret_x8= */ sp);
            } else {
                RtWeakPtr_InitNull_0x14d90dc(sp);
            }
            sub_14d91c8(arg0, sp);
            auto call_17_2 = RtWeakPtr_Reset_0x14d9154(sp);
            *(uint8_t*)((char*)(arg0) + 0x8) = 1;
            x0 = (int64_t)(call_17_2);
        }
        loc_1548a58:
        return x0;
        // 0x15488f0..0x1548ab0: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // helper @ 0x1549694 (48 bytes, 12 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1549694(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(uint8_t*)((char*)(arg0) + 0x3a) = 0;
        *(uint16_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = g_data_0x15496c4;
        *(int64_t*)(arg0) = &vtable_Sexy_EncodingParser;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        return;
        // 0x1549694..0x15496c4: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16417d0 (284 bytes, 71 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16417d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4548));
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(128);
            sub_163a40c();
            *(int64_t*)(call_1_1) = &vtable_Sexy_ResourceInfoClass;
            *(int32_t*)((char*)(call_1_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x50) = 0;
            *(int64_t*)((call_1_1 + 0x70)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x78) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x60) = g_data_0x1c48058;
            *(int64_t*)((char*)(call_1_1) + 0x68) = (call_1_1 + 0x70);
            *(int64_t*)(&g_data_0x25a4548) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25a4520));
            x19 = (int64_t)(call_1_1);
            x23 = (int64_t)(&vtable_Sexy_ResourceInfoClass);
            x24 = (int64_t)(g_data_0x1c48058);
            if (x2 == 0) {
                auto call_2_1 = operator_new@plt(128);
                sub_163a40c();
                *(int32_t*)((char*)(call_2_1) + 0x58) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x48) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x50) = 0;
                *(int64_t*)(call_2_1) = (x23 + 16);
                *(int64_t*)((call_2_1 + 0x70)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x78) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x60) = x24;
                *(int64_t*)((char*)(call_2_1) + 0x68) = (call_2_1 + 0x70);
                *(int64_t*)((char*)(x22) + 0x520) = call_2_1;
                auto call_2_3 = sub_1639f80();
                Sexy_RtClass_vfunc_8_0x163ac20(call_2_1, "ResourceInfo", call_2_3, g_data_0x1640aec);
                x2 = (int64_t)(*(int64_t*)((char*)(x22) + 0x520));
            }
            Sexy_RtClass_vfunc_8_0x163ac20(x19, "ResourceInfoTypes::FontRes", x2, g_data_0x16418f0);
            sub_164194c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4548));
        }
        return x0;
        // 0x16417d0..0x16418ec: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0x164194c (192 bytes, 48 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164194c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        auto call_0_1 = sub_16417d0();
        auto call_0_2 = sub_174ca38();
        *(int64_t*)((char*)(call_0_1) + 0x48) = call_0_2;
        auto call_0_3 = sub_16417d0();
        auto call_0_4 = sub_14d8788();
        auto call_0_5 = sub_14d8934(call_0_4, "F");
        auto call_0_6 = sub_14d8788();
        sub_14d89c4(call_0_6, ((int32_t)(((int32_t)(call_0_5)))));
        auto call_0_8 = sub_14d8788();
        sub_14d896c(call_0_8, ((int32_t)(((int32_t)(call_0_5)))));
        x19 = (int64_t)(((int32_t)(call_0_5)));
        x20 = (int64_t)(call_0_3);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x58))) != ((int32_t)(x19))) {
            auto call_1_1 = sub_14d8788();
            sub_14d89ec(call_1_1, *(int32_t*)((char*)(x20) + 0x58));
            *(int32_t*)((char*)(x20) + 0x58) = ((int32_t)x19);
            auto call_1_3 = sub_14d8788();
            sub_14d89c4(call_1_3, *(int32_t*)((char*)(x20) + 0x58));
            auto call_1_5 = sub_14d8788();
            auto call_1_6 = sub_14d896c(call_1_5, *(int32_t*)((char*)(x20) + 0x58));
            *(int64_t*)((char*)(x20) + 0x60) = call_1_6;
        }
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d89ec(call_2_1, ((int32_t)x19));
        return call_2_2;
        // 0x164194c..0x1641a0c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x16454f4 (388 bytes, 97 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16454f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        sub_14d78f4(arg2, /* sret_x8= */ sp);
        x8 = (int64_t)((sp | 1));
        x9 = (int64_t)(local_0);
        x11 = (int64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        x20 = (int64_t)(arg0);
        if (((int32_t)(((((x9) & 1) == 0) ? ((uint64_t)(x9) >> 1) : local_8))) >= 1) {
            x10 = 0;
            x11 = (int64_t)((x11 & 0xffffffff));
            x12 = 92;
            do {
                x9 = (int64_t)((((((int32_t)x9) & 1) == 0) ? x8 : local_10));
                if (((int32_t)(*(uint8_t*)((char*)(x9) + x10))) == 47) {
                    *(uint8_t*)((char*)(x9) + x10) = ((int32_t)x12);
                }
                x9 = (int64_t)(local_0);
                x10 = (int64_t)((x10 + 1));
            } while (x11 != x10);
        }
        auto call_5_1 = EA_StdC_FNV64_String8@plt(((((int32_t)((((int32_t)x9) & 1))) == 0) ? x8 : local_10), 0xcbf29ce484222325, 0);
        x0 = (int64_t)(call_5_1);
        x9 = (int64_t)(*(int64_t*)((arg0 + 0x40)));
        x20 = (int64_t)((arg0 + 0x40));
        if (x9 != 0) {
            x8 = (int64_t)(x20);
            do {
                x8 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(x9) + 0x20)) < (uint64_t)(x0)) ? x8 : x9));
                x9 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x9) + 0x20)) < (uint64_t)(x0)) ? (x9 + 8) : x9)));
            } while (x9 != 0);
            if (x8 != x20) {
                if ((uint64_t)(x0) >= (uint64_t)(*(int64_t*)((char*)(x8) + 0x20))) goto loc_16455f8;
            }
        }
        x20 = 0;
        if (((local_0) & 1) == 0) {
        } else {
            loc_1645624:
            operator_delete@plt(local_10);
        }
        do {
            return x20;
            loc_16455f8:
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
            if (arg1 != 0) {
                auto vcall_13_1 = x20->vfunc_4(arg1);
                x20 = (int64_t)(((((vcall_13_1) & 1) != 0) ? x20 : 0));
            }
        } while (((local_0) & 1) == 0);
        goto loc_1645624;
        // 0x16454f4..0x1645678: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x1645678 (196 bytes, 49 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1645678(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0;
        sub_14d5a1c("%s", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x180));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) {
                loc_1645728:
                return 0;
            }
            goto loc_16456c8;
        }
        if (*(int64_t*)((char*)(arg0) + 0x188) == 0) {
            loc_16456c8:
            x20 = (int64_t)((arg0 + 384));
            if (x20 != arg1) {
                auto v5_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                sub_5afa28(x20, (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 1) : *(int64_t*)((char*)(arg1) + 0x10)), v5_1);
                x8 = (int64_t)(*(uint8_t*)(x20));
            }
            if ((((int32_t)x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) != 0) goto loc_1645728;
                goto loc_1645714;
            }
            if (*(int64_t*)((char*)(arg0) + 0x188) == 0) {
                loc_1645714:
                sub_5afa28(x20, "Unknown error", 13);
            }
        }
        goto loc_1645728;
        // 0x1645678..0x164573c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x164a5dc (2704 bytes, 676 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164a5dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_110 = 0, local_118 = 0, local_120 = 0, local_128 = 0, local_130 = 0, local_138 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0, local_f0 = 0;
        local_20 = (int64_t)(arg4);
        RtWeakPtr_InitNull_0x14d90dc(&local_d0);
        sub_164ef04(arg1, &local_d0, 0);
        RtWeakPtr_Reset_0x14d9154(&local_d0);
        local_d0 = 0x100;
        auto call_0_4 = RtWeakPtr_InitNull_0x14d90dc(((char*)(&local_d0) + 8));
        local_100 = 0;
        *(__int128*)(&local_e0) = 0.0;
        *(__int128*)(&local_f0) = 0.0;
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        auto v0_5 = ((*(int64_t*)((char*)(((arg3 == 0) ? &local_d0 : arg3)) + 0x10) == 0) ? (arg0 + 208) : (*(int64_t*)((char*)(((arg3 == 0) ? &local_d0 : arg3)) + 0x10) + 120));
        auto v0_6 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        local_10 = (int64_t)((arg0 + 208));
        x0 = (int64_t)(call_0_4);
        x20 = (int64_t)(((arg3 == 0) ? &local_d0 : arg3));
        x22 = (int64_t)(v0_5);
        x23 = (int64_t)(arg2);
        x24 = (int64_t)(arg0);
        x25 = (int64_t)((((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
        x26 = (int64_t)(v0_6);
        x27 = (int64_t)(__tp_idr_el0());
        x28 = (int64_t)(((char*)(&local_d0) + 8));
        if (x26 != 0) {
            auto call_1_1 = memchr@plt(x25, 124, x26);
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)(((call_1_1 != 0) ? (call_1_1 - x25) : (~0)));
        } else {
            x8 = 0xffffffffffffffff;
        }
        if (((int32_t)x8) != -1) {
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            x19 = (int64_t)((x8 << 32));
            x21 = (int64_t)(((int64_t)(((x8 << 32) + 0x100000000)) >> 32));
            x26 = (int64_t)((x26 - ((int64_t)(((x8 << 32) + 0x100000000)) >> 32)));
            if ((uint64_t)((x26 - ((int64_t)((x19 + 0x100000000)) >> 32))) < (uint64_t)(0)) goto loc_164ae84;
            if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_164ae90;
            x22 = (int64_t)(x27);
            if ((uint64_t)(x26) >= (uint64_t)(23)) goto loc_164a744;
            local_80 = (int64_t)(((int32_t)((x26 << 1))));
            x27 = (int64_t)((&local_80 | 1));
            if (x26 != 0) goto loc_164a76c;
            goto loc_164a77c;
        }
        if (&local_b0 != arg2) {
            auto call_10_1 = sub_5afa28(&local_b0, x25, x26);
            x0 = (int64_t)(call_10_1);
        }
        loc_164a8b4:
        *(__int128*)(&local_90) = 0.0;
        *(__int128*)(&local_a0) = 0.0;
        *(__int128*)(&local_80) = 0.0;
        x19 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x3));
        if (((int32_t)(x19)) != 0) {
            x9 = (int64_t)(local_20);
            if (x9 != 0) {
                *(uint8_t*)(x9) = 1;
            }
            if (((int32_t)(*(uint8_t*)(x20))) != 0) goto loc_164adf4;
            loc_164a8e0: // loop header
            x8 = (int64_t)(local_b0);
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_b8) == 0) goto loc_164a9c0;
            x23 = (int64_t)((&local_b0 | 1));
            if (((int32_t)(*(uint8_t*)((((((int32_t)x8) & 1) == 0) ? x23 : local_c0)))) != 33) goto loc_164a9c0;
            auto call_35_1 = operator_new@plt(344);
            sub_150a278(call_35_1, *(int64_t*)(0x2599998));
            *(int32_t*)((char*)(call_35_1) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_35_1) + 0x18))) | 128)));
            x22 = (int64_t)(call_35_1);
            if (((int32_t)x19) != 0) goto loc_164ac8c;
            sub_5afa28((x22 + 48), ((((local_b0) & 1) == 0) ? x23 : local_c0), ((((local_b0) & 1) == 0) ? ((uint64_t)(local_b0) >> 1) : local_b8));
            goto loc_164ac8c;
        }
        pthread_mutex_lock@plt((*(int64_t*)(0x2599998) + 300));
        sub_14cf18c(&local_b0, /* sret_x8= */ &local_68);
        sub_14cf18c((x20 + 32), /* sret_x8= */ &local_50);
        local_110 = 0;
        local_118 = 0;
        local_120 = 0;
        x23 = (int64_t)((*(int64_t*)(0x2599998) + 300));
        if (((local_68) & 1) == 0) {
            local_120 = (int64_t)(local_78);
            *(__int128*)(&local_110) = *(__int128*)(&local_68);
        } else {
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_164aea4;
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_110 = (int64_t)(((int32_t)((x24 << 1))));
                x26 = (int64_t)((&local_110 | 1));
                if (x24 != 0) goto loc_164aa80;
                goto loc_164aa90;
            }
            auto call_45_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_118 = (int64_t)(x24);
            local_120 = (int64_t)(call_45_1);
            local_110 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_45_1);
            loc_164aa80:
            memcpy@plt(x26, x25, x24);
            loc_164aa90:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        local_128 = 0;
        local_130 = 0;
        local_138 = 0;
        x24 = (int64_t)(((char*)(&local_110) + 24));
        if (((local_50) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x10) = local_60;
            *(__int128*)(x24) = *(__int128*)(&local_50);
            if (((local_80) & 1) != 0) goto loc_164ab44;
            loc_164aac4: // loop header
            local_80 = 0;
            goto loc_164ab50;
        }
        if ((uint64_t)(x25) < (uint64_t)(-16)) {
            x21 = (int64_t)(x27);
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                local_128 = (int64_t)(((int32_t)((x25 << 1))));
                x27 = (int64_t)((x24 + 1));
                if (x25 != 0) goto loc_164ab24;
                goto loc_164ab34;
            }
            auto call_55_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            local_130 = (int64_t)(x25);
            local_138 = (int64_t)(call_55_1);
            local_128 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
            x27 = (int64_t)(call_55_1);
            x28 = (int64_t)(((x25 + 16) & 0xfffffffffffffff0));
            loc_164ab24:
            memcpy@plt(x27, x26, x25);
            loc_164ab34:
            *(uint8_t*)((char*)(x27) + x25) = 0;
            x27 = (int64_t)(x21);
            if (((local_80) & 1) == 0) goto loc_164aac4;
            loc_164ab44:
            *(uint8_t*)(local_90) = 0;
            local_88 = 0;
            loc_164ab50:
            sub_5c4644(&local_80, 0);
            local_110 = 0;
            local_118 = 0;
            local_90 = (int64_t)(local_120);
            *(__int128*)(&local_80) = *(__int128*)(&local_110);
            local_120 = 0;
            x25 = (int64_t)(((char*)(&local_80) + 24));
            if (((local_98) & 1) == 0) {
                local_98 = 0;
            } else {
                *(uint8_t*)(local_a8) = 0;
                local_a0 = 0;
            }
            sub_5c4644(x25, 0);
            *(int64_t*)((char*)(x24) + 0x8) = 0;
            *(int64_t*)((char*)(x24) + 0x10) = 0;
            *(int64_t*)(x24) = 0;
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x24) + 0x10);
            *(__int128*)(x25) = *(__int128*)(x24);
            if (((local_110) & 1) != 0) {
                operator_delete@plt(local_120);
            }
            auto call_64_1 = sub_1650654(x22, &local_80);
            x0 = (int64_t)(call_64_1);
            if ((x22 + 8) != x0) {
                x8 = (int64_t)(local_20);
                if (x8 != 0) {
                    *(uint8_t*)(x8) = 0;
                }
                sub_164ef04(local_18, (x0 + 80), (x22 == local_10));
                if (((local_50) & 1) != 0) {
                    operator_delete@plt(local_60);
                }
                if (((local_68) & 1) != 0) {
                    operator_delete@plt(local_78);
                }
                pthread_mutex_unlock@plt(x23);
                goto loc_164adf4;
            }
            x9 = (int64_t)(local_20);
            if (x9 != 0) {
                *(uint8_t*)(x9) = 1;
            }
            x21 = (int64_t)(*(uint8_t*)(x20));
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            if (((local_68) & 1) != 0) {
                operator_delete@plt(local_78);
            }
            auto call_78_1 = pthread_mutex_unlock@plt(x23);
            x0 = (int64_t)(call_78_1);
            if (((int32_t)x21) == 0) {
                goto loc_164a8e0;
            }
            loc_164adf4:
            if (((local_98) & 1) == 0) {
                if (((local_80) & 1) != 0) goto loc_164ae6c;
                loc_164ae04: // loop header
                if (((local_b0) & 1) != 0) {
                    loc_164ae0c: // loop header
                    operator_delete@plt(local_c0);
                }
                loc_164ae14: // loop header
                if (((local_f0) & 1) != 0) {
                    operator_delete@plt(local_100);
                }
                auto call_100_1 = RtWeakPtr_Reset_0x14d9154(x28);
                x0 = (int64_t)(call_100_1);
                return x0;
            }
            operator_delete@plt(local_a8);
            if (((local_80) & 1) == 0) goto loc_164ae04;
            loc_164ae6c:
            operator_delete@plt(local_90);
            if (((local_b0) & 1) != 0) goto loc_164ae0c;
            goto loc_164ae14;
        }
        throw_length_error_0x5ac64c(x24);
        loc_164a744:
        auto call_11_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
        local_80 = (int64_t)((((x26 + 16) & 0xfffffffffffffff0) | 1));
        x27 = (int64_t)(call_11_1);
        x28 = (int64_t)(((x26 + 16) & 0xfffffffffffffff0));
        loc_164a76c:
        memcpy@plt(x27, (x25 + x21), x26);
        loc_164a77c:
        *(uint8_t*)((char*)(x27) + x26) = 0;
        auto call_13_1 = sub_1640d3c();
        auto call_13_2 = sub_1644e7c(arg0, call_13_1, &local_80);
        x24 = (int64_t)(call_13_2);
        x27 = (int64_t)(x22);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        if (x24 != 0) {
            auto call_16_1 = sub_164cf78(x24);
            if (call_16_1 != 0) {
                sub_14d90fc(&local_80, (x24 + 32));
                sub_164ef04(local_18, &local_80, 0);
                RtWeakPtr_Reset_0x14d9154(&local_80);
                if (((local_b0) & 1) != 0) goto loc_164ae0c;
                goto loc_164ae14;
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto v19_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x23 = (int64_t)((((uint64_t)(v19_1) < (uint64_t)(((int64_t)(x19) >> 32))) ? v19_1 : ((int64_t)(x19) >> 32)));
        x24 = (int64_t)((((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? (arg2 + 1) : *(int64_t*)((char*)(arg2) + 0x10)));
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_80 = (int64_t)(((int32_t)((x23 << 1))));
                x25 = (int64_t)((&local_80 | 1));
                if (x23 != 0) goto loc_164a868;
                goto loc_164a878;
            }
            auto call_23_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_80 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_23_1);
            x26 = (int64_t)(((x23 + 16) & 0xfffffffffffffff0));
            loc_164a868:
            memcpy@plt(x25, x24, x23);
            loc_164a878:
            *(uint8_t*)((char*)(x25) + x23) = 0;
            if (((local_b0) & 1) == 0) {
                local_b0 = 0;
            } else {
                *(uint8_t*)(local_c0) = 0;
                local_b8 = 0;
            }
            auto call_28_1 = sub_5c4644(&local_b0, 0);
            local_c0 = (int64_t)(local_90);
            *(__int128*)(&local_b0) = *(__int128*)(&local_80);
            x0 = (int64_t)(call_28_1);
            goto loc_164a8b4;
        }
        throw_length_error_0x5ac64c(&local_80);
        loc_164a9c0:
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x2))) != 0) {
            auto call_40_1 = operator_new@plt(344);
            sub_150a278(call_40_1, *(int64_t*)(0x2599998));
            *(int32_t*)((char*)(call_40_1) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_40_1) + 0x18))) | 128)));
            *(int64_t*)((char*)(call_40_1) + 0x48) = *(int64_t*)((char*)(x20) + 0x18);
            sub_5afa28((call_40_1 + 48), ((((local_b0) & 1) == 0) ? (&local_b0 | 1) : local_c0), ((((local_b0) & 1) == 0) ? ((uint64_t)(local_b0) >> 1) : local_b8));
            x22 = (int64_t)(call_40_1);
        } else {
            auto call_80_1 = sub_164f048(x0, &local_b0, 0, *(uint8_t*)((char*)(x20) + 0x1));
            x22 = (int64_t)(call_80_1);
            if (x22 == 0) goto loc_164adf4;
        }
        loc_164ac8c:
        auto call_81_1 = RtObjectIdMgr_GetInstance_0x14d925c((x20 + 8));
        x23 = (int64_t)((x20 + 8));
        if (((call_81_1) & 1) != 0) {
            auto call_82_1 = RtWeakPtr_GetTableId_0x14d9178(x23);
            x0 = (int64_t)(call_82_1);
            if (((int32_t)(x0)) != 8196) goto loc_164ad10;
            sub_164b7a4(x0, local_18, x22, x23, 1, /* sret_x8= */ &local_48);
            RtWeakPtr_Reset_0x14d9154(&local_48);
            if (((int32_t)x19) != 0) goto loc_164adf4;
            goto loc_164ad34;
        }
        auto call_85_1 = RtWeakPtr_InitNull_0x14d90dc(&local_110);
        sub_164b7a4(call_85_1, local_18, x22, &local_110, 3, /* sret_x8= */ &local_38);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        RtWeakPtr_Reset_0x14d9154(&local_110);
        if (((int32_t)x19) == 0) {
            loc_164ad34:
            sub_14d90fc(&local_30, local_18);
            local_50 = (int64_t)(&local_80);
            auto call_88_2 = sub_165091c(local_28, &local_68, &local_80, /* sret_x8= */ &local_80);
            x8 = (int64_t)(*(int64_t*)(call_88_2));
            x21 = (int64_t)(call_88_2);
            if (x8 == 0) {
                sub_1650b78(local_28, g_data_0x1c56159, &local_50, &local_108, /* sret_x8= */ &local_110);
                *(int64_t*)(local_110) = 0;
                *(int64_t*)((char*)(local_110) + 0x8) = 0;
                *(int64_t*)((char*)(local_110) + 0x10) = local_68;
                *(int64_t*)(x21) = local_110;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x19)));
                if (x8 != 0) {
                    *(int64_t*)(x19) = x8;
                }
                sub_5ad004(*(int64_t*)((char*)(x19) + 0x8));
                *(int64_t*)((char*)(x19) + 0x10) = (*(int64_t*)((char*)(x19) + 0x10) + 1);
                x8 = (int64_t)(local_110);
            }
            sub_14d91c8((x8 + 80), &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            if (local_28 == local_10) {
                *(int32_t*)((char*)(x22) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x18))) | 0x400)));
            }
        }
        goto loc_164adf4;
        loc_164ad10:
        sub_164b7a4(x0, local_18, x22, x23, 2, /* sret_x8= */ &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        if (((int32_t)x19) != 0) goto loc_164adf4;
        goto loc_164ad34;
        loc_164ae84:
        throw_length_error_0x6aab58(&local_80);
        loc_164ae90:
        throw_length_error_0x5ac64c(&local_80);
        loc_164aea4:
        throw_length_error_0x5ac64c(&local_110);
        // 0x164a5dc..0x164b06c: 676 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 40 stack-frame save/restore/adjust; 158 basic blocks (19 unwind)
    }

    // helper @ 0x164b7a4 (984 bytes, 246 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164b7a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x21 = (int64_t)(arg2);
        x24 = (int64_t)(((int32_t)(arg4)));
        if (arg1 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            sub_164ef04(arg1, &local_10, 0);
            RtWeakPtr_Reset_0x14d9154(&local_10);
        }
        if (arg2 != 0) {
            sub_14d90fc(&local_8, (arg2 + 8));
            auto call_3_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x23 = (int64_t)((arg2 + 8));
            if ((((int32_t)(((int32_t)(call_3_2)))) & 1) == 0) goto loc_164b864;
        }
        loc_164b830: // loop header
        auto call_4_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_4_1);
        loc_164b838: // loop header
        return x0;
        loc_164b864:
        if (((int32_t)x24) != 3) {
            if (((int32_t)x24) == 2) goto loc_164b9a0;
            if (((int32_t)x24) != 1) goto loc_164b830;
            auto call_10_1 = sub_14d9184(arg3);
            auto call_10_2 = sub_14d91a0(arg3);
            sub_14d9108(sret_x8, 8198, ((int32_t)(((int32_t)(call_10_1)))), ((int32_t)(call_10_2)));
            auto call_10_4 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_10_4, sret_x8, /* sret_x8= */ &local_10);
            auto call_10_6 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x24 = (int64_t)(call_10_4);
            if (((call_10_6) & 1) == 0) {
                auto call_11_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_11_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_11_1)));
                x0 = (int64_t)(call_11_2);
                if (x0 != 0) {
                    sub_14edf18(x0, &local_10, arg2);
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_13_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_13_2, sret_x8, /* sret_x8= */ &local_10);
            auto call_13_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x24 = (int64_t)(call_13_2);
            if (((call_13_4) & 1) == 0) {
                auto call_14_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_14_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_14_1)));
                x0 = (int64_t)(call_14_2);
                if (x0 != 0) {
                    sub_14edfb8(x0, &local_10, 0);
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(x23, sret_x8);
            auto call_16_3 = RtWeakPtr_CopyAssign_0x14d920c((arg2 + 16), arg3);
            x0 = (int64_t)(call_16_3);
            if (arg1 == 0) goto loc_164b838;
            auto call_17_1 = sub_164ef04(arg1, sret_x8, 0);
            x0 = (int64_t)(call_17_1);
            goto loc_164b838;
        }
        auto call_18_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        auto call_18_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_18_1, 8200);
        x0 = (int64_t)(call_18_2);
        if (x0 != 0) {
            sub_14edb24(x0, arg2, 0, 1, 0, /* sret_x8= */ sret_x8);
        } else {
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        }
        RtWeakPtr_CopyAssign_0x14d920c(x23, sret_x8);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        sub_14d91c8((arg2 + 16), &local_10);
        auto call_23_4 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_23_4);
        if (arg1 == 0) goto loc_164b838;
        auto call_24_1 = sub_164ef04(arg1, sret_x8, 1);
        x0 = (int64_t)(call_24_1);
        if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) == 0) goto loc_164b838;
        auto call_25_1 = RtWeakPtr_IsNull_0x14d926c(arg1);
        x0 = (int64_t)(call_25_1);
        if (((x0) & 1) != 0) goto loc_164b838;
        auto call_26_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        auto call_26_2 = sub_164faec(call_26_1, arg1);
        x0 = (int64_t)(call_26_2);
        if (((x0) & 1) == 0) goto loc_164b838;
        auto call_27_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_27_1, arg1, /* sret_x8= */ &local_10);
        auto call_27_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x21 = (int64_t)(call_27_1);
        if (((call_27_3) & 1) == 0) {
            auto call_28_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_28_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_28_1)));
            x0 = (int64_t)(call_28_2);
            if (x0 != 0) {
                sub_14ee124(x0, &local_10, 0);
            }
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_30_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_30_2, arg1, /* sret_x8= */ &local_10);
        auto call_30_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x21 = (int64_t)(call_30_2);
        if (((call_30_4) & 1) == 0) {
            auto call_31_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_31_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_31_1)));
            x0 = (int64_t)(call_31_2);
            if (x0 != 0) {
                sub_14ec7dc(x0, &local_10);
            }
        }
        auto call_33_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_33_1);
        goto loc_164b838;
        loc_164b9a0:
        auto call_20_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        auto call_20_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_20_1, 8199);
        x0 = (int64_t)(call_20_2);
        if (x0 != 0) {
            sub_14edb24(x0, arg2, 0, 1, 0, /* sret_x8= */ sret_x8);
        } else {
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        }
        RtWeakPtr_CopyAssign_0x14d920c(x23, sret_x8);
        auto call_35_2 = RtWeakPtr_CopyAssign_0x14d920c((arg2 + 16), arg3);
        x0 = (int64_t)(call_35_2);
        if (arg1 == 0) goto loc_164b838;
        auto call_36_1 = sub_164ef04(arg1, sret_x8, 0);
        x0 = (int64_t)(call_36_1);
        goto loc_164b838;
        // 0x164b7a4..0x164bb7c: 246 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 53 basic blocks (12 unwind)
    }

    // helper @ 0x164cf78 (276 bytes, 69 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164cf78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_14d90fc(&local_10, (arg0 + 32));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x164cf78..0x164d08c: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (4 unwind)
    }

    // helper @ 0x164ef04 (324 bytes, 81 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164ef04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(call_0_1);
        if (((x21) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg1);
            if (((call_1_1) & 1) != 0) {
                RtObjectIdMgr_LookupHandle_0x14f39cc(x22, arg1, /* sret_x8= */ sp);
                auto call_2_2 = RtWeakPtr_IsNull_0x14d926c(sp);
                if (((call_2_2) & 1) == 0) {
                    auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_3_1)));
                    x0 = (int64_t)(call_3_2);
                    if (x0 != 0) {
                        sub_14edd5c(x0, sp);
                    }
                }
                RtWeakPtr_Reset_0x14d9154(sp);
            }
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) != 0) {
            auto call_7_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg0);
            if (((call_7_1) & 1) != 0) {
                RtObjectIdMgr_LookupHandle_0x14f39cc(x22, arg0, /* sret_x8= */ sp);
                auto call_8_2 = RtWeakPtr_IsNull_0x14d926c(sp);
                if (((call_8_2) & 1) == 0) {
                    auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_9_1)));
                    x0 = (int64_t)(call_9_2);
                    if (x0 != 0) {
                        sub_14ec7dc(x0, sp);
                    }
                }
                RtWeakPtr_Reset_0x14d9154(sp);
            }
        }
        auto call_12_1 = RtWeakPtr_CopyAssign_0x14d920c(arg0, arg1);
        *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)((((int32_t)x21) & 1)));
        x0 = (int64_t)(call_12_1);
        return x0;
        // 0x164ef04..0x164f048: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x164faec (168 bytes, 42 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164faec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        RtObjectIdMgr_LookupHandle_0x14f39cc(arg0, /* sret_x8= */ sp);
        auto call_0_2 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(arg0);
        if (((call_0_2) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(arg0, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_14ee1d8(x0, sp);
                x19 = (int64_t)(((int32_t)(call_2_1)));
                goto loc_164fb4c;
            }
        }
        x19 = 0;
        loc_164fb4c:
        RtWeakPtr_Reset_0x14d9154(sp);
        return (((int32_t)x19) & 1);
        // 0x164faec..0x164fb94: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x1657954 (488 bytes, 122 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1657954(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0;
        x19 = (int64_t)(arg4);
        x22 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x22)) != -1) {
            strcpy@plt(&local_18, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
            x8 = 92;
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
            x26 = (int64_t)(&local_18);
            loc_16579c8:
            x9 = (int64_t)(*(uint8_t*)(x26));
            if (((int32_t)(x9)) != 47) {
                if (((int32_t)x9) != 0) goto loc_16579c4;
                goto loc_16579e4;
            }
            *(uint8_t*)(x26) = ((int32_t)x8);
            goto loc_16579c4;
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x70));
        if (((int32_t)(x8)) != 0) {
            x22 = 0;
            x25 = (int64_t)((arg2 + 1));
            x26 = 200;
            x27 = 92;
            do {
                x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
                if (((int32_t)(*(int32_t*)((char*)((x28 + (x22 * x26))) + 0x18))) == 3) {
                    if (*(int64_t*)((char*)(*(int64_t*)((char*)((x28 + (x22 * x26))) + 0x38)) + 0x48) != 0) {
                        strcpy@plt(&local_18, (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? x25 : *(int64_t*)((char*)(arg2) + 0x10)));
                        x19 = (int64_t)(&local_18);
                        loc_1657ab4:
                        x8 = (int64_t)(*(uint8_t*)(x19));
                        if (((int32_t)(x8)) != 47) {
                            if (((int32_t)x8) != 0) goto loc_1657ab0;
                            goto loc_1657ad0;
                        }
                        *(uint8_t*)(x19) = ((int32_t)x27);
                        goto loc_1657ab0;
                    }
                }
                loc_1657ae8:
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)(x22) < (uint64_t)(((uint32_t)(((int32_t)x8)))));
        }
        loc_1657af4: // loop header
        x0 = 0;
        loc_1657af8:
        return x0;
        loc_16579c4: // loop header
        x26 = (int64_t)((x26 + 1));
        goto loc_16579c8;
        loc_16579e4:
        auto call_7_1 = sub_1753cc0(((x25 + ((uint64_t)(uint32_t)(((int32_t)x22)) * (uint64_t)(uint32_t)(200))) + 32), &local_18);
        x0 = (int64_t)(call_7_1);
        if (x0 != 0) {
            if (((int32_t)(*(int32_t*)(x0))) == 0) {
                loc_1657a04: // loop header
                auto v9_1 = *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + ((uint64_t)(uint32_t)(((int32_t)x22)) * (uint64_t)(uint32_t)(200)))) + 0x38);
                auto v9_2 = *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + ((uint64_t)(uint32_t)(((int32_t)x22)) * (uint64_t)(uint32_t)(200)))) + 0x80);
                auto v9_3 = *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + ((uint64_t)(uint32_t)(((int32_t)x22)) * (uint64_t)(uint32_t)(200)))) + 0x48);
                auto v9_4 = (*(int64_t*)((char*)(*(int64_t*)((char*)(v9_1) + 0x40)) + (v9_2 << 4)) + *(int32_t*)((char*)(v9_3) + 0x94));
                *(int64_t*)(arg3) = (v9_4 + *(int32_t*)((char*)(x0) + 0x4));
                *(int32_t*)(x19) = ((int32_t)(*(int32_t*)((char*)(x0) + 0x8)));
                x0 = 1;
                goto loc_1657af8;
            }
            goto loc_1657af4;
        }
        goto loc_1657af8;
        loc_1657ab0: // loop header
        x19 = (int64_t)((x19 + 1));
        goto loc_1657ab4;
        loc_1657ad0:
        auto call_20_1 = sub_1753cc0(((x28 + (x22 * x26)) + 32), &local_18);
        x0 = (int64_t)(call_20_1);
        if (x0 == 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x70));
            goto loc_1657ae8;
        }
        if (((int32_t)(*(int32_t*)(x0))) != 0) goto loc_1657af4;
        goto loc_1657a04;
        // 0x1657954..0x1657b3c: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 17 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // helper @ 0x1694b9c (20 bytes, 5 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1694b9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(__int128*)(arg0) = *(__int128*)(&g_data_0x1c5cfc0) /* rodata 0x1c5cfc0: u32x4={0x67452301, 0xefcdab89, 0x98badcfe, 0x10325476} */;
        return;
        // 0x1694b9c..0x1694bb0: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1694bb0 (284 bytes, 71 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1694bb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) + (((int32_t)(arg2)) << 3))));
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x10));
        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x14));
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(arg1);
        if true {
            *(int32_t*)((char*)(arg0) + 0x14) = ((int32_t)((((int32_t)x9) + 1)));
            x9 = (int64_t)((((int32_t)x9) + 1));
        }
        *(int32_t*)((char*)(arg0) + 0x14) = ((int32_t)((((int32_t)(((uint64_t)(arg2) >> 29))) + ((int32_t)x9))));
        x8 = (int64_t)((((uint32_t)(((int32_t)x8)) >> 3) & 0x3f));
        if (((int32_t)(x8)) != 0) {
            x0 = (int64_t)(((arg0 + x8) + 24));
            x23 = (int64_t)((64 - ((int32_t)x8)));
            if ((uint64_t)(x23) <= (uint64_t)(arg2)) goto loc_1694c34;
            x1 = (int64_t)(arg1);
            goto loc_1694cb0;
        }
        x22 = (int64_t)((arg0 + 24));
        x24 = (int64_t)((arg2 - 64));
        if ((uint64_t)((arg2 - 64)) < (uint64_t)(0)) {
            loc_1694c2c: // loop header
            x23 = (int64_t)(x20);
        } else {
            loc_1694c60:
            x23 = (int64_t)(((x20 + (x24 & 0xffffffffffffffc0)) + 64));
            x25 = (int64_t)((x24 & 0xffffffffffffffc0));
            do {
                *(__int128*)((char*)(x22) + 0x30) = *(__int128*)((char*)(x20) + 0x30);
                *(__int128*)((char*)(x22) + 0x20) = *(__int128*)((char*)(x20) + 0x20);
                *(__int128*)((char*)(x22) + 0x10) = *(__int128*)((char*)(x20) + 0x10);
                *(__int128*)(x22) = *(__int128*)(x20);
                sub_1694ccc(arg0, x22);
                x19 = (int64_t)((x19 - 64));
                x20 = (int64_t)((x20 + 0x40));
            } while ((uint64_t)(x19) > (uint64_t)(63));
            x19 = (int64_t)((x24 - x25));
        }
        x0 = (int64_t)(x22);
        x1 = (int64_t)(x23);
        loc_1694cb0:
        return memcpy@plt(x0, x1, x19);
        loc_1694c34:
        memcpy@plt(x0, arg1, x23);
        sub_1694ccc(arg0, (arg0 + 24));
        x19 = (int64_t)((arg2 - x23));
        x20 = (int64_t)((arg1 + x23));
        x22 = (int64_t)((arg0 + 24));
        x24 = (int64_t)(((arg2 - x23) - 64));
        if ((uint64_t)((x19 - 64)) < (uint64_t)(0)) goto loc_1694c2c;
        goto loc_1694c60;
        // 0x1694bb0..0x1694ccc: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x1694ccc (2532 bytes, 633 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1694ccc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xc))) ^ ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8)))))) & ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))));
        auto v0_2 = (((int32_t)((((int32_t)(*(int32_t*)(arg0))) + ((int32_t)(*(int32_t*)(arg1)))))) + ((int32_t)((((int32_t)(v0_1)) ^ ((int32_t)(*(int32_t*)((char*)(arg0) + 0xc)))))));
        auto v0_3 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_2)) + 0xd76aa478)))), 25))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))));
        auto v0_4 = (((int32_t)(v0_3)) & ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) ^ ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4)))))));
        auto v0_5 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xc))) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)))))) + ((int32_t)((((int32_t)(v0_4)) ^ ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8)))))));
        auto v0_6 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_5)) + 0xe8c7b756)))), 20))) + ((int32_t)(v0_3)));
        auto v0_7 = (((int32_t)((((int32_t)(v0_6)) & ((int32_t)((((int32_t)(v0_3)) ^ ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))))))))) ^ ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))));
        auto v0_8 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)))))) + ((int32_t)(v0_7)));
        auto v0_9 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_8)) + 0x242070db)))), 15))) + ((int32_t)(v0_6)));
        auto v0_10 = (((int32_t)((((int32_t)(v0_9)) & ((int32_t)((((int32_t)(v0_6)) ^ ((int32_t)(v0_3)))))))) ^ ((int32_t)(v0_3)));
        auto v0_11 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0xc)))))) + ((int32_t)(v0_10)));
        auto v0_12 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_11)) + ((int32_t)(0xc1bdceee /* -23.72604f */)))))), 10))) + ((int32_t)(v0_9)));
        auto v0_13 = (((int32_t)((((int32_t)(v0_12)) & ((int32_t)((((int32_t)(v0_9)) ^ ((int32_t)(v0_6)))))))) ^ ((int32_t)(v0_6)));
        auto v0_14 = (((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x10))) + ((int32_t)(v0_3))))) + ((int32_t)(v0_13))))) + 0xf57c0faf);
        auto v0_15 = (((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_14))), 25))) + ((int32_t)(v0_12))))) & ((int32_t)((((int32_t)(v0_12)) ^ ((int32_t)(v0_9))))));
        auto v0_16 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x14))) + ((int32_t)(v0_6))))) + ((int32_t)((((int32_t)(v0_15)) ^ ((int32_t)(v0_9))))));
        auto v0_17 = (((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_14))), 25))) + ((int32_t)(v0_12))))) ^ ((int32_t)(v0_12)));
        auto v0_18 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_16)) + ((int32_t)(0x4787c62a /* 69516.33f */)))))), 20))) + ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_14))), 25))) + ((int32_t)(v0_12))))));
        auto v0_19 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x18))) + ((int32_t)(v0_9))))) + ((int32_t)((((int32_t)((((int32_t)(v0_18)) & ((int32_t)(v0_17))))) ^ ((int32_t)(v0_12))))));
        auto v0_20 = (((int32_t)(v0_18)) ^ ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_14))), 25))) + ((int32_t)(v0_12))))));
        auto v0_21 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_19)) + 0xa8304613)))), 15))) + ((int32_t)(v0_18)));
        auto v0_22 = (((int32_t)((((int32_t)(v0_21)) & ((int32_t)(v0_20))))) ^ ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_14))), 25))) + ((int32_t)(v0_12))))));
        auto v0_23 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x1c))) + ((int32_t)(v0_12))))) + ((int32_t)(v0_22)));
        auto v0_24 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x20))) + ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_14))), 25))) + ((int32_t)(v0_12))))));
        auto v0_25 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_23)) + 0xfd469501)))), 10))) + ((int32_t)(v0_21)));
        auto v0_26 = (((int32_t)((((int32_t)(v0_25)) & ((int32_t)((((int32_t)(v0_21)) ^ ((int32_t)(v0_18)))))))) ^ ((int32_t)(v0_18)));
        auto v0_27 = std::rotr((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v0_24)) + ((int32_t)(v0_26))))) + 0x698098d8)))), 25);
        auto v0_28 = (((int32_t)((((int32_t)(v0_27)) + ((int32_t)(v0_25))))) & ((int32_t)((((int32_t)(v0_25)) ^ ((int32_t)(v0_21))))));
        auto v0_29 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x24))) + ((int32_t)(v0_18))))) + ((int32_t)((((int32_t)(v0_28)) ^ ((int32_t)(v0_21))))));
        auto v0_30 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_29)) + 0x8b44f7af)))), 20))) + ((int32_t)((((int32_t)(v0_27)) + ((int32_t)(v0_25))))));
        auto v0_31 = (((int32_t)(v0_30)) & ((int32_t)((((int32_t)((((int32_t)(v0_27)) + ((int32_t)(v0_25))))) ^ ((int32_t)(v0_25))))));
        auto v0_32 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x28))) + ((int32_t)(v0_21))))) + ((int32_t)((((int32_t)(v0_31)) ^ ((int32_t)(v0_25))))));
        auto v0_33 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_32)) + -42063)))), 15))) + ((int32_t)(v0_30)));
        auto v0_34 = (((int32_t)(v0_33)) & ((int32_t)((((int32_t)(v0_30)) ^ ((int32_t)((((int32_t)(v0_27)) + ((int32_t)(v0_25)))))))));
        auto v0_35 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x2c))) + ((int32_t)(v0_25))))) + ((int32_t)((((int32_t)(v0_34)) ^ ((int32_t)((((int32_t)(v0_27)) + ((int32_t)(v0_25)))))))));
        auto v0_36 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_35)) + 0x895cd7be)))), 10))) + ((int32_t)(v0_33)));
        auto v0_37 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x30))) + ((int32_t)((((int32_t)(v0_27)) + ((int32_t)(v0_25))))));
        auto v0_38 = (((int32_t)((((int32_t)(v0_36)) & ((int32_t)((((int32_t)(v0_33)) ^ ((int32_t)(v0_30)))))))) ^ ((int32_t)(v0_30)));
        auto v0_39 = std::rotr((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v0_37)) + ((int32_t)(v0_38))))) + 0x6b901122)))), 25);
        auto v0_40 = (((int32_t)((((int32_t)(v0_39)) + ((int32_t)(v0_36))))) & ((int32_t)((((int32_t)(v0_36)) ^ ((int32_t)(v0_33))))));
        auto v0_41 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x34))) + ((int32_t)(v0_30))))) + ((int32_t)((((int32_t)(v0_40)) ^ ((int32_t)(v0_33))))));
        auto v0_42 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_41)) + 0xfd987193)))), 20))) + ((int32_t)((((int32_t)(v0_39)) + ((int32_t)(v0_36))))));
        auto v0_43 = (((int32_t)(v0_42)) & ((int32_t)((((int32_t)((((int32_t)(v0_39)) + ((int32_t)(v0_36))))) ^ ((int32_t)(v0_36))))));
        auto v0_44 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x38))) + ((int32_t)(v0_33))))) + ((int32_t)((((int32_t)(v0_43)) ^ ((int32_t)(v0_36))))));
        auto v0_45 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_44)) + 0xa679438e)))), 15))) + ((int32_t)(v0_42)));
        auto v0_46 = (((int32_t)(v0_45)) & ((int32_t)((((int32_t)(v0_42)) ^ ((int32_t)((((int32_t)(v0_39)) + ((int32_t)(v0_36)))))))));
        auto v0_47 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x3c))) + ((int32_t)(v0_36))))) + ((int32_t)((((int32_t)(v0_46)) ^ ((int32_t)((((int32_t)(v0_39)) + ((int32_t)(v0_36)))))))));
        auto v0_48 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_47)) + 0x49b40821)))), 10))) + ((int32_t)(v0_45)));
        auto v0_49 = (((int32_t)((((int32_t)((((int32_t)(v0_48)) ^ ((int32_t)(v0_45))))) & ((int32_t)(v0_42))))) ^ ((int32_t)(v0_45)));
        auto v0_50 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) + ((int32_t)((((int32_t)(v0_39)) + ((int32_t)(v0_36)))))))) + ((int32_t)(v0_49)));
        auto v0_51 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_50)) + 0xf61e2562)))), 27))) + ((int32_t)(v0_48)));
        auto v0_52 = (((int32_t)((((int32_t)((((int32_t)(v0_51)) ^ ((int32_t)(v0_48))))) & ((int32_t)(v0_45))))) ^ ((int32_t)(v0_48)));
        auto v0_53 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x18))) + ((int32_t)(v0_42))))) + ((int32_t)(v0_52)));
        auto v0_54 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_53)) + ((int32_t)(0xc040b340 /* -3.0109406f */)))))), 23))) + ((int32_t)(v0_51)));
        auto v0_55 = (((int32_t)((((int32_t)((((int32_t)(v0_54)) ^ ((int32_t)(v0_51))))) & ((int32_t)(v0_48))))) ^ ((int32_t)(v0_51)));
        auto v0_56 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x2c))) + ((int32_t)(v0_45))))) + ((int32_t)(v0_55)));
        auto v0_57 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_56)) + 0x265e5a51)))), 18))) + ((int32_t)(v0_54)));
        auto v0_58 = (((int32_t)((((int32_t)((((int32_t)(v0_57)) ^ ((int32_t)(v0_54))))) & ((int32_t)(v0_51))))) ^ ((int32_t)(v0_54)));
        auto v0_59 = (((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg1))) + ((int32_t)(v0_48))))) + ((int32_t)(v0_58))))) + 0xe9b6c7aa);
        auto v0_60 = (((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_59))), 12))) + ((int32_t)(v0_57))))) ^ ((int32_t)(v0_57)));
        auto v0_61 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x14))) + ((int32_t)(v0_51))))) + ((int32_t)((((int32_t)((((int32_t)(v0_60)) & ((int32_t)(v0_54))))) ^ ((int32_t)(v0_57))))));
        auto v0_62 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_61)) + 0xd62f105d)))), 27))) + ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_59))), 12))) + ((int32_t)(v0_57))))));
        auto v0_63 = (((int32_t)(v0_62)) ^ ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_59))), 12))) + ((int32_t)(v0_57))))));
        auto v0_64 = (((int32_t)((((int32_t)(v0_63)) & ((int32_t)(v0_57))))) ^ ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_59))), 12))) + ((int32_t)(v0_57))))));
        auto v0_65 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x28))) + ((int32_t)(v0_54))))) + ((int32_t)(v0_64)));
        auto v0_66 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_65)) + 0x2441453)))), 23))) + ((int32_t)(v0_62)));
        auto v0_67 = (((int32_t)((((int32_t)(v0_66)) ^ ((int32_t)(v0_62))))) & ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_59))), 12))) + ((int32_t)(v0_57))))));
        auto v0_68 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x3c))) + ((int32_t)(v0_57))))) + ((int32_t)((((int32_t)(v0_67)) ^ ((int32_t)(v0_62))))));
        auto v0_69 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_68)) + 0xd8a1e681)))), 18))) + ((int32_t)(v0_66)));
        auto v0_70 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x10))) + ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_59))), 12))) + ((int32_t)(v0_57))))));
        auto v0_71 = (((int32_t)((((int32_t)((((int32_t)(v0_69)) ^ ((int32_t)(v0_66))))) & ((int32_t)(v0_62))))) ^ ((int32_t)(v0_66)));
        auto v0_72 = std::rotr((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v0_70)) + ((int32_t)(v0_71))))) + 0xe7d3fbc8)))), 12);
        auto v0_73 = (((int32_t)((((int32_t)((((int32_t)(v0_72)) + ((int32_t)(v0_69))))) ^ ((int32_t)(v0_69))))) & ((int32_t)(v0_66)));
        auto v0_74 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x24))) + ((int32_t)(v0_62))))) + ((int32_t)((((int32_t)(v0_73)) ^ ((int32_t)(v0_69))))));
        auto v0_75 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_74)) + 0x21e1cde6)))), 27))) + ((int32_t)((((int32_t)(v0_72)) + ((int32_t)(v0_69))))));
        auto v0_76 = (((int32_t)((((int32_t)(v0_75)) ^ ((int32_t)((((int32_t)(v0_72)) + ((int32_t)(v0_69)))))))) & ((int32_t)(v0_69)));
        auto v0_77 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x38))) + ((int32_t)(v0_66))))) + ((int32_t)((((int32_t)(v0_76)) ^ ((int32_t)((((int32_t)(v0_72)) + ((int32_t)(v0_69)))))))));
        auto v0_78 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_77)) + ((int32_t)(0xc33707d6 /* -183.03061f */)))))), 23))) + ((int32_t)(v0_75)));
        auto v0_79 = (((int32_t)((((int32_t)(v0_78)) ^ ((int32_t)(v0_75))))) & ((int32_t)((((int32_t)(v0_72)) + ((int32_t)(v0_69))))));
        auto v0_80 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) + ((int32_t)(v0_69))))) + ((int32_t)((((int32_t)(v0_79)) ^ ((int32_t)(v0_75))))));
        auto v0_81 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_80)) + 0xf4d50d87)))), 18))) + ((int32_t)(v0_78)));
        auto v0_82 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x20))) + ((int32_t)((((int32_t)(v0_72)) + ((int32_t)(v0_69))))));
        auto v0_83 = (((int32_t)((((int32_t)((((int32_t)(v0_81)) ^ ((int32_t)(v0_78))))) & ((int32_t)(v0_75))))) ^ ((int32_t)(v0_78)));
        auto v0_84 = std::rotr((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v0_82)) + ((int32_t)(v0_83))))) + ((int32_t)(0x455a14ed /* 3489.3079f */)))))), 12);
        auto v0_85 = (((int32_t)((((int32_t)((((int32_t)(v0_84)) + ((int32_t)(v0_81))))) ^ ((int32_t)(v0_81))))) & ((int32_t)(v0_78)));
        auto v0_86 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x34))) + ((int32_t)(v0_75))))) + ((int32_t)((((int32_t)(v0_85)) ^ ((int32_t)(v0_81))))));
        auto v0_87 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_86)) + 0xa9e3e905)))), 27))) + ((int32_t)((((int32_t)(v0_84)) + ((int32_t)(v0_81))))));
        auto v0_88 = (((int32_t)((((int32_t)(v0_87)) ^ ((int32_t)((((int32_t)(v0_84)) + ((int32_t)(v0_81)))))))) & ((int32_t)(v0_81)));
        auto v0_89 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) + ((int32_t)(v0_78))))) + ((int32_t)((((int32_t)(v0_88)) ^ ((int32_t)((((int32_t)(v0_84)) + ((int32_t)(v0_81)))))))));
        auto v0_90 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_89)) + 0xfcefa3f8)))), 23))) + ((int32_t)(v0_87)));
        auto v0_91 = (((int32_t)((((int32_t)(v0_90)) ^ ((int32_t)(v0_87))))) & ((int32_t)((((int32_t)(v0_84)) + ((int32_t)(v0_81))))));
        auto v0_92 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x1c))) + ((int32_t)(v0_81))))) + ((int32_t)((((int32_t)(v0_91)) ^ ((int32_t)(v0_87))))));
        auto v0_93 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_92)) + 0x676f02d9)))), 18))) + ((int32_t)(v0_90)));
        auto v0_94 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x30))) + ((int32_t)((((int32_t)(v0_84)) + ((int32_t)(v0_81))))));
        auto v0_95 = (((int32_t)((((int32_t)((((int32_t)(v0_93)) ^ ((int32_t)(v0_90))))) & ((int32_t)(v0_87))))) ^ ((int32_t)(v0_90)));
        auto v0_96 = std::rotr((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v0_94)) + ((int32_t)(v0_95))))) + 0x8d2a4c8a)))), 12);
        auto v0_97 = (((int32_t)((((int32_t)(v0_93)) ^ ((int32_t)(v0_90))))) ^ ((int32_t)((((int32_t)(v0_96)) + ((int32_t)(v0_93))))));
        auto v0_98 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x14))) + ((int32_t)(v0_87))))) + ((int32_t)(v0_97)));
        auto v0_99 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_98)) + 0xfffa3942)))), 28))) + ((int32_t)((((int32_t)(v0_96)) + ((int32_t)(v0_93))))));
        auto v0_100 = (((int32_t)((((int32_t)((((int32_t)(v0_96)) + ((int32_t)(v0_93))))) ^ ((int32_t)(v0_93))))) ^ ((int32_t)(v0_99)));
        auto v0_101 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x20))) + ((int32_t)(v0_90))))) + ((int32_t)(v0_100)));
        auto v0_102 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_101)) + 0x8771f681)))), 21))) + ((int32_t)(v0_99)));
        auto v0_103 = (((int32_t)((((int32_t)(v0_99)) ^ ((int32_t)((((int32_t)(v0_96)) + ((int32_t)(v0_93)))))))) ^ ((int32_t)(v0_102)));
        auto v0_104 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x2c))) + ((int32_t)(v0_93))))) + ((int32_t)(v0_103)));
        auto v0_105 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_104)) + 0x6d9d6122)))), 16))) + ((int32_t)(v0_102)));
        auto v0_106 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x38))) + ((int32_t)((((int32_t)(v0_96)) + ((int32_t)(v0_93))))));
        auto v0_107 = (((int32_t)(v0_106)) + ((int32_t)((((int32_t)((((int32_t)(v0_102)) ^ ((int32_t)(v0_99))))) ^ ((int32_t)(v0_105))))));
        auto v0_108 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_107)) + 0xfde5380c)))), 9))) + ((int32_t)(v0_105)));
        auto v0_109 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) + ((int32_t)(v0_99))))) + ((int32_t)((((int32_t)((((int32_t)(v0_105)) ^ ((int32_t)(v0_102))))) ^ ((int32_t)(v0_108))))));
        auto v0_110 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_109)) + 0xa4beea44)))), 28))) + ((int32_t)(v0_108)));
        auto v0_111 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x10))) + ((int32_t)(v0_102))))) + ((int32_t)((((int32_t)((((int32_t)(v0_108)) ^ ((int32_t)(v0_105))))) ^ ((int32_t)(v0_110))))));
        auto v0_112 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_111)) + 0x4bdecfa9)))), 21))) + ((int32_t)(v0_110)));
        auto v0_113 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x1c))) + ((int32_t)(v0_105))))) + ((int32_t)((((int32_t)((((int32_t)(v0_110)) ^ ((int32_t)(v0_108))))) ^ ((int32_t)(v0_112))))));
        auto v0_114 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_113)) + 0xf6bb4b60)))), 16))) + ((int32_t)(v0_112)));
        auto v0_115 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x28))) + ((int32_t)(v0_108))))) + ((int32_t)((((int32_t)((((int32_t)(v0_112)) ^ ((int32_t)(v0_110))))) ^ ((int32_t)(v0_114))))));
        auto v0_116 = std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_115)) + ((int32_t)(0xbebfbc70 /* -0.37448454f */)))))), 9);
        auto v0_117 = (((int32_t)((((int32_t)(v0_114)) ^ ((int32_t)(v0_112))))) ^ ((int32_t)((((int32_t)(v0_116)) + ((int32_t)(v0_114))))));
        auto v0_118 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x34))) + ((int32_t)(v0_110))))) + ((int32_t)(v0_117)));
        auto v0_119 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_118)) + 0x289b7ec6)))), 28))) + ((int32_t)((((int32_t)(v0_116)) + ((int32_t)(v0_114))))));
        auto v0_120 = (((int32_t)((((int32_t)((((int32_t)(v0_116)) + ((int32_t)(v0_114))))) ^ ((int32_t)(v0_114))))) ^ ((int32_t)(v0_119)));
        auto v0_121 = (((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg1))) + ((int32_t)(v0_112))))) + ((int32_t)(v0_120))))) + 0xeaa127fa);
        auto v0_122 = (((int32_t)((((int32_t)(v0_119)) ^ ((int32_t)((((int32_t)(v0_116)) + ((int32_t)(v0_114)))))))) ^ ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_121))), 21))) + ((int32_t)(v0_119))))));
        auto v0_123 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) + ((int32_t)(v0_114))))) + ((int32_t)(v0_122)));
        auto v0_124 = (((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_121))), 21))) + ((int32_t)(v0_119))))) ^ ((int32_t)(v0_119)));
        auto v0_125 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_123)) + 0xd4ef3085)))), 16))) + ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_121))), 21))) + ((int32_t)(v0_119))))));
        auto v0_126 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x18))) + ((int32_t)((((int32_t)(v0_116)) + ((int32_t)(v0_114))))));
        auto v0_127 = (((int32_t)((((int32_t)(v0_126)) + ((int32_t)((((int32_t)(v0_124)) ^ ((int32_t)(v0_125)))))))) + 0x4881d05);
        auto v0_128 = (((int32_t)(v0_125)) ^ ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_121))), 21))) + ((int32_t)(v0_119))))));
        auto v0_129 = (((int32_t)(v0_128)) ^ ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_127))), 9))) + ((int32_t)(v0_125))))));
        auto v0_130 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x24))) + ((int32_t)(v0_119))))) + ((int32_t)(v0_129)));
        auto v0_131 = (((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_127))), 9))) + ((int32_t)(v0_125))))) ^ ((int32_t)(v0_125)));
        auto v0_132 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_130)) + 0xd9d4d039)))), 28))) + ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_127))), 9))) + ((int32_t)(v0_125))))));
        auto v0_133 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x30))) + ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_121))), 21))) + ((int32_t)(v0_119))))));
        auto v0_134 = (((int32_t)((((int32_t)(v0_133)) + ((int32_t)((((int32_t)(v0_131)) ^ ((int32_t)(v0_132)))))))) + 0xe6db99e5);
        auto v0_135 = (((int32_t)(v0_132)) ^ ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_127))), 9))) + ((int32_t)(v0_125))))));
        auto v0_136 = (((int32_t)(v0_135)) ^ ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_134))), 21))) + ((int32_t)(v0_132))))));
        auto v0_137 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x3c))) + ((int32_t)(v0_125))))) + ((int32_t)(v0_136)));
        auto v0_138 = (((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_134))), 21))) + ((int32_t)(v0_132))))) ^ ((int32_t)(v0_132)));
        auto v0_139 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_137)) + 0x1fa27cf8)))), 16))) + ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_134))), 21))) + ((int32_t)(v0_132))))));
        auto v0_140 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) + ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_127))), 9))) + ((int32_t)(v0_125))))));
        auto v0_141 = (((int32_t)((((int32_t)(v0_140)) + ((int32_t)((((int32_t)(v0_138)) ^ ((int32_t)(v0_139)))))))) + ((int32_t)(0xc4ac5665 /* -1378.6998f */)));
        auto v0_142 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x1c))) + ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_134))), 21))) + ((int32_t)(v0_132))))));
        auto v0_143 = (((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_141))), 9))) + ((int32_t)(v0_139))))) | (~((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_134))), 21))) + ((int32_t)(v0_132)))))));
        auto v0_144 = (((int32_t)((((int32_t)(*(int32_t*)(arg1))) + ((int32_t)(v0_132))))) + ((int32_t)((((int32_t)(v0_143)) ^ ((int32_t)(v0_139))))));
        auto v0_145 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_144)) + 0xf4292244)))), 26))) + ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_141))), 9))) + ((int32_t)(v0_139))))));
        auto v0_146 = (((int32_t)((((int32_t)(v0_145)) | (~((int32_t)(v0_139)))))) ^ ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_141))), 9))) + ((int32_t)(v0_139))))));
        auto v0_147 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x14))) + ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_141))), 9))) + ((int32_t)(v0_139))))));
        auto v0_148 = std::rotr((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v0_142)) + ((int32_t)(v0_146))))) + ((int32_t)(0x432aff97 /* 170.9984f */)))))), 22);
        auto v0_149 = (((int32_t)((((int32_t)(v0_148)) + ((int32_t)(v0_145))))) | (~((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_141))), 9))) + ((int32_t)(v0_139)))))));
        auto v0_150 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x38))) + ((int32_t)(v0_139))))) + ((int32_t)((((int32_t)(v0_149)) ^ ((int32_t)(v0_145))))));
        auto v0_151 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_150)) + 0xab9423a7)))), 17))) + ((int32_t)((((int32_t)(v0_148)) + ((int32_t)(v0_145))))));
        auto v0_152 = (((int32_t)((((int32_t)(v0_151)) | (~((int32_t)(v0_145)))))) ^ ((int32_t)((((int32_t)(v0_148)) + ((int32_t)(v0_145))))));
        auto v0_153 = std::rotr((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v0_147)) + ((int32_t)(v0_152))))) + 0xfc93a039)))), 11);
        auto v0_154 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) + ((int32_t)((((int32_t)(v0_148)) + ((int32_t)(v0_145))))));
        auto v0_155 = (((int32_t)((((int32_t)(v0_153)) + ((int32_t)(v0_151))))) | (~((int32_t)((((int32_t)(v0_148)) + ((int32_t)(v0_145)))))));
        auto v0_156 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x30))) + ((int32_t)(v0_145))))) + ((int32_t)((((int32_t)(v0_155)) ^ ((int32_t)(v0_151))))));
        auto v0_157 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_156)) + 0x655b59c3)))), 26))) + ((int32_t)((((int32_t)(v0_153)) + ((int32_t)(v0_151))))));
        auto v0_158 = (((int32_t)((((int32_t)(v0_157)) | (~((int32_t)(v0_151)))))) ^ ((int32_t)((((int32_t)(v0_153)) + ((int32_t)(v0_151))))));
        auto v0_159 = std::rotr((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v0_154)) + ((int32_t)(v0_158))))) + 0x8f0ccc92)))), 22);
        auto v0_160 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) + ((int32_t)((((int32_t)(v0_153)) + ((int32_t)(v0_151))))));
        auto v0_161 = (((int32_t)((((int32_t)(v0_159)) + ((int32_t)(v0_157))))) | (~((int32_t)((((int32_t)(v0_153)) + ((int32_t)(v0_151)))))));
        auto v0_162 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x28))) + ((int32_t)(v0_151))))) + ((int32_t)((((int32_t)(v0_161)) ^ ((int32_t)(v0_157))))));
        auto v0_163 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_162)) + 0xffeff47d)))), 17))) + ((int32_t)((((int32_t)(v0_159)) + ((int32_t)(v0_157))))));
        auto v0_164 = (((int32_t)((((int32_t)(v0_163)) | (~((int32_t)(v0_157)))))) ^ ((int32_t)((((int32_t)(v0_159)) + ((int32_t)(v0_157))))));
        auto v0_165 = std::rotr((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v0_160)) + ((int32_t)(v0_164))))) + 0x85845dd1)))), 11);
        auto v0_166 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x3c))) + ((int32_t)((((int32_t)(v0_159)) + ((int32_t)(v0_157))))));
        auto v0_167 = (((int32_t)((((int32_t)(v0_165)) + ((int32_t)(v0_163))))) | (~((int32_t)((((int32_t)(v0_159)) + ((int32_t)(v0_157)))))));
        auto v0_168 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x20))) + ((int32_t)(v0_157))))) + ((int32_t)((((int32_t)(v0_167)) ^ ((int32_t)(v0_163))))));
        auto v0_169 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_168)) + 0x6fa87e4f)))), 26))) + ((int32_t)((((int32_t)(v0_165)) + ((int32_t)(v0_163))))));
        auto v0_170 = (((int32_t)((((int32_t)(v0_169)) | (~((int32_t)(v0_163)))))) ^ ((int32_t)((((int32_t)(v0_165)) + ((int32_t)(v0_163))))));
        auto v0_171 = std::rotr((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v0_166)) + ((int32_t)(v0_170))))) + 0xfe2ce6e0)))), 22);
        auto v0_172 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x34))) + ((int32_t)((((int32_t)(v0_165)) + ((int32_t)(v0_163))))));
        auto v0_173 = (((int32_t)((((int32_t)(v0_171)) + ((int32_t)(v0_169))))) | (~((int32_t)((((int32_t)(v0_165)) + ((int32_t)(v0_163)))))));
        auto v0_174 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x18))) + ((int32_t)(v0_163))))) + ((int32_t)((((int32_t)(v0_173)) ^ ((int32_t)(v0_169))))));
        auto v0_175 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_174)) + 0xa3014314)))), 17))) + ((int32_t)((((int32_t)(v0_171)) + ((int32_t)(v0_169))))));
        auto v0_176 = (((int32_t)((((int32_t)(v0_175)) | (~((int32_t)(v0_169)))))) ^ ((int32_t)((((int32_t)(v0_171)) + ((int32_t)(v0_169))))));
        auto v0_177 = std::rotr((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v0_172)) + ((int32_t)(v0_176))))) + 0x4e0811a1)))), 11);
        auto v0_178 = (((int32_t)((((int32_t)(v0_177)) + ((int32_t)(v0_175))))) | (~((int32_t)((((int32_t)(v0_171)) + ((int32_t)(v0_169)))))));
        auto v0_179 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x10))) + ((int32_t)(v0_169))))) + ((int32_t)((((int32_t)(v0_178)) ^ ((int32_t)(v0_175))))));
        auto v0_180 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_179)) + 0xf7537e82)))), 26))) + ((int32_t)((((int32_t)(v0_177)) + ((int32_t)(v0_175))))));
        auto v0_181 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x2c))) + ((int32_t)((((int32_t)(v0_171)) + ((int32_t)(v0_169))))));
        auto v0_182 = (((int32_t)((((int32_t)(v0_180)) | (~((int32_t)(v0_175)))))) ^ ((int32_t)((((int32_t)(v0_177)) + ((int32_t)(v0_175))))));
        auto v0_183 = std::rotr((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v0_181)) + ((int32_t)(v0_182))))) + ((int32_t)(0xbd3af235 /* -0.045641143f */)))))), 22);
        auto v0_184 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x24))) + ((int32_t)((((int32_t)(v0_177)) + ((int32_t)(v0_175))))));
        auto v0_185 = (((int32_t)((((int32_t)(v0_183)) + ((int32_t)(v0_180))))) | (~((int32_t)((((int32_t)(v0_177)) + ((int32_t)(v0_175)))))));
        auto v0_186 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) + ((int32_t)(v0_175))))) + ((int32_t)((((int32_t)(v0_185)) ^ ((int32_t)(v0_180))))));
        auto v0_187 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_186)) + 0x2ad7d2bb)))), 17))) + ((int32_t)((((int32_t)(v0_183)) + ((int32_t)(v0_180))))));
        auto v0_188 = (((int32_t)((((int32_t)(v0_187)) | (~((int32_t)(v0_180)))))) ^ ((int32_t)((((int32_t)(v0_183)) + ((int32_t)(v0_180))))));
        auto v0_189 = std::rotr((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v0_184)) + ((int32_t)(v0_188))))) + 0xeb86d391)))), 11);
        auto v0_190 = (((int32_t)((((int32_t)(v0_183)) + ((int32_t)(v0_180))))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0xc))));
        auto v0_191 = (((int32_t)((((int32_t)(v0_187)) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4)))))) + ((int32_t)(v0_189)));
        *(int32_t*)(arg0) = ((int32_t)((((int32_t)(v0_180)) + ((int32_t)(*(int32_t*)(arg0))))));
        *(int32_t*)((char*)(arg0) + 0x4) = ((int32_t)(v0_191));
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)((((int32_t)(v0_187)) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))))));
        *(int32_t*)((char*)(arg0) + 0xc) = ((int32_t)(v0_190));
        return;
        // 0x1694ccc..0x16956b0: 633 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16956b0 (172 bytes, 43 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16956b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x21 = 0, x22 = 0;
        *(uint8_t*)(((arg1 + 24) + (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)))) >> 3) & 0x3f))) = 128;
        x0 = (int64_t)((((arg1 + 24) + (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)))) >> 3) & 0x3f)) + 0x1));
        x2 = (int64_t)((((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)))) >> 3) & 0x3f))) ^ 63));
        x21 = (int64_t)((arg1 + 24));
        x22 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x10));
        if ((uint64_t)(((int32_t)(x2))) <= (uint64_t)(7)) {
            memset@plt(x0, 0);
            sub_1694ccc(arg1, x21);
            *(int64_t*)((char*)(x21) + 0x30) = 0;
            *(__int128*)((char*)(x21) + 0x10) = 0.0;
            *(__int128*)((char*)(x21) + 0x20) = 0.0;
            *(__int128*)(x21) = 0.0;
            x22 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x10));
        } else {
            memset@plt(x0, 0, (((int32_t)x2) - 8));
        }
        *(int32_t*)((char*)(arg1) + 0x50) = ((int32_t)x22);
        *(int32_t*)((char*)(arg1) + 0x54) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x14)));
        sub_1694ccc(arg1, x21);
        *(__int128*)(arg0) = *(__int128*)(arg1);
        return memset@plt(arg1, 0, 88);
        // 0x16956b0..0x169575c: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x16b1d8c (584 bytes, 146 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b1d8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_30 = 0;
        auto call_0_1 = strlen@plt(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(0x25999a8));
        x21 = (int64_t)(call_0_1);
        x25 = 0x25999a8;
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)(0x25999a8))) + 0x88));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_16b1e24;
                goto loc_16b1e34;
            }
            auto call_4_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_4_1);
            loc_16b1e24:
            memcpy@plt(x22, arg0, x21);
            loc_16b1e34:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            auto vcall_6_1 = ((auto(*)(...))(x26))(x20, &local_20);
            x20 = (int64_t)(vcall_6_1);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            if (x20 == 0) {
                ((RtObject*)(*(int64_t*)(x25)))->vfunc_7(/* sret_x8= */ &local_8);
                auto call_9_2 = strlen@plt(arg0);
                auto call_9_3 = sub_60fb50(&local_8, arg0, call_9_2);
                local_30 = (int64_t)(*(int64_t*)((char*)(call_9_3) + 0x10));
                *(__int128*)(&local_20) = *(__int128*)(call_9_3);
                *(int64_t*)((char*)(call_9_3) + 0x8) = 0;
                *(int64_t*)((char*)(call_9_3) + 0x10) = 0;
                *(int64_t*)(call_9_3) = 0;
                if (((local_8) & 1) != 0) {
                    operator_delete@plt(local_18);
                }
                auto vcall_11_1 = ((RtObject*)(*(int64_t*)(x25)))->vfunc_17(&local_20);
                x20 = (int64_t)(vcall_11_1);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
                if (x20 == 0) goto loc_16b1f60;
            }
            auto vcall_14_1 = x20->vfunc_5();
            x20->vfunc_8();
            if ((((int32_t)(((int32_t)(vcall_14_1)))) & 1) != 0) {
                auto call_15_1 = operator_new@plt(56);
                *(int64_t*)((char*)(call_15_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_15_1) + 0x30) = 0;
                *(int64_t*)(call_15_1) = 0;
                *(int64_t*)((char*)(call_15_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_15_1) + 0x10) = x20;
                *(int64_t*)((char*)(call_15_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_15_1) + 0x20) = 0;
                auto vcall_15_2 = x20->vfunc_7();
                *(int64_t*)((char*)(call_15_1) + 0x20) = vcall_15_2;
                auto vcall_15_3 = x20->vfunc_6();
                *(int64_t*)((char*)(call_15_1) + 0x18) = vcall_15_3;
                *(uint8_t*)((char*)(call_15_1) + 0x30) = 0;
                x19 = (int64_t)(call_15_1);
            } else {
                x20->vfunc_1();
                loc_16b1f60:
                x19 = 0;
            }
            return x19;
        }
        throw_length_error_0x5ac64c(&local_20);
        // 0x16b1d8c..0x16b1fd4: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // helper @ 0x173d520 (4 bytes, 1 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173d520(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x173d520..0x173d524: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x173d530 (4 bytes, 1 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173d530(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x173d530..0x173d534: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x173d53c (4 bytes, 1 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173d53c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x173d53c..0x173d540: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x173d580 (668 bytes, 167 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173d580(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        x2 = (int64_t)(arg2);
        x9 = (int64_t)(((int32_t)(((int32_t)(arg1)))));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(uint8_t*)(arg0))) == 0) {
            auto v1_1 = (((int32_t)((((int32_t)((((int32_t)x20) ^ ((int32_t)(0xbeefcafe /* -0.46834558f */))))) * 0x5bd1e995))) ^ ((uint32_t)(((int32_t)((((int32_t)((((int32_t)x20) ^ ((int32_t)(0xbeefcafe /* -0.46834558f */))))) * 0x5bd1e995)))) >> 13));
            auto v1_2 = (((int32_t)((((int32_t)(v1_1)) * 0x5bd1e995))) ^ ((uint32_t)(((int32_t)((((int32_t)(v1_1)) * 0x5bd1e995)))) >> 15));
            x9 = (int64_t)(v1_2);
        }
        x0 = (int64_t)((arg0 + 0x20));
        x8 = (int64_t)(*(int64_t*)((arg0 + 0x20)));
        int64_t prev_x9_2 = x9;
        x9 = (int64_t)((*(int64_t*)((arg0 + 0x20)) + (((uint32_t)(((int32_t)((((int32_t)x9) & 0x3ff))))) << 4)));
        x10 = (int64_t)(*(uint16_t*)((*(int64_t*)((arg0 + 0x20)) + (((uint32_t)(((int32_t)((((int32_t)prev_x9_2) & 0x3ff))))) << 4))));
        x21 = (int64_t)((((int32_t)prev_x9_2) & 0x3ff));
        if (((int32_t)(*(uint16_t*)((*(int64_t*)(x0) + (((uint32_t)(((int32_t)(x21)))) << 4))))) == ((int32_t)x20)) {
            x11 = (int64_t)(*(uint16_t*)((char*)((x8 + (x21 << 4))) + 0x2));
            if (x11 != 0xffff) {
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (x11 * 40)));
                goto loc_173d7f0;
            }
        }
        if (((int32_t)x10) != 0) {
            if (((int32_t)x10) != ((int32_t)x20)) goto loc_173d698;
            x10 = (int64_t)(x21);
            goto loc_173d6c8;
        }
        if ((((int32_t)x2) & 1) != 0) {
            *(uint16_t*)(x9) = ((int32_t)x20);
            auto v9_1 = ((uint32_t)(((int32_t)((((int32_t)(*(int64_t*)((char*)((arg0 + 0x8)) + 0x8))) - ((int32_t)(*(int32_t*)((arg0 + 0x8)))))))) >> 3);
            *(uint16_t*)(((x8 + (x21 << 4)) + 0x2)) = ((int32_t)((((int32_t)(v9_1)) * 0xcccccccd)));
            local_20 = 0;
            *(__int128*)(&local_0) = 0.0;
            *(__int128*)(&local_10) = 0.0;
            x9 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x8)) + 0x8));
            x20 = (int64_t)((arg0 + 0x8));
            x23 = (int64_t)(((x8 + (x21 << 4)) + 0x2));
            if ((uint64_t)(*(int64_t*)((char*)(x20) + 0x10)) <= (uint64_t)(x9)) goto loc_173d730;
            *(int64_t*)((char*)(x9) + 0x8) = 0;
            *(int64_t*)((char*)(x9) + 0x10) = 0;
            *(int64_t*)(x9) = 0;
            *(__int128*)((char*)(x9) + 0x18) = *(__int128*)(&local_18);
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 40);
            goto loc_173d73c;
        }
        loc_173d728:
        x0 = 0;
        loc_173d7f0:
        return x0;
        loc_173d698:
        x9 = -1;
        x10 = (int64_t)(x21);
        loc_173d6a0: // loop header
        int64_t prev_x10_12 = x10;
        x10 = (int64_t)(((x8 + (x10 << 4)) + 0x8));
        x11 = (int64_t)(*(int64_t*)(((x8 + (prev_x10_12 << 4)) + 0x8)));
        if (*(int64_t*)(x10) != x9) {
            x10 = (int64_t)((x11 & 0xffffffff));
            x21 = (int64_t)(((int32_t)x11));
            if (((int32_t)(*(uint16_t*)((char*)(x8) + (x10 << 4)))) != ((int32_t)x20)) goto loc_173d6a0;
            loc_173d6c8:
            x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (*(uint16_t*)((char*)((x8 + (x10 << 4))) + 0x2) * 40)));
            goto loc_173d7f0;
        }
        if ((((int32_t)x2) & 1) != 0) {
            *(int64_t*)(x10) = (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x28) - x8)) >> 4) & 0xffffffff);
            local_0 = 0xffff0000;
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x30)) <= (uint64_t)(x9)) goto loc_173d754;
            *(__int128*)(x9) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(arg0) + 0x28) = (*(int64_t*)((char*)(arg0) + 0x28) + 16);
            goto loc_173d75c;
        }
        goto loc_173d728;
        loc_173d730:
        sub_174b0ac(x20, sp);
        loc_173d73c:
        *(int32_t*)((char*)((*(int64_t*)(x20) + (*(uint16_t*)(x23) * 40))) + 0x24) = ((int32_t)x21);
        x0 = (int64_t)((*(int64_t*)(x20) + (*(uint16_t*)(x23) * 40)));
        goto loc_173d7f0;
        loc_173d754:
        sub_174b1fc(x0, sp);
        loc_173d75c:
        auto v22_1 = (*(int64_t*)((char*)(arg0) + 0x20) + (*(int64_t*)(((*(int64_t*)((char*)(arg0) + 0x20) + (((uint32_t)(((int32_t)x21))) << 4)) + 0x8)) << 4));
        *(uint16_t*)(v22_1) = ((int32_t)x20);
        auto v22_2 = ((uint32_t)(((int32_t)((((int32_t)(*(int64_t*)((char*)((arg0 + 0x8)) + 0x8))) - ((int32_t)(*(int32_t*)((arg0 + 0x8)))))))) >> 3);
        *(uint16_t*)((v22_1 + 0x2)) = ((int32_t)((((int32_t)(v22_2)) * 0xcccccccd)));
        local_20 = 0;
        *(__int128*)(&local_0) = 0.0;
        *(__int128*)(&local_10) = 0.0;
        x8 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x8)) + 0x8));
        int64_t prev_x21_22 = x21;
        x21 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x20) + (((uint32_t)(((int32_t)prev_x21_22))) << 4)) + 0x8));
        x24 = (int64_t)((v22_1 + 0x2));
        if ((uint64_t)(*(int64_t*)((char*)(x21) + 0x10)) > (uint64_t)(x8)) {
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            *(int64_t*)(x8) = 0;
            *(__int128*)((char*)(x8) + 0x18) = *(__int128*)(&local_18);
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 40);
        } else {
            sub_174b0ac(x21, sp);
        }
        *(int32_t*)((char*)((*(int64_t*)(x21) + (*(uint16_t*)(x24) * 40))) + 0x24) = ((int32_t)(*(int64_t*)(x23)));
        x0 = (int64_t)((*(int64_t*)(x21) + (*(uint16_t*)(x24) * 40)));
        goto loc_173d7f0;
        // 0x173d580..0x173d81c: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // helper @ 0x173db2c (712 bytes, 178 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173db2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) - 0x8) = (arg0 + 0x10);
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x98) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0xa0) = 0;
        *(int64_t*)(((arg0 + 0x10) + 0x78)) = 0;
        *(int64_t*)(((arg0 + 0x10) + 0x90)) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x80) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x88) = 0;
        memset@plt(((arg0 + 0x10) + 16), 0, 97);
        sub_174ac9c(((arg0 + 0x10) + 0x90), 0x400);
        sub_153bb8c((arg0 + 184));
        sub_153bb8c((arg0 + 200));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 216));
        *(uint8_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xf8) = 0;
        *(int64_t*)((char*)(arg0) + 0x100) = 0;
        *(int64_t*)((arg0 + 0xf0)) = 0;
        *(int64_t*)(arg0) = arg1;
        *(__int128*)((arg0 + 264)) = *(__int128*)(&g_data_0x1bae1e0) /* rodata 0x1bae1e0: i32x4={-1, 0, 0, 0} */;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(__int128*)((arg0 + 280)) = *(__int128*)(&g_data_0x1b98630) /* rodata 0x1b98630: i32x4={-1, -1, 0, 0} */;
        *(int32_t*)((char*)(arg0) + 0x130) = 0;
        sub_153bc90(&local_8, 1);
        *(__int128*)((arg0 + 184)) = *(__int128*)(&local_8);
        auto call_0_7 = sub_153bc20(&local_8, 0, 0, 0, 0);
        *(__int128*)((arg0 + 200)) = *(__int128*)(&local_8);
        *(int32_t*)((char*)(arg0) + 0x138) = 0;
        *(int32_t*)((char*)(arg0) + 0x134) = 0;
        *(uint8_t*)((char*)(arg0) + 0xe8) = 0;
        *(uint8_t*)((char*)(arg0) + 0x13c) = 1;
        *(uint8_t*)((char*)(arg0) + 0x80) = ((int32_t)(*(uint8_t*)(&g_data_0x25ca0a0)));
        x0 = (int64_t)(call_0_7);
        return x0;
        // 0x173db2c..0x173ddf4: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 38 basic blocks (4 unwind)
    }

    // helper @ 0x173ddf4 (1288 bytes, 322 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173ddf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0;
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)(arg0) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x8) = (arg0 + 0x10);
        x20 = (int64_t)((arg0 + 0x10));
        x21 = (int64_t)((arg0 + 8));
        x25 = (int64_t)((arg1 + 16));
        x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x28 = (int64_t)(__tp_idr_el0());
        if (x26 != x25) {
            loc_173de50: // loop header
            auto call_1_1 = sub_174b344(x21, arg0, &local_28, &local_20, (x26 + 32));
            x22 = (int64_t)(call_1_1);
            x24 = (int64_t)((x26 + 32));
            if (*(int64_t*)(x22) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                if (x8 != 0) goto loc_173ded4;
                goto loc_173dee4;
            }
            sub_174b64c(x21, x24, /* sret_x8= */ &local_30);
            *(int64_t*)(local_30) = 0;
            *(int64_t*)((char*)(local_30) + 0x8) = 0;
            *(int64_t*)((char*)(local_30) + 0x10) = local_28;
            *(int64_t*)(x22) = local_30;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
            if (x8 != 0) {
                *(int64_t*)(x21) = x8;
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
            x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
            if (x8 != 0) {
                loc_173ded4: // loop header
                int64_t prev_x8_7 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x26 = (int64_t)(prev_x8_7);
                if (x26 != 0) goto loc_173ded4;
                goto loc_173df10;
            }
            loc_173dee4:
            x8 = (int64_t)((x26 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x26 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x26) {
                do {
                    bool cond_10 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_10 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x26 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_10) + 0x10)));
                } while (cond_10);
                loc_173df10:
                if (x26 != x25) goto loc_173de50;
                goto loc_173df28;
            }
            x26 = (int64_t)(x9);
            if (x26 != x25) goto loc_173de50;
        }
        loc_173df28:
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x20));
        x22 = (int64_t)((arg0 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_173e170;
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x24 << 1)));
                x26 = (int64_t)((x22 + 0x1));
                if (x24 != 0) goto loc_173dfa0;
                goto loc_173dfb0;
            }
            auto call_20_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x28) = x24;
            *(int64_t*)((char*)(arg0) + 0x30) = call_20_1;
            *(int64_t*)((char*)(arg0) + 0x20) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_20_1);
            loc_173dfa0:
            memcpy@plt(x26, x25, x24);
            loc_173dfb0:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        sub_603560((arg0 + 56), (arg1 + 56));
        sub_603560((arg0 + 80), (arg1 + 80));
        *(int64_t*)((arg0 + 0x68)) = 0;
        *(int64_t*)((char*)((arg0 + 0x68)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x68)) + 0x10) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x70) - *(int64_t*)((char*)(arg1) + 0x68)));
        x26 = (int64_t)((arg0 + 0x68));
        if (x0 != 0) {
            x24 = (int64_t)(((int64_t)(x0) >> 2));
            if (((uint64_t)(x24) >> 62) != 0) goto loc_173e160;
            auto call_25_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x68) = call_25_1;
            *(int64_t*)((char*)(arg0) + 0x70) = call_25_1;
            *(int64_t*)((char*)(arg0) + 0x78) = (call_25_1 + (x24 << 2));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x68));
            x24 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x70) - *(int64_t*)((char*)(arg1) + 0x68)));
            x27 = (int64_t)(call_25_1);
            if ((*(int64_t*)((char*)(arg1) + 0x70) - x1) >= 1) {
                memcpy@plt(x27, x1, x24);
                *(int64_t*)((char*)(arg0) + 0x70) = (x27 + x24);
            }
        }
        *(uint8_t*)((char*)(arg0) + 0x80) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x80)));
        sub_174aed4((arg0 + 136), (arg1 + 136));
        *(int64_t*)((arg0 + 0xa0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xa0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xa0)) + 0x10) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0xa8) - *(int64_t*)((char*)(arg1) + 0xa0)));
        x22 = (int64_t)(x28);
        x28 = (int64_t)((arg0 + 0xa0));
        if (x0 != 0) {
            x25 = (int64_t)(((int64_t)(x0) >> 4));
            if (((uint64_t)(x25) >> 60) != 0) goto loc_173e168;
            auto call_29_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0xa0) = call_29_1;
            *(int64_t*)((char*)(arg0) + 0xa8) = call_29_1;
            *(int64_t*)((char*)(arg0) + 0xb0) = (call_29_1 + (x25 << 4));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
            x24 = (int64_t)(call_29_1);
            x27 = (int64_t)((*(int64_t*)((char*)(arg1) + 0xa8) - *(int64_t*)((char*)(arg1) + 0xa0)));
            if ((*(int64_t*)((char*)(arg1) + 0xa8) - x1) >= 1) {
                memcpy@plt(x24, x1, x27);
                *(int64_t*)((char*)(arg0) + 0xa8) = (x24 + x27);
            }
        }
        sub_153bb9c((arg0 + 184), (arg1 + 184));
        sub_153bb9c((arg0 + 200), (arg1 + 200));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 216));
        auto call_31_4 = sub_164ef04((arg0 + 216), (arg1 + 216), *(uint8_t*)((char*)(arg1) + 0xe0));
        *(int64_t*)((char*)(arg0) + 0xf8) = 0;
        *(int64_t*)((char*)(arg0) + 0x100) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(uint8_t*)((char*)(arg0) + 0xe8) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0xe8)));
        *(__int128*)((arg0 + 264)) = *(__int128*)((arg1 + 264));
        *(__int128*)((arg0 + 280)) = *(__int128*)((arg1 + 280));
        *(__int128*)((arg0 + 296)) = *(__int128*)((arg1 + 296));
        *(int32_t*)((char*)(arg0) + 0x138) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x138)));
        *(uint8_t*)((char*)(arg0) + 0x13c) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x13c)));
        x0 = (int64_t)(call_31_4);
        return x0;
        loc_173e160:
        throw_length_error_0x5ac8b8(x26);
        loc_173e168:
        throw_length_error_0x5ac8b8(x28);
        loc_173e170:
        throw_length_error_0x5ac64c(x22);
        // 0x173ddf4..0x173e2fc: 322 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 79 basic blocks (9 unwind)
    }

    // helper @ 0x1742d70 (320 bytes, 80 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1742d70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xf0))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x100));
        }
        sub_15488f0((arg0 + 216), 0, 0, 0);
        RtWeakPtr_Reset_0x14d9154((arg0 + 216));
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0xa8) = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x90) = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x70) = x0;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
                goto loc_1742e24;
            }
            x0 = (int64_t)(x20);
            loc_1742e24:
            *(int64_t*)((char*)(arg0) + 0x58) = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
                goto loc_1742e6c;
            }
            x0 = (int64_t)(x20);
            loc_1742e6c:
            *(int64_t*)((char*)(arg0) + 0x40) = x20;
            operator_delete@plt(x0);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x20))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x30));
        }
        return sub_1730004((arg0 + 8), *(int64_t*)((char*)(arg0) + 0x10));
        // 0x1742d70..0x1742eb0: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 30 basic blocks (1 unwind)
    }

    // helper @ 0x1742eb0 (208 bytes, 52 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1742eb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg0);
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(arg0);
        x0 = (int64_t)((x19 != 0));
        goto loc_1742f40;
        // 0x1742eb0..0x1742f80: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x1742fc4 (496 bytes, 124 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1742fc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_3f = 0, local_8 = 0;
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x90))) != 0) {
            x0 = 0;
        } else {
            *(int64_t*)((char*)(arg0) + 0x98) = x1;
            sub_5ba964((arg0 + 96), g_data_0x1c48058, 0);
            sub_14cfa34(arg2, /* sret_x8= */ &local_8);
            auto call_2_3 = sub_7bd5d8(&local_8, 0, "F", 25);
            local_30 = (int64_t)(*(int64_t*)((char*)(call_2_3) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(call_2_3);
            *(int64_t*)(call_2_3) = 0;
            *(int64_t*)((char*)(call_2_3) + 0x8) = 0;
            *(int64_t*)((char*)(call_2_3) + 0x10) = 0;
            auto call_2_4 = sub_5b7308(&local_20, "\r", 2);
            local_3f = (int64_t)(*(int64_t*)((char*)(call_2_4) + 0x8));
            local_38 = (int64_t)(*(int64_t*)((char*)(call_2_4) + 0x1));
            *(int64_t*)(call_2_4) = 0;
            *(int64_t*)((char*)(call_2_4) + 0x8) = 0;
            *(int64_t*)((char*)(call_2_4) + 0x10) = 0;
            x0 = (int64_t)((arg0 + 264));
            x22 = (int64_t)(*(uint8_t*)(call_2_4));
            x23 = (int64_t)(*(int64_t*)((char*)(call_2_4) + 0x10));
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x108))) & 1) == 0) {
                *(int32_t*)((char*)(x0) + 0x4) = 0;
                *(uint8_t*)(x0) = 0;
            } else {
                *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x118)) = 0;
                *(int64_t*)((char*)(arg0) + 0x110) = 0;
            }
            sub_5b5f6c(x0, 0);
            *(uint8_t*)((char*)(arg0) + 0x108) = ((int32_t)x22);
            *(int64_t*)((char*)(arg0) + 0x110) = local_3f;
            *(int64_t*)((char*)(arg0) + 0x118) = x23;
            *(int64_t*)((arg0 + 265)) = local_38;
            local_3f = 0;
            local_38 = 0;
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            x0 = (int64_t)((arg0 + 240));
            if (x0 != arg2) {
                auto v10_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
                sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v10_1);
            }
            auto vcall_11_1 = arg0->vfunc_13(arg2);
            *(uint8_t*)((char*)(arg0) + 0x90) = ((int32_t)((((int32_t)(vcall_11_1)) & 1)));
            x0 = 1;
        }
        return x0;
        // 0x1742fc4..0x17431b4: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0x17438a8 (100 bytes, 25 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_17438a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25ca0a8));
        if (x0 == 0) {
            auto call_1_1 = sub_1631720();
            *(int64_t*)(&g_data_0x25ca0a8) = call_1_1;
            auto call_1_2 = sub_174ca38();
            call_1_1->vfunc_8("ImageFont", call_1_2, g_data_0x1743970);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25ca0a8));
        }
        return x0;
        // 0x17438a8..0x174390c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1743d10 (1892 bytes, 473 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1743d10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x28 = 0;
        int64_t local_100 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_98 = 0, local_c8 = 0, local_d8 = 0, local_e0 = 0, local_f0 = 0;
        sub_174cae8(arg0);
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)(arg0) = &vtable_Sexy_ImageFont;
        *(int64_t*)((arg0 + 0x38)) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = (arg0 + 88);
        *(int64_t*)((char*)(arg0) + 0x60) = (arg0 + 88);
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 128));
        *(uint8_t*)((char*)(arg0) + 0x88) = 0;
        pthread_mutex_lock@plt((*(int64_t*)(0x2599998) + 300));
        x20 = (int64_t)((*(int64_t*)(0x2599998) + 1288));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(arg2);
        x23 = (int64_t)(arg3);
        x24 = (int64_t)((*(int64_t*)(0x2599998) + 300));
        x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x508));
        x28 = (int64_t)(*(int64_t*)(0x2599998));
        if (x25 == 0) {
            x25 = (int64_t)(x20);
            if (*(int64_t*)(x25) != 0) goto loc_1743e4c;
            goto loc_1743e04;
        }
        loc_1743dc8: // loop header
        if ((uint64_t)(*(int64_t*)((char*)(x25) + 0x20)) > (uint64_t)(arg0)) {
            x8 = (int64_t)(*(int64_t*)(x25));
            if (x8 != 0) goto loc_1743dc0;
            goto loc_1743df8;
        }
        if ((nzcv & 2u) == 0u) {
            x8 = (int64_t)(*(int64_t*)((x25 + 0x8)));
            x20 = (int64_t)((x25 + 0x8));
            if (x8 != 0) {
                x25 = (int64_t)(x8);
                goto loc_1743dc8;
            }
        }
        loc_1743dfc:
        if (*(int64_t*)(x20) == 0) {
            loc_1743e04:
            auto call_12_1 = operator_new@plt(40);
            *(int64_t*)((char*)(call_12_1) + 0x20) = arg0;
            *(int64_t*)(call_12_1) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x10) = x25;
            *(int64_t*)(x20) = call_12_1;
            x8 = (int64_t)(call_12_1);
            x9 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x28) + 0x500)));
            if (x9 != 0) {
                *(int64_t*)((char*)(x28) + 0x500) = x9;
                x8 = (int64_t)(*(int64_t*)(x20));
            }
            sub_5ad004(*(int64_t*)((char*)(x28) + 0x508), x8);
            *(int64_t*)((char*)(x28) + 0x510) = (*(int64_t*)((char*)(x28) + 0x510) + 1);
        }
        loc_1743e4c:
        pthread_mutex_unlock@plt(x24);
        *(int64_t*)((char*)(arg0) + 0x70) = 0x3ff0000000000000;
        *(uint8_t*)((char*)(arg0) + 0x79) = 0;
        auto call_15_2 = operator_new@plt(312);
        sub_174d7b8(call_15_2);
        *(int64_t*)(call_15_2) = &vtable_Sexy_FontData;
        *(int64_t*)((call_15_2 + 0xb0)) = 0;
        *(int64_t*)((char*)(call_15_2) + 0xc0) = (call_15_2 + 192);
        *(int64_t*)((char*)(call_15_2) + 0xc8) = (call_15_2 + 192);
        *(int64_t*)((char*)(call_15_2) + 0xb8) = 0;
        *(int64_t*)((char*)(call_15_2) + 0xa8) = (call_15_2 + 0xb0);
        *(int64_t*)((call_15_2 + 0xe0)) = 0;
        *(int64_t*)((char*)(call_15_2) + 0xd0) = 0;
        *(int64_t*)((char*)(call_15_2) + 0xd8) = (call_15_2 + 0xe0);
        *(int64_t*)((char*)(call_15_2) + 0xe8) = 0;
        *(uint8_t*)((char*)(call_15_2) + 0x90) = 0;
        *(int32_t*)((char*)(call_15_2) + 0xa0) = 0;
        *(int64_t*)((char*)(call_15_2) + 0x98) = 0;
        memset@plt((call_15_2 + 240), 0, 72);
        *(int64_t*)((char*)(arg0) + 0x28) = call_15_2;
        *(int32_t*)((char*)(call_15_2) + 0x94) = 1;
        x0 = (int64_t)((call_15_2 + 288));
        if (x0 != x23) {
            auto v16_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)), v16_1);
        }
        sub_66f5bc(x22, ".cfw2", /* sret_x8= */ &local_50);
        sub_695840("cached\\", &local_50, /* sret_x8= */ &local_38);
        sub_14ceec8(/* sret_x8= */ &local_f0);
        auto call_17_4 = sub_60fb50(&local_f0, ((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48), ((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
        local_30 = (int64_t)(*(int64_t*)((char*)(call_17_4) + 0x10));
        *(__int128*)(&local_20) = *(__int128*)(call_17_4);
        *(int64_t*)((char*)(call_17_4) + 0x8) = 0;
        *(int64_t*)((char*)(call_17_4) + 0x10) = 0;
        *(int64_t*)(call_17_4) = 0;
        if (((local_f0) & 1) != 0) {
            operator_delete@plt(local_100);
        }
        sub_153c19c(&local_98);
        auto call_19_2 = sub_14e4538(x21, &local_50, &local_98, 1);
        if (((call_19_2) & 1) != 0) {
            auto call_20_1 = sub_153c814(&local_98);
            if (((int32_t)(call_20_1)) > 15) goto loc_1743ffc;
        }
        auto call_21_1 = sub_14e4538(x21, &local_38, &local_98, 1);
        if (((call_21_1) & 1) != 0) {
            auto call_22_1 = sub_153c814(&local_98);
            if (((int32_t)(call_22_1)) > 15) goto loc_1743ffc;
        }
        auto call_23_1 = sub_14e4538(x21, &local_20, &local_98, 1);
        if (((call_23_1) & 1) != 0) {
            auto call_24_1 = sub_153c814(&local_98);
            if (((int32_t)(call_24_1)) >= 16) {
                loc_1743ffc:
                if (*(int64_t*)((char*)(x21) + 0x858) != 0) {
                    auto call_26_1 = sub_1652038();
                    if (((call_26_1) & 1) != 0) {
                        auto call_27_1 = sub_153fce4(&local_98);
                        sub_153c814(&local_98);
                        sub_1744474(arg0, (call_27_1 + 16));
                        goto loc_17441f8;
                    }
                }
                sub_153c19c(&local_68);
                auto call_28_2 = sub_14e4538(x21, x22, &local_68, 1);
                if (((call_28_2) & 1) != 0) {
                    sub_1694b9c(&local_f0);
                    auto call_29_2 = sub_153fce4(&local_68);
                    auto call_29_3 = sub_153c814(&local_68);
                    sub_1694bb0(&local_f0, call_29_2, ((int32_t)(call_29_3)));
                    sub_16956b0(&local_c8, &local_f0);
                    auto call_29_6 = sub_153fce4(&local_98);
                    auto call_29_7 = memcmp@plt(call_29_6, &local_c8, 16);
                    if (((int32_t)(call_29_7)) == 0) goto loc_17441d0;
                }
                Sexy_Buffer_vfunc_0_0x153c1bc(&local_68);
            }
        }
        sub_1742fc4(*(int64_t*)((char*)(arg0) + 0x28), x21, x22);
        *(uint8_t*)((char*)(arg0) + 0x50) = 0;
        *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x28)) + 0xa0)));
        arg0->vfunc_19();
        *(uint8_t*)((char*)(arg0) + 0x51) = 1;
        *(uint8_t*)((char*)(arg0) + 0x78) = 0;
        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x6d2))) != 0) {
            sub_153c19c(&local_68);
            auto call_32_2 = sub_14e4538(x21, x22, &local_68, 1);
            if (((call_32_2) & 1) != 0) {
                sub_1694b9c(&local_f0);
                auto call_33_2 = sub_153fce4(&local_68);
                auto call_33_3 = sub_153c814(&local_68);
                sub_1694bb0(&local_f0, call_33_2, ((int32_t)(call_33_3)));
                sub_16956b0(&local_e0, &local_f0);
                sub_14d4ea4(&local_20, 0, /* sret_x8= */ &local_c8);
                sub_14d45f4(&local_c8);
                if (((local_c8) & 1) != 0) {
                    operator_delete@plt(local_d8);
                }
                auto call_35_1 = sub_1746034(arg0, 0, 0);
                auto v35_2 = ((((int32_t)(((int32_t)(call_35_1)))) >= -16) ? ((int32_t)((((int32_t)(((int32_t)(call_35_1)))) + 16))) : (~0));
                auto call_35_3 = operator_new_array@plt(v35_2);
                *(__int128*)(call_35_3) = *(__int128*)(&local_e0);
                sub_1746034(arg0, (call_35_3 + 16), ((int32_t)(((int32_t)(call_35_1)))));
                sub_14e448c(x21, &local_20, call_35_3, ((int32_t)((((int32_t)(((int32_t)(call_35_1)))) + 16))));
                operator_delete_array@plt(call_35_3);
            }
            loc_17441f0:
            Sexy_Buffer_vfunc_0_0x153c1bc(&local_68);
        }
        loc_17441f8:
        auto call_38_1 = Sexy_Buffer_vfunc_0_0x153c1bc(&local_98);
        x0 = (int64_t)(call_38_1);
        if (((local_20) & 1) == 0) {
            if (((local_38) & 1) != 0) goto loc_1744260;
            loc_1744210: // loop header
            if (((local_50) & 1) != 0) {
                loc_1744218: // loop header
                auto call_41_1 = operator_delete@plt(local_60);
                x0 = (int64_t)(call_41_1);
            }
            loc_1744220: // loop header
            return x0;
        }
        auto call_44_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_44_1);
        if (((local_38) & 1) == 0) goto loc_1744210;
        loc_1744260:
        auto call_45_1 = operator_delete@plt(local_48);
        x0 = (int64_t)(call_45_1);
        if (((local_50) & 1) != 0) goto loc_1744218;
        goto loc_1744220;
        loc_1743dc0: // loop header
        x20 = (int64_t)(x25);
        x25 = (int64_t)(x8);
        goto loc_1743dc8;
        loc_1743df8:
        x20 = (int64_t)(x25);
        goto loc_1743dfc;
        loc_17441d0:
        auto call_36_1 = sub_153fce4(&local_98);
        sub_153c814(&local_98);
        sub_17453a0(arg0, (call_36_1 + 16));
        goto loc_17441f0;
        // 0x1743d10..0x1744474: 473 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 98 basic blocks (20 unwind)
    }

    // helper @ 0x1744474 (3884 bytes, 971 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1744474(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_38 = 0, local_44 = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(arg0);
        x26 = (int64_t)(__tp_idr_el0());
        if (x1 != 0) {
            local_58 = (int64_t)(x1);
            sub_1751104(&local_58, (arg0 + 24), 4);
            auto call_1_2 = sub_173d530(*(int32_t*)((char*)(arg0) + 0x18));
            *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)(call_1_2));
            sub_1751104(&local_58, (arg0 + 28), 4);
            auto call_1_4 = sub_173d530(*(int32_t*)((char*)(arg0) + 0x1c));
            *(int32_t*)((char*)(arg0) + 0x1c) = ((int32_t)(call_1_4));
            sub_1751104(&local_58, (arg0 + 32), 4);
            auto call_1_6 = sub_173d530(*(int32_t*)((char*)(arg0) + 0x20));
            *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)(call_1_6));
            sub_1751104(&local_58, (arg0 + 36), 4);
            auto call_1_8 = sub_173d530(*(int32_t*)((char*)(arg0) + 0x24));
            *(int32_t*)((char*)(arg0) + 0x24) = ((int32_t)(call_1_8));
            *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x28)) + 0x98) = *(int64_t*)(0x2599998);
            sub_1751104(&local_58, (*(int64_t*)((char*)(arg0) + 0x28) + 144), 1);
            sub_1751104(&local_58, (*(int64_t*)((char*)(arg0) + 0x28) + 160), 4);
            auto call_1_11 = sub_173d530(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x28)) + 0xa0));
            *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x28)) + 0xa0) = ((int32_t)(call_1_11));
            sub_1751104(&local_58, &local_54, 4);
            auto call_1_13 = sub_173d530(local_54);
            local_54 = (int64_t)(((int32_t)(call_1_13)));
            if (((int32_t)(call_1_13)) >= 1) {
                x21 = 0;
                do {
                    sub_1751104(&local_58, &local_60, 2);
                    auto call_3_2 = sub_173d520(local_60);
                    local_60 = (int64_t)(((int32_t)(call_3_2)));
                    sub_1751104(&local_58, &local_28, 2);
                    auto call_3_4 = sub_173d520(local_28);
                    local_28 = (int64_t)(((int32_t)(((int32_t)(call_3_4)))));
                    x20 = (int64_t)(((int32_t)(call_3_4)));
                    x22 = (int64_t)(*(int64_t*)((char*)(x19) + 0x28));
                    x23 = (int64_t)(local_60);
                    x24 = (int64_t)((*(int64_t*)((char*)(x19) + 0x28) + 0xb0));
                    x25 = (int64_t)(*(int64_t*)((*(int64_t*)((char*)(x19) + 0x28) + 0xb0)));
                    if (*(int64_t*)((x22 + 0xb0)) != 0) {
                        x24 = (int64_t)((x22 + 176));
                        loc_17445f0: // loop header
                        if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(x25) + 0x1c)))) > (uint64_t)(((int32_t)x23))) {
                            x8 = (int64_t)(*(int64_t*)(x25));
                            if (x8 != 0) goto loc_17445e8;
                            goto loc_1744680;
                        }
                        if ((nzcv & 2u) != 0u) goto loc_1744624;
                        x8 = (int64_t)(*(int64_t*)((x25 + 0x8)));
                        x24 = (int64_t)((x25 + 0x8));
                        if (x8 == 0) goto loc_1744624;
                        x25 = (int64_t)(x8);
                        goto loc_17445f0;
                    }
                    x25 = (int64_t)(x24);
                    loc_1744624:
                    if (*(int64_t*)(x24) == 0) {
                        loc_174462c: // loop header
                        auto call_14_1 = operator_new@plt(40);
                        *(int64_t*)(call_14_1) = 0;
                        *(int64_t*)((char*)(call_14_1) + 0x8) = 0;
                        *(int64_t*)((char*)(call_14_1) + 0x10) = x25;
                        *(int64_t*)((char*)(call_14_1) + 0x1c) = (((uint64_t)(x23) & ~0xffff00000000ULL) | ((((uint64_t)((((int32_t)x20) & 0xffff)) & 0xffffULL)) << 32));
                        *(int64_t*)(x24) = call_14_1;
                        x8 = (int64_t)(call_14_1);
                        x9 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x22) + 0xa8)));
                        x23 = (int64_t)((((uint64_t)(x23) & ~0xffff00000000ULL) | ((((uint64_t)((((int32_t)x20) & 0xffff)) & 0xffffULL)) << 32)));
                        if (x9 != 0) {
                            *(int64_t*)((char*)(x22) + 0xa8) = x9;
                            x8 = (int64_t)(*(int64_t*)(x24));
                        }
                        sub_5ad004(*(int64_t*)((char*)(x22) + 0xb0), x8);
                        *(int64_t*)((char*)(x22) + 0xb8) = (*(int64_t*)((char*)(x22) + 0xb8) + 1);
                    }
                    loc_174468c:
                    x21 = (int64_t)((((int32_t)x21) + 1));
                } while (((int32_t)(x21)) < ((int32_t)(local_54)));
            }
            sub_1751104(&local_58, &local_50, 4);
            auto call_19_2 = sub_173d530(local_50);
            local_50 = (int64_t)(((int32_t)(call_19_2)));
            x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x28));
            if (((int32_t)(call_19_2)) < 1) goto loc_1744714;
            x22 = 0;
            x27 = 0;
            goto loc_17449a8;
        }
        x19 = 0;
        loc_17446e0: // loop header
        return (((int32_t)x19) & 1);
        loc_17445e8: // loop header
        x24 = (int64_t)(x25);
        x25 = (int64_t)(x8);
        goto loc_17445f0;
        loc_1744680:
        x24 = (int64_t)(x25);
        if (*(int64_t*)(x24) == 0) goto loc_174462c;
        goto loc_174468c;
        loc_1744714:
        x27 = 0;
        loc_1744718: // loop header
        sub_174a31c(&local_58, (x20 + 240));
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        sub_174a31c(&local_58, &local_60);
        sub_14cfe88(&local_60, /* sret_x8= */ &local_28);
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x28));
        x20 = (int64_t)((*(int64_t*)((char*)(x19) + 0x28) + 264));
        if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x108))) & 1) == 0) {
            *(int32_t*)((char*)(x20) + 0x4) = 0;
            *(uint8_t*)(x20) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(x8) + 0x118)) = 0;
            *(int64_t*)((char*)(x8) + 0x110) = 0;
        }
        sub_5b5f6c(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = local_38;
        *(__int128*)(x20) = *(__int128*)(&local_28);
        sub_1751104(&local_58, (x19 + 48), 4);
        auto call_28_3 = sub_173d530(*(int32_t*)((x19 + 48)));
        *(int32_t*)((x19 + 48)) = ((int32_t)(call_28_3));
        sub_1751104(&local_58, &local_4c, 4);
        auto call_28_5 = sub_173d530(local_4c);
        local_4c = (int64_t)(((int32_t)(call_28_5)));
        if (((int32_t)(call_28_5)) >= 1) {
            x20 = (int64_t)((x19 + 56));
            x25 = 0;
            do {
                local_28 = 0;
                local_38 = 0;
                sub_174a31c(&local_58, &local_28);
                x21 = (int64_t)(*(int64_t*)((char*)(x19) + 0x40));
                if (x21 != *(int64_t*)((char*)(x19) + 0x48)) {
                    *(int64_t*)((char*)(x21) + 0x8) = 0;
                    *(int64_t*)((char*)(x21) + 0x10) = 0;
                    *(int64_t*)(x21) = 0;
                    if (((local_28) & 1) != 0) goto loc_17447d8;
                    *(int64_t*)((char*)(x21) + 0x10) = local_38;
                    *(__int128*)(x21) = *(__int128*)(&local_28);
                    goto loc_1744834;
                }
                sub_5ac6ac(x20, &local_28);
                if (((local_28) & 1) != 0) {
                    loc_17448a4:
                    operator_delete@plt(local_38);
                }
                loc_17448ac:
                x25 = (int64_t)((((int32_t)x25) + 1));
            } while (((int32_t)(x25)) < ((int32_t)(local_4c)));
        }
        sub_1751104(&local_58, (x19 + 112), 8);
        auto call_45_2 = sub_173d53c(*(double*)((x19 + 112)));
        *(double*)((char*)(x19) + 0x70) = call_45_2;
        sub_1751104(&local_58, (x19 + 120), 1);
        sub_1751104(&local_58, (x19 + 80), 1);
        *(uint8_t*)((char*)(x19) + 0x51) = 0;
        x19 = (int64_t)((((int32_t)x27) ^ 1));
        if (((local_60) & 1) == 0) goto loc_17446e0;
        operator_delete@plt(local_70);
        goto loc_17446e0;
        loc_17447d8: // loop header
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_1744820;
                goto loc_1744830;
            }
            auto call_34_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x21) + 0x8) = x22;
            *(int64_t*)((char*)(x21) + 0x10) = call_34_1;
            *(int64_t*)(x21) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_34_1);
            loc_1744820:
            memcpy@plt(x21, x23, x22);
            loc_1744830:
            *(uint8_t*)((char*)(x21) + x22) = 0;
            loc_1744834: // loop header
            *(int64_t*)((char*)(x19) + 0x40) = (*(int64_t*)((char*)(x19) + 0x40) + 24);
            if (((local_28) & 1) == 0) {
                goto loc_17448ac;
            }
            goto loc_17448a4;
        }
        throw_length_error_0x5ac64c(x21);
        loc_1744918: // loop header
        local_10 = (int64_t)(x1);
        auto call_47_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
        *(int64_t*)((char*)(x20) + 0x28) = x23;
        *(int64_t*)((char*)(x20) + 0x30) = call_47_1;
        *(int64_t*)((char*)(x20) + 0x20) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
        x1 = (int64_t)(local_10);
        x25 = (int64_t)(call_47_1);
        loc_1744948: // loop header
        memcpy@plt(x25, x1, x23);
        loc_1744954: // loop header
        *(uint8_t*)((char*)(x25) + x23) = 0;
        loc_1744958: // loop header
        *(int64_t*)(x20) = 0;
        *(int64_t*)((char*)(x20) + 0x8) = 0;
        *(int64_t*)((char*)(x20) + 0x38) = local_78;
        *(int64_t*)((char*)(x20) + 0x10) = local_28;
        *(int64_t*)(x22) = x20;
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
        if (x8 != 0) {
            *(int64_t*)(x21) = x8;
            x20 = (int64_t)(*(int64_t*)(x22));
        }
        sub_5ad004(*(int64_t*)((char*)(x27) + 0xe0), x20);
        *(int64_t*)((char*)(x27) + 0xe8) = (*(int64_t*)((char*)(x27) + 0xe8) + 1);
        if (((local_60) & 1) == 0) {
        } else {
            loc_1744acc:
            operator_delete@plt(local_70);
        }
        loc_1744ad4:
        sub_1751104(&local_58, &local_4c, 4);
        auto call_66_2 = sub_173d530(local_4c);
        local_4c = (int64_t)(((int32_t)(call_66_2)));
        if (((int32_t)(call_66_2)) >= 1) {
            x20 = (int64_t)((x28 + 72));
            x25 = 0;
            do {
                local_60 = 0;
                local_68 = 0;
                local_70 = 0;
                sub_174a31c(&local_58, &local_60);
                x21 = (int64_t)(*(int64_t*)((char*)(x28) + 0x50));
                if (x21 != *(int64_t*)((char*)(x28) + 0x58)) {
                    *(int64_t*)((char*)(x21) + 0x8) = 0;
                    *(int64_t*)((char*)(x21) + 0x10) = 0;
                    *(int64_t*)(x21) = 0;
                    if (((local_60) & 1) != 0) goto loc_1744b04;
                    *(int64_t*)((char*)(x21) + 0x10) = local_70;
                    *(__int128*)(x21) = *(__int128*)(&local_60);
                    goto loc_1744b60;
                }
                sub_5ac6ac(x20, &local_60);
                if (((local_60) & 1) != 0) {
                    loc_1744bd0:
                    operator_delete@plt(local_70);
                }
                loc_1744bd8:
                x25 = (int64_t)((((int32_t)x25) + 1));
            } while (((int32_t)(x25)) < ((int32_t)(local_4c)));
        }
        sub_1751104(&local_58, &local_4c, 4);
        auto call_83_2 = sub_173d530(local_4c);
        local_4c = (int64_t)(((int32_t)(call_83_2)));
        if (((int32_t)(call_83_2)) >= 1) {
            x20 = (int64_t)((x28 + 96));
            x25 = 0;
            do {
                local_60 = 0;
                local_68 = 0;
                local_70 = 0;
                sub_174a31c(&local_58, &local_60);
                x21 = (int64_t)(*(int64_t*)((char*)(x28) + 0x68));
                if (x21 != *(int64_t*)((char*)(x28) + 0x70)) {
                    *(int64_t*)((char*)(x21) + 0x8) = 0;
                    *(int64_t*)((char*)(x21) + 0x10) = 0;
                    *(int64_t*)(x21) = 0;
                    if (((local_60) & 1) != 0) goto loc_1744c18;
                    *(int64_t*)((char*)(x21) + 0x10) = local_70;
                    *(__int128*)(x21) = *(__int128*)(&local_60);
                    goto loc_1744c74;
                }
                sub_5ac6ac(x20, &local_60);
                if (((local_60) & 1) != 0) {
                    loc_1744ce4:
                    operator_delete@plt(local_70);
                }
                loc_1744cec:
                x25 = (int64_t)((((int32_t)x25) + 1));
            } while (((int32_t)(x25)) < ((int32_t)(local_4c)));
        }
        sub_1751104(&local_58, &local_48, 4);
        auto call_100_2 = sub_173d530(local_48);
        local_48 = (int64_t)(((int32_t)(call_100_2)));
        x0 = (int64_t)(call_100_2);
        if (((int32_t)(x0)) != 0) {
            x1 = (int64_t)(*(int64_t*)((x28 + 0x78)));
            x8 = (int64_t)(((int32_t)(x0)));
            x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)((x28 + 0x78)) + 0x8) - *(int64_t*)((x28 + 0x78)))) >> 2));
            x20 = (int64_t)((x28 + 0x78));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x1)) >> 2)) < (uint64_t)(x8)) {
                sub_5d0004(x20, (x8 - x9));
                x0 = (int64_t)(local_48);
                x1 = (int64_t)(*(int64_t*)(x20));
            } else {
                if ((nzcv & 6u) == 2u) {
                    *(int64_t*)((char*)(x28) + 0x80) = (x1 + (x8 << 2));
                }
            }
            sub_1751104(&local_58, x1, (((int32_t)x0) << 2));
            if (((int32_t)(local_48)) >= 1) {
                x8 = (int64_t)(*(int64_t*)(x20));
                x21 = 0;
                do {
                    auto call_113_1 = sub_173d530(*(int32_t*)((char*)(x8) + (x21 << 2)));
                    *(int32_t*)((char*)(*(int64_t*)(x20)) + (x21 << 2)) = ((int32_t)(call_113_1));
                    x8 = (int64_t)(*(int64_t*)(x20));
                    x21 = (int64_t)((x21 + 1));
                } while (x21 < local_48);
            }
        }
        sub_1751104(&local_58, &local_44, 4);
        auto call_114_2 = sub_173d530(local_44);
        local_44 = (int64_t)(((int32_t)(call_114_2)));
        if (((int32_t)(call_114_2)) >= 1) {
            x20 = (int64_t)((x28 + 144));
            x22 = 0;
            do {
                sub_1751104(&local_58, &local_60, 2);
                auto call_116_2 = sub_173d520(local_60);
                local_60 = (int64_t)(((int32_t)(call_116_2)));
                auto call_116_3 = sub_173d580(x20, (((int32_t)(call_116_2)) & 0xffff), 1);
                sub_1751104(&local_58, call_116_3, 16);
                auto call_116_5 = sub_173d530(*(int32_t*)(call_116_3));
                *(int32_t*)(call_116_3) = ((int32_t)(call_116_5));
                auto call_116_6 = sub_173d530(((int32_t)(*(int32_t*)((char*)(call_116_3) + 0x4))));
                *(int32_t*)((char*)(call_116_3) + 0x4) = ((int32_t)(call_116_6));
                auto call_116_7 = sub_173d530(((int32_t)(*(int32_t*)((char*)(call_116_3) + 0x8))));
                *(int32_t*)((char*)(call_116_3) + 0x8) = ((int32_t)(call_116_7));
                auto call_116_8 = sub_173d530(((int32_t)(*(int32_t*)((char*)(call_116_3) + 0xc))));
                *(int32_t*)((char*)(call_116_3) + 0xc) = ((int32_t)(call_116_8));
                sub_1751104(&local_58, (call_116_3 + 16), 8);
                auto call_116_10 = sub_173d530(*(int32_t*)((char*)(call_116_3) + 0x10));
                *(int32_t*)((char*)(call_116_3) + 0x10) = ((int32_t)(call_116_10));
                auto call_116_11 = sub_173d530(((int32_t)(*(int32_t*)((char*)(call_116_3) + 0x14))));
                *(int32_t*)((char*)(call_116_3) + 0x14) = ((int32_t)(call_116_11));
                sub_1751104(&local_58, (call_116_3 + 24), 2);
                auto call_116_13 = sub_173d520(*(uint16_t*)((char*)(call_116_3) + 0x18));
                *(uint16_t*)((char*)(call_116_3) + 0x18) = ((int32_t)(call_116_13));
                sub_1751104(&local_58, (call_116_3 + 26), 2);
                auto call_116_15 = sub_173d520(*(uint16_t*)((char*)(call_116_3) + 0x1a));
                *(uint16_t*)((char*)(call_116_3) + 0x1a) = ((int32_t)(call_116_15));
                sub_1751104(&local_58, (call_116_3 + 28), 4);
                auto call_116_17 = sub_173d530(*(int32_t*)((char*)(call_116_3) + 0x1c));
                *(int32_t*)((char*)(call_116_3) + 0x1c) = ((int32_t)(call_116_17));
                sub_1751104(&local_58, (call_116_3 + 32), 4);
                auto call_116_19 = sub_173d530(*(int32_t*)((char*)(call_116_3) + 0x20));
                *(int32_t*)((char*)(call_116_3) + 0x20) = ((int32_t)(call_116_19));
                x22 = (int64_t)((((int32_t)x22) + 1));
            } while (((int32_t)(x22)) < ((int32_t)(local_44)));
        }
        sub_1751104(&local_58, (x28 + 200), 16);
        auto call_117_2 = sub_173d530(*(int32_t*)((char*)(x28) + 0xc8));
        *(int32_t*)((char*)(x28) + 0xc8) = ((int32_t)(call_117_2));
        auto call_117_3 = sub_173d530(((int32_t)(*(int32_t*)((char*)(x28) + 0xcc))));
        *(int32_t*)((char*)(x28) + 0xcc) = ((int32_t)(call_117_3));
        auto call_117_4 = sub_173d530(((int32_t)(*(int32_t*)((char*)(x28) + 0xd0))));
        *(int32_t*)((char*)(x28) + 0xd0) = ((int32_t)(call_117_4));
        auto call_117_5 = sub_173d530(((int32_t)(*(int32_t*)((char*)(x28) + 0xd4))));
        *(int32_t*)((char*)(x28) + 0xd4) = ((int32_t)(call_117_5));
        sub_1751104(&local_58, (x28 + 216), 16);
        auto call_117_7 = sub_173d530(*(int32_t*)((char*)(x28) + 0xd8));
        *(int32_t*)((char*)(x28) + 0xd8) = ((int32_t)(call_117_7));
        auto call_117_8 = sub_173d530(((int32_t)(*(int32_t*)((char*)(x28) + 0xdc))));
        *(int32_t*)((char*)(x28) + 0xdc) = ((int32_t)(call_117_8));
        auto call_117_9 = sub_173d530(((int32_t)(*(int32_t*)((char*)(x28) + 0xe0))));
        *(int32_t*)((char*)(x28) + 0xe0) = ((int32_t)(call_117_9));
        auto call_117_10 = sub_173d530(((int32_t)(*(int32_t*)((char*)(x28) + 0xe4))));
        *(int32_t*)((char*)(x28) + 0xe4) = ((int32_t)(call_117_10));
        sub_174a31c(&local_58, (x28 + 256));
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x28));
        x9 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x19) + 0x28)) + 0x120));
        x20 = (int64_t)((x28 + 256));
        if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x120))) & 1) == 0) {
            if (((uint64_t)(x9) >> 1) != 0) goto loc_174509c;
            goto loc_1745020;
        }
        if (*(int64_t*)((char*)(x8) + 0x128) == 0) {
            loc_1745020:
            auto call_121_1 = sub_1640d3c();
            auto call_121_2 = sub_16454f4(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x7c8), call_121_1, x20);
            x0 = (int64_t)(call_121_2);
            if (x0 != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_28);
                RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x0 + 32));
                sub_14d90fc(&local_60, &local_28);
                sub_164ef04((x28 + 232), &local_60, 0);
                RtWeakPtr_Reset_0x14d9154(&local_60);
                RtWeakPtr_Reset_0x14d9154(&local_28);
                auto call_122_7 = sub_1742eb0((x28 + 232));
                x21 = (int64_t)((x28 + 232));
                if (((call_122_7) & 1) != 0) goto loc_17450ec;
            }
        }
        loc_174509c:
        sub_655b84((*(int64_t*)((char*)(x19) + 0x28) + 288), x20, /* sret_x8= */ &local_60);
        sub_164a5dc(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x7c8), (x28 + 232), &local_60, 0, 0);
        x21 = (int64_t)((x28 + 232));
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        loc_17450ec:
        auto call_125_1 = sub_15441f4(x21);
        x20 = (int64_t)(call_125_1);
        if (x20 != 0) {
            auto call_126_1 = sub_150a10c();
            auto vcall_126_2 = x20->vfunc_4(call_126_1);
            if (((vcall_126_2) & 1) != 0) {
                *(uint8_t*)((char*)(x20) + 0x9c) = 1;
                goto loc_174512c;
            }
        }
        local_24 = 1;
        loc_174512c:
        sub_1751104(&local_58, (x28 + 280), 4);
        auto call_129_2 = sub_173d530(*(int32_t*)((char*)(x28) + 0x118));
        *(int32_t*)((char*)(x28) + 0x118) = ((int32_t)(call_129_2));
        sub_1751104(&local_58, (x28 + 284), 8);
        auto call_129_4 = sub_173d530(*(int32_t*)((char*)(x28) + 0x11c));
        *(int32_t*)((char*)(x28) + 0x11c) = ((int32_t)(call_129_4));
        auto call_129_5 = sub_173d530(((int32_t)(*(int32_t*)((char*)(x28) + 0x120))));
        *(int32_t*)((char*)(x28) + 0x120) = ((int32_t)(call_129_5));
        sub_1751104(&local_58, (x28 + 292), 4);
        auto call_129_7 = sub_173d530(*(int32_t*)((char*)(x28) + 0x124));
        *(int32_t*)((char*)(x28) + 0x124) = ((int32_t)(call_129_7));
        sub_1751104(&local_58, (x28 + 296), 4);
        auto call_129_9 = sub_173d530(*(int32_t*)((char*)(x28) + 0x128));
        *(int32_t*)((char*)(x28) + 0x128) = ((int32_t)(call_129_9));
        sub_1751104(&local_58, (x28 + 300), 4);
        auto call_129_11 = sub_173d530(*(int32_t*)((char*)(x28) + 0x12c));
        *(int32_t*)((char*)(x28) + 0x12c) = ((int32_t)(call_129_11));
        sub_1751104(&local_58, (x28 + 304), 4);
        auto call_129_13 = sub_173d530(*(int32_t*)((char*)(x28) + 0x130));
        *(int32_t*)((char*)(x28) + 0x130) = ((int32_t)(call_129_13));
        sub_1751104(&local_58, (x28 + 308), 4);
        auto call_129_15 = sub_173d530(*(int32_t*)((char*)(x28) + 0x134));
        *(int32_t*)((char*)(x28) + 0x134) = ((int32_t)(call_129_15));
        sub_1751104(&local_58, (x28 + 312), 4);
        auto call_129_17 = sub_173d530(*(int32_t*)((char*)(x28) + 0x138));
        *(int32_t*)((char*)(x28) + 0x138) = ((int32_t)(call_129_17));
        sub_1751104(&local_58, (x28 + 316), 4);
        auto call_129_19 = sub_173d530(*(int32_t*)((char*)(x28) + 0x13c));
        *(int32_t*)((char*)(x28) + 0x13c) = ((int32_t)(call_129_19));
        sub_1751104(&local_58, (x28 + 320), 4);
        auto call_129_21 = sub_173d530(*(int32_t*)((char*)(x28) + 0x140));
        *(int32_t*)((char*)(x28) + 0x140) = ((int32_t)(call_129_21));
        sub_1751104(&local_58, (x28 + 324), 4);
        auto call_129_23 = sub_173d530(*(int32_t*)((char*)(x28) + 0x144));
        *(int32_t*)((char*)(x28) + 0x144) = ((int32_t)(call_129_23));
        sub_1751104(&local_58, (x28 + 328), 4);
        auto call_129_25 = sub_173d530(*(int32_t*)((char*)(x28) + 0x148));
        *(int32_t*)((char*)(x28) + 0x148) = ((int32_t)(call_129_25));
        x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x28));
        x22 = (int64_t)((((int32_t)(local_20)) + 1));
        x27 = (int64_t)(local_24);
        if (((int32_t)(x22)) < ((int32_t)(local_50))) goto loc_17449a8;
        goto loc_1744718;
        loc_17449a8: // loop header
        sub_173db2c(&local_60, x20);
        auto call_54_2 = operator_new@plt(336);
        sub_173ddf4((call_54_2 + 16), &local_60);
        local_20 = (int64_t)(((int32_t)x22));
        local_24 = (int64_t)(((int32_t)x27));
        *(int64_t*)((char*)(call_54_2) + 0x8) = (x20 + 192);
        *(int64_t*)(call_54_2) = *(int64_t*)((char*)(x20) + 0xc0);
        *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0xc0)) + 0x8) = call_54_2;
        *(int64_t*)((char*)(x20) + 0xc0) = call_54_2;
        *(int64_t*)((char*)(x20) + 0xd0) = (*(int64_t*)((char*)(x20) + 0xd0) + 1);
        sub_1742d70(&local_60);
        sub_174a31c(&local_58, (*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x28)) + 0xc0) + 48));
        local_68 = 0;
        local_70 = 0;
        local_60 = 0;
        x20 = (int64_t)((*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x28)) + 0xc0) + 48));
        x27 = (int64_t)(*(int64_t*)((char*)(x19) + 0x28));
        x28 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x28)) + 0xc0));
        if ((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x27) + 0xc0)) + 0x30))) & 1) == 0) {
            local_70 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            *(__int128*)(&local_60) = *(__int128*)(x20);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x28) + 0x38));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_17452b0;
            x21 = (int64_t)(*(int64_t*)((char*)(x28) + 0x40));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_60 = (int64_t)(((int32_t)((x20 << 1))));
                if (x20 != 0) goto loc_1744a88;
                goto loc_1744a98;
            }
            auto call_60_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_60 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_60_1);
            x23 = (int64_t)(((x20 + 16) & 0xfffffffffffffff0));
            loc_1744a88:
            memcpy@plt(x22, x21, x20);
            loc_1744a98:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        local_78 = (int64_t)((x28 + 16));
        auto call_63_1 = sub_174bd3c((x27 + 216), &local_28, &local_60);
        x21 = (int64_t)((x27 + 216));
        x22 = (int64_t)(call_63_1);
        if (*(int64_t*)(x22) != 0) {
            if (((local_60) & 1) == 0) goto loc_1744ad4;
            goto loc_1744acc;
        }
        auto call_103_1 = operator_new@plt(64);
        *(int64_t*)((call_103_1 + 0x20)) = 0;
        *(int64_t*)((char*)((call_103_1 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((call_103_1 + 0x20)) + 0x10) = 0;
        x0 = (int64_t)((call_103_1 + 0x20));
        x20 = (int64_t)(call_103_1);
        if (((local_60) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = local_70;
            *(__int128*)(x0) = *(__int128*)(&local_60);
            goto loc_1744958;
        }
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            x1 = (int64_t)(local_70);
            if ((uint64_t)(x23) >= (uint64_t)(23)) goto loc_1744918;
            *(uint8_t*)((char*)(x20) + 0x20) = ((int32_t)((x23 << 1)));
            x25 = (int64_t)((x20 + 33));
            if (x23 != 0) goto loc_1744948;
            goto loc_1744954;
        }
        throw_length_error_0x5ac64c();
        loc_1744b04: // loop header
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_1744b4c;
                goto loc_1744b5c;
            }
            auto call_72_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x21) + 0x8) = x22;
            *(int64_t*)((char*)(x21) + 0x10) = call_72_1;
            *(int64_t*)(x21) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_72_1);
            loc_1744b4c:
            memcpy@plt(x21, x23, x22);
            loc_1744b5c:
            *(uint8_t*)((char*)(x21) + x22) = 0;
            loc_1744b60: // loop header
            *(int64_t*)((char*)(x28) + 0x50) = (*(int64_t*)((char*)(x28) + 0x50) + 24);
            if (((local_60) & 1) == 0) {
                goto loc_1744bd8;
            }
            goto loc_1744bd0;
        }
        throw_length_error_0x5ac64c(x21);
        loc_1744c18: // loop header
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_1744c60;
                goto loc_1744c70;
            }
            auto call_89_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x21) + 0x8) = x22;
            *(int64_t*)((char*)(x21) + 0x10) = call_89_1;
            *(int64_t*)(x21) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_89_1);
            loc_1744c60:
            memcpy@plt(x21, x23, x22);
            loc_1744c70:
            *(uint8_t*)((char*)(x21) + x22) = 0;
            loc_1744c74: // loop header
            *(int64_t*)((char*)(x28) + 0x68) = (*(int64_t*)((char*)(x28) + 0x68) + 24);
            if (((local_60) & 1) == 0) {
                goto loc_1744cec;
            }
            goto loc_1744ce4;
        }
        throw_length_error_0x5ac64c(x21);
        loc_17452b0:
        throw_length_error_0x5ac64c(&local_60);
        // 0x1744474..0x17453a0: 971 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 160 basic blocks (12 unwind)
    }

    // helper @ 0x17453a0 (3220 bytes, 805 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_17453a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_38 = 0, local_44 = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(arg0);
        x26 = (int64_t)(__tp_idr_el0());
        if (x1 != 0) {
            local_58 = (int64_t)(x1);
            sub_1751104(&local_58, (arg0 + 24), 4);
            sub_1751104(&local_58, (arg0 + 28), 4);
            sub_1751104(&local_58, (arg0 + 32), 4);
            sub_1751104(&local_58, (arg0 + 36), 4);
            *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x28)) + 0x98) = *(int64_t*)(0x2599998);
            sub_1751104(&local_58, (*(int64_t*)((char*)(arg0) + 0x28) + 144), 1);
            sub_1751104(&local_58, (*(int64_t*)((char*)(arg0) + 0x28) + 160), 4);
            sub_1751104(&local_58, &local_54, 4);
            if (((int32_t)(local_54)) >= 1) {
                x20 = 0;
                do {
                    sub_1751104(&local_58, &local_60, 2);
                    sub_1751104(&local_58, &local_28, 2);
                    x21 = (int64_t)(*(int64_t*)((char*)(x19) + 0x28));
                    x22 = (int64_t)(local_60);
                    x23 = (int64_t)(local_28);
                    x24 = (int64_t)((*(int64_t*)((char*)(x19) + 0x28) + 0xb0));
                    x25 = (int64_t)(*(int64_t*)((*(int64_t*)((char*)(x19) + 0x28) + 0xb0)));
                    if (*(int64_t*)((x21 + 0xb0)) != 0) {
                        x24 = (int64_t)((x21 + 176));
                        loc_17454b8: // loop header
                        if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(x25) + 0x1c)))) > (uint64_t)(((int32_t)x22))) {
                            x8 = (int64_t)(*(int64_t*)(x25));
                            if (x8 != 0) goto loc_17454b0;
                            goto loc_1745544;
                        }
                        if ((nzcv & 2u) != 0u) goto loc_17454ec;
                        x8 = (int64_t)(*(int64_t*)((x25 + 0x8)));
                        x24 = (int64_t)((x25 + 0x8));
                        if (x8 == 0) goto loc_17454ec;
                        x25 = (int64_t)(x8);
                        goto loc_17454b8;
                    }
                    x25 = (int64_t)(x24);
                    loc_17454ec:
                    if (*(int64_t*)(x24) == 0) {
                        loc_17454f4: // loop header
                        auto call_14_1 = operator_new@plt(40);
                        *(int64_t*)(call_14_1) = 0;
                        *(int64_t*)((char*)(call_14_1) + 0x8) = 0;
                        *(int64_t*)((char*)(call_14_1) + 0x10) = x25;
                        *(int64_t*)((char*)(call_14_1) + 0x1c) = (((uint64_t)(x22) & ~0xffff00000000ULL) | ((((uint64_t)(x23) & 0xffffULL)) << 32));
                        *(int64_t*)(x24) = call_14_1;
                        x8 = (int64_t)(call_14_1);
                        x9 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x21) + 0xa8)));
                        x22 = (int64_t)((((uint64_t)(x22) & ~0xffff00000000ULL) | ((((uint64_t)(x23) & 0xffffULL)) << 32)));
                        if (x9 != 0) {
                            *(int64_t*)((char*)(x21) + 0xa8) = x9;
                            x8 = (int64_t)(*(int64_t*)(x24));
                        }
                        sub_5ad004(*(int64_t*)((char*)(x21) + 0xb0), x8);
                        *(int64_t*)((char*)(x21) + 0xb8) = (*(int64_t*)((char*)(x21) + 0xb8) + 1);
                    }
                    loc_1745550:
                    x20 = (int64_t)((((int32_t)x20) + 1));
                } while (((int32_t)(x20)) < ((int32_t)(local_54)));
            }
            sub_1751104(&local_58, &local_50, 4);
            x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x28));
            if (((int32_t)(local_50)) < 1) goto loc_17455d0;
            x9 = 0;
            x27 = 0;
            goto loc_174583c;
        }
        x19 = 0;
        loc_174559c: // loop header
        return (((int32_t)x19) & 1);
        loc_17454b0: // loop header
        x24 = (int64_t)(x25);
        x25 = (int64_t)(x8);
        goto loc_17454b8;
        loc_1745544:
        x24 = (int64_t)(x25);
        if (*(int64_t*)(x24) == 0) goto loc_17454f4;
        goto loc_1745550;
        loc_17455d0:
        x27 = 0;
        loc_17455d4: // loop header
        sub_1751144(&local_58, (x20 + 240));
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        sub_1751144(&local_58, &local_60);
        sub_14cfe88(&local_60, /* sret_x8= */ &local_28);
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x28));
        x20 = (int64_t)((*(int64_t*)((char*)(x19) + 0x28) + 264));
        if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x108))) & 1) == 0) {
            *(int32_t*)((char*)(x20) + 0x4) = 0;
            *(uint8_t*)(x20) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(x8) + 0x118)) = 0;
            *(int64_t*)((char*)(x8) + 0x110) = 0;
        }
        sub_5b5f6c(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = local_38;
        *(__int128*)(x20) = *(__int128*)(&local_28);
        sub_1751104(&local_58, (x19 + 48), 4);
        sub_1751104(&local_58, &local_4c, 4);
        if (((int32_t)(local_4c)) >= 1) {
            x20 = (int64_t)((x19 + 56));
            x25 = 0;
            do {
                local_28 = 0;
                local_38 = 0;
                sub_1751144(&local_58, &local_28);
                x21 = (int64_t)(*(int64_t*)((char*)(x19) + 0x40));
                if (x21 != *(int64_t*)((char*)(x19) + 0x48)) {
                    *(int64_t*)((char*)(x21) + 0x8) = 0;
                    *(int64_t*)((char*)(x21) + 0x10) = 0;
                    *(int64_t*)(x21) = 0;
                    if (((local_28) & 1) != 0) goto loc_174567c;
                    *(int64_t*)((char*)(x21) + 0x10) = local_38;
                    *(__int128*)(x21) = *(__int128*)(&local_28);
                    goto loc_17456d8;
                }
                sub_5ac6ac(x20, &local_28);
                if (((local_28) & 1) != 0) {
                    loc_1745748:
                    operator_delete@plt(local_38);
                }
                loc_1745750:
                x25 = (int64_t)((((int32_t)x25) + 1));
            } while (((int32_t)(x25)) < ((int32_t)(local_4c)));
        }
        sub_1751104(&local_58, (x19 + 112), 8);
        sub_1751104(&local_58, (x19 + 120), 1);
        sub_1751104(&local_58, (x19 + 80), 1);
        *(uint8_t*)((char*)(x19) + 0x51) = 0;
        x19 = (int64_t)((((int32_t)x27) ^ 1));
        if (((local_60) & 1) == 0) goto loc_174559c;
        operator_delete@plt(local_70);
        goto loc_174559c;
        loc_174567c: // loop header
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_17456c4;
                goto loc_17456d4;
            }
            auto call_34_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x21) + 0x8) = x22;
            *(int64_t*)((char*)(x21) + 0x10) = call_34_1;
            *(int64_t*)(x21) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_34_1);
            loc_17456c4:
            memcpy@plt(x21, x23, x22);
            loc_17456d4:
            *(uint8_t*)((char*)(x21) + x22) = 0;
            loc_17456d8: // loop header
            *(int64_t*)((char*)(x19) + 0x40) = (*(int64_t*)((char*)(x19) + 0x40) + 24);
            if (((local_28) & 1) == 0) {
                goto loc_1745750;
            }
            goto loc_1745748;
        }
        throw_length_error_0x5ac64c(x21);
        loc_17457ac: // loop header
        local_10 = (int64_t)(x1);
        auto call_47_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
        *(int64_t*)((char*)(x20) + 0x28) = x23;
        *(int64_t*)((char*)(x20) + 0x30) = call_47_1;
        *(int64_t*)((char*)(x20) + 0x20) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
        x1 = (int64_t)(local_10);
        x25 = (int64_t)(call_47_1);
        loc_17457dc: // loop header
        memcpy@plt(x25, x1, x23);
        loc_17457e8: // loop header
        *(uint8_t*)((char*)(x25) + x23) = 0;
        loc_17457ec: // loop header
        *(int64_t*)(x20) = 0;
        *(int64_t*)((char*)(x20) + 0x8) = 0;
        *(int64_t*)((char*)(x20) + 0x38) = local_78;
        *(int64_t*)((char*)(x20) + 0x10) = local_28;
        *(int64_t*)(x22) = x20;
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
        if (x8 != 0) {
            *(int64_t*)(x21) = x8;
            x20 = (int64_t)(*(int64_t*)(x22));
        }
        sub_5ad004(*(int64_t*)((char*)(x28) + 0xe0), x20);
        *(int64_t*)((char*)(x28) + 0xe8) = (*(int64_t*)((char*)(x28) + 0xe8) + 1);
        if (((local_60) & 1) == 0) {
        } else {
            loc_1745964:
            operator_delete@plt(local_70);
        }
        loc_174596c:
        sub_1751104(&local_58, &local_4c, 4);
        if (((int32_t)(local_4c)) >= 1) {
            x20 = (int64_t)((x27 + 72));
            x25 = 0;
            do {
                local_60 = 0;
                local_68 = 0;
                local_70 = 0;
                sub_1751144(&local_58, &local_60);
                x21 = (int64_t)(*(int64_t*)((char*)(x27) + 0x50));
                if (x21 != *(int64_t*)((char*)(x27) + 0x58)) {
                    *(int64_t*)((char*)(x21) + 0x8) = 0;
                    *(int64_t*)((char*)(x21) + 0x10) = 0;
                    *(int64_t*)(x21) = 0;
                    if (((local_60) & 1) != 0) goto loc_1745994;
                    *(int64_t*)((char*)(x21) + 0x10) = local_70;
                    *(__int128*)(x21) = *(__int128*)(&local_60);
                    goto loc_17459f0;
                }
                sub_5ac6ac(x20, &local_60);
                if (((local_60) & 1) != 0) {
                    loc_1745a60:
                    operator_delete@plt(local_70);
                }
                loc_1745a68:
                x25 = (int64_t)((((int32_t)x25) + 1));
            } while (((int32_t)(x25)) < ((int32_t)(local_4c)));
        }
        sub_1751104(&local_58, &local_4c, 4);
        if (((int32_t)(local_4c)) >= 1) {
            x20 = (int64_t)((x27 + 96));
            x25 = 0;
            do {
                local_60 = 0;
                local_68 = 0;
                local_70 = 0;
                sub_1751144(&local_58, &local_60);
                x21 = (int64_t)(*(int64_t*)((char*)(x27) + 0x68));
                if (x21 != *(int64_t*)((char*)(x27) + 0x70)) {
                    *(int64_t*)((char*)(x21) + 0x8) = 0;
                    *(int64_t*)((char*)(x21) + 0x10) = 0;
                    *(int64_t*)(x21) = 0;
                    if (((local_60) & 1) != 0) goto loc_1745aa0;
                    *(int64_t*)((char*)(x21) + 0x10) = local_70;
                    *(__int128*)(x21) = *(__int128*)(&local_60);
                    goto loc_1745afc;
                }
                sub_5ac6ac(x20, &local_60);
                if (((local_60) & 1) != 0) {
                    loc_1745b6c:
                    operator_delete@plt(local_70);
                }
                loc_1745b74:
                x25 = (int64_t)((((int32_t)x25) + 1));
            } while (((int32_t)(x25)) < ((int32_t)(local_4c)));
        }
        sub_1751104(&local_58, &local_48, 4);
        x8 = (int64_t)(local_48);
        if (((int32_t)(x8)) != 0) {
            x1 = (int64_t)(*(int64_t*)((x27 + 0x78)));
            x9 = (int64_t)(((int32_t)(x8)));
            x10 = (int64_t)(((int64_t)((*(int64_t*)((char*)((x27 + 0x78)) + 0x8) - *(int64_t*)((x27 + 0x78)))) >> 2));
            x20 = (int64_t)((x27 + 0x78));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x1)) >> 2)) < (uint64_t)(x9)) {
                sub_5d0004(x20, (x9 - x10));
                x1 = (int64_t)(*(int64_t*)(x20));
                x8 = (int64_t)(local_48);
            } else {
                if ((nzcv & 6u) == 2u) {
                    *(int64_t*)((char*)(x27) + 0x80) = (x1 + (x9 << 2));
                }
            }
            sub_1751104(&local_58, x1, (((int32_t)x8) << 2));
        }
        sub_1751104(&local_58, &local_44, 4);
        if (((int32_t)(local_44)) >= 1) {
            x20 = (int64_t)((x27 + 144));
            x22 = 0;
            do {
                sub_1751104(&local_58, &local_60, 2);
                auto call_114_2 = sub_173d580(x20, local_60, 1);
                sub_1751104(&local_58, call_114_2, 16);
                sub_1751104(&local_58, (call_114_2 + 16), 8);
                sub_1751104(&local_58, (call_114_2 + 24), 2);
                sub_1751104(&local_58, (call_114_2 + 26), 2);
                sub_1751104(&local_58, (call_114_2 + 28), 4);
                sub_1751104(&local_58, (call_114_2 + 32), 4);
                x22 = (int64_t)((((int32_t)x22) + 1));
            } while (((int32_t)(x22)) < ((int32_t)(local_44)));
        }
        sub_1751104(&local_58, (x27 + 200), 16);
        sub_1751104(&local_58, (x27 + 216), 16);
        sub_1751144(&local_58, (x27 + 256));
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x28));
        x9 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x19) + 0x28)) + 0x120));
        x20 = (int64_t)((x27 + 256));
        if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x120))) & 1) == 0) {
            if (((uint64_t)(x9) >> 1) != 0) goto loc_1745dd0;
            goto loc_1745d54;
        }
        if (*(int64_t*)((char*)(x8) + 0x128) == 0) {
            loc_1745d54:
            auto call_119_1 = sub_1640d3c();
            auto call_119_2 = sub_16454f4(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x7c8), call_119_1, x20);
            x0 = (int64_t)(call_119_2);
            if (x0 != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_28);
                RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x0 + 32));
                sub_14d90fc(&local_60, &local_28);
                sub_164ef04((x27 + 232), &local_60, 0);
                RtWeakPtr_Reset_0x14d9154(&local_60);
                RtWeakPtr_Reset_0x14d9154(&local_28);
                auto call_120_7 = sub_1742eb0((x27 + 232));
                x21 = (int64_t)((x27 + 232));
                if (((call_120_7) & 1) != 0) goto loc_1745e20;
            }
        }
        loc_1745dd0:
        sub_655b84((*(int64_t*)((char*)(x19) + 0x28) + 288), x20, /* sret_x8= */ &local_60);
        sub_164a5dc(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x7c8), (x27 + 232), &local_60, 0, 0);
        x21 = (int64_t)((x27 + 232));
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x7c8));
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        loc_1745e20:
        auto call_123_1 = sub_15441f4(x21);
        x20 = (int64_t)(call_123_1);
        if (x20 != 0) {
            auto call_124_1 = sub_150a10c();
            auto vcall_124_2 = x20->vfunc_4(call_124_1);
            if (((vcall_124_2) & 1) != 0) {
                *(uint8_t*)((char*)(x20) + 0x9c) = 1;
                goto loc_1745e60;
            }
        }
        local_24 = 1;
        loc_1745e60:
        sub_1751104(&local_58, (x27 + 280), 4);
        sub_1751104(&local_58, (x27 + 284), 8);
        sub_1751104(&local_58, (x27 + 292), 4);
        sub_1751104(&local_58, (x27 + 296), 4);
        sub_1751104(&local_58, (x27 + 300), 4);
        sub_1751104(&local_58, (x27 + 304), 4);
        sub_1751104(&local_58, (x27 + 308), 4);
        sub_1751104(&local_58, (x27 + 312), 4);
        sub_1751104(&local_58, (x27 + 316), 4);
        sub_1751104(&local_58, (x27 + 320), 4);
        sub_1751104(&local_58, (x27 + 324), 4);
        sub_1751104(&local_58, (x27 + 328), 4);
        x9 = (int64_t)((((int32_t)(local_20)) + 1));
        x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x28));
        x27 = (int64_t)(local_24);
        if (((int32_t)(x9)) < ((int32_t)(local_50))) goto loc_174583c;
        goto loc_17455d4;
        loc_174583c: // loop header
        local_20 = (int64_t)(((int32_t)x9));
        sub_173db2c(&local_60, x20);
        auto call_54_2 = operator_new@plt(336);
        sub_173ddf4((call_54_2 + 16), &local_60);
        *(int64_t*)((char*)(call_54_2) + 0x8) = (x20 + 192);
        local_24 = (int64_t)(((int32_t)x27));
        *(int64_t*)(call_54_2) = *(int64_t*)((char*)(x20) + 0xc0);
        *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0xc0)) + 0x8) = call_54_2;
        *(int64_t*)((char*)(x20) + 0xc0) = call_54_2;
        *(int64_t*)((char*)(x20) + 0xd0) = (*(int64_t*)((char*)(x20) + 0xd0) + 1);
        sub_1742d70(&local_60);
        sub_1751144(&local_58, (*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x28)) + 0xc0) + 48));
        local_68 = 0;
        local_70 = 0;
        local_60 = 0;
        x20 = (int64_t)((*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x28)) + 0xc0) + 48));
        x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x28)) + 0xc0));
        x28 = (int64_t)(*(int64_t*)((char*)(x19) + 0x28));
        if ((((int32_t)(*(uint8_t*)((char*)(x27) + 0x30))) & 1) == 0) {
            local_70 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            *(__int128*)(&local_60) = *(__int128*)(x20);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x27) + 0x38));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1745f44;
            x21 = (int64_t)(*(int64_t*)((char*)(x27) + 0x40));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_60 = (int64_t)(((int32_t)((x20 << 1))));
                if (x20 != 0) goto loc_1745920;
                goto loc_1745930;
            }
            auto call_60_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_60 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_60_1);
            x23 = (int64_t)(((x20 + 16) & 0xfffffffffffffff0));
            loc_1745920:
            memcpy@plt(x22, x21, x20);
            loc_1745930:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        local_78 = (int64_t)((x27 + 16));
        auto call_63_1 = sub_174bd3c((x28 + 216), &local_28, &local_60);
        x21 = (int64_t)((x28 + 216));
        x22 = (int64_t)(call_63_1);
        if (*(int64_t*)(x22) != 0) {
            if (((local_60) & 1) == 0) goto loc_174596c;
            goto loc_1745964;
        }
        auto call_103_1 = operator_new@plt(64);
        *(int64_t*)((call_103_1 + 0x20)) = 0;
        *(int64_t*)((char*)((call_103_1 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((call_103_1 + 0x20)) + 0x10) = 0;
        x0 = (int64_t)((call_103_1 + 0x20));
        x20 = (int64_t)(call_103_1);
        if (((local_60) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = local_70;
            *(__int128*)(x0) = *(__int128*)(&local_60);
            goto loc_17457ec;
        }
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            x1 = (int64_t)(local_70);
            if ((uint64_t)(x23) >= (uint64_t)(23)) goto loc_17457ac;
            *(uint8_t*)((char*)(x20) + 0x20) = ((int32_t)((x23 << 1)));
            x25 = (int64_t)((x20 + 33));
            if (x23 != 0) goto loc_17457dc;
            goto loc_17457e8;
        }
        throw_length_error_0x5ac64c();
        loc_1745994: // loop header
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_17459dc;
                goto loc_17459ec;
            }
            auto call_72_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x21) + 0x8) = x22;
            *(int64_t*)((char*)(x21) + 0x10) = call_72_1;
            *(int64_t*)(x21) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_72_1);
            loc_17459dc:
            memcpy@plt(x21, x23, x22);
            loc_17459ec:
            *(uint8_t*)((char*)(x21) + x22) = 0;
            loc_17459f0: // loop header
            *(int64_t*)((char*)(x27) + 0x50) = (*(int64_t*)((char*)(x27) + 0x50) + 24);
            if (((local_60) & 1) == 0) {
                goto loc_1745a68;
            }
            goto loc_1745a60;
        }
        throw_length_error_0x5ac64c(x21);
        loc_1745aa0: // loop header
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_1745ae8;
                goto loc_1745af8;
            }
            auto call_89_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x21) + 0x8) = x22;
            *(int64_t*)((char*)(x21) + 0x10) = call_89_1;
            *(int64_t*)(x21) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_89_1);
            loc_1745ae8:
            memcpy@plt(x21, x23, x22);
            loc_1745af8:
            *(uint8_t*)((char*)(x21) + x22) = 0;
            loc_1745afc: // loop header
            *(int64_t*)((char*)(x27) + 0x68) = (*(int64_t*)((char*)(x27) + 0x68) + 24);
            if (((local_60) & 1) == 0) {
                goto loc_1745b74;
            }
            goto loc_1745b6c;
        }
        throw_length_error_0x5ac64c(x21);
        loc_1745f44:
        throw_length_error_0x5ac64c(&local_60);
        // 0x17453a0..0x1746034: 805 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 158 basic blocks (12 unwind)
    }

    // helper @ 0x1746034 (1924 bytes, 481 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1746034(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_18 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_8 = 0;
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(x20)) > 0) {
            if (x1 != 0) goto loc_174625c;
            goto loc_1746764;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x28)) + 0xc8));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x28) + 192));
        x15 = (int64_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x28)) + 0xb8))) << 2))) + 29));
        if ((x8 + 192) != *(int64_t*)((char*)(x8) + 0xc8)) {
            x11 = 0xaaaaaaaaaaaaaaab;
            x12 = 0xcccccccd;
            x13 = 0x400000000;
            x14 = 0x2600000000;
            do {
                x16 = (int64_t)(*(uint8_t*)((char*)(x9) + 0x30));
                if (((x16) & 1) == 0) {
                    x16 = (int64_t)(((uint64_t)(x16) >> 1));
                } else {
                    x16 = (int64_t)(*(int64_t*)((char*)(x9) + 0x38));
                }
                x15 = (int64_t)((((int32_t)((((int32_t)x15) + ((int32_t)x16)))) + 8));
                x16 = (int64_t)((((int64_t)((*(int64_t*)((char*)(x9) + 0x50) - *(int64_t*)((char*)(x9) + 0x48))) >> 3) * x11));
                x17 = (int64_t)(*(int64_t*)((char*)(x9) + 0x48));
                if (((int32_t)(x16)) >= 1) {
                    x16 = (int64_t)((x16 & 0xffffffff));
                    x17 = (int64_t)((x17 + 8));
                    do {
                        x18 = (int64_t)(*(uint8_t*)((char*)(x17) - 0x8));
                        if (((x18) & 1) == 0) {
                            x18 = (int64_t)(((uint64_t)(x18) >> 1));
                        } else {
                            x18 = (int64_t)(*(int64_t*)(x17));
                        }
                        x15 = (int64_t)((((int32_t)((((int32_t)x15) + ((int32_t)x18)))) + 4));
                        x16 = (int64_t)((x16 - 1));
                        x17 = (int64_t)((x17 + 24));
                    } while (x16 != 0);
                }
                x15 = (int64_t)((((int32_t)x15) + 4));
                x16 = (int64_t)((((int64_t)((*(int64_t*)((char*)(x9) + 0x68) - *(int64_t*)((char*)(x9) + 0x60))) >> 3) * x11));
                x17 = (int64_t)(*(int64_t*)((char*)(x9) + 0x60));
                if (((int32_t)(x16)) >= 1) {
                    x16 = (int64_t)((x16 & 0xffffffff));
                    x17 = (int64_t)((x17 + 8));
                    do {
                        x18 = (int64_t)(*(uint8_t*)((char*)(x17) - 0x8));
                        if (((x18) & 1) == 0) {
                            x18 = (int64_t)(((uint64_t)(x18) >> 1));
                        } else {
                            x18 = (int64_t)(*(int64_t*)(x17));
                        }
                        x15 = (int64_t)((((int32_t)((((int32_t)x15) + ((int32_t)x18)))) + 4));
                        x16 = (int64_t)((x16 - 1));
                        x17 = (int64_t)((x17 + 24));
                    } while (x16 != 0);
                }
                auto v20_1 = (((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(x9) + 0x80))) + ((int32_t)x15)))) + 4))) - ((int32_t)(*(int32_t*)((char*)(x9) + 0x78))));
                auto v20_2 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x9) + 0xa0) - *(int64_t*)((char*)(x9) + 0x98))) >> 3))) * ((int32_t)x12));
                x15 = (int64_t)(((int32_t)(v20_2)));
                x16 = (int64_t)((x13 + (v20_1 << 32)));
                x17 = (int64_t)(*(uint8_t*)((char*)(x9) + 0x100));
                if (((x17) & 1) == 0) {
                    x17 = (int64_t)(((uint64_t)(x17) >> 1));
                } else {
                    x17 = (int64_t)(*(int64_t*)((char*)(x9) + 0x108));
                }
                x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
                x15 = (int64_t)((((int32_t)((((int32_t)(((uint64_t)((x16 + (x15 * x14))) >> 32))) + ((int32_t)x17)))) + 88));
            } while (x10 != x9);
        }
        x9 = (int64_t)(*(uint8_t*)((char*)(x8) + 0xf0));
        if (((x9) & 1) == 0) {
            x9 = (int64_t)(((uint64_t)(x9) >> 1));
        } else {
            x9 = (int64_t)(*(int64_t*)((char*)(x8) + 0xf8));
        }
        x9 = (int64_t)(((int32_t)(x9)));
        x10 = (int64_t)(*(uint8_t*)((char*)(x8) + 0x108));
        if (((x10) & 1) == 0) {
            x8 = (int64_t)(((uint64_t)(x10) >> 1));
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x110));
        }
        auto v30_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x40) - *(int64_t*)((char*)(arg0) + 0x38))) >> 3) * 0xaaaaaaaaaaaaaaab);
        x9 = (int64_t)((((x9 + ((uint32_t)(((int32_t)x15)))) + ((int64_t)(int32_t)(((int32_t)x8)))) + 16));
        x10 = (int64_t)(v30_1);
        x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        if (((int32_t)(x10)) >= 1) {
            x8 = 0;
            x10 = (int64_t)(((int32_t)(x10)));
            x11 = (int64_t)((x11 + 8));
            do {
                x12 = (int64_t)(*(uint8_t*)((char*)(x11) - 0x8));
                if (((x12) & 1) == 0) {
                    x12 = (int64_t)(((uint64_t)(x12) >> 1));
                } else {
                    x12 = (int64_t)(*(int64_t*)(x11));
                }
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)(((((int32_t)(x9)) + ((int64_t)(int32_t)(((int32_t)x12)))) + 4));
                x11 = (int64_t)((x11 + 24));
            } while (x8 < x10);
        }
        x20 = (int64_t)((((int32_t)x9) + 10));
        if (x1 != 0) {
            loc_174625c:
            local_30 = (int64_t)(x1);
            sub_1751060(&local_30, (arg0 + 24), 4);
            sub_1751060(&local_30, (arg0 + 28), 4);
            sub_1751060(&local_30, (arg0 + 32), 4);
            sub_1751060(&local_30, (arg0 + 36), 4);
            sub_1751060(&local_30, (*(int64_t*)((char*)(arg0) + 0x28) + 144), 1);
            sub_1751060(&local_30, (*(int64_t*)((char*)(arg0) + 0x28) + 160), 4);
            local_2c = (int64_t)(((int32_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x28)) + 0xb8))));
            sub_1751060(&local_30, &local_2c, 4);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x28)) + 0xa8));
            loc_17462f4: // loop header
            if (x21 != (x8 + 176)) {
                local_8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0x1c))));
                local_28 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0x20))));
                sub_1751060(&local_30, &local_8, 2);
                sub_1751060(&local_30, &local_28, 2);
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_41 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x21 = (int64_t)(prev_x8_41);
                    } while (x21 != 0);
                    goto loc_17462f0;
                }
                x8 = (int64_t)((x21 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) != x21) {
                    do {
                        bool cond_44 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_44 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_44) + 0x10)));
                    } while (cond_44);
                    goto loc_17462f0;
                }
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                x21 = (int64_t)(x9);
                goto loc_17462f4;
            }
            local_28 = (int64_t)(((int32_t)(*(int64_t*)((char*)(x8) + 0xd0))));
            sub_1751060(&local_30, &local_28, 4);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x28)) + 0xc8));
            if ((x8 + 192) != *(int64_t*)((char*)(x8) + 0xc8)) {
                x24 = 0xaaaaaaab;
                x25 = 0xcccccccd;
                do {
                    sub_1751098(&local_30, (x23 + 48));
                    auto v49_2 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x23) + 0x50) - *(int64_t*)((char*)(x23) + 0x48))) >> 3))) * ((int32_t)x24));
                    local_8 = (int64_t)(((int32_t)(v49_2)));
                    sub_1751060(&local_30, &local_8, 4);
                    if (((int32_t)(local_8)) >= 1) {
                        x21 = 0;
                        x26 = 0;
                        do {
                            sub_1751098(&local_30, (*(int64_t*)((char*)(x23) + 0x48) + x21));
                            x21 = (int64_t)((x21 + 24));
                            x26 = (int64_t)((x26 + 1));
                        } while (x26 < local_8);
                    }
                    auto v52_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x23) + 0x68) - *(int64_t*)((char*)(x23) + 0x60))) >> 3))) * ((int32_t)x24));
                    local_8 = (int64_t)(((int32_t)(v52_1)));
                    sub_1751060(&local_30, &local_8, 4);
                    if (((int32_t)(local_8)) >= 1) {
                        x21 = 0;
                        x26 = 0;
                        loc_1746460: // loop header
                        sub_1751098(&local_30, (*(int64_t*)((char*)(x23) + 0x60) + x21));
                        x21 = (int64_t)((x21 + 24));
                        x26 = (int64_t)((x26 + 1));
                        if (x26 < local_8) goto loc_1746460;
                    }
                    local_24 = (int64_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(x23) + 0x80) - *(int64_t*)((char*)(x23) + 0x78))) >> 2))));
                    sub_1751060(&local_30, &local_24, 4);
                    x8 = (int64_t)(local_24);
                    if (((int32_t)(x8)) != 0) {
                        sub_1751060(&local_30, *(int64_t*)((char*)(x23) + 0x78), (((int32_t)x8) << 2));
                    }
                    auto v57_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x23) + 0xa0) - *(int64_t*)((char*)(x23) + 0x98))) >> 3))) * ((int32_t)x25));
                    local_20 = (int64_t)(((int32_t)(v57_1)));
                    sub_1751060(&local_30, &local_20, 4);
                    if (((int32_t)(local_20)) >= 1) {
                        x26 = 0;
                        x27 = 0;
                        loc_17464f4: // loop header
                        auto v59_1 = (*(int64_t*)((char*)(x23) + 0xb0) + (*(int32_t*)((char*)((*(int64_t*)((char*)(x23) + 0x98) + x26)) + 0x24) << 4));
                        sub_1751060(&local_30, v59_1, 2);
                        sub_1751060(&local_30, (*(int64_t*)((char*)(x23) + 0x98) + x26), 16);
                        sub_1751060(&local_30, ((*(int64_t*)((char*)(x23) + 0x98) + x26) + 16), 8);
                        sub_1751060(&local_30, ((*(int64_t*)((char*)(x23) + 0x98) + x26) + 24), 2);
                        sub_1751060(&local_30, ((*(int64_t*)((char*)(x23) + 0x98) + x26) + 26), 2);
                        sub_1751060(&local_30, ((*(int64_t*)((char*)(x23) + 0x98) + x26) + 28), 4);
                        sub_1751060(&local_30, ((*(int64_t*)((char*)(x23) + 0x98) + x26) + 32), 4);
                        x26 = (int64_t)((x26 + 40));
                        x27 = (int64_t)((x27 + 1));
                        if (x27 < local_20) goto loc_17464f4;
                    }
                    sub_1751060(&local_30, (x23 + 200), 16);
                    sub_1751060(&local_30, (x23 + 216), 16);
                    sub_1751098(&local_30, (x23 + 256));
                    sub_1751060(&local_30, (x23 + 280), 4);
                    sub_1751060(&local_30, (x23 + 284), 8);
                    sub_1751060(&local_30, (x23 + 292), 4);
                    sub_1751060(&local_30, (x23 + 296), 4);
                    sub_1751060(&local_30, (x23 + 300), 4);
                    sub_1751060(&local_30, (x23 + 304), 4);
                    sub_1751060(&local_30, (x23 + 308), 4);
                    sub_1751060(&local_30, (x23 + 312), 4);
                    sub_1751060(&local_30, (x23 + 316), 4);
                    sub_1751060(&local_30, (x23 + 320), 4);
                    sub_1751060(&local_30, (x23 + 324), 4);
                    sub_1751060(&local_30, (x23 + 328), 4);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                    x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                } while ((x8 + 192) != x23);
            }
            sub_1751098(&local_30, (x8 + 240));
            sub_14cfe4c((*(int64_t*)((char*)(arg0) + 0x28) + 264), /* sret_x8= */ &local_8);
            sub_1751098(&local_30, &local_8);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            sub_1751060(&local_30, (arg0 + 48), 4);
            auto v63_2 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x40) - *(int64_t*)((char*)(arg0) + 0x38))) >> 3))) * 0xaaaaaaab);
            local_8 = (int64_t)(((int32_t)(v63_2)));
            sub_1751060(&local_30, &local_8, 4);
            if (((int32_t)(local_8)) >= 1) {
                x21 = 0;
                x23 = 0;
                loc_1746710: // loop header
                sub_1751098(&local_30, (*(int64_t*)((char*)(arg0) + 0x38) + x21));
                x21 = (int64_t)((x21 + 24));
                x23 = (int64_t)((x23 + 1));
                if (x23 < local_8) goto loc_1746710;
            }
            sub_1751060(&local_30, (arg0 + 112), 8);
            sub_1751060(&local_30, (arg0 + 120), 1);
            sub_1751060(&local_30, (arg0 + 80), 1);
        }
        loc_1746764:
        return ((int32_t)x20);
        loc_17462f0: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        goto loc_17462f4;
        // 0x1746034..0x17467b8: 481 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 15 stack-frame save/restore/adjust; 72 basic blocks (1 unwind)
    }

    // helper @ 0x17467b8 (1472 bytes, 368 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_17467b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        sub_174cae8(arg0);
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)(arg0) = &vtable_Sexy_ImageFont;
        *(int64_t*)((arg0 + 0x38)) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = (arg0 + 88);
        *(int64_t*)((char*)(arg0) + 0x60) = (arg0 + 88);
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 128));
        *(uint8_t*)((char*)(arg0) + 0x88) = 0;
        pthread_mutex_lock@plt((*(int64_t*)(0x2599998) + 300));
        x21 = (int64_t)(*(int64_t*)(0x2599998));
        x22 = (int64_t)((*(int64_t*)(0x2599998) + 300));
        x23 = (int64_t)((*(int64_t*)(0x2599998) + 1288));
        x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x508));
        x25 = (int64_t)((arg0 + 88));
        x26 = (int64_t)(arg1);
        x27 = (int64_t)(__tp_idr_el0());
        x28 = (int64_t)((arg0 + 0x38));
        if (*(int64_t*)((char*)(x21) + 0x508) == 0) {
            x24 = (int64_t)(x23);
            if (*(int64_t*)(x24) != 0) goto loc_17468f0;
            goto loc_17468a8;
        }
        loc_174686c: // loop header
        if ((uint64_t)(*(int64_t*)((char*)(x24) + 0x20)) > (uint64_t)(arg0)) {
            x8 = (int64_t)(*(int64_t*)(x24));
            if (x8 != 0) goto loc_1746864;
            goto loc_174689c;
        }
        if ((nzcv & 2u) == 0u) {
            x8 = (int64_t)(*(int64_t*)((x24 + 0x8)));
            x23 = (int64_t)((x24 + 0x8));
            if (x8 != 0) {
                x24 = (int64_t)(x8);
                goto loc_174686c;
            }
        }
        loc_17468a0:
        if (*(int64_t*)(x23) == 0) {
            loc_17468a8:
            auto call_12_1 = operator_new@plt(40);
            *(int64_t*)((char*)(call_12_1) + 0x20) = arg0;
            *(int64_t*)(call_12_1) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x10) = x24;
            *(int64_t*)(x23) = call_12_1;
            x8 = (int64_t)(call_12_1);
            x9 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x21) + 0x500)));
            if (x9 != 0) {
                *(int64_t*)((char*)(x21) + 0x500) = x9;
                x8 = (int64_t)(*(int64_t*)(x23));
            }
            sub_5ad004(*(int64_t*)((char*)(x21) + 0x508), x8);
            *(int64_t*)((char*)(x21) + 0x510) = (*(int64_t*)((char*)(x21) + 0x510) + 1);
        }
        loc_17468f0:
        pthread_mutex_unlock@plt(x22);
        *(int64_t*)((char*)(arg0) + 0x70) = 0x3ff0000000000000;
        *(uint8_t*)((char*)(arg0) + 0x79) = 0;
        auto call_15_2 = operator_new@plt(312);
        sub_174d7b8(call_15_2);
        *(int64_t*)(call_15_2) = &vtable_Sexy_FontData;
        *(int64_t*)((call_15_2 + 0xb0)) = 0;
        *(int64_t*)((char*)(call_15_2) + 0xa8) = (call_15_2 + 0xb0);
        *(int64_t*)((char*)(call_15_2) + 0xb8) = 0;
        *(int64_t*)((char*)(call_15_2) + 0xc0) = (call_15_2 + 192);
        *(int64_t*)((char*)(call_15_2) + 0xc8) = (call_15_2 + 192);
        *(int64_t*)((char*)(call_15_2) + 0xd0) = 0;
        *(int64_t*)((call_15_2 + 0xe0)) = 0;
        *(int64_t*)((char*)(call_15_2) + 0xd8) = (call_15_2 + 0xe0);
        *(int64_t*)((char*)(call_15_2) + 0xe8) = 0;
        *(int32_t*)((char*)(call_15_2) + 0xa0) = 0;
        *(int64_t*)((char*)(call_15_2) + 0x98) = 0;
        memset@plt((call_15_2 + 240), 0, 72);
        *(int64_t*)((char*)(arg0) + 0x28) = call_15_2;
        *(int32_t*)((char*)(call_15_2) + 0x94) = 1;
        *(uint8_t*)((char*)(call_15_2) + 0x90) = 1;
        *(int32_t*)((char*)(arg0) + 0x30) = 0;
        *(uint8_t*)((char*)(arg0) + 0x78) = 0;
        *(uint16_t*)((char*)(arg0) + 0x50) = 0;
        sub_173db2c(&local_38, call_15_2);
        auto call_15_6 = operator_new@plt(336);
        sub_173ddf4((call_15_6 + 16), &local_38);
        *(int64_t*)(call_15_6) = *(int64_t*)((char*)(call_15_2) + 0xc0);
        *(int64_t*)((char*)(call_15_6) + 0x8) = (call_15_2 + 192);
        *(int64_t*)((char*)(*(int64_t*)((char*)(call_15_2) + 0xc0)) + 0x8) = call_15_6;
        *(int64_t*)((char*)(call_15_2) + 0xc0) = call_15_6;
        *(int64_t*)((char*)(call_15_2) + 0xd0) = (*(int64_t*)((char*)(call_15_2) + 0xd0) + 1);
        sub_1742d70(&local_38);
        local_38 = 0;
        local_48 = 0;
        local_50 = (int64_t)((*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x28)) + 0xc0) + 16));
        auto call_15_9 = sub_174bd3c((*(int64_t*)((char*)(arg0) + 0x28) + 216), &local_30, &local_38);
        x20 = (int64_t)(x26);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x28) + 216));
        x24 = (int64_t)(call_15_9);
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x28)) + 0xc0));
        if (*(int64_t*)(x24) != 0) {
            if (((local_38) & 1) != 0) {
                loc_1746a0c: // loop header
                operator_delete@plt(local_48);
            }
            loc_1746a14: // loop header
            sub_164ee70(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x7c8), x21, x20);
            sub_14d90fc(&local_38, x21);
            sub_164ef04((x26 + 232), &local_38, 0);
            RtWeakPtr_Reset_0x14d9154(&local_38);
            sub_15441f4((x26 + 232));
            auto call_18_6 = sub_152362c();
            *(int32_t*)((char*)(x26) + 0x140) = ((int32_t)(call_18_6));
            sub_15441f4((x26 + 232));
            auto call_18_8 = sub_152362c();
            *(int32_t*)((char*)(x26) + 0x134) = ((int32_t)(call_18_8));
            x0 = (int64_t)(call_18_8);
            return x0;
        }
        auto call_20_1 = operator_new@plt(64);
        *(int64_t*)((call_20_1 + 0x20)) = 0;
        *(int64_t*)((char*)((call_20_1 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((call_20_1 + 0x20)) + 0x10) = 0;
        x0 = (int64_t)((call_20_1 + 0x20));
        x23 = (int64_t)(call_20_1);
        if (((local_38) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = local_48;
            *(__int128*)(x0) = *(__int128*)(&local_38);
        } else {
            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_1746ba4;
            x1 = (int64_t)(local_48);
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x23) + 0x20) = ((int32_t)((x25 << 1)));
                x27 = (int64_t)((x23 + 33));
                if (x25 != 0) goto loc_1746b3c;
                goto loc_1746b48;
            }
            local_8 = (int64_t)(x1);
            auto call_26_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x23) + 0x28) = x25;
            *(int64_t*)((char*)(x23) + 0x30) = call_26_1;
            *(int64_t*)((char*)(x23) + 0x20) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x1 = (int64_t)(local_8);
            x27 = (int64_t)(call_26_1);
            loc_1746b3c:
            memcpy@plt(x27, x1, x25);
            loc_1746b48:
            *(uint8_t*)((char*)(x27) + x25) = 0;
        }
        *(int64_t*)(x23) = 0;
        *(int64_t*)((char*)(x23) + 0x8) = 0;
        *(int64_t*)((char*)(x23) + 0x38) = local_50;
        *(int64_t*)((char*)(x23) + 0x10) = local_30;
        *(int64_t*)(x24) = x23;
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x22)));
        if (x8 != 0) {
            *(int64_t*)(x22) = x8;
            x23 = (int64_t)(*(int64_t*)(x24));
        }
        sub_5ad004(*(int64_t*)((char*)(x21) + 0xe0), x23);
        *(int64_t*)((char*)(x21) + 0xe8) = (*(int64_t*)((char*)(x21) + 0xe8) + 1);
        if (((local_38) & 1) != 0) goto loc_1746a0c;
        goto loc_1746a14;
        loc_1746864: // loop header
        x23 = (int64_t)(x24);
        x24 = (int64_t)(x8);
        goto loc_174686c;
        loc_174689c:
        x23 = (int64_t)(x24);
        goto loc_17468a0;
        loc_1746ba4:
        throw_length_error_0x5ac64c();
        // 0x17467b8..0x1746d78: 368 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 37 stack-frame save/restore/adjust; 65 basic blocks (13 unwind)
    }

    // helper @ 0x174a31c (240 bytes, 60 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174a31c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0;
        int64_t local_4 = 0;
        sub_1751104(arg0, &local_4, 4);
        auto call_0_2 = sub_173d530(local_4);
        local_4 = (int64_t)(((int32_t)(call_0_2)));
        x8 = (int64_t)(((int32_t)(call_0_2)));
        x9 = (int64_t)(*(uint8_t*)(arg1));
        if (((x9) & 1) == 0) {
            x10 = (int64_t)(((uint64_t)(x9) >> 1));
            if ((uint64_t)(x10) < (uint64_t)(x8)) goto loc_174a3a0;
            loc_174a374: // loop header
            if ((((int32_t)x9) & 1) != 0) goto loc_174a3c0;
            *(uint8_t*)((char*)((arg1 + x8)) + 0x1) = 0;
            *(uint8_t*)(arg1) = ((int32_t)((x8 << 1)));
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) goto loc_174a3b8;
            goto loc_174a3d4;
        }
        x10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if ((uint64_t)(x10) >= (uint64_t)(x8)) goto loc_174a374;
        loc_174a3a0:
        sub_636504(arg1, (x8 - x10), 0);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            loc_174a3b8: // loop header
            x1 = (int64_t)((arg1 + 1));
        } else {
            loc_174a3d4:
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        }
        auto call_10_1 = sub_1751104(arg0, x1, local_4);
        x0 = (int64_t)(call_10_1);
        return x0;
        loc_174a3c0:
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x10)) + x8) = 0;
        *(int64_t*)((char*)(arg1) + 0x8) = x8;
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) goto loc_174a3b8;
        goto loc_174a3d4;
        // 0x174a31c..0x174a40c: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x174bd3c (280 bytes, 70 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174bd3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x20 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x23 = (int64_t)(v1_1);
            loc_174bd88:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_174bdfc;
                    loc_174bdc8: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_174be0c;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_174be0c;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_174be14;
                    goto loc_174be20;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_174bdc8;
            loc_174bdfc:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_174be30;
            x20 = (int64_t)(x22);
            goto loc_174bd84;
        }
        *(int64_t*)(arg1) = arg0;
        loc_174be38:
        return x20;
        loc_174bd84: // loop header
        x22 = (int64_t)(x8);
        goto loc_174bd88;
        loc_174be0c:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_174be14:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_174bd84;
        }
        loc_174be20:
        *(int64_t*)(arg1) = x22;
        goto loc_174be38;
        loc_174be30:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_174be38;
        // 0x174bd3c..0x174be54: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x174ca38 (116 bytes, 29 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174ca38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x260b0e0));
        if (x0 == 0) {
            auto call_1_1 = sub_1631720();
            *(int64_t*)(&g_data_0x260b0e0) = call_1_1;
            auto call_1_2 = sub_1631774();
            call_1_1->vfunc_8("Font", call_1_2, g_data_0x174cab0);
            auto call_1_4 = sub_174ca38();
            auto call_1_5 = sub_16417d0();
            *(int64_t*)((char*)(call_1_4) + 0x48) = call_1_5;
            x0 = (int64_t)(*(int64_t*)(&g_data_0x260b0e0));
        }
        return x0;
        // 0x174ca38..0x174caac: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x174cae8 (132 bytes, 33 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174cae8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)(arg0) = &vtable_Sexy_BaseResource;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x8));
        auto call_0_3 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 16));
        *(int64_t*)(arg0) = &vtable_Sexy_Font;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        return call_0_3;
        // 0x174cae8..0x174cb6c: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x174d7b8 (88 bytes, 22 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174d7b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1549694(arg0);
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x70) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int64_t*)(arg0) = &vtable_Sexy_DescParser;
        *(int64_t*)((arg0 + 0x80)) = 0;
        *(int64_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((char*)(arg0) + 0x78) = (arg0 + 0x80);
        *(int32_t*)((char*)(arg0) + 0x3c) = 1;
        return call_0_1;
        // 0x174d7b8..0x174d810: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1751060 (56 bytes, 14 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1751060(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = memcpy@plt(*(int64_t*)(arg0), arg1, ((int32_t)(arg2)));
        *(int64_t*)(arg0) = (*(int64_t*)(arg0) + ((int32_t)(arg2)));
        return call_0_1;
        // 0x1751060..0x1751098: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1751098 (108 bytes, 27 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1751098(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        *(int32_t*)(*(int64_t*)(arg0)) = ((int32_t)(v0_1));
        *(int64_t*)(arg0) = (*(int64_t*)(arg0) + 4);
        auto call_0_2 = memcpy@plt((*(int64_t*)(arg0) + 4), (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), ((int32_t)(v0_1)));
        *(int64_t*)(arg0) = (*(int64_t*)(arg0) + ((int32_t)(v0_1)));
        return call_0_2;
        // 0x1751098..0x1751104: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1751104 (64 bytes, 16 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1751104(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = memcpy@plt(arg1, *(int64_t*)(arg0), ((int32_t)(arg2)));
        *(int64_t*)(arg0) = (*(int64_t*)(arg0) + ((int32_t)(arg2)));
        return call_0_1;
        // 0x1751104..0x1751144: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1751144 (196 bytes, 49 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1751144(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        *(int64_t*)(arg0) = (*(int64_t*)(arg0) + 0x4);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x20 = (int64_t)(*(int32_t*)(*(int64_t*)(arg0)));
        if (((x8) & 1) == 0) {
            x9 = (int64_t)(((uint64_t)(x8) >> 1));
            if ((uint64_t)(x9) < (uint64_t)(x20)) goto loc_17511a8;
            loc_175117c: // loop header
            if ((((int32_t)x8) & 1) != 0) goto loc_17511c8;
            *(uint8_t*)((char*)((arg1 + x20)) + 0x1) = 0;
            *(uint8_t*)(arg1) = ((int32_t)((x20 << 1)));
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) goto loc_17511c0;
            goto loc_17511dc;
        }
        x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if ((uint64_t)(x9) >= (uint64_t)(x20)) goto loc_175117c;
        loc_17511a8:
        sub_636504(arg1, (x20 - x9), 0);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            loc_17511c0: // loop header
            x0 = (int64_t)((arg1 + 1));
        } else {
            loc_17511dc:
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        }
        auto call_10_1 = memcpy@plt(x0, *(int64_t*)(arg0), x20);
        *(int64_t*)(arg0) = (*(int64_t*)(arg0) + x20);
        return call_10_1;
        loc_17511c8:
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x10)) + x20) = 0;
        *(int64_t*)((char*)(arg1) + 0x8) = x20;
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) goto loc_17511c0;
        goto loc_17511dc;
        // 0x1751144..0x1751208: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (11 slots of 0x24e0858) ---
    //   [0] 0x16418ec  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1641a0c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x164f678  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x164f6b8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x1642dc8  own implementation (rendered above); introduced by Sexy::ResourceInfo
    //   [8] 0x164f4fc  inherited, implemented by Sexy::ResourceInfo; introduced by Sexy::ResourceInfo
    //   [9] 0x164c8a8  own implementation (rendered above); introduced by Sexy::ResourceInfo
    //   [10] 0x1647170  own implementation (rendered above); introduced by Sexy::ResourceInfo
};
