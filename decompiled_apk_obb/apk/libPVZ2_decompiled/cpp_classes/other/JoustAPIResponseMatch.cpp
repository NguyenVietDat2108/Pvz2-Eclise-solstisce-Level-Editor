// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: JoustAPIResponseMatch | VTable: 0x24c4780 (3 virtual slots) | type_info 0x24c47a0
// C++ name: JoustAPIResponseMatch
// Inheritance (RTTI primary bases): JoustAPIResponseMatch -> JoustAPIResponse
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class JoustAPIResponseMatch : public JoustAPIResponse {
public:
    // Member Fields (8 RtClass / accessed offsets):
    int32_t i32_8; // +0x8
    uint8_t u8_10; // +0x10
    int64_t ptr_20; // +0x20
    uint8_t u8_28; // +0x28
    int64_t ptr_38; // +0x38
    uint8_t u8_40; // +0x40
    int64_t ptr_50; // +0x50
    int64_t ptr_60; // +0x60

    // vtable[0] @ 0x132d290 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_JoustAPIResponseMatch;
        auto call_0_1 = Sexy_Buffer_vfunc_0_0x153c1bc((this + 104));
        x0 = (int64_t)(call_0_1);
        if (((this->u8_40) & 1) == 0) {
            if (((this->u8_28) & 1) != 0) goto loc_132d2ec;
            loc_132d2c8: // loop header
            if (((this->u8_10) & 1) != 0) goto loc_132d2fc;
            loc_132d2d0: // loop header
            return x0;
        }
        auto call_4_1 = operator_delete@plt(this->ptr_50);
        x0 = (int64_t)(call_4_1);
        if (((this->u8_28) & 1) == 0) goto loc_132d2c8;
        loc_132d2ec:
        auto call_5_1 = operator_delete@plt(this->ptr_38);
        x0 = (int64_t)(call_5_1);
        if (((this->u8_10) & 1) == 0) goto loc_132d2d0;
        loc_132d2fc:
        return operator_delete@plt(this->ptr_20);
        // 0x132d290..0x132d30c: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x132d30c (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_JoustAPIResponseMatch;
        Sexy_Buffer_vfunc_0_0x153c1bc((this + 104));
        if (((this->u8_40) & 1) == 0) {
            if (((this->u8_28) & 1) != 0) goto loc_132d374;
            loc_132d344: // loop header
            if (((this->u8_10) & 1) != 0) {
                loc_132d34c: // loop header
                operator_delete@plt(this->ptr_20);
            }
            loc_132d354: // loop header
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->ptr_50);
        if (((this->u8_28) & 1) == 0) goto loc_132d344;
        loc_132d374:
        operator_delete@plt(this->ptr_38);
        if (((this->u8_10) & 1) != 0) goto loc_132d34c;
        goto loc_132d354;
        // 0x132d30c..0x132d388: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x132c170 (940 bytes, 235 instructions) - deleting destructor (calls operator delete)
    // strings: ["NO","YES","%s [matchid %s]\n[opponentid %s (name %d, avatar %d)]\n [seed %s] [replaybytes %d] [score %ld] [replay valid %s] [blocked by cheat/league limit %s]\n"," Restriction Result: ","  Binary Result: "]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_c8 = 0;
        sub_153c19c(&local_c8);
        sub_15311b8(&local_b0);
        sub_15318bc(&local_b0, &local_c8, (this + 104));
        local_98 = 0;
        local_a8 = 0;
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        sub_75627c(this->i32_8, /* sret_x8= */ &local_60);
        x8 = (int64_t)((this + 0x10));
        x20 = (int64_t)(this);
        x21 = (int64_t)(((((local_60) & 1) == 0) ? (&local_60 | 1) : local_70));
        x23 = (int64_t)((this + 104));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            x22 = (int64_t)((x8 + 1));
        } else {
            x22 = (int64_t)(this->ptr_20);
        }
        x8 = (int64_t)((this + 0x40));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            x24 = (int64_t)((x8 + 1));
        } else {
            x24 = (int64_t)(this->ptr_50);
        }
        x8 = (int64_t)((this + 0x28));
        x25 = (int64_t)(*(int32_t*)((char*)((this + 0x28)) + 0x30));
        x26 = (int64_t)(*(int32_t*)((char*)((this + 0x28)) + 0x34));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            x27 = (int64_t)((x8 + 1));
        } else {
            x27 = (int64_t)(this->ptr_38);
        }
        sub_153c814(x23);
        auto call_9_2 = sub_5b6b40(&local_c8, &local_80);
        auto call_9_3 = sub_752db0(&local_98);
        sub_14d5764("%s [matchid %s]\n[opponentid %s (name %d, avatar %d)]\n [seed %s] [replaybytes %d] [score %ld] [replay valid %s] [blocked by cheat/league limit %s]\n", x21, x22, x24, ((int32_t)x25), ((int32_t)x26), x27, /* sret_x8= */ sret_x8);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sub_695840(" Restriction Result: ", &local_98, /* sret_x8= */ &local_28);
        auto call_11_2 = sub_60fb50(&local_28, "  Binary Result: ", 17);
        local_50 = (int64_t)(*(int64_t*)((char*)(call_11_2) + 0x10));
        *(__int128*)(&local_40) = *(__int128*)(call_11_2);
        *(int64_t*)((char*)(call_11_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_11_2) + 0x10) = 0;
        *(int64_t*)(call_11_2) = 0;
        auto call_11_3 = sub_60fb50(&local_40, ((((local_80) & 1) == 0) ? (&local_80 | 1) : local_90), ((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88));
        local_70 = (int64_t)(*(int64_t*)((char*)(call_11_3) + 0x10));
        *(__int128*)(&local_60) = *(__int128*)(call_11_3);
        *(int64_t*)((char*)(call_11_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_11_3) + 0x10) = 0;
        *(int64_t*)(call_11_3) = 0;
        sub_60fb50(sret_x8, ((((local_60) & 1) == 0) ? (&local_60 | 1) : *(int64_t*)((char*)(call_11_3) + 0x10)), ((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68));
        x19 = (int64_t)(sret_x8);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        if (((local_40) & 1) == 0) {
            if (((local_28) & 1) != 0) goto loc_132c408;
            loc_132c3a8: // loop header
            if (((local_80) & 1) != 0) goto loc_132c418;
            loc_132c3b0: // loop header
            if (((local_98) & 1) != 0) {
                loc_132c3b8: // loop header
                operator_delete@plt(local_a8);
            }
            loc_132c3c0: // loop header
            auto call_18_1 = Sexy_Buffer_vfunc_0_0x153c1bc(&local_c8);
            x0 = (int64_t)(call_18_1);
            return x0;
        }
        operator_delete@plt(local_50);
        if (((local_28) & 1) == 0) goto loc_132c3a8;
        loc_132c408:
        operator_delete@plt(local_38);
        if (((local_80) & 1) == 0) goto loc_132c3b0;
        loc_132c418:
        operator_delete@plt(local_90);
        if (((local_98) & 1) != 0) goto loc_132c3b8;
        goto loc_132c3c0;
        // 0x132c170..0x132c51c: 235 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 50 basic blocks (8 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5b67ac (88 bytes, 22 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b67ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 3))) >= 1) {
            x0 = (int64_t)(((x8 + ((int64_t)((x9 << 29)) >> 29)) - 8));
            x8 = (int64_t)(((((int64_t)((uint64_t)(x9) << 29)) >> 32) + 1));
            do {
                if (((int32_t)(*(int32_t*)(x0))) == ((int32_t)x1)) {
                    return x0;
                }
                x0 = (int64_t)((x0 - 8));
                x8 = (int64_t)((x8 - 1));
            } while (x8 >= 2);
            return 0;
        }
        return 0;
        // 0x5b67ac..0x5b6804: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x5b6928 (208 bytes, 52 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b6928(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_4 = 0;
        sub_5b69f8(arg1, (arg0 + 56));
        auto call_0_2 = sub_153df2c(arg1);
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)(arg0);
        x21 = (int64_t)(((int32_t)(call_0_2)));
        if (((int32_t)(x21)) >= 1) {
            do {
                auto call_1_1 = sub_153dd38(arg1);
                local_0 = (int64_t)(((int32_t)((((int32_t)(call_1_1)) & 255))));
                auto call_1_2 = sub_153e0fc(arg1);
                *(float*)(&local_4) = call_1_2;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x8 != *(int64_t*)((char*)(arg0) + 0x10)) {
                    *(int64_t*)(x8) = local_0;
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                } else {
                    sub_5b71c4(arg0, sp);
                }
                x21 = (int64_t)((((int32_t)x21) - 1));
            } while (x21 != 0);
        }
        return 1;
        // 0x5b6928..0x5b69f8: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x5b69f8 (328 bytes, 82 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b69f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        int64_t local_8 = 0;
        sub_153cca0(arg0);
        auto call_0_2 = sub_153dd38(arg0);
        *(int32_t*)(arg1) = ((int32_t)((((int32_t)(call_0_2)) & 255)));
        if (((int32_t)((((int32_t)(call_0_2)) & 255))) == 4) {
            auto call_1_1 = sub_153dd38(arg0);
            *(int32_t*)((char*)(arg1) + 0x8) = ((int32_t)((((int32_t)(call_1_1)) & 255)));
            auto call_1_2 = sub_153dd38(arg0);
            *(int32_t*)((char*)(arg1) + 0x4) = ((int32_t)((((int32_t)(call_1_2)) & 255)));
            auto call_1_3 = sub_153df2c(arg0);
            *(int64_t*)((char*)((arg1 + 0x10)) + 0x8) = *(int64_t*)((arg1 + 0x10));
            x21 = (int64_t)((arg1 + 0x10));
            x22 = (int64_t)(((int32_t)(call_1_3)));
            if (((int32_t)(x22)) >= 1) {
                loc_5b6a84: // loop header
                auto call_2_1 = sub_153de38(arg0);
                auto call_2_2 = sub_153dd38(arg0);
                auto call_2_3 = sub_153dd38(arg0);
                auto call_2_4 = sub_153dd38(arg0);
                local_8 = (int64_t)(((int32_t)(((int16_t)(((int32_t)(call_2_1)))))));
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                if (x8 != *(int64_t*)((char*)(arg1) + 0x20)) {
                    *(__int128*)(x8) = *(__int128*)(&local_8);
                    *(int64_t*)((char*)(arg1) + 0x18) = (*(int64_t*)((char*)(arg1) + 0x18) + 16);
                    x22 = (int64_t)((((int32_t)x22) - 1));
                    if (x22 != 0) goto loc_5b6a84;
                    goto loc_5b6b04;
                }
                sub_5b707c(x21, &local_8);
                x22 = (int64_t)((((int32_t)x22) - 1));
                if (x22 != 0) goto loc_5b6a84;
            }
            loc_5b6b04:
            x0 = 1;
            goto loc_5b6b10;
        }
        x0 = 0;
        loc_5b6b10:
        return x0;
        // 0x5b69f8..0x5b6b40: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x5b6b40 (356 bytes, 89 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b6b40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_4 = 0, local_8 = 0;
        auto call_0_1 = sub_153c814(arg0);
        x19 = (int64_t)(arg1);
        if (((int32_t)(call_0_1)) != 0) {
            *(double*)(&local_0) = simd_splat_imm(0xffffffff);
            local_8 = 0;
            local_18 = 0;
            local_10 = 0;
            sub_5b69f8(arg0, sp);
            if (((int32_t)(local_0)) != 4) goto loc_5b6bf0;
            if ((((int32_t)(local_4)) & (1ULL << 31)) != 0) goto loc_5b6c08;
            if (((int32_t)(local_8)) <= 0) goto loc_5b6c20;
            if (local_18 != local_10) goto loc_5b6c70;
            sub_5afa28(arg1, "Level Replay Data No Plants", 27);
            goto loc_5b6c34;
        }
        sub_5afa28(arg1, "Level Replay Data Empty", 23);
        x19 = 0;
        loc_5b6c48: // loop header
        return ((int32_t)x19);
        loc_5b6bf0:
        sub_5afa28(arg1, "Level Replay Data Version Mismatch", 34);
        loc_5b6c34:
        x0 = (int64_t)(local_10);
        x19 = 0;
        if (x0 != 0) {
            loc_5b6c40: // loop header
            local_18 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        goto loc_5b6c48;
        loc_5b6c08:
        sub_5afa28(arg1, "Level Replay Data Invalid Max Zombie Level", 42);
        goto loc_5b6c34;
        loc_5b6c20:
        sub_5afa28(arg1, "Level Replay Data Invalid Max Zombie Wave", 41);
        goto loc_5b6c34;
        loc_5b6c70:
        x0 = (int64_t)(local_10);
        x19 = 1;
        if (x0 != 0) goto loc_5b6c40;
        goto loc_5b6c48;
        // 0x5b6b40..0x5b6ca4: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x5b6ca4 (4 bytes, 1 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b6ca4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b6ca4..0x5b6ca8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5b707c (328 bytes, 82 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b707c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_5b71a0;
                if (((uint64_t)(x25) >> 60) == 0) goto loc_5b7128;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0xfffffffffffffff;
            loc_5b7128:
            auto call_6_1 = operator_new@plt((x25 << 4));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_5b7134: // loop header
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
        loc_5b71a0:
        x23 = 0;
        goto loc_5b7134;
        // 0x5b707c..0x5b71c4: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x5b71c4 (324 bytes, 81 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b71c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_5b72e4;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_5b7270;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_5b7270:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_5b727c: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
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
        loc_5b72e4:
        x23 = 0;
        goto loc_5b727c;
        // 0x5b71c4..0x5b7308: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x715bf0 (460 bytes, 115 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_715bf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x20) + 0xd8) = call_1_1;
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
            x19 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d8934(call_2_1, "J");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        sub_715dbc(x19, 107, &local_8, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_8);
        return x19;
        // 0x715bf0..0x715dbc: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x74c140 (1900 bytes, 475 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74c140(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        int64_t local_18 = 0, local_24 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_90 = 0;
        x19 = (int64_t)(arg3);
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(arg0);
        x27 = (int64_t)(arg1);
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)(call_1_1) = &vtable_CheatManager;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x20) + 0xd0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            *(uint8_t*)((char*)(call_1_1) + 0x3c) = 0;
        }
        auto call_2_1 = sub_715bf0();
        x0 = (int64_t)(call_2_1);
        x25 = 0x55d4a80;
        if ((((int32_t)x21) & (1ULL << 31)) == 0) {
            auto v3_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0xc8) - *(int64_t*)((char*)(x0) + 0xc0))) >> 3))) * 0xaaaaaaab);
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0xc0));
            if (((int32_t)(v3_1)) > ((int32_t)x21)) {
                x25 = (int64_t)(*(int64_t*)((char*)((x8 + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(24)))) + 0x10));
            }
        }
        auto call_5_1 = sub_715bf0();
        sub_75728c(&local_78, (call_5_1 + 160));
        local_90 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_5_1) + 0xb8))));
        auto call_5_3 = sub_715bf0();
        x0 = (int64_t)(call_5_3);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)x21) & (1ULL << 31)) == 0) {
            auto v6_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0xc8) - *(int64_t*)((char*)(x0) + 0xc0))) >> 3))) * 0xaaaaaaab);
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0xc0));
            if (((int32_t)(v6_1)) > ((int32_t)x21)) {
                auto v7_1 = (((int32_t)(*(int32_t*)((char*)((x8 + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(24)))) + 0x4))) - 1);
                x8 = (int64_t)(v7_1);
                goto loc_74c270;
            }
        }
        x8 = 19;
        loc_74c270:
        local_34 = (int64_t)(((int32_t)x8));
        auto call_9_1 = sub_715bf0();
        x0 = (int64_t)(call_9_1);
        x24 = (int64_t)(((uint64_t)((x23 - x20)) >> 4));
        if ((((int32_t)x21) & (1ULL << 31)) == 0) {
            auto v10_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0xc8) - *(int64_t*)((char*)(x0) + 0xc0))) >> 3))) * 0xaaaaaaab);
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0xc0));
            if (((int32_t)(v10_1)) > ((int32_t)x21)) {
                x8 = (int64_t)(*(int32_t*)((char*)((x8 + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(24)))) + 0xc));
                if (((int32_t)x24) >= 1) goto loc_74c2d0;
                loc_74c2b8: // loop header
                s8 = (float)(0.0f);
                s10 = (float)(0.0f);
                goto loc_74c60c;
            }
        }
        x8 = 200;
        if (((int32_t)x24) < 1) goto loc_74c2b8;
        loc_74c2d0:
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x25 = (int64_t)(*(int64_t*)(arg0));
        if (x25 != x22) {
            local_24 = (int64_t)(((int32_t)x8));
            local_18 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
            s8 = (float)(0.0f);
            s9 = (float)(0.0f);
            do {
                auto call_16_1 = sub_1182b6c();
                sub_1175f5c(call_16_1, ((int32_t)(*(int32_t*)(x25))), /* sret_x8= */ &local_60);
                x20 = (int64_t)(*(int32_t*)((char*)(x25) + 0x8));
                x23 = (int64_t)(*(int32_t*)((char*)(x25) + 0x4));
                if (((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68) != 0) {
                    auto call_17_1 = sub_74e338(&local_60, &local_78);
                    if (((call_17_1) & 1) == 0) goto loc_74c378;
                    sub_695840("Found Plant Restricted By Tournament ", &local_60, /* sret_x8= */ &local_48);
                    if ((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) goto loc_74c3e4;
                    *(uint16_t*)(arg3) = 0;
                    goto loc_74c3f0;
                }
                sub_5afa28(arg3, "Found Empty Plant Type", 22);
                loc_74c3bc:
                x26 = 1;
                if (((local_60) & 1) != 0) {
                    loc_74c3c8: // loop header
                    operator_delete@plt(local_70);
                }
                loc_74c3d0: // loop header
                if (((int32_t)x26) != 0) goto loc_74c6b4;
                x25 = (int64_t)((x25 + 16));
            } while (x25 != x22);
            goto loc_74c5fc;
        }
        s8 = (float)(0.0f);
        s9 = (float)(0.0f);
        loc_74c5fc:
        float prev_s8_57 = s8;
        s8 = (float)((s9 / ((float)((int32_t)x24))));
        s10 = (float)((prev_s8_57 / ((float)((int32_t)x24))));
        loc_74c60c:
        auto call_58_1 = sub_715bf0();
        x0 = (int64_t)(call_58_1);
        s11 = (float)(19.0f);
        if ((((int32_t)x21) & (1ULL << 31)) == 0) {
            auto v59_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0xc8) - *(int64_t*)((char*)(x0) + 0xc0))) >> 3))) * 0xaaaaaaab);
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0xc0));
            if (((int32_t)(v59_1)) > ((int32_t)x21)) {
                auto v60_1 = ((int32_t)((*(float*)((char*)(x8) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(24))) + -1.0f)));
                s11 = (float)(((float)((int32_t)(((int32_t)(v60_1))))));
            }
        }
        auto call_61_1 = sub_715bf0();
        x0 = (int64_t)(call_61_1);
        s9 = (float)(200.0f);
        if ((((int32_t)x21) & (1ULL << 31)) == 0) {
            auto v62_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0xc8) - *(int64_t*)((char*)(x0) + 0xc0))) >> 3))) * 0xaaaaaaab);
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0xc0));
            if (((int32_t)(v62_1)) > ((int32_t)x21)) {
                auto v63_1 = ((int32_t)(*(float*)((char*)((x8 + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(24)))) + 0x8)));
                s9 = (float)(((float)((int32_t)(((int32_t)(v63_1))))));
            }
        }
        nzcv = arm64_fcmp_nzcv(s10, s11); // 0x74c698
        if (s10 > s11) {
            sub_5afa28(arg3, "Plant Level Average Beyond Maximum In League Filter", 51);
            loc_74c6b4: // loop header
            x19 = 0;
            if (x20 != 0) goto loc_74c748;
            goto loc_74c788;
        }
        nzcv = arm64_fcmp_nzcv(s8, s9); // 0x74c6c8
        x20 = (int64_t)(local_90);
        if (s8 > s9) {
            sub_5afa28(arg3, "Plant Mastery Average Beyond Maximum In League Filter", 53);
            if ((uint64_t)(x25) < (uint64_t)(x27)) goto loc_74c6b4;
            goto loc_74c72c;
        }
        if ((uint64_t)(x25) < (uint64_t)(x27)) {
            sub_5afa28(arg3, "Has Higher Score than Allowed In League Filter", 46);
            goto loc_74c6b4;
        }
        if (((int32_t)x20) < ((int32_t)x24)) {
            sub_5afa28(arg3, "Has More Plants than Allowed In Battlez Filter", 46);
        }
        loc_74c72c:
        nzcv = arm64_fcmp_nzcv(s8, s9); // 0x74c734
        x19 = (int64_t)((((int32_t)((s8 <= s9))) & ((int32_t)((((int32_t)x20) >= ((int32_t)x24))))));
        if (x20 != 0) {
            loc_74c748:
            x8 = (int64_t)(local_80);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_78);
                goto loc_74c780;
            }
            x0 = (int64_t)(x20);
            loc_74c780:
            operator_delete@plt(x0);
        }
        loc_74c788:
        return ((int32_t)x19);
        loc_74c378:
        if (((int32_t)x23) > ((int32_t)(local_34))) {
            sub_5afa28(arg3, "Found Plant Level Beyond Maximum In League Filter", 49);
        } else {
            if (((int32_t)x20) <= ((int32_t)(local_24))) goto loc_74c41c;
            sub_5afa28(arg3, "Found Plant Mastery Beyond Maximum In League Filter", 51);
        }
        goto loc_74c3bc;
        loc_74c3e4:
        *(uint8_t*)(*(int64_t*)((char*)(arg3) + 0x10)) = 0;
        *(int64_t*)((char*)(arg3) + 0x8) = 0;
        loc_74c3f0:
        sub_5c4644(arg3, 0);
        *(int64_t*)((char*)(arg3) + 0x10) = local_58;
        *(__int128*)(arg3) = *(__int128*)(&local_48);
        x26 = 1;
        if (((local_60) & 1) != 0) goto loc_74c3c8;
        goto loc_74c3d0;
        loc_74c41c:
        x26 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x26 == 0) {
            auto call_34_1 = operator_new@plt(64);
            *(int64_t*)(&g_data_0x256a018) = call_34_1;
            *(int64_t*)((char*)(call_34_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_34_1) + 0x20) = 0;
            *(int64_t*)(call_34_1) = local_18;
            *(int64_t*)((call_34_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_34_1) + 0x8) = (call_34_1 + 0x10);
            *(int64_t*)((char*)(call_34_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_34_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_34_1) + 0x38) = 0;
            *(int32_t*)((char*)(call_34_1) + 0x3c) = -1;
            x26 = (int64_t)(call_34_1);
        }
        auto call_35_1 = sub_5badac((x26 + 8), &local_60);
        x27 = (int64_t)(call_35_1);
        if ((x26 + 16) != x27) {
            RtWeakPtr_InitNull_0x14d90dc(&local_40);
            RtWeakPtr_CopyAssign_0x14d920c(&local_40, (x27 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_40);
        }
        auto call_38_1 = sub_5d8abc(&local_40);
        if (((call_38_1) & 1) != 0) {
            auto call_39_1 = sub_147d698();
            sub_147dcd8(call_39_1, &local_60, /* sret_x8= */ &local_38);
            auto call_39_3 = sub_5d8abc(&local_38);
            if (((call_39_3) & 1) == 0) goto loc_74c574;
            auto call_40_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_40_1, &local_38, /* sret_x8= */ &local_48);
            auto call_40_3 = RtWeakPtr_IsNull_0x14d926c(&local_48);
            x26 = (int64_t)(call_40_1);
            if (((call_40_3) & 1) != 0) goto loc_74c58c;
            auto call_41_1 = RtWeakPtr_GetTableId_0x14d9178(&local_48);
            auto call_41_2 = RtObjectIdMgr_GetTable_0x14f31a4(x26, ((int32_t)(call_41_1)));
            x0 = (int64_t)(call_41_2);
            if (x0 == 0) goto loc_74c58c;
            auto call_42_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_48);
            x26 = (int64_t)(call_42_1);
            goto loc_74c590;
        }
        sub_695840("Found Invalid Plant Type ", &local_60, /* sret_x8= */ &local_48);
        if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) {
            *(uint16_t*)(arg3) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg3) + 0x10)) = 0;
            *(int64_t*)((char*)(arg3) + 0x8) = 0;
        }
        sub_5c4644(arg3, 0);
        *(int64_t*)((char*)(arg3) + 0x10) = local_58;
        *(__int128*)(arg3) = *(__int128*)(&local_48);
        x26 = 1;
        loc_74c5e0:
        RtWeakPtr_Reset_0x14d9154(&local_40);
        if (((local_60) & 1) != 0) goto loc_74c3c8;
        goto loc_74c3d0;
        loc_74c574:
        sub_5afa28(arg3, "Leveling Stats Are Invalid", 26);
        loc_74c5d4:
        x26 = 1;
        loc_74c5d8:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        goto loc_74c5e0;
        loc_74c58c:
        x26 = 0;
        loc_74c590:
        RtWeakPtr_Reset_0x14d9154(&local_48);
        auto call_49_2 = sub_775664(x26);
        if (((int32_t)x23) < ((int32_t)(call_49_2))) {
            x26 = 0;
            s8 = (float)((s8 + ((float)((int32_t)x23))));
            s9 = (float)((s9 + ((float)((int32_t)x20))));
        } else {
            sub_5afa28(arg3, "Plant Level Beyond Maximum In Plant Data", 40);
            goto loc_74c5d4;
        }
        goto loc_74c5d8;
        // 0x74c140..0x74c8ac: 475 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 30 stack-frame save/restore/adjust; 118 basic blocks (12 unwind)
    }

    // helper @ 0x74c8ac (160 bytes, 40 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74c8ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 != 0) {
            x19 = (int64_t)(*(int64_t*)((char*)(x8) + 0x220));
            if (x19 != 0) goto loc_74c8ec;
            goto loc_74c920;
        }
        operator_new@plt(584);
        sub_8db6ac();
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x256f930)) + 0x220));
        if (x19 != 0) {
            loc_74c8ec:
            auto call_4_1 = sub_106b140();
            auto call_4_2 = sub_106aecc(call_4_1, x19);
            if (call_4_2 != 0) {
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
                if (x8 == 0) {
                    operator_new@plt(584);
                    sub_8db6ac();
                    x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
                }
                x0 = (int64_t)(*(int32_t*)((char*)(x8) + 0x40));
                goto loc_74c924;
            }
        }
        loc_74c920:
        x0 = -1;
        loc_74c924:
        return x0;
        // 0x74c8ac..0x74c94c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x74e338 (284 bytes, 71 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74e338(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x21 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x0)) >> 1) : *(int64_t*)((char*)(x0) + 0x8));
            x19 = (int64_t)(v1_1);
            x20 = (int64_t)((((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x21)) >> 1));
                x9 = (int64_t)(*(uint8_t*)(x21));
                if (v2_1 == x19) {
                    x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x19 == 0) goto loc_74e3ec;
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x21 + x9)) + 0x1))) != ((int32_t)(*(uint8_t*)((char*)(x20) + x9)))) goto loc_74e3d8;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_74e3ec;
                    }
                    if (x19 == 0) goto loc_74e3ec;
                    auto call_10_1 = memcmp@plt(x0, x20, x19);
                    if (((int32_t)(call_10_1)) == 0) goto loc_74e3ec;
                }
                loc_74e3d8:
                x21 = (int64_t)((x21 + 32));
            } while (x21 != x22);
        }
        x0 = 0;
        loc_74e444:
        return x0;
        loc_74e3ec:
        x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
        if (x20 != 0) {
            x19 = (int64_t)TimeMgr::GetInstance();
            auto call_16_1 = sub_111b408(x19);
            x0 = (int64_t)((x20 > call_16_1));
            goto loc_74e444;
        }
        x0 = 1;
        goto loc_74e444;
        // 0x74e338..0x74e454: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x74e454 (480 bytes, 120 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74e454(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        auto call_0_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_0_2) + 0x10) = *(int64_t*)((char*)("JoustLevelSeedValidation") + 0x10);
        *(__int128*)(call_0_2) = *(__int128*)("JoustLevelSeedValidation");
        *(uint8_t*)((char*)(call_0_2) + 0x18) = 0;
        auto call_0_3 = sub_75c7c0(call_0_1, sp);
        x20 = (int64_t)(((int32_t)(call_0_3)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if ((((int32_t)x20) & 1) != 0) {
            if (*(int64_t*)(&g_data_0x256f930) == 0) {
                operator_new@plt(584);
                sub_8db6ac();
            }
            auto call_5_1 = sub_8db5d0();
            sub_74e634(/* sret_x8= */ sp);
            auto v5_3 = (((((int32_t)(*(uint8_t*)((call_5_1 + 0x28)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((call_5_1 + 0x28))) >> 1) : *(int64_t*)((char*)(call_5_1) + 0x30));
            x2 = (int64_t)(v5_3);
            x8 = (int64_t)((call_5_1 + 0x28));
            x9 = (int64_t)(*(uint8_t*)((call_5_1 + 0x28)));
            x10 = (int64_t)(((uint64_t)(*(uint8_t*)((call_5_1 + 0x28))) >> 1));
            x20 = (int64_t)(call_5_1);
            x22 = (int64_t)(local_0);
            x23 = (int64_t)(sp);
            if (x2 == ((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_8)) {
                x1 = (int64_t)((((((int32_t)x22) & 1) == 0) ? (x23 | 1) : x20));
                if ((((int32_t)x9) & 1) == 0) {
                    if (x2 == 0) goto loc_74e5cc;
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((-x10));
                    do {
                        if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_74e5a0;
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                    } while (x9 != 0);
                    goto loc_74e5cc;
                }
                if (x2 == 0) goto loc_74e5cc;
                auto call_13_1 = memcmp@plt();
                if (((int32_t)(call_13_1)) == 0) goto loc_74e5cc;
            }
            loc_74e5a0:
            sub_5afa28(arg0, "Level Seed Mismatch", 19);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            x0 = 0;
            goto loc_74e5dc;
        }
        loc_74e5d8:
        x0 = 1;
        loc_74e5dc:
        return x0;
        loc_74e5cc:
        if ((((int32_t)x22) & 1) != 0) {
            operator_delete@plt(x20);
        }
        goto loc_74e5d8;
        // 0x74e454..0x74e634: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 28 basic blocks (1 unwind)
    }

    // helper @ 0x74e634 (268 bytes, 67 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74e634(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        x9 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        x19 = (int64_t)(sret_x8);
        if (x9 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x930));
        }
        auto call_2_1 = sub_106b140();
        auto call_2_2 = sub_106aecc(call_2_1, *(int64_t*)((char*)(x9) + 0x220));
        auto call_2_3 = sub_106cc28((call_2_2 + 64));
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x0 = (int64_t)(call_2_3);
        x8 = (int64_t)(*(int64_t*)((char*)(call_2_3) + 0x40));
        if (*(int64_t*)((char*)(x0) + 0x40) != *(int64_t*)((char*)(x0) + 0x48)) {
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_74e6b8;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
            goto loc_74e714;
        }
        *(uint16_t*)(sret_x8) = 0;
        loc_74e714:
        return x0;
        loc_74e6b8:
        x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_74e700;
                goto loc_74e710;
            }
            auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_10_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_10_1);
            loc_74e700:
            auto call_11_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_11_1);
            loc_74e710:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_74e714;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x74e634..0x74e740: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x752db0 (508 bytes, 127 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_752db0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0;
        float s8 = 0.0f;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_8 = 0;
        sub_752fac(arg0, /* sret_x8= */ &local_68);
        auto call_0_2 = sub_5b6b40(&local_68, arg0);
        x19 = (int64_t)(arg0);
        if (((call_0_2) & 1) != 0) {
            if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
                auto call_2_1 = operator_new@plt(64);
                *(int64_t*)((call_2_1 + 0x10)) = 0;
                *(int64_t*)(call_2_1) = &vtable_CheatManager;
                *(int64_t*)((char*)(call_2_1) + 0x8) = (call_2_1 + 0x10);
                *(int64_t*)((call_2_1 + 0x28)) = 0;
                *(int64_t*)((char*)(x20) + 0xd0) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x30) = 0;
                *(int32_t*)((char*)(call_2_1) + 0x38) = 1;
                *(int64_t*)((char*)(call_2_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x20) = (call_2_1 + 0x28);
                *(uint8_t*)((char*)(call_2_1) + 0x3c) = 0;
            }
            *(__int128*)(&local_28) = 0.0;
            *(__int128*)(&local_18) = 0.0;
            *(__int128*)(&local_8) = 0.0;
            *(double*)(&local_40) = simd_splat_imm(0xffffffff);
            *(__int128*)(&local_58) = 0.0;
            local_50 = 0;
            sub_5b6928(&local_8, &local_68);
            sub_5b6ca4(&local_8);
            auto call_3_3 = sub_5b67ac(&local_8, 1);
            x0 = (int64_t)(call_3_3);
            x20 = (int64_t)(&local_8);
            if (x0 == 0) goto loc_752ed4;
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x0) + 0x4), 0.0f); // 0x752e8c
            s8 = (float)(*(float*)((char*)(x0) + 0x4));
            if (s8 <= 0.0f) goto loc_752ed4;
            auto call_5_1 = sub_74c8ac();
            auto call_5_2 = sub_74c140((x20 + 72), ((uint64_t)(s8)), ((int32_t)(call_5_1)), arg0);
            auto call_5_3 = sub_74e454(arg0);
            x0 = (int64_t)(local_50);
            x19 = (int64_t)((((int32_t)((((int32_t)(((int32_t)(call_5_2)))) | ((int32_t)(call_5_3))))) ^ 1));
            if (x0 != 0) goto loc_752ee0;
            goto loc_752ee8;
        }
        x19 = 1;
        loc_752f08:
        Sexy_Buffer_vfunc_0_0x153c1bc(&local_68);
        return (((int32_t)x19) & 1);
        loc_752ed4:
        x0 = (int64_t)(local_50);
        x19 = 1;
        if (x0 != 0) {
            loc_752ee0:
            local_58 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_752ee8:
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        goto loc_752f08;
        // 0x752db0..0x752fac: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x752fac (192 bytes, 48 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_752fac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        if (*(int64_t*)(&g_data_0x256f930) == 0) {
            operator_new@plt(584);
            sub_8db6ac();
        }
        auto call_2_1 = sub_8db5d0();
        sub_153c19c(sret_x8);
        sub_15311b8(sp);
        auto call_2_4 = sub_15318bc(sp, sret_x8, (call_2_1 + 104));
        x0 = (int64_t)(call_2_4);
        return x0;
        // 0x752fac..0x75306c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x75627c (412 bytes, 103 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_75627c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x0 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x0))) <= (uint64_t)(6)) {
            switch (((uint32_t)(((int32_t)x0)))) { // jump table @ 0x1ba3e10
                case 0: goto loc_7562ac;
                case 1: goto loc_7562dc;
                case 2: goto loc_756314;
                case 3: goto loc_756344;
                case 4: goto loc_756374;
                case 5: goto loc_756394;
                case 6: goto loc_7563cc;
                default: goto loc_756314;
            }
            loc_7562ac:
            *(int64_t*)(sret_x8) = 0;
            *(uint8_t*)(sret_x8) = 36;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(uint16_t*)((char*)(sret_x8) + 0x11) = 21592;
            *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("MYSTERY NO CONTEXT");
            x8 = (int64_t)((sret_x8 + 19));
            goto loc_756408;
        }
        loc_756314:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 26;
        *(int64_t*)((char*)(sret_x8) + 0x6) = *(int64_t*)((char*)("GET Dashboard") + 0x5);
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("GET Dashboard");
        x8 = (int64_t)((sret_x8 + 14));
        loc_756408:
        *(uint8_t*)(x8) = 0;
        return x0;
        loc_7562dc:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 22;
        *(uint8_t*)((char*)(sret_x8) + 0xb) = 114;
        *(uint16_t*)((char*)(sret_x8) + 0x9) = 24948;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("POST Avatar");
        x8 = (int64_t)((sret_x8 + 12));
        goto loc_756408;
        loc_756344:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 20;
        *(uint16_t*)((char*)(sret_x8) + 0x9) = 26723;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("POST Match");
        x8 = (int64_t)((sret_x8 + 11));
        goto loc_756408;
        loc_756374:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = 38;
        x9 = 101;
        x10 = 29797;
        x11 = (int64_t)("POST Match Complete");
        loc_7563b0:
        *(uint8_t*)(sret_x8) = ((int32_t)x8);
        *(uint8_t*)((char*)(sret_x8) + 0x13) = ((int32_t)x9);
        *(uint16_t*)((char*)(sret_x8) + 0x11) = ((int32_t)x10);
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)(x11);
        x8 = (int64_t)((sret_x8 + 20));
        goto loc_756408;
        loc_756394:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = 38;
        x9 = 101;
        x10 = 31337;
        x11 = (int64_t)("POST Match Finalize");
        goto loc_7563b0;
        loc_7563cc:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_9_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_9_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_9_1) + 0xc) = *(__int128*)((char*)("POST Register For Tournament") + 0xc);
        *(__int128*)(call_9_1) = *(__int128*)("POST Register For Tournament");
        x0 = (int64_t)(call_9_1);
        x8 = (int64_t)((call_9_1 + 28));
        goto loc_756408;
        // 0x75627c..0x756418: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x75728c (388 bytes, 97 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_75728c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x21 = (int64_t)(arg1);
        if (x0 != 0) {
            x22 = (int64_t)(((int64_t)(x0) >> 5));
            if (((uint64_t)(x22) >> 59) != 0) goto loc_7573b0;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x22 << 5));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(call_2_1);
            x25 = (int64_t)(*(int64_t*)(arg1));
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x25 != x26) {
                do {
                    *(int64_t*)((char*)(x20) + 0x8) = 0;
                    *(int64_t*)((char*)(x20) + 0x10) = 0;
                    *(int64_t*)(x20) = 0;
                    if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                        *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x25) + 0x10);
                        *(__int128*)(x20) = *(__int128*)(x25);
                    } else {
                        x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_7573a8;
                        x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                        if ((uint64_t)(x21) < (uint64_t)(23)) {
                            *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                            x23 = (int64_t)((x20 + 0x1));
                            if (x21 != 0) goto loc_75735c;
                            goto loc_75736c;
                        }
                        auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                        *(int64_t*)((char*)(x20) + 0x8) = x21;
                        *(int64_t*)((char*)(x20) + 0x10) = call_9_1;
                        *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
                        x23 = (int64_t)(call_9_1);
                        loc_75735c:
                        auto call_10_1 = memcpy@plt(x23, x22, x21);
                        x0 = (int64_t)(call_10_1);
                        loc_75736c:
                        *(uint8_t*)((char*)(x23) + x21) = 0;
                    }
                    *(int64_t*)((char*)(x20) + 0x18) = *(int64_t*)((char*)(x25) + 0x18);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 32);
                    x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 32));
                    x25 = (int64_t)((x25 + 32));
                } while (x26 != x25);
            }
        }
        return x0;
        loc_7573a8:
        throw_length_error_0x5ac64c(x20);
        loc_7573b0:
        throw_length_error_0x5ac8b8(arg0);
        // 0x75728c..0x757410: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x775664 (248 bytes, 62 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_775664(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x22 = 0;
        int64_t local_18 = 0, local_24 = 0, local_8 = 0;
        auto v0_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x40) - *(int64_t*)((char*)(arg0) + 0x38))) >> 2))) + 1);
        local_24 = (int64_t)(((int32_t)(v0_1)));
        auto call_0_2 = sub_75c2b8(arg0);
        local_8 = 0;
        local_18 = 0;
        local_8 = 16;
        auto call_0_3 = sub_75c7c0(call_0_2, &local_8);
        x19 = (int64_t)(v0_1);
        if (((call_0_3) & 1) != 0) {
            x22 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x98));
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            if (((int32_t)x22) < 1) goto loc_775714;
            auto v4_1 = ((((int32_t)x19) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x98)))) ? ((int32_t)(local_24)) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x98))));
            x19 = (int64_t)(v4_1);
            goto loc_775714;
        }
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        loc_775714:
        return ((int32_t)x19);
        // 0x775664..0x77575c: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x8db5d0 (20 bytes, 5 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8db5d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) == 0) ? 0 : (arg0 + 128));
        // 0x8db5d0..0x8db5e4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x106aecc (104 bytes, 26 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106aecc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x9 != x8) {
            x10 = (int64_t)(x8);
            loc_106aedc: // loop header
            if (*(int64_t*)(x10) != x1) {
                x10 = (int64_t)((x10 + 136));
                if (x9 != x10) goto loc_106aedc;
                goto loc_106af18;
            }
            x10 = (int64_t)((((int64_t)((x10 - x8)) >> 3) * 0xf0f0f0f0f0f0f0f1));
            if ((((int32_t)(x10)) & (1ULL << 31)) == 0) {
                x10 = (int64_t)(((int32_t)(x10)));
                goto loc_106af28;
            }
        }
        loc_106af18:
        x0 = 0;
        x10 = 0;
        if (x8 != x9) {
            loc_106af28:
            x0 = (int64_t)((x8 + (x10 * 136)));
        }
        return x0;
        // 0x106aecc..0x106af34: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x1175f5c (376 bytes, 94 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1175f5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x9 = (int64_t)((arg0 + 16));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x19 = (int64_t)(sret_x8);
        if (*(int64_t*)((char*)(x0) + 0x8) != (x0 + 16)) {
            loc_1175f80: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x10) + 0x38))) == ((int32_t)x1)) goto loc_1176048;
            x8 = (int64_t)(*(int64_t*)((char*)(x10) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_3 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x10 = (int64_t)(prev_x8_3);
                } while (x10 != 0);
                goto loc_1175fd0;
            }
            x8 = (int64_t)((x10 + 0x10));
            x11 = (int64_t)(*(int64_t*)((x10 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x10) {
                do {
                    bool cond_6 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_6 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x10 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_6) + 0x10)));
                } while (cond_6);
                loc_1175fd0:
                if (x10 != x9) goto loc_1175f80;
                goto loc_1175fe8;
            }
            x10 = (int64_t)(x11);
            if (x10 != x9) goto loc_1175f80;
        }
        loc_1175fe8:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        if ((((int32_t)(*(uint8_t*)(&g_data_0x258ca80))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(g_data_0x258ca80) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(g_data_0x258ca80);
        } else {
            x8 = (int64_t)(g_data_0x258ca80);
            x20 = (int64_t)(*(int64_t*)((char*)(g_data_0x258ca80) + 0x8));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) >= (uint64_t)(-16)) goto loc_11760cc;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                loc_1176038: // loop header
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_11760a8;
                goto loc_11760b8;
            }
            loc_1176088:
            auto call_20_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_20_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_20_1);
            loc_11760a8:
            auto call_21_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_21_1);
            loc_11760b8:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        loc_11760bc:
        return x0;
        loc_1176048:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = (int64_t)((x10 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x10) + 0x28));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_11760cc;
            x21 = (int64_t)(*(int64_t*)((char*)(x10) + 0x30));
            if ((uint64_t)(x20) < (uint64_t)(23)) goto loc_1176038;
            goto loc_1176088;
        }
        goto loc_11760bc;
        loc_11760cc:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x1175f5c..0x11760d4: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x15311b8 (124 bytes, 31 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15311b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"), 1, g_data_0x2599c1c);
        *(int32_t*)(arg0) = 0;
        *(__int128*)((char*)(arg0) + 0x8) = fv0_1;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)(g_data_0x2599c1c))) == 0) {
            auto call_1_1 = memset@plt(g_data_0x2599c1c, 65, 0x100);
            x0 = (int64_t)(call_1_1);
            x8 = 0;
            do {
                *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + x8)) = ((int32_t)x8);
                x8 = (int64_t)((x8 + 1));
            } while (x8 != 64);
        }
        *(uint8_t*)((char*)(arg0) + 0x4) = 61;
        return x0;
        // 0x15311b8..0x1531234: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x15317b4 (264 bytes, 66 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15317b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        auto v0_1 = ((uint64_t)(((unsigned __int128)(uint64_t)((arg3 + 2)) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
        sub_153cd48(arg1, (((int32_t)((((int32_t)(v0_1)) << 1))) & 0xfffffffc));
        auto call_0_3 = sub_153fce4(arg1);
        x0 = (int64_t)(call_0_3);
        if (arg3 != 0) {
            x8 = 0;
            loc_1531804: // loop header
            x9 = (int64_t)(*(uint8_t*)((char*)(arg2) + x8));
            if (((int32_t)(x9)) != ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x4)))) {
                x9 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + x9));
                if (((int32_t)(x9)) != 65) {
                    bool cond_4 = (((int32_t)((((int32_t)x8) & 3))) == 1);
                    int64_t prev_x8_4 = x8;
                    x8 = (int64_t)((x8 + 1));
                    x10 = (int64_t)((((int32_t)prev_x8_4) & 3));
                    if (!cond_4) {
                        if (((int32_t)x10) == 2) goto loc_153187c;
                        if (((int32_t)x10) != 3) goto loc_153189c;
                        *(uint8_t*)(x0) = ((int32_t)((((int32_t)(*(uint8_t*)(x0))) | ((int32_t)x9))));
                        x0 = (int64_t)((x0 + 0x1));
                        if ((uint64_t)(x8) < (uint64_t)(arg3)) goto loc_1531804;
                        goto loc_15318ac;
                    }
                    *(uint8_t*)(x0) = ((int32_t)((((int32_t)(*(uint8_t*)(x0))) | ((uint32_t)(((int32_t)x9)) >> 4))));
                    *(uint8_t*)((x0 + 0x1)) = ((int32_t)((((int32_t)x9) << 4)));
                    x0 = (int64_t)((x0 + 0x1));
                    if ((uint64_t)(x8) < (uint64_t)(arg3)) goto loc_1531804;
                }
            }
        }
        loc_15318ac:
        return x0;
        loc_153187c:
        *(uint8_t*)(x0) = ((int32_t)((((int32_t)(*(uint8_t*)(x0))) | ((uint32_t)(((int32_t)x9)) >> 2))));
        *(uint8_t*)((x0 + 0x1)) = ((int32_t)((((int32_t)x9) << 6)));
        x0 = (int64_t)((x0 + 0x1));
        if ((uint64_t)(x8) < (uint64_t)(arg3)) goto loc_1531804;
        goto loc_15318ac;
        loc_153189c:
        *(uint8_t*)(x0) = ((int32_t)((((int32_t)x9) << 2)));
        if ((uint64_t)(x8) < (uint64_t)(arg3)) goto loc_1531804;
        goto loc_15318ac;
        // 0x15317b4..0x15318bc: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x15318bc (80 bytes, 20 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15318bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_153c804(arg2);
        auto call_0_2 = sub_153c814(arg2);
        return sub_15317b4(arg0, arg1, call_0_1, ((int32_t)(call_0_2)));
        // 0x15318bc..0x153190c: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x153c804 (16 bytes, 4 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153c804(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg0) + 0x10) == *(int64_t*)((char*)(arg0) + 0x8)) ? 0 : *(int64_t*)((char*)(arg0) + 0x8));
        return v0_1;
        // 0x153c804..0x153c814: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x153cca0 (8 bytes, 2 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153cca0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x24) = 0;
        return;
        // 0x153cca0..0x153cca8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x153cd48 (36 bytes, 9 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153cd48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        *(int32_t*)((char*)((arg0 + 0x8)) + 0x1c) = 0;
        *(int32_t*)((char*)((arg0 + 0x8)) + 0x20) = 0;
        *(int32_t*)((char*)((arg0 + 0x8)) + 0x18) = ((int32_t)((((int32_t)(arg1)) << 3)));
        *(int64_t*)((char*)((arg0 + 0x8)) + 0x8) = *(int64_t*)((arg0 + 0x8));
        x0 = (int64_t)((arg0 + 0x8));
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 0) {
            return sub_807e00(x0, ((int32_t)x1));
        }
        return x0;
        // 0x153cd48..0x153cd6c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x153dd38 (128 bytes, 32 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153dd38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        auto v0_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))) < 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 14))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7));
        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((int32_t)(((int32_t)(((int32_t)(v0_1))) >> 3))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x10))) - ((int32_t)(*(int64_t*)((char*)(x0) + 0x8))))))) {
            auto v1_1 = *(uint8_t*)((char*)(x10) + (((int64_t)((uint64_t)(((((int32_t)x9) < 0) ? ((int32_t)x8) : ((int32_t)x9))) << 32)) >> 35));
            auto v1_2 = (((int32_t)x9) - ((int32_t)((((int32_t)(((((int32_t)x9) < 0) ? ((int32_t)x8) : ((int32_t)x9)))) & 0xfffffff8))));
            bool cond_1 = ((((int32_t)x9) - ((int32_t)((((int32_t)(((((int32_t)x9) < 0) ? ((int32_t)x8) : ((int32_t)x9)))) & 0xfffffff8)))) == 0);
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)(v1_1);
            x11 = (int64_t)(v1_2);
            x12 = (int64_t)((((int64_t)((uint64_t)(((((int32_t)x9) < 0) ? ((int32_t)prev_x8_1) : ((int32_t)x9))) << 32)) >> 35));
            if (!cond_1) {
                auto v2_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x10 + x12)) + 0x1))) << (((int32_t)((8 - ((int32_t)x11)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x8)) >> (((int32_t)x11) & 31)))));
                x8 = (int64_t)(v2_1);
            }
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x9) + 8)));
            return ((int32_t)x8);
        }
        return 0;
        // 0x153dd38..0x153ddb8: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x153de38 (244 bytes, 61 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153de38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0;
        auto v0_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))) < 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 14))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) - ((int32_t)(*(int64_t*)((char*)(arg0) + 0x8)))));
        x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
        x13 = (int64_t)(((int32_t)(((int32_t)(v0_1))) >> 3));
        if (((int32_t)(x13)) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x10))) - ((int32_t)(*(int64_t*)((char*)(x0) + 0x8))))))) {
            auto v1_1 = *(uint8_t*)((char*)(x9) + (((int64_t)((uint64_t)(((((int32_t)x11) < 0) ? ((int32_t)x8) : ((int32_t)x11))) << 32)) >> 35));
            auto v1_2 = (((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)x8) : ((int32_t)x11)))) & 0xfffffff8))));
            bool cond_1 = ((((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)x8) : ((int32_t)x11)))) & 0xfffffff8)))) == 0);
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)(v1_1);
            x12 = (int64_t)(v1_2);
            x13 = (int64_t)((((int64_t)((uint64_t)(((((int32_t)x11) < 0) ? ((int32_t)prev_x8_1) : ((int32_t)x11))) << 32)) >> 35));
            if (!cond_1) {
                auto v2_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x9 + x13)) + 0x1))) << (((int32_t)((8 - ((int32_t)x12)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x8)) >> (((int32_t)x12) & 31)))));
                x8 = (int64_t)(v2_1);
            }
            auto v3_1 = ((((int32_t)((((int32_t)x11) + 15))) < 0) ? ((int32_t)((((int32_t)x11) + 22))) : ((int32_t)((((int32_t)x11) + 15))));
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x11) + 8)));
            x12 = (int64_t)((((int32_t)x11) + 8));
            if (((int32_t)(((int32_t)(((int32_t)(v3_1))) >> 3))) < ((int32_t)x10)) goto loc_153ded8;
            loc_153dec0: // loop header
            x10 = 0;
            goto loc_153df1c;
        }
        x8 = 0;
        x12 = (int64_t)(((int32_t)x11));
        if (((int32_t)x13) >= ((int32_t)x10)) goto loc_153dec0;
        loc_153ded8:
        auto v6_1 = (((int64_t)((uint64_t)(((((int32_t)x12) < 0) ? ((int32_t)((((int32_t)x12) + 7))) : ((int32_t)x12))) << 32)) >> 35);
        auto v6_2 = (((int32_t)x12) - ((int32_t)((((int32_t)(((((int32_t)x12) < 0) ? ((int32_t)((((int32_t)x12) + 7))) : ((int32_t)x12)))) & 0xfffffff8))));
        x10 = (int64_t)(*(uint8_t*)((char*)(x9) + v6_1));
        x11 = (int64_t)(v6_2);
        x13 = (int64_t)(v6_1);
        if ((((int32_t)x12) - ((int32_t)((((int32_t)(((((int32_t)x12) < 0) ? ((int32_t)((((int32_t)x12) + 7))) : ((int32_t)x12)))) & 0xfffffff8)))) != 0) {
            auto v7_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x9 + x13)) + 0x1))) << (((int32_t)((8 - ((int32_t)x11)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x10)) >> (((int32_t)x11) & 31)))));
            x10 = (int64_t)(v7_1);
        }
        *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x12) + 8)));
        loc_153df1c:
        auto v9_1 = (((uint32_t)(((int32_t)((((int32_t)x8) & 255)))) & ~0xff00ULL) | ((((uint32_t)(((int32_t)((((int32_t)x10) & 255)))) & 0xffULL)) << 8));
        return v9_1;
        // 0x153de38..0x153df2c: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x153df2c (464 bytes, 116 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153df2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0;
        auto v0_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))) < 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 14))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) - ((int32_t)(*(int64_t*)((char*)(arg0) + 0x8)))));
        x10 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
        x11 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7));
        x12 = (int64_t)(((int32_t)(((int32_t)(v0_1))) >> 3));
        if (((int32_t)(x12)) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x10))) - ((int32_t)(*(int64_t*)((char*)(x0) + 0x8))))))) {
            auto v1_1 = *(uint8_t*)((char*)(x8) + (((int64_t)((uint64_t)(((((int32_t)x10) < 0) ? ((int32_t)x11) : ((int32_t)x10))) << 32)) >> 35));
            auto v1_2 = (((int32_t)x10) - ((int32_t)((((int32_t)(((((int32_t)x10) < 0) ? ((int32_t)x11) : ((int32_t)x10)))) & 0xfffffff8))));
            bool cond_1 = ((((int32_t)x10) - ((int32_t)((((int32_t)(((((int32_t)x10) < 0) ? ((int32_t)x11) : ((int32_t)x10)))) & 0xfffffff8)))) == 0);
            int64_t prev_x11_1 = x11;
            x11 = (int64_t)(v1_2);
            x12 = (int64_t)((((int64_t)((uint64_t)(((((int32_t)x10) < 0) ? ((int32_t)prev_x11_1) : ((int32_t)x10))) << 32)) >> 35));
            x13 = (int64_t)(v1_1);
            if (!cond_1) {
                auto v2_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x8 + x12)) + 0x1))) << (((int32_t)((8 - ((int32_t)x11)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x13)) >> (((int32_t)x11) & 31)))));
                x13 = (int64_t)(v2_1);
            }
            auto v3_1 = ((((int32_t)((((int32_t)x10) + 15))) < 0) ? ((int32_t)((((int32_t)x10) + 22))) : ((int32_t)((((int32_t)x10) + 15))));
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x10) + 8)));
            x11 = (int64_t)((((int32_t)x10) + 8));
            x12 = (int64_t)(((int32_t)(((int32_t)(v3_1))) >> 3));
            goto loc_153dfb8;
        }
        x11 = (int64_t)(((int32_t)x10));
        x13 = 0;
        loc_153dfb8:
        x10 = (int64_t)((((int32_t)x13) & 255));
        if (((int32_t)x12) < ((int32_t)x9)) {
            auto v6_1 = (((int64_t)((uint64_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11))) << 32)) >> 35);
            auto v6_2 = (((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8))));
            x12 = (int64_t)(v6_2);
            x13 = (int64_t)(*(uint8_t*)((char*)(x8) + v6_1));
            x14 = (int64_t)(v6_1);
            if ((((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8)))) != 0) {
                auto v7_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x8 + x14)) + 0x1))) << (((int32_t)((8 - ((int32_t)x12)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x13)) >> (((int32_t)x12) & 31)))));
                x13 = (int64_t)(v7_1);
            }
            auto v8_1 = ((((int32_t)((((int32_t)x11) + 15))) < 0) ? ((int32_t)((((int32_t)x11) + 22))) : ((int32_t)((((int32_t)x11) + 15))));
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x11) + 8)));
            x11 = (int64_t)((((int32_t)x11) + 8));
            x12 = (int64_t)(((int32_t)(((int32_t)(v8_1))) >> 3));
            goto loc_153e024;
        }
        x13 = 0;
        loc_153e024:
        auto v10_1 = (((uint32_t)(((int32_t)x10)) & ~0xff00ULL) | ((((uint32_t)(((int32_t)((((int32_t)x13) & 255)))) & 0xffULL)) << 8));
        x10 = (int64_t)(v10_1);
        if (((int32_t)x12) < ((int32_t)x9)) {
            auto v11_1 = (((int64_t)((uint64_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11))) << 32)) >> 35);
            auto v11_2 = (((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8))));
            x12 = (int64_t)(v11_2);
            x13 = (int64_t)(*(uint8_t*)((char*)(x8) + v11_1));
            x14 = (int64_t)(v11_1);
            if ((((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8)))) != 0) {
                auto v12_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x8 + x14)) + 0x1))) << (((int32_t)((8 - ((int32_t)x12)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x13)) >> (((int32_t)x12) & 31)))));
                x13 = (int64_t)(v12_1);
            }
            auto v13_1 = ((((int32_t)((((int32_t)x11) + 15))) < 0) ? ((int32_t)((((int32_t)x11) + 22))) : ((int32_t)((((int32_t)x11) + 15))));
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x11) + 8)));
            x11 = (int64_t)((((int32_t)x11) + 8));
            x12 = (int64_t)(((int32_t)(((int32_t)(v13_1))) >> 3));
            goto loc_153e094;
        }
        x13 = 0;
        loc_153e094:
        auto v15_1 = (((uint32_t)(((int32_t)x10)) & ~0xff0000ULL) | ((((uint32_t)(((int32_t)((((int32_t)x13) & 255)))) & 0xffULL)) << 16));
        x10 = (int64_t)(v15_1);
        if (((int32_t)x12) < ((int32_t)x9)) {
            auto v16_1 = (((int64_t)((uint64_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11))) << 32)) >> 35);
            auto v16_2 = (((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8))));
            x9 = (int64_t)(*(uint8_t*)((char*)(x8) + v16_1));
            x12 = (int64_t)(v16_2);
            x13 = (int64_t)(v16_1);
            if ((((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8)))) != 0) {
                auto v17_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x8 + x13)) + 0x1))) << (((int32_t)((8 - ((int32_t)x12)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x9)) >> (((int32_t)x12) & 31)))));
                x9 = (int64_t)(v17_1);
            }
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x11) + 8)));
            return (((int32_t)x10) | (((int32_t)x9) << 24));
        }
        return (((int32_t)x10) | (0 << 24));
        // 0x153df2c..0x153e0fc: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x153e0fc (464 bytes, 116 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153e0fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0;
        auto v0_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))) < 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 14))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) - ((int32_t)(*(int64_t*)((char*)(arg0) + 0x8)))));
        x10 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
        x11 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7));
        x12 = (int64_t)(((int32_t)(((int32_t)(v0_1))) >> 3));
        if (((int32_t)(x12)) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x10))) - ((int32_t)(*(int64_t*)((char*)(x0) + 0x8))))))) {
            auto v1_1 = *(uint8_t*)((char*)(x8) + (((int64_t)((uint64_t)(((((int32_t)x10) < 0) ? ((int32_t)x11) : ((int32_t)x10))) << 32)) >> 35));
            auto v1_2 = (((int32_t)x10) - ((int32_t)((((int32_t)(((((int32_t)x10) < 0) ? ((int32_t)x11) : ((int32_t)x10)))) & 0xfffffff8))));
            bool cond_1 = ((((int32_t)x10) - ((int32_t)((((int32_t)(((((int32_t)x10) < 0) ? ((int32_t)x11) : ((int32_t)x10)))) & 0xfffffff8)))) == 0);
            int64_t prev_x11_1 = x11;
            x11 = (int64_t)(v1_2);
            x12 = (int64_t)((((int64_t)((uint64_t)(((((int32_t)x10) < 0) ? ((int32_t)prev_x11_1) : ((int32_t)x10))) << 32)) >> 35));
            x13 = (int64_t)(v1_1);
            if (!cond_1) {
                auto v2_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x8 + x12)) + 0x1))) << (((int32_t)((8 - ((int32_t)x11)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x13)) >> (((int32_t)x11) & 31)))));
                x13 = (int64_t)(v2_1);
            }
            auto v3_1 = ((((int32_t)((((int32_t)x10) + 15))) < 0) ? ((int32_t)((((int32_t)x10) + 22))) : ((int32_t)((((int32_t)x10) + 15))));
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x10) + 8)));
            x11 = (int64_t)((((int32_t)x10) + 8));
            x12 = (int64_t)(((int32_t)(((int32_t)(v3_1))) >> 3));
            goto loc_153e188;
        }
        x11 = (int64_t)(((int32_t)x10));
        x13 = 0;
        loc_153e188:
        x10 = (int64_t)((((int32_t)x13) & 255));
        if (((int32_t)x12) < ((int32_t)x9)) {
            auto v6_1 = (((int64_t)((uint64_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11))) << 32)) >> 35);
            auto v6_2 = (((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8))));
            x12 = (int64_t)(v6_2);
            x13 = (int64_t)(*(uint8_t*)((char*)(x8) + v6_1));
            x14 = (int64_t)(v6_1);
            if ((((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8)))) != 0) {
                auto v7_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x8 + x14)) + 0x1))) << (((int32_t)((8 - ((int32_t)x12)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x13)) >> (((int32_t)x12) & 31)))));
                x13 = (int64_t)(v7_1);
            }
            auto v8_1 = ((((int32_t)((((int32_t)x11) + 15))) < 0) ? ((int32_t)((((int32_t)x11) + 22))) : ((int32_t)((((int32_t)x11) + 15))));
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x11) + 8)));
            x11 = (int64_t)((((int32_t)x11) + 8));
            x12 = (int64_t)(((int32_t)(((int32_t)(v8_1))) >> 3));
            goto loc_153e1f4;
        }
        x13 = 0;
        loc_153e1f4:
        auto v10_1 = (((uint32_t)(((int32_t)x10)) & ~0xff00ULL) | ((((uint32_t)(((int32_t)((((int32_t)x13) & 255)))) & 0xffULL)) << 8));
        x10 = (int64_t)(v10_1);
        if (((int32_t)x12) < ((int32_t)x9)) {
            auto v11_1 = (((int64_t)((uint64_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11))) << 32)) >> 35);
            auto v11_2 = (((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8))));
            x12 = (int64_t)(v11_2);
            x13 = (int64_t)(*(uint8_t*)((char*)(x8) + v11_1));
            x14 = (int64_t)(v11_1);
            if ((((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8)))) != 0) {
                auto v12_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x8 + x14)) + 0x1))) << (((int32_t)((8 - ((int32_t)x12)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x13)) >> (((int32_t)x12) & 31)))));
                x13 = (int64_t)(v12_1);
            }
            auto v13_1 = ((((int32_t)((((int32_t)x11) + 15))) < 0) ? ((int32_t)((((int32_t)x11) + 22))) : ((int32_t)((((int32_t)x11) + 15))));
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x11) + 8)));
            x11 = (int64_t)((((int32_t)x11) + 8));
            x12 = (int64_t)(((int32_t)(((int32_t)(v13_1))) >> 3));
            goto loc_153e264;
        }
        x13 = 0;
        loc_153e264:
        auto v15_1 = (((uint32_t)(((int32_t)x10)) & ~0xff0000ULL) | ((((uint32_t)(((int32_t)((((int32_t)x13) & 255)))) & 0xffULL)) << 16));
        x10 = (int64_t)(v15_1);
        if (((int32_t)x12) < ((int32_t)x9)) {
            auto v16_1 = (((int64_t)((uint64_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11))) << 32)) >> 35);
            auto v16_2 = (((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8))));
            x9 = (int64_t)(*(uint8_t*)((char*)(x8) + v16_1));
            x12 = (int64_t)(v16_2);
            x13 = (int64_t)(v16_1);
            if ((((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8)))) != 0) {
                auto v17_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x8 + x13)) + 0x1))) << (((int32_t)((8 - ((int32_t)x12)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x9)) >> (((int32_t)x12) & 31)))));
                x9 = (int64_t)(v17_1);
            }
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x11) + 8)));
            goto loc_153e2c0;
        }
        x9 = 0;
        loc_153e2c0:
        return std::bit_cast<float>(((int32_t)((((int32_t)x10) | (((int32_t)x9) << 24)))));
        // 0x153e0fc..0x153e2cc: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x24c4780) ---
    //   [0] 0x132d290  own implementation (rendered above); introduced by JoustAPIResponse; deleting destructor (calls operator delete)
    //   [1] 0x132d30c  own implementation (rendered above); introduced by JoustAPIResponse; deleting destructor (calls operator delete)
    //   [2] 0x132c170  own implementation (rendered above); introduced by JoustAPIResponse; deleting destructor (calls operator delete)
};
