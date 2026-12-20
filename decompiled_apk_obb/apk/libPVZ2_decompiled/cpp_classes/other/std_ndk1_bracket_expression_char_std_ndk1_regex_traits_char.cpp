// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk120__bracket_expressionIcNS_12regex_traitsIcEEEE | VTable: 0x24f6ab8 (4 virtual slots) | type_info 0x24f6ae0
// C++ name: std::__ndk1::__bracket_expression<char, std::__ndk1::regex_traits<char> >
// Inheritance (RTTI primary bases): NSt6__ndk120__bracket_expressionIcNS_12regex_traitsIcEEEE -> NSt6__ndk116__owns_one_stateIcEE -> NSt6__ndk115__has_one_stateIcEE -> NSt6__ndk16__nodeIcEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_bracket_expression_char_std_ndk1_regex_traits_char : public std_owns_one_state_char {
public:
    // Member Fields (19 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30
    int64_t ptr_40; // +0x40
    int64_t ptr_48; // +0x48
    int64_t ptr_58; // +0x58
    int64_t ptr_60; // +0x60
    int64_t ptr_70; // +0x70
    int64_t ptr_78; // +0x78
    int64_t ptr_88; // +0x88
    int64_t ptr_90; // +0x90
    uint16_t u16_a0; // +0xa0
    uint16_t u16_a2; // +0xa2
    uint8_t u8_a4; // +0xa4
    uint8_t u8_a5; // +0xa5
    uint8_t u8_a6; // +0xa6
    uint8_t u8_a7; // +0xa7

    // vtable[0] @ 0x192cacc (308 bytes, 77 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_std_bracket_expression_char_std_regex_traits_char;
        x20 = (int64_t)(this->ptr_88);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_90);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_88);
                goto loc_192cb2c;
            }
            x0 = (int64_t)(x20);
            loc_192cb2c:
            this->ptr_90 = x20;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_70);
        if (x0 != 0) {
            this->ptr_78 = x0;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_58);
        if (x20 != 0) {
            x21 = (int64_t)(this->ptr_60);
            if (x21 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
                    }
                    x22 = (int64_t)((x21 - 48));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
                    }
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(this->ptr_58);
                goto loc_192cb94;
            }
            x0 = (int64_t)(x20);
            loc_192cb94:
            this->ptr_60 = x20;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_40);
        if (x0 != 0) {
            this->ptr_48 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_28);
        if (x0 != 0) {
            this->ptr_30 = x0;
            operator_delete@plt(x0);
        }
        std_locale_locale_dtor@plt((this + 16));
        this->vtable = &vtable_std_owns_one_state_char;
        x0 = (int64_t)(this->ptr_8);
        if (x0 != 0) {
            return x0->vfunc_1();
        }
        return x0;
        // 0x192cacc..0x192cc00: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x192cc00 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        std_bracket_expression_char_std_regex_traits_char_vfunc_0_0x192cacc(this);
        return operator_delete@plt(this);
        // 0x192cc00..0x192cc24: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x192cc24 (2540 bytes, 635 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_39 = 0, local_40 = 0, local_41 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
        x24 = (int64_t)(__tp_idr_el0());
        if (x8 != x9) {
            if (((int32_t)(this->u8_a7)) == 0) goto loc_192cd14;
            if ((x8 + 1) == x9) goto loc_192cd14;
            local_38 = (int64_t)(((int32_t)(*(uint8_t*)(x8))));
            local_39 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(x8) + 0x1))));
            x1 = (int64_t)(*(uint8_t*)(x8));
            x21 = (int64_t)(*(uint8_t*)((char*)(x8) + 0x1));
            if (((int32_t)(this->u8_a5)) == 0) goto loc_192cccc;
            auto vcall_4_1 = ((RtObject*)(this->ptr_18))->vfunc_5();
            local_38 = (int64_t)(((int32_t)(vcall_4_1)));
            auto vcall_4_2 = ((RtObject*)(this->ptr_18))->vfunc_5(((int32_t)x21));
            x21 = (int64_t)(((int32_t)(vcall_4_2)));
            goto loc_192ccd8;
        }
        x8 = 0;
        x26 = (int64_t)(this->u8_a4);
        loc_192d398: // loop header
        if (((int32_t)x26) == ((int32_t)(this->u8_a4))) {
            *(int32_t*)(arg1) = 0xfffffc1f;
            *(int64_t*)((char*)(arg1) + 0x50) = 0;
        } else {
            *(int32_t*)(arg1) = -995;
            *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + x8);
            *(int64_t*)((char*)(arg1) + 0x50) = this->ptr_8;
        }
        return x0;
        loc_192cccc:
        if (((int32_t)(this->u8_a6)) != 0) {
            local_38 = (int64_t)(((int32_t)x1));
            loc_192ccd8:
            local_39 = (int64_t)(((int32_t)x21));
        }
        auto call_9_1 = sub_192d610((this + 16), &local_38, (&local_38 | 2), 0, /* sret_x8= */ &local_40);
        x0 = (int64_t)(call_9_1);
        x8 = (int64_t)(local_40);
        x21 = (int64_t)((this + 16));
        x22 = (int64_t)((&local_38 | 2));
        if (((x8) & 1) == 0) {
            if ((uint64_t)(((int32_t)x8)) >= (uint64_t)(2)) goto loc_192ce14;
            loc_192cd10: // loop header
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            loc_192cd14:
            local_38 = (int64_t)(((int32_t)(*(uint8_t*)(x8))));
            x1 = (int64_t)(*(uint8_t*)(x8));
            if (((int32_t)(this->u8_a5)) != 0) {
                auto vcall_13_1 = ((RtObject*)(this->ptr_18))->vfunc_5();
                local_38 = (int64_t)(((int32_t)(vcall_13_1)));
                x0 = (int64_t)(vcall_13_1);
                x1 = (int64_t)(((int32_t)(vcall_13_1)));
            } else {
                if (((int32_t)(this->u8_a6)) != 0) {
                    local_38 = (int64_t)(((int32_t)x1));
                }
            }
            x8 = (int64_t)(this->ptr_28);
            x9 = (int64_t)((this->ptr_30 - this->ptr_28));
            if ((this->ptr_30 - x8) != 0) {
                x10 = 0;
                do {
                    if (((int32_t)((((int32_t)x1) & 255))) == ((int32_t)(*(uint8_t*)((char*)(x8) + x10)))) goto loc_192d390;
                    x10 = (int64_t)((x10 + 1));
                } while ((uint64_t)(x10) < (uint64_t)(x9));
            }
            x8 = (int64_t)(this->u16_a2);
            if (x8 == 0) {
                if (this->ptr_40 == this->ptr_48) goto loc_192cf80;
            }
            if ((((int32_t)(((int8_t)(((int32_t)x1))))) & (1ULL << 31)) == 0) {
                if ((*(int64_t*)((char*)(*(int64_t*)((char*)(this->ptr_18) + 0x10)) + ((x1 & 255) << 3)) & x8) != 0) {
                    x8 = 1;
                    goto loc_192cdd0;
                }
            }
            auto v25_1 = (((int32_t)((((int32_t)(((int16_t)(((int32_t)x8))))) < 0))) & ((int32_t)((((int32_t)((((int32_t)x1) & 255))) == 95))));
            x8 = (int64_t)(v25_1);
            loc_192cdd0:
            x9 = (int64_t)(this->ptr_48);
            x10 = (int64_t)(this->ptr_40);
            if (x10 == x9) goto loc_192cf8c;
            if (((int32_t)(*(uint8_t*)(x10))) == ((uint8_t)(((int32_t)x1)))) goto loc_192cf8c;
            x10 = (int64_t)((x10 + 1));
            do {
                if (x9 == x10) goto loc_192cf88;
                bool cond_30 = (((int32_t)(*(uint8_t*)(x10))) != ((uint8_t)(((int32_t)x1))));
                x10 = (int64_t)((x10 + 0x1));
            } while (cond_30);
            x10 = (int64_t)((x10 - 1));
            goto loc_192cf8c;
        }
        auto call_32_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_32_1);
        if (x23 == 0) goto loc_192cd10;
        loc_192ce14:
        x11 = (int64_t)((this->ptr_78 - this->ptr_70));
        x12 = (int64_t)(this->ptr_70);
        if (x11 != 0) {
            x8 = 0;
            x9 = (int64_t)(local_38);
            x10 = (int64_t)(local_39);
            x11 = (int64_t)(((int64_t)(x11) >> 1));
            x12 = (int64_t)((x12 + 1));
            do {
                if (((int32_t)x9) == ((int32_t)(*(uint8_t*)((char*)(x12) - 0x1)))) {
                    if (((int32_t)x10) == ((int32_t)(*(uint8_t*)(x12)))) goto loc_192d584;
                }
                x8 = (int64_t)((x8 + 1));
                x12 = (int64_t)((x12 + 2));
            } while ((uint64_t)(x8) < (uint64_t)(x11));
        }
        if (((int32_t)(this->u8_a6)) != 0) {
            if (this->ptr_58 != this->ptr_60) {
                local_40 = 0;
                local_48 = 0;
                local_50 = 0;
                local_40 = 4;
                local_41 = (int64_t)(((int32_t)(local_38)));
                auto vcall_40_1 = ((RtObject*)(this->ptr_20))->vfunc_4((&local_40 | 1), (&local_40 | 3), /* sret_x8= */ &local_20);
                x0 = (int64_t)(vcall_40_1);
                if (((local_40) & 1) != 0) {
                    auto call_41_1 = operator_delete@plt(local_50);
                    x0 = (int64_t)(call_41_1);
                }
                x8 = (int64_t)(this->ptr_58);
                x9 = (int64_t)((this->ptr_60 - this->ptr_58));
                x12 = (int64_t)(local_20);
                if ((this->ptr_60 - x8) != 0) goto loc_192d400;
                x23 = 1;
                x25 = 0;
                if ((((int32_t)x12) & 1) != 0) {
                    loc_192ced8: // loop header
                    auto call_44_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_44_1);
                }
                loc_192cee0: // loop header
                if (((int32_t)x23) == 0) goto loc_192d5ac;
                goto loc_192ceec;
            }
        }
        x25 = 0;
        loc_192ceec:
        if (this->ptr_88 != this->ptr_90) {
            local_10 = (int64_t)(((int32_t)x25));
            auto call_49_1 = sub_192d8fc(x21, &local_38, x22, 0, /* sret_x8= */ &local_40);
            x0 = (int64_t)(call_49_1);
            x8 = (int64_t)((this->ptr_90 - this->ptr_88));
            x23 = (int64_t)(local_40);
            x25 = (int64_t)(&local_40);
            x26 = (int64_t)(this->ptr_88);
            if (x8 == 0) {
                loc_192cf2c: // loop header
                x25 = (int64_t)(local_10);
                if ((((int32_t)x23) & 1) != 0) goto loc_192d514;
                x8 = (int64_t)(local_38);
                if ((((int32_t)(x8)) & (1ULL << 31)) == 0) goto loc_192d530;
                loc_192cf40: // loop header
                x8 = (int64_t)(this->u16_a2);
                loc_192cf44: // loop header
                x9 = (int64_t)(local_39);
                if ((((int32_t)(x9)) & (1ULL << 31)) != 0) goto loc_192d584;
                auto v54_1 = (((int32_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(this->ptr_18) + 0x10)) + ((x9 & 255) << 3)))) & ((int32_t)x8));
                x9 = (int64_t)((x9 & 255));
                if ((v54_1 & 0xffff) != 0) goto loc_192d5ac;
                x26 = 1;
                if ((((int32_t)(((int16_t)(((int32_t)x8))))) & (1ULL << 31)) == 0) goto loc_192d5b0;
                if (((int32_t)x9) == 95) goto loc_192d5ac;
                goto loc_192d5b0;
            }
            local_8 = (int64_t)((((((int32_t)x23) & 1) == 0) ? (x25 | 1) : local_50));
            x21 = (int64_t)((((((int32_t)x23) & 1) == 0) ? ((uint64_t)(x23) >> 1) : local_48));
            x22 = 24;
            x24 = 0;
            int64_t prev_x25_102 = x25;
            x25 = (int64_t)((-((uint64_t)(x23) >> 1)));
            x27 = (int64_t)((prev_x25_102 | 1));
            x28 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            do {
                auto v103_1 = (((((int32_t)(*(uint8_t*)((x26 + (x24 * x22))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x26 + (x24 * x22)))) >> 1) : *(int64_t*)((char*)((x26 + (x24 * x22))) + 0x8));
                x8 = (int64_t)((x26 + (x24 * x22)));
                x9 = (int64_t)(*(uint8_t*)((x26 + (x24 * x22))));
                if (x21 == v103_1) {
                    x1 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)((x26 + (x24 * x22))) + 0x10) : (x8 + 1)));
                    if ((((int32_t)x23) & 1) == 0) {
                        x8 = (int64_t)(x25);
                        x9 = (int64_t)(x27);
                        if (x21 == 0) goto loc_192d508;
                        do {
                            if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_192d334;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != 0);
                        goto loc_192d508;
                    }
                    if (x21 == 0) goto loc_192d5d8;
                    auto call_110_1 = memcmp@plt(local_8, x1, x21);
                    x0 = (int64_t)(call_110_1);
                    if (((int32_t)(x0)) == 0) goto loc_192d5e0;
                }
                loc_192d334:
                x24 = (int64_t)((x24 + 1));
            } while ((uint64_t)(x24) < (uint64_t)(x28));
            goto loc_192cf2c;
        }
        loc_192d528:
        x8 = (int64_t)(local_38);
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) goto loc_192cf40;
        loc_192d530:
        int64_t prev_x8_146 = x8;
        x8 = (int64_t)((x8 & 255));
        x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(this->ptr_18) + 0x10)) + ((prev_x8_146 & 255) << 3)));
        x10 = (int64_t)(this->u16_a0);
        x11 = (int64_t)(*(int64_t*)((char*)(this->ptr_18) + 0x10));
        if ((*(int64_t*)((char*)(x11) + (x8 << 3)) & x10) == 0) {
            if (((int32_t)x8) != 95) goto loc_192d590;
            if ((((int32_t)(((int16_t)(((int32_t)x10))))) & (1ULL << 31)) == 0) goto loc_192d590;
        }
        x12 = (int64_t)(local_39);
        if ((((int32_t)(x12)) & (1ULL << 31)) == 0) {
            x12 = (int64_t)((x12 & 255));
            if ((*(int64_t*)((char*)(x11) + (x12 << 3)) & x10) == 0) {
                if ((((int32_t)(((int16_t)(((int32_t)x10))))) & (1ULL << 31)) == 0) goto loc_192d590;
                if (((int32_t)x12) != 95) goto loc_192d590;
            }
            loc_192d584:
            x8 = 2;
            x26 = 1;
            goto loc_192d398;
        }
        loc_192d590:
        x10 = (int64_t)(this->u16_a2);
        if ((x9 & x10) == 0) {
            bool cond_155 = (((int32_t)x8) != 95);
            x8 = (int64_t)(((int16_t)(((int32_t)x10))));
            if (cond_155) goto loc_192cf44;
            if ((((int32_t)x8) & (1ULL << 31)) == 0) goto loc_192cf44;
        }
        loc_192d5ac:
        x26 = (int64_t)(((int32_t)x25));
        loc_192d5b0:
        x8 = 2;
        goto loc_192d398;
        loc_192cf80:
        x26 = 0;
        loc_192cf9c:
        x8 = (int64_t)(*(int64_t*)((this + 0x58)));
        x9 = (int64_t)(*(int64_t*)(((this + 0x58) + 0x8)));
        x22 = (int64_t)((this + 0x58));
        x25 = (int64_t)(((this + 0x58) + 0x8));
        if (x8 != x9) {
            if (((int32_t)(this->u8_a6)) != 0) {
                local_40 = 0;
                local_48 = 0;
                local_50 = 0;
                local_40 = 2;
                local_41 = (int64_t)(((int32_t)x1));
                auto vcall_63_1 = ((RtObject*)(this->ptr_20))->vfunc_4((&local_40 | 1), (&local_40 | 2), /* sret_x8= */ &local_20);
                x0 = (int64_t)(vcall_63_1);
                if (((local_40) & 1) != 0) {
                    auto call_64_1 = operator_delete@plt(local_50);
                    x0 = (int64_t)(call_64_1);
                }
                x8 = (int64_t)(*(int64_t*)(x22));
                x9 = (int64_t)(*(int64_t*)(x25));
                goto loc_192d028;
            }
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            local_20 = 2;
            loc_192d028:
            x11 = (int64_t)(local_20);
            if (x9 != x8) goto loc_192d0a4;
            x21 = 1;
            if ((((int32_t)x11) & 1) != 0) {
                loc_192d03c: // loop header
                auto call_69_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_69_1);
            }
            loc_192d044: // loop header
            if (((int32_t)x21) == 0) goto loc_192d394;
        }
        if (this->ptr_88 != this->ptr_90) {
            local_10 = (int64_t)(((int32_t)x26));
            auto call_72_1 = sub_192d8fc((this + 16), &local_38, (&local_38 | 1), 0, /* sret_x8= */ &local_40);
            x0 = (int64_t)(call_72_1);
            x8 = (int64_t)((this->ptr_90 - this->ptr_88));
            x21 = (int64_t)(&local_40);
            x23 = (int64_t)(x24);
            x25 = (int64_t)(local_40);
            x26 = (int64_t)(this->ptr_88);
            if (x8 == 0) {
                loc_192d08c: // loop header
                if ((((int32_t)x25) & 1) != 0) goto loc_192d344;
                x8 = (int64_t)(local_38);
                x24 = (int64_t)(x23);
                x26 = (int64_t)(local_10);
                if ((((int32_t)(x8)) & (1ULL << 31)) == 0) goto loc_192d364;
                goto loc_192d394;
            }
            local_18 = (int64_t)((-((uint64_t)(x25) >> 1)));
            local_8 = (int64_t)((((((int32_t)x25) & 1) == 0) ? (x21 | 1) : local_50));
            int64_t prev_x21_90 = x21;
            x21 = (int64_t)((((((int32_t)x25) & 1) == 0) ? ((uint64_t)(x25) >> 1) : local_48));
            x22 = 24;
            x24 = 0;
            x27 = (int64_t)((prev_x21_90 | 1));
            x28 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            do {
                auto v91_1 = (((((int32_t)(*(uint8_t*)((x26 + (x24 * x22))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x26 + (x24 * x22)))) >> 1) : *(int64_t*)((char*)((x26 + (x24 * x22))) + 0x8));
                x8 = (int64_t)((x26 + (x24 * x22)));
                x9 = (int64_t)(*(uint8_t*)((x26 + (x24 * x22))));
                if (x21 == v91_1) {
                    x1 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)((x26 + (x24 * x22))) + 0x10) : (x8 + 1)));
                    if ((((int32_t)x25) & 1) == 0) {
                        x8 = (int64_t)(local_18);
                        x9 = (int64_t)(x27);
                        if (x21 == 0) goto loc_192d274;
                        do {
                            if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_192d264;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != 0);
                        goto loc_192d274;
                    }
                    if (x21 == 0) goto loc_192d5d0;
                    auto call_98_1 = memcmp@plt(local_8, x1, x21);
                    x0 = (int64_t)(call_98_1);
                    if (((int32_t)(x0)) == 0) goto loc_192d5cc;
                }
                loc_192d264:
                x24 = (int64_t)((x24 + 1));
            } while ((uint64_t)(x24) < (uint64_t)(x28));
            goto loc_192d08c;
        }
        loc_192d35c:
        x8 = (int64_t)(local_38);
        if ((((int32_t)(x8)) & (1ULL << 31)) == 0) {
            loc_192d364:
            bool cond_116 = ((*(int64_t*)((char*)(*(int64_t*)((char*)(this->ptr_18) + 0x10)) + ((x8 & 255) << 3)) & this->u16_a0) != 0);
            int64_t prev_x8_116 = x8;
            x8 = (int64_t)(this->u16_a0);
            x9 = (int64_t)((prev_x8_116 & 255));
            if (!cond_116) {
                if (((int32_t)x9) != 95) goto loc_192d394;
                if ((((int32_t)(((int16_t)(((int32_t)x8))))) & (1ULL << 31)) == 0) goto loc_192d394;
            }
            loc_192d390:
            x26 = 1;
        }
        loc_192d394:
        x8 = 1;
        goto loc_192d398;
        loc_192cf88:
        x10 = (int64_t)(x9);
        loc_192cf8c:
        x26 = (int64_t)((((int32_t)((x10 == x9))) & (~((int32_t)x8))));
        if (((x26) & 1) != 0) goto loc_192d394;
        goto loc_192cf9c;
        loc_192d0a4:
        local_8 = (int64_t)(x11);
        local_10 = (int64_t)(((int32_t)x26));
        x21 = (int64_t)((((((int32_t)x11) & 1) == 0) ? (&local_20 | 1) : local_30));
        x24 = (int64_t)((((((int32_t)x11) & 1) == 0) ? ((uint64_t)(x11) >> 1) : local_28));
        x26 = 0xaaaaaaaaaaaaaaab;
        x27 = 0;
        x28 = (int64_t)((x8 + 24));
        do {
            auto v77_1 = (((((int32_t)(*(uint8_t*)((char*)(x28) - 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x28) - 0x18)) >> 1) : *(int64_t*)((char*)(x28) - 0x10));
            x8 = (int64_t)(*(uint8_t*)((char*)(x28) - 0x18));
            x23 = (int64_t)(v77_1);
            if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) != 0) {
                auto call_78_1 = memcmp@plt(x21, (((((int32_t)x8) & 1) == 0) ? (x28 - 23) : *(int64_t*)((char*)(x28) - 0x8)));
                x0 = (int64_t)(call_78_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_192d128;
                    goto loc_192d170;
                }
            }
            if ((uint64_t)(x24) >= (uint64_t)(x23)) {
                loc_192d128:
                auto v82_1 = (((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x28)) >> 1) : *(int64_t*)((char*)(x28) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x28));
                x23 = (int64_t)(v82_1);
                if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                    auto call_83_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x28) + 0x10) : (x28 + 1)), x21);
                    x0 = (int64_t)(call_83_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_192d170;
                        goto loc_192d4f0;
                    }
                }
                if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_192d4f0;
            }
            loc_192d170:
            x27 = (int64_t)((x27 + 1));
            x28 = (int64_t)((x28 + 48));
        } while ((uint64_t)(x27) < (uint64_t)((((int64_t)((*(int64_t*)(x25) - *(int64_t*)(x22))) >> 4) * x26)));
        x21 = 1;
        x26 = (int64_t)(local_10);
        if (((local_8) & 1) == 0) goto loc_192d044;
        goto loc_192d03c;
        loc_192d274:
        x24 = (int64_t)(x23);
        x26 = 1;
        goto loc_192d394;
        loc_192d344:
        x21 = 1;
        x26 = (int64_t)(local_10);
        loc_192d34c: // loop header
        auto call_114_1 = operator_delete@plt(local_50);
        x0 = (int64_t)(call_114_1);
        x24 = (int64_t)(x23);
        if (((int32_t)x21) == 0) goto loc_192d394;
        goto loc_192d35c;
        loc_192d400:
        local_10 = (int64_t)(x12);
        local_18 = (int64_t)(x24);
        x23 = (int64_t)((((((int32_t)x12) & 1) == 0) ? (&local_20 | 1) : local_30));
        x24 = (int64_t)((((int64_t)(x9) >> 4) * 0xaaaaaaaaaaaaaaab));
        x25 = 0;
        x27 = (int64_t)((((((int32_t)x12) & 1) == 0) ? ((uint64_t)(x12) >> 1) : local_28));
        x28 = (int64_t)((x8 + 24));
        loc_192d438: // loop header
        auto v127_1 = (((((int32_t)(*(uint8_t*)((char*)(x28) - 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x28) - 0x18)) >> 1) : *(int64_t*)((char*)(x28) - 0x10));
        x8 = (int64_t)(*(uint8_t*)((char*)(x28) - 0x18));
        x26 = (int64_t)(v127_1);
        if ((((uint64_t)(x26) < (uint64_t)(x27)) ? x26 : x27) != 0) {
            auto call_128_1 = memcmp@plt(x23, (((((int32_t)x8) & 1) == 0) ? (x28 - 23) : *(int64_t*)((char*)(x28) - 0x8)));
            x0 = (int64_t)(call_128_1);
            if (((int32_t)(x0)) != 0) {
                if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_192d484;
                goto loc_192d4cc;
            }
        }
        if ((uint64_t)(x27) >= (uint64_t)(x26)) {
            loc_192d484:
            auto v132_1 = (((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x28)) >> 1) : *(int64_t*)((char*)(x28) + 0x8));
            x8 = (int64_t)(*(uint8_t*)(x28));
            x26 = (int64_t)(v132_1);
            if ((((uint64_t)(x27) < (uint64_t)(x26)) ? x27 : x26) != 0) {
                auto call_133_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x28) + 0x10) : (x28 + 1)), x23);
                x0 = (int64_t)(call_133_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_192d4cc;
                    goto loc_192d5b8;
                }
            }
            if ((uint64_t)(x26) >= (uint64_t)(x27)) goto loc_192d5b8;
        }
        loc_192d4cc:
        x25 = (int64_t)((x25 + 1));
        x28 = (int64_t)((x28 + 48));
        if ((uint64_t)(x25) < (uint64_t)(x24)) goto loc_192d438;
        x23 = 1;
        x24 = (int64_t)(local_18);
        x25 = 0;
        if (((local_10) & 1) == 0) goto loc_192cee0;
        goto loc_192ced8;
        loc_192d4f0:
        x21 = 0;
        x26 = 1;
        if (((local_8) & 1) != 0) goto loc_192d03c;
        goto loc_192d044;
        loc_192d508:
        x25 = 1;
        goto loc_192d5ac;
        loc_192d514:
        x21 = 1;
        loc_192d518: // loop header
        auto call_144_1 = operator_delete@plt(local_50);
        x0 = (int64_t)(call_144_1);
        if (((int32_t)x21) == 0) goto loc_192d5ac;
        goto loc_192d528;
        loc_192d5b8:
        x23 = 0;
        x24 = (int64_t)(local_18);
        x25 = 1;
        if (((local_10) & 1) != 0) goto loc_192ced8;
        goto loc_192cee0;
        loc_192d5cc:
        x21 = 0;
        loc_192d5d0:
        x26 = 1;
        goto loc_192d34c;
        loc_192d5d8:
        x25 = 1;
        goto loc_192d518;
        loc_192d5e0:
        x21 = 0;
        x25 = 1;
        goto loc_192d518;
        // 0x192cc24..0x192d610: 635 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 23 stack-frame save/restore/adjust; 169 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x192d610 (748 bytes, 187 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_192d610(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x25 = (int64_t)((arg2 - arg1));
        if ((uint64_t)((x2 - x1)) < (uint64_t)(-16)) {
            x20 = (int64_t)(x0);
            x21 = (int64_t)(x2);
            x22 = (int64_t)(x1);
            if ((uint64_t)(x215) <= (uint64_t)(22)) {
                local_20 = (int64_t)(((int32_t)((((int32_t)x25) << 1))));
                x0 = (int64_t)((&local_20 | 1));
                if (x22 == x21) goto loc_192d704;
                loc_192d67c: // loop header
                if ((uint64_t)(x25) >= (uint64_t)(32)) goto loc_192d6b8;
                x8 = (int64_t)(x22);
                x9 = (int64_t)(x0);
                goto loc_192d6f0;
            }
            auto call_5_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
            x0 = (int64_t)(call_5_1);
            if (x22 != x21) goto loc_192d67c;
            loc_192d704:
            *(uint8_t*)(x0) = 0;
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            x8 = (int64_t)(local_20);
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_28) != 0) {
                auto call_13_1 = std_get_collation_name@plt((((((int32_t)x8) & 1) == 0) ? (&local_20 | 1) : local_30), /* sret_x8= */ &local_8);
                *(__int128*)(sret_x8) = *(__int128*)(&local_8);
                *(int64_t*)((char*)(sret_x8) + 0x10) = local_18;
                auto v13_2 = (((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(sret_x8)) >> 1) : *(int64_t*)((char*)(sret_x8) + 0x8));
                x0 = (int64_t)(call_13_1);
                x21 = (int64_t)((&local_20 | 1));
                x22 = (int64_t)(*(uint8_t*)(sret_x8));
                if (v13_2 == 0) {
                    x8 = (int64_t)(local_20);
                    x9 = (int64_t)(((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
                    if ((uint64_t)(((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_28)) <= (uint64_t)(2)) {
                        auto vcall_15_1 = ((RtObject*)(*(int64_t*)((char*)(x20) + 0x10)))->vfunc_4((((((int32_t)x8) & 1) == 0) ? x21 : local_30), ((((((int32_t)x8) & 1) == 0) ? x21 : local_30) + x9), /* sret_x8= */ &local_8);
                        x0 = (int64_t)(vcall_15_1);
                        if ((((int32_t)x22) & 1) == 0) {
                            *(uint16_t*)(sret_x8) = 0;
                        } else {
                            *(uint8_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
                            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) != 0) {
                                auto call_18_1 = operator_delete@plt(*(int64_t*)((char*)(sret_x8) + 0x10));
                                *(int64_t*)(sret_x8) = 0;
                                x0 = (int64_t)(call_18_1);
                            }
                        }
                        *(__int128*)(sret_x8) = *(__int128*)(&local_8);
                        *(int64_t*)((char*)(sret_x8) + 0x10) = local_18;
                        auto v19_1 = (((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(sret_x8)) >> 1) : *(int64_t*)((char*)(sret_x8) + 0x8));
                        x8 = (int64_t)(*(uint8_t*)(sret_x8));
                        x9 = (int64_t)(v19_1);
                        if (x9 != 12) {
                            if (x9 != 1) goto loc_192d874;
                        }
                        if (&local_20 != sret_x8) {
                            auto call_22_1 = sub_5afa28(sret_x8, ((((local_20) & 1) == 0) ? x21 : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
                            x0 = (int64_t)(call_22_1);
                        }
                    }
                }
            }
            if (((local_20) & 1) != 0) {
                loc_192d840: // loop header
                auto call_24_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_24_1);
            }
            loc_192d848: // loop header
            return x0;
        }
        throw_length_error_0x5ac64c(&local_20);
        loc_192d6b8:
        x8 = (int64_t)((x22 + (x25 & 0xffffffffffffffe0)));
        x9 = (int64_t)((x0 + (x25 & 0xffffffffffffffe0)));
        x10 = (int64_t)((x25 & 0xffffffffffffffe0));
        x11 = (int64_t)((x0 + 16));
        x12 = (int64_t)((x22 + 16));
        x13 = (int64_t)((x25 & 0xffffffffffffffe0));
        do {
            *(__int128*)((char*)(x11) - 0x10) = *(__int128*)((char*)(x12) - 0x10);
            *(__int128*)(x11) = *(__int128*)(x12);
            x11 = (int64_t)((x11 + 32));
            x12 = (int64_t)((x12 + 32));
            x13 = (int64_t)((x13 - 32));
        } while (x13 != 0);
        if (x25 != x10) {
            loc_192d6f0: // loop header
            *(uint8_t*)(x9) = ((int32_t)(*(uint8_t*)(x8)));
            x8 = (int64_t)((x8 + 0x1));
            x9 = (int64_t)((x9 + 0x1));
            if (x21 != x8) goto loc_192d6f0;
        }
        x0 = (int64_t)((x0 + x25));
        goto loc_192d704;
        loc_192d874:
        if ((((int32_t)x8) & 1) == 0) {
            *(uint16_t*)(sret_x8) = 0;
            if (((local_20) & 1) != 0) goto loc_192d840;
            goto loc_192d848;
        }
        *(uint8_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        if (((local_20) & 1) != 0) goto loc_192d840;
        goto loc_192d848;
        // 0x192d610..0x192d8fc: 187 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 42 basic blocks (3 unwind)
    }

    // helper @ 0x192d8fc (516 bytes, 129 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_192d8fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x25 = (int64_t)((arg2 - arg1));
        if ((uint64_t)((x2 - x1)) < (uint64_t)(-16)) {
            x20 = (int64_t)(x0);
            x21 = (int64_t)(x2);
            x22 = (int64_t)(x1);
            if ((uint64_t)(x215) <= (uint64_t)(22)) {
                local_0 = (int64_t)(((int32_t)((((int32_t)x25) << 1))));
                x0 = (int64_t)((sp | 1));
                if (x22 == x21) goto loc_192d9f0;
                loc_192d968: // loop header
                if ((uint64_t)(x25) >= (uint64_t)(32)) goto loc_192d9a4;
                x8 = (int64_t)(x22);
                x9 = (int64_t)(x0);
                goto loc_192d9dc;
            }
            auto call_5_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
            x0 = (int64_t)(call_5_1);
            if (x22 != x21) goto loc_192d968;
            loc_192d9f0:
            *(uint8_t*)(x0) = 0;
            auto v12_1 = (((((local_0) & 1) == 0) ? (sp | 1) : local_10) + ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
            auto vcall_12_2 = ((RtObject*)(*(int64_t*)((char*)(x20) + 0x10)))->vfunc_4(((((local_0) & 1) == 0) ? (sp | 1) : local_10), v12_1, /* sret_x8= */ sret_x8);
            auto v12_3 = (((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(sret_x8)) >> 1) : *(int64_t*)((char*)(sret_x8) + 0x8));
            x0 = (int64_t)(vcall_12_2);
            x8 = (int64_t)(*(uint8_t*)(sret_x8));
            x9 = (int64_t)(v12_3);
            if (x9 != 1) {
                if (x9 != 12) goto loc_192daac;
                *(uint8_t*)((char*)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(sret_x8) + 0x10) : (sret_x8 + 1))) + 0xb) = ((int32_t)(*(uint8_t*)((((((int32_t)x8) & 1) == 0) ? (sret_x8 + 4) : (*(int64_t*)((char*)(sret_x8) + 0x10) + 3)))));
            }
            if (((local_0) & 1) != 0) {
                loc_192da78: // loop header
                auto call_16_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_16_1);
            }
            loc_192da80: // loop header
            return x0;
        }
        throw_length_error_0x5ac64c(sp);
        loc_192d9a4:
        x8 = (int64_t)((x22 + (x25 & 0xffffffffffffffe0)));
        x9 = (int64_t)((x0 + (x25 & 0xffffffffffffffe0)));
        x10 = (int64_t)((x25 & 0xffffffffffffffe0));
        x11 = (int64_t)((x0 + 16));
        x12 = (int64_t)((x22 + 16));
        x13 = (int64_t)((x25 & 0xffffffffffffffe0));
        do {
            *(__int128*)((char*)(x11) - 0x10) = *(__int128*)((char*)(x12) - 0x10);
            *(__int128*)(x11) = *(__int128*)(x12);
            x11 = (int64_t)((x11 + 32));
            x12 = (int64_t)((x12 + 32));
            x13 = (int64_t)((x13 - 32));
        } while (x13 != 0);
        if (x25 != x10) {
            loc_192d9dc: // loop header
            *(uint8_t*)(x9) = ((int32_t)(*(uint8_t*)(x8)));
            x8 = (int64_t)((x8 + 0x1));
            x9 = (int64_t)((x9 + 0x1));
            if (x21 != x8) goto loc_192d9dc;
        }
        x0 = (int64_t)((x0 + x25));
        goto loc_192d9f0;
        loc_192daac:
        if ((((int32_t)x8) & 1) == 0) {
            *(uint16_t*)(sret_x8) = 0;
            if (((local_0) & 1) != 0) goto loc_192da78;
            goto loc_192da80;
        }
        *(uint8_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        if (((local_0) & 1) != 0) goto loc_192da78;
        goto loc_192da80;
        // 0x192d8fc..0x192db00: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 28 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24f6ab8) ---
    //   [0] 0x192cacc  own implementation (rendered above); introduced by NSt6__ndk116__owns_one_stateIcEE; deleting destructor (calls operator delete)
    //   [1] 0x192cc00  own implementation (rendered above); introduced by NSt6__ndk116__owns_one_stateIcEE; deleting destructor (calls operator delete)
    //   [2] 0x192cc24  own implementation (rendered above); introduced by NSt6__ndk116__owns_one_stateIcEE; deleting destructor (calls operator delete)
    //   [3] 0x1929138  inherited, implemented by NSt6__ndk116__owns_one_stateIcEE; introduced by NSt6__ndk116__owns_one_stateIcEE
};
