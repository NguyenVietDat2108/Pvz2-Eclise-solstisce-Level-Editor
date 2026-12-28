// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ContentPatcher | VTable: 0x24cb898 (6 virtual slots) | type_info 0x24cb8f0
// C++ name: ContentPatcher
// Inheritance (RTTI primary bases): ContentPatcher -> Sexy::IRSBPatcherListener
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ContentPatcher : public Sexy_IRSBPatcherListener {
public:
    // Member Fields (21 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    uint8_t u8_28; // +0x28
    int64_t ptr_38; // +0x38
    uint8_t u8_40; // +0x40
    int64_t ptr_50; // +0x50
    uint8_t u8_58; // +0x58
    int64_t ptr_68; // +0x68
    uint8_t u8_b8; // +0xb8
    int64_t ptr_c0; // +0xc0
    int64_t ptr_c8; // +0xc8
    uint8_t u8_d0; // +0xd0
    int32_t i32_d4; // +0xd4
    int32_t i32_d8; // +0xd8
    int64_t ptr_e0; // +0xe0
    int64_t ptr_e8; // +0xe8
    int64_t ptr_f8; // +0xf8
    int64_t ptr_100; // +0x100
    uint8_t u8_110; // +0x110
    int64_t ptr_120; // +0x120
    uint8_t u8_128; // +0x128
    int64_t ptr_138; // +0x138

    // vtable[0] @ 0x139d5c0 (368 bytes, 92 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ContentPatcher;
        if (((this->u8_128) & 1) == 0) {
            if (((this->u8_110) & 1) != 0) goto loc_139d654;
            loc_139d5f4: // loop header
            x20 = (int64_t)(this->ptr_f8);
            if (x20 != 0) goto loc_139d664;
            loc_139d5fc: // loop header
            x20 = (int64_t)(this->ptr_e0);
            if (x20 != 0) goto loc_139d6e0;
            loc_139d604: // loop header
            if (((this->u8_b8) & 1) != 0) {
                loc_139d60c: // loop header
                operator_delete@plt(this->ptr_c8);
            }
            loc_139d614: // loop header
            auto call_6_1 = pthread_mutex_destroy@plt((this + 116));
            x0 = (int64_t)(call_6_1);
            if (((this->u8_58) & 1) != 0) goto loc_139d698;
            if (((this->u8_40) & 1) != 0) goto loc_139d6a8;
            loc_139d62c: // loop header
            if (((this->u8_28) & 1) != 0) goto loc_139d6b8;
            loc_139d634: // loop header
            return x0;
        }
        operator_delete@plt(this->ptr_138);
        if (((this->u8_110) & 1) == 0) goto loc_139d5f4;
        loc_139d654:
        operator_delete@plt(this->ptr_120);
        x20 = (int64_t)(this->ptr_f8);
        if (x20 == 0) goto loc_139d5fc;
        loc_139d664:
        x8 = (int64_t)(this->ptr_100);
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->ptr_f8);
            goto loc_139d6d0;
        }
        x0 = (int64_t)(x20);
        loc_139d6d0:
        this->ptr_100 = x20;
        operator_delete@plt(x0);
        x20 = (int64_t)(this->ptr_e0);
        if (x20 == 0) goto loc_139d604;
        loc_139d6e0:
        x8 = (int64_t)(this->ptr_e8);
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->ptr_e0);
            goto loc_139d718;
        }
        x0 = (int64_t)(x20);
        loc_139d718:
        this->ptr_e8 = x20;
        operator_delete@plt(x0);
        if (((this->u8_b8) & 1) != 0) goto loc_139d60c;
        goto loc_139d614;
        loc_139d698:
        auto call_18_1 = operator_delete@plt(this->ptr_68);
        x0 = (int64_t)(call_18_1);
        if (((this->u8_40) & 1) == 0) goto loc_139d62c;
        loc_139d6a8:
        auto call_19_1 = operator_delete@plt(this->ptr_50);
        x0 = (int64_t)(call_19_1);
        if (((this->u8_28) & 1) == 0) goto loc_139d634;
        loc_139d6b8:
        return operator_delete@plt(this->ptr_38);
        // 0x139d5c0..0x139d730: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x139d730 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ContentPatcher_vfunc_0_0x139d5c0(this);
        return operator_delete@plt(this);
        // 0x139d730..0x139d754: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x139c5c4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x139c5c4..0x139c5c8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x139c5c8 (420 bytes, 105 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0;
        x0 = (int64_t)(this);
        if (x0 == arg2) {
            sub_14e4d50(this->ptr_8, (this->ptr_e0 + (this->i32_d8 * 24)));
            sub_14e4d50(this->ptr_8, (this->ptr_f8 + (this->i32_d8 * 24)));
            sub_14e44cc(this->ptr_8, (this + 296), (this->ptr_f8 + (this->i32_d8 * 24)));
            sub_14e4d50(this->ptr_8, (this + 272));
            x8 = (int64_t)(this->i32_d8);
            x9 = (int64_t)((this->ptr_f8 + ((int64_t)(int32_t)(((int32_t)(this->i32_d8))) * (int64_t)(int32_t)(24))));
            x10 = (int64_t)(this->ptr_f8);
            x20 = (int64_t)((this + 296));
            x21 = (int64_t)((this + 272));
            if (x21 != (x10 + ((int64_t)(int32_t)(((int32_t)(x8))) * (int64_t)(int32_t)(24)))) {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x9))) & 1) == 0) ? (x9 + 0x1) : *(int64_t*)((char*)(*(int64_t*)((char*)((x10 + (((int32_t)(x8)) * 24))) + 0x8)) + 0x10));
                auto v2_2 = (((((int32_t)(*(uint8_t*)(x9))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x9)) >> 1) : *(int64_t*)((char*)((x10 + (((int32_t)(x8)) * 24))) + 0x8));
                sub_5afa28(x21, v2_1, v2_2);
                x8 = (int64_t)(this->i32_d8);
            }
            this->i32_d8 = ((int32_t)((((int32_t)x8) + 1)));
            x8 = (int64_t)(((int32_t)((((int32_t)x8) + 1))));
            x9 = (int64_t)(this->ptr_e0);
            if ((uint64_t)((((int64_t)((this->ptr_e8 - x9)) >> 3) * 0xaaaaaaaaaaaaaaab)) > (uint64_t)(x8)) {
                sub_14e4d50(this->ptr_8, x20);
                auto call_4_2 = sub_1653784((this + 16), x21, (x9 + (x8 * 24)), x20);
                x0 = (int64_t)(call_4_2);
            } else {
                this->u8_d0 = 1;
                this->i32_d4 = 0x3f800000;
                local_0 = 0;
                local_0 = 16;
                auto call_5_1 = sub_139a98c(sp, 0);
                x0 = (int64_t)(call_5_1);
            }
        }
        return x0;
        // 0x139c5c8..0x139c76c: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x139c76c (480 bytes, 120 instructions)
    // strings: ["[","[","%","{"]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_31 = 0, local_35 = 0, local_37 = 0, local_38 = 0, local_40 = 0;
        auto call_0_1 = sub_1653a20(arg1);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        if (((int32_t)(x19)) == 6) {
            sub_5ba964((this + 184), "[", 25);
            local_38 = 0;
            local_40 = 0;
            local_30 = 12;
            local_35 = 25701;
            local_31 = 0x6c696166;
            local_37 = 0;
            auto call_1_2 = sub_139a98c(&local_30, 0xfffcf2bf);
            x0 = (int64_t)(call_1_2);
        } else {
            local_18 = 0;
            local_28 = 0;
            sub_5b5b84(&local_18, "[", 19);
            sub_14d5980("%", ((int32_t)x19), /* sret_x8= */ sp);
            sub_14a4c04(&local_18, "{", sp, /* sret_x8= */ &local_30);
            x21 = (int64_t)((this + 0xb8));
            if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                *(int32_t*)((char*)(x21) + 0x4) = 0;
                *(uint8_t*)(x21) = 0;
            } else {
                *(int32_t*)(this->ptr_c8) = 0;
                this->ptr_c0 = 0;
            }
            sub_5b5f6c(x21, 0);
            *(int64_t*)((char*)(x21) + 0x10) = local_40;
            *(__int128*)(x21) = *(__int128*)(&local_30);
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            local_38 = 0;
            local_40 = 0;
            local_30 = 12;
            local_35 = 25701;
            local_31 = 0x6c696166;
            local_37 = 0;
            auto call_9_1 = sub_139a98c(&local_30, (((int32_t)x19) + 20000));
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x139c76c..0x139c94c: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // vtable[5] @ 0x139c94c (140 bytes, 35 instructions)
    // strings: ["["]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_5ba964((this + 184), "[", 29);
        auto call_0_2 = sub_139a98c(sp, 0xfffcf2be);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0x139c94c..0x139c9d8: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xc60adc (312 bytes, 78 instructions, role=helper_d8, classCallers=14)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c60adc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        int64_t local_8 = 0;
        local_8 = 0;
        x8 = (int64_t)((*(int64_t*)(arg0) - 0x18));
        x9 = (int64_t)((arg0 + *(int64_t*)((*(int64_t*)(arg0) - 0x18))));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)(x8))) + 0x20))) == 0) {
            if (*(int64_t*)((char*)(x9) + 0x88) != 0) {
                sub_6373f4();
                x8 = (int64_t)((*(int64_t*)(arg0) - 24));
            }
            local_8 = 1;
            x0 = (int64_t)(*(int64_t*)((char*)((arg0 + *(int64_t*)(x8))) + 0x28));
            if (x0 != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x30));
                if (x8 != *(int64_t*)((char*)(x0) + 0x38)) {
                    *(int64_t*)((char*)(x0) + 0x30) = (x8 + 1);
                    *(uint8_t*)(x8) = ((int32_t)x20);
                    goto loc_c60b98;
                }
                auto vcall_6_1 = x0->vfunc_13((((int32_t)x20) & 255));
                if (((int32_t)(vcall_6_1)) != -1) goto loc_c60b98;
            }
            std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | 1));
        }
        loc_c60b98:
        sub_637354(&local_8);
        loc_c60ba0: // loop header
        return arg0;
        // 0xc60adc..0xc60c14: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x139a988 (4 bytes, 1 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139a988(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x139a988..0x139a98c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x139a98c (316 bytes, 79 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139a98c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x0);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_139aaa4;
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_139aa38;
                goto loc_139aa48;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_139aa38:
            memcpy@plt(x23, x22, x21);
            loc_139aa48:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        auto call_9_1 = sub_139aac8(x20, g_data_0x139a988, sp, ((int32_t)x19));
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_139aaa4:
        throw_length_error_0x5ac64c(sp);
        // 0x139a98c..0x139aac8: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x139aac8 (388 bytes, 97 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139aac8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(vcall_0_1);
        x23 = (int64_t)(arg2);
        if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg2);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_139ac24;
            x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_139ab80;
                goto loc_139ab90;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_6_1);
            loc_139ab80:
            auto call_7_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_139ab90:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        bool cond_9 = (*(int64_t*)(x21) == *(int64_t*)((char*)(x21) + 0x8));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        int64_t prev_x21_9 = x21;
        x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
        x22 = (int64_t)(*(int64_t*)(prev_x21_9));
        if (!cond_9) {
            do {
                auto vcall_10_1 = x22->vfunc_5(sp, ((int32_t)x20));
                x0 = (int64_t)(vcall_10_1);
                x22 = (int64_t)((x22 + 48));
            } while (x21 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_13_1 = sub_96c98c(arg0);
            x0 = (int64_t)(call_13_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        loc_139ac24:
        throw_length_error_0x5ac64c(sp);
        // 0x139aac8..0x139ac4c: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x1652048 (464 bytes, 116 instructions, role=helper_d6, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1652048(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x21 = 0, x22 = 0;
        int64_t local_8 = 0, local_c = 0;
        *(int32_t*)(arg1) = 0;
        *(uint8_t*)(arg2) = 1;
        auto vcall_0_1 = arg0->vfunc_10(&local_8, 0x800);
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(arg2);
        if (((vcall_0_1) & 1) != 0) {
            do {
                auto vcall_1_1 = arg0->vfunc_11();
            } while (((int32_t)(vcall_1_1)) == 1);
            auto vcall_2_1 = arg0->vfunc_11();
            if (((int32_t)(vcall_2_1)) != 2) {
                *(uint8_t*)(arg2) = ((int32_t)((((int32_t)(local_8)) == 0x72736231)));
                x0 = (int64_t)(local_c);
                if (((int32_t)(local_8)) == 0x72736231) {
                    auto v4_1 = (((((int32_t)((((int32_t)(((uint64_t)(((int32_t)x0)) < (uint64_t)(4)))) | ((int32_t)x21)))) & 1) != 0) ? 12 : 108);
                    x21 = (int64_t)(*(int32_t*)((char*)(&local_8) + v4_1));
                } else {
                    auto call_5_1 = sub_173d484();
                    auto v5_2 = (((((int32_t)((((int32_t)(((uint64_t)(((int32_t)(call_5_1))) < (uint64_t)(4)))) | ((int32_t)x21)))) & 1) != 0) ? 12 : 108);
                    x21 = (int64_t)(*(int32_t*)((char*)(&local_8) + v5_2));
                    if (((int32_t)(*(uint8_t*)(arg2))) == 0) {
                        auto call_6_1 = sub_173d484(((int32_t)x21));
                        x21 = (int64_t)(((int32_t)(call_6_1)));
                    }
                }
                *(int32_t*)(arg1) = ((int32_t)x21);
                auto call_7_1 = operator_new_array@plt(((int32_t)x21));
                bool cond_7 = ((uint64_t)(((int32_t)x21)) < (uint64_t)(2049));
                x1 = (int64_t)(&local_8);
                int64_t prev_x21_7 = x21;
                x21 = (int64_t)(call_7_1);
                x22 = (int64_t)(((int32_t)prev_x21_7));
                if (cond_7) goto loc_1652204;
                memcpy@plt(x21, x1, 0x800);
                auto vcall_8_2 = arg0->vfunc_10((x21 + 2048), (((int32_t)x22) - 2048));
                if (((vcall_8_2) & 1) != 0) {
                    do {
                        auto vcall_9_1 = arg0->vfunc_11();
                    } while (((int32_t)(vcall_9_1)) == 1);
                    auto vcall_10_1 = arg0->vfunc_11();
                    if (((int32_t)(vcall_10_1)) != 2) goto loc_16521d8;
                }
                *(int32_t*)(arg1) = 0;
                operator_delete_array@plt(x21);
            }
        }
        x21 = 0;
        loc_16521d8: // loop header
        return x21;
        loc_1652204:
        memcpy@plt(x21, x1, x22);
        goto loc_16521d8;
        // 0x1652048..0x1652218: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x1652228 (204 bytes, 51 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1652228(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x0 != 0) {
            operator_delete_array@plt(x0);
        }
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int32_t*)((char*)(arg0) + 0x20) = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x0 != 0) {
            x0->vfunc_8();
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x0 != 0) {
                auto vcall_4_1 = x0->vfunc_1();
                x0 = (int64_t)(vcall_4_1);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            if (x8 == x20) goto loc_16522c8;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            goto loc_16522cc;
        }
        return x0;
        loc_16522c8:
        x0 = (int64_t)(x20);
        loc_16522cc:
        *(int64_t*)((char*)(arg0) + 0x30) = x20;
        return operator_delete@plt(x0);
        // 0x1652228..0x16522f4: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x1652350 (120 bytes, 30 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1652350(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 == x20) goto loc_16523b0;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_16523b4;
        }
        return x0;
        loc_16523b0:
        x0 = (int64_t)(x20);
        loc_16523b4:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x1652350..0x16523c8: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x16523c8 (944 bytes, 236 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16523c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_14 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_64 = 0, local_8 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x28)))->vfunc_21();
        *(int64_t*)((char*)(arg0) + 0x8) = vcall_0_1;
        x0 = (int64_t)(vcall_0_1);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(__tp_idr_el0());
        if (x0 != 0) {
            local_64 = 1;
            auto call_1_1 = sub_1652048(x0, (arg0 + 32), &local_64, 1);
            *(int64_t*)((char*)(arg0) + 0x10) = call_1_1;
            *(int64_t*)((char*)(arg0) + 0x18) = call_1_1;
            *(uint8_t*)((char*)(arg0) + 0x24) = ((int32_t)((((int32_t)(local_64)) ^ 1)));
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)(call_1_1);
            x9 = (int64_t)((((int32_t)(local_64)) ^ 1));
            if (x0 != 0) {
                x22 = (int64_t)(*(int32_t*)((char*)(x8) + 0x28));
                if ((((int32_t)x9) & 255) != 0) {
                    auto call_3_1 = sub_173d484(((int32_t)x22));
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    x22 = (int64_t)(((int32_t)(call_3_1)));
                    x27 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + 0x30));
                    if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x24))) == 0) goto loc_16524a8;
                    auto call_4_1 = sub_173d484(((int32_t)x27));
                    x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + 0x2c));
                    x27 = (int64_t)(((int32_t)(call_4_1)));
                    if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x24))) != 0) {
                        auto call_5_1 = sub_173d484(((int32_t)x8));
                        x8 = (int64_t)(((int32_t)(call_5_1)));
                    }
                    if (((int32_t)x22) != 0) goto loc_16524b0;
                    goto loc_16526ec;
                }
                int64_t prev_x8_8 = x8;
                x8 = (int64_t)(*(int32_t*)((char*)(x8) + 0x2c));
                x27 = (int64_t)(*(int32_t*)((char*)(*(int32_t*)((char*)(prev_x8_8) + 0x2c)) + 0x30));
                if (((int32_t)x22) == 0) {
                } else {
                    loc_16524b0:
                    local_20 = (int64_t)((&local_28 | 1));
                    local_8 = (int64_t)((arg0 + 40));
                    local_18 = (int64_t)(((int32_t)x22));
                    x20 = (int64_t)(((int32_t)x8));
                    x21 = 0;
                    x28 = 0;
                    do {
                        x22 = (int64_t)(*(int32_t*)((char*)(((*(int64_t*)((char*)(x19) + 0x18) + x20) + ((uint32_t)(((int32_t)x21))))) + 0x80));
                        x24 = (int64_t)(((*(int64_t*)((char*)(x19) + 0x18) + x20) + ((uint32_t)(((int32_t)x21)))));
                        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x24))) != 0) {
                            auto call_22_1 = sub_173d484(((int32_t)x22));
                            x22 = (int64_t)(((int32_t)(call_22_1)));
                            x23 = (int64_t)(*(int32_t*)((char*)(x24) + 0x84));
                            if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x24))) == 0) goto loc_16525a4;
                            auto call_23_1 = sub_173d484(((int32_t)x23));
                            x23 = (int64_t)(((int32_t)(call_23_1)));
                            goto loc_16525a4;
                        }
                        x23 = (int64_t)(*(int32_t*)((char*)(x24) + 0x84));
                        loc_16525a4:
                        local_28 = 0;
                        local_30 = 0;
                        local_38 = 0;
                        auto call_25_1 = strlen@plt(x24);
                        x25 = (int64_t)(call_25_1);
                        if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_1652720;
                        if ((uint64_t)(x25) < (uint64_t)(23)) {
                            local_28 = (int64_t)(((int32_t)((x25 << 1))));
                            if (x25 != 0) goto loc_1652634;
                            goto loc_1652644;
                        }
                        local_14 = (int64_t)(((int32_t)x22));
                        auto call_29_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
                        local_28 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
                        x21 = (int64_t)(((int32_t)x21));
                        x22 = (int64_t)(local_14);
                        x23 = (int64_t)(((int32_t)x23));
                        x26 = (int64_t)(call_29_1);
                        x27 = (int64_t)(((int32_t)x27));
                        loc_1652634:
                        memcpy@plt(x26, x24, x25);
                        loc_1652644:
                        *(uint8_t*)((char*)(x26) + x25) = 0;
                        local_40 = 0;
                        local_50 = 0;
                        sub_5afa28(&local_40, ((((local_28) & 1) == 0) ? local_20 : local_38), ((((local_28) & 1) == 0) ? ((uint64_t)(local_28) >> 1) : local_30));
                        local_58 = (int64_t)(((int32_t)x22));
                        if (((local_28) & 1) != 0) {
                            operator_delete@plt(local_38);
                        }
                        x22 = (int64_t)(*(int64_t*)((char*)(x19) + 0x30));
                        if (x22 != *(int64_t*)((char*)(x19) + 0x38)) {
                            *(int64_t*)((char*)(x22) + 0x8) = 0;
                            *(int64_t*)((char*)(x22) + 0x10) = 0;
                            *(int64_t*)(x22) = 0;
                            if (((local_40) & 1) != 0) goto loc_16524e0;
                            *(int64_t*)((char*)(x22) + 0x10) = local_50;
                            *(__int128*)(x22) = *(__int128*)(&local_40);
                            goto loc_1652540;
                        }
                        sub_165aa30(local_8, &local_40);
                        if (((local_40) & 1) != 0) {
                            loc_16526cc:
                            operator_delete@plt(local_50);
                        }
                        loc_16526d4:
                        x21 = (int64_t)((((int32_t)x21) + ((int32_t)x27)));
                        x28 = (int64_t)((x28 + 1));
                    } while ((uint64_t)(x28) < (uint64_t)(local_18));
                }
                loc_16526ec:
                x0 = 1;
            }
        }
        return x0;
        loc_16524a8:
        x8 = (int64_t)(*(int32_t*)((char*)(x8) + 0x2c));
        if (((int32_t)x22) == 0) goto loc_16526ec;
        goto loc_16524b0;
        loc_16524e0: // loop header
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_165252c;
                goto loc_165253c;
            }
            auto call_16_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x22) + 0x8) = x23;
            *(int64_t*)((char*)(x22) + 0x10) = call_16_1;
            *(int64_t*)(x22) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_16_1);
            x26 = (int64_t)(((x23 + 16) & 0xfffffffffffffff0));
            loc_165252c:
            memcpy@plt(x25, x24, x23);
            loc_165253c:
            *(uint8_t*)((char*)(x25) + x23) = 0;
            loc_1652540: // loop header
            *(int64_t*)((char*)(x22) + 0x18) = local_58;
            *(int64_t*)((char*)(x19) + 0x30) = (*(int64_t*)((char*)(x19) + 0x30) + 32);
            if (((local_40) & 1) == 0) {
                goto loc_16526d4;
            }
            goto loc_16526cc;
        }
        throw_length_error_0x5ac64c(x22);
        loc_1652720:
        throw_length_error_0x5ac64c(&local_28);
        // 0x16523c8..0x1652778: 236 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 54 basic blocks (2 unwind)
    }

    // helper @ 0x1652904 (384 bytes, 96 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1652904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        *(int32_t*)(arg2) = 0;
        x1 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x23 != x24) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x21 = (int64_t)(v1_1);
            x22 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x25 = (int64_t)(*(uint8_t*)(x1));
            x26 = (int64_t)((x1 + 1));
            x27 = (int64_t)((-((uint64_t)(*(uint8_t*)(x1)) >> 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x23));
                if (x21 == v2_1) {
                    x1 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                    if ((((int32_t)x25) & 1) == 0) {
                        if (x21 == 0) goto loc_16529dc;
                        x8 = (int64_t)(x27);
                        x9 = (int64_t)(x26);
                        do {
                            if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_16529c8;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != 0);
                        goto loc_16529dc;
                    }
                    if (x21 == 0) goto loc_16529dc;
                    auto call_10_1 = memcmp@plt(x22, x1, x21);
                    if (((int32_t)(call_10_1)) == 0) goto loc_16529dc;
                }
                loc_16529c8:
                x23 = (int64_t)((x23 + 32));
            } while (x23 != x24);
        }
        x21 = 0;
        loc_1652a64:
        return x21;
        loc_16529dc:
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x8)))->vfunc_9(*(int32_t*)((char*)(x23) + 0x18));
        auto call_13_2 = operator_new_array@plt(*(int32_t*)((char*)(x23) + 0x1c));
        auto vcall_13_3 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x8)))->vfunc_10(call_13_2, *(int32_t*)((char*)(x23) + 0x1c));
        x21 = (int64_t)(call_13_2);
        if (((vcall_13_3) & 1) != 0) {
            do {
                auto vcall_14_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x8)))->vfunc_11();
            } while (((int32_t)(vcall_14_1)) == 1);
            auto vcall_15_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x8)))->vfunc_11();
            if (((int32_t)(vcall_15_1)) != 2) goto loc_1652a5c;
        }
        operator_delete_array@plt(x21);
        x21 = 0;
        goto loc_1652a64;
        loc_1652a5c:
        *(int32_t*)(arg2) = ((int32_t)(*(int32_t*)((char*)(x23) + 0x1c)));
        goto loc_1652a64;
        // 0x1652904..0x1652a84: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x1653784 (232 bytes, 58 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1653784(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0;
        x0 = (int64_t)((arg0 + 24));
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(arg3);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
        }
        x0 = (int64_t)((arg0 + 48));
        if (x0 != arg2) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v3_1);
        }
        x0 = (int64_t)((arg0 + 72));
        if (x0 != arg3) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)), v5_1);
        }
        pthread_mutex_lock@plt((arg0 + 100));
        *(int32_t*)((char*)(arg0) + 0x8c) = 1;
        pthread_mutex_unlock@plt((arg0 + 100));
        *(uint16_t*)((char*)(arg0) + 0x60) = 0x100;
        *(__int128*)((char*)(arg0) + 0x98) = *(__int128*)(&g_data_0x1c561a0) /* rodata 0x1c561a0: i32x4={100000, 0, 0, 0} */;
        return sub_1618498(g_data_0x16538b0, arg0, 2);
        // 0x1653784..0x165386c: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x16538b0 (4 bytes, 1 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16538b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1653aa8(arg0);
        // 0x16538b0..0x16538b4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1653a20 (60 bytes, 15 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1653a20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        pthread_mutex_lock@plt((arg0 + 100));
        pthread_mutex_unlock@plt((arg0 + 100));
        return ((int32_t)(*(int32_t*)((char*)(arg0) + 0x90)));
        // 0x1653a20..0x1653a5c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1653aa8 (236 bytes, 59 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1653aa8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1653cdc(arg0, (arg0 + 24), (arg0 + 48), (arg0 + 72));
        x20 = (int64_t)(((int32_t)(call_0_1)));
        x21 = (int64_t)((arg0 + 72));
        if (((x20) & 1) == 0) {
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x28)))->vfunc_34(x21, 0);
            if (((vcall_1_1) & 1) != 0) {
                ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x28)))->vfunc_40(x21);
            }
        }
        pthread_mutex_lock@plt((arg0 + 100));
        pthread_mutex_unlock@plt((arg0 + 100));
        pthread_mutex_lock@plt((arg0 + 100));
        x21 = (int64_t)((arg0 + 100));
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8c))) == 4) {
            *(int32_t*)((char*)(arg0) + 0x8c) = 5;
            auto call_4_1 = pthread_mutex_unlock@plt(x21);
            x0 = (int64_t)(call_4_1);
        } else {
            if ((((int32_t)x20) & 1) != 0) {
                *(int32_t*)((char*)(arg0) + 0x8c) = 2;
                auto call_6_1 = pthread_mutex_unlock@plt(x21);
                x0 = (int64_t)(call_6_1);
            } else {
                *(int32_t*)((char*)(arg0) + 0x8c) = 3;
                auto call_7_1 = pthread_mutex_unlock@plt(x21);
                x0 = (int64_t)(call_7_1);
            }
        }
        return x0;
        // 0x1653aa8..0x1653b94: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x1653cdc (4240 bytes, 1060 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1653cdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_18 = 0, local_20 = 0, local_2c = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_8c = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_c0 = 0, local_c8 = 0, local_cc = 0, local_e8 = 0, local_f8 = 0, local_fc = 0, local_m50 = 0, local_m58 = 0, local_m60 = 0, local_m64 = 0, local_m68 = 0, local_m7c = 0, local_m88 = 0, local_m8c = 0, local_m90 = 0;
        pthread_mutex_lock@plt((arg0 + 100));
        *(int32_t*)((char*)(arg0) + 0x90) = 0;
        pthread_mutex_unlock@plt((arg0 + 100));
        local_a8 = (int64_t)(*(int64_t*)(arg0));
        auto call_0_3 = sub_16523c8(&local_a8, arg1);
        x19 = (int64_t)(arg2);
        x21 = (int64_t)((arg0 + 100));
        x23 = (int64_t)(arg3);
        if (((call_0_3) & 1) != 0) {
            pthread_mutex_lock@plt(x21);
            pthread_mutex_unlock@plt(x21);
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8c))) == 4) goto loc_1653dac;
            local_a0 = 0;
            local_90 = 0;
            x27 = (int64_t)(*(int64_t*)(arg0));
            if ((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) goto loc_1653dec;
            local_a0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_90) = *(__int128*)(arg2);
            goto loc_1653e50;
        }
        pthread_mutex_lock@plt(x21);
        *(int32_t*)((char*)(arg0) + 0x90) = 5;
        pthread_mutex_unlock@plt(x21);
        loc_1653dac:
        x21 = 0;
        loc_1653db0: // loop header
        sub_1652228(&local_a8);
        return ((int32_t)x21);
        loc_1653dec:
        x20 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x19 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_90 = (int64_t)(((int32_t)((x20 << 1))));
                x24 = (int64_t)((&local_90 | 1));
                if (x20 != 0) goto loc_1653e3c;
                goto loc_1653e4c;
            }
            auto call_12_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_90 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_12_1);
            loc_1653e3c:
            memcpy@plt(x24, x19, x20);
            loc_1653e4c:
            *(uint8_t*)((char*)(x24) + x20) = 0;
            loc_1653e50:
            auto vcall_15_1 = ((RtObject*)(*(int64_t*)((char*)(x27) + 0x28)))->vfunc_21(&local_90);
            auto vcall_15_2 = ((RtObject*)(*(int64_t*)((char*)(x27) + 0x28)))->vfunc_26(&local_90);
            auto call_15_3 = operator_new_array@plt(65544);
            x19 = (int64_t)(vcall_15_1);
            x20 = (int64_t)(vcall_15_2);
            x28 = (int64_t)(call_15_3);
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
            if ((x20 & 0x7ff) == 0) {
                if (x19 != 0) {
                    local_60 = 0;
                    x1 = (int64_t)(((x28 + 7) & 0xfffffffffffffff8));
                    x20 = 0;
                    x24 = 0x10000;
                    x25 = 48;
                    x27 = (int64_t)(&local_m90);
                    loc_1653ed0: // loop header
                    x28 = (int64_t)((x25 - x20));
                    if ((uint64_t)(x28) <= (uint64_t)(0)) goto loc_1653fa4;
                    if (x20 != 0) {
                        memcpy@plt(x27, x1, x20);
                        x1 = (int64_t)(local_50);
                        x25 = (int64_t)(x28);
                        x27 = (int64_t)((x27 + x20));
                    }
                    auto vcall_23_1 = x19->vfunc_10(x1, (((uint64_t)((local_58 - local_60)) < (uint64_t)(65536)) ? (local_58 - local_60) : x24));
                    x20 = (int64_t)((((uint64_t)((local_58 - local_60)) < (uint64_t)(65536)) ? (local_58 - local_60) : x24));
                    if (((vcall_23_1) & 1) != 0) {
                        do {
                            auto vcall_24_1 = x19->vfunc_11();
                        } while (((int32_t)(vcall_24_1)) == 1);
                        auto vcall_25_1 = x19->vfunc_11();
                        if (((int32_t)(vcall_25_1)) != 2) {
                            local_60 = (int64_t)((x20 + local_60));
                            x1 = (int64_t)(local_50);
                            if (x25 != 0) goto loc_1653ed0;
                            goto loc_1653fd0;
                        }
                    }
                }
            }
            pthread_mutex_lock@plt(x21);
            *(int32_t*)((char*)(arg0) + 0x90) = 1;
            pthread_mutex_unlock@plt(x21);
            loc_1653f80: // loop header
            x21 = 0;
            if (x19 != 0) {
                loc_1653f88: // loop header
                x19->vfunc_1();
            }
            loc_1653f98: // loop header
            operator_delete_array@plt(x28);
            goto loc_1653db0;
        }
        throw_length_error_0x5ac64c(&local_90);
        loc_1653fa4:
        memcpy@plt(x27, x1, x25);
        x20 = (int64_t)((x20 - x25));
        x24 = (int64_t)(x1);
        if (x20 != 0) {
            memcpy@plt(x24, (x24 + x25), x20);
        }
        loc_1653fd0:
        pthread_mutex_lock@plt(x21);
        pthread_mutex_unlock@plt(x21);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8c))) == 4) goto loc_1653f80;
        x24 = (int64_t)(local_cc);
        x28 = (int64_t)(local_m90);
        if (((int32_t)(x24)) != 0) {
            auto call_37_1 = sub_173d484(((int32_t)x28));
            local_m90 = (int64_t)(((int32_t)(((int32_t)(call_37_1)))));
            auto call_37_2 = sub_173d484(local_m8c);
            local_40 = (int64_t)(((int32_t)(call_37_2)));
            local_m8c = (int64_t)(((int32_t)(((int32_t)(call_37_2)))));
            auto call_37_3 = sub_173d484(local_m88);
            local_m88 = (int64_t)(((int32_t)(((int32_t)(call_37_3)))));
            auto call_37_4 = sub_173d47c(*(int64_t*)((char*)(&local_m90) + 0xc), /* sret_x8= */ &local_m90);
            local_38 = (int64_t)(call_37_4);
            *(int64_t*)((char*)(&local_m90) + 0xc) = call_37_4;
            auto call_37_5 = sub_173d484(local_m7c, /* sret_x8= */ &local_m90);
            local_m7c = (int64_t)(((int32_t)(((int32_t)(call_37_5)))));
            auto call_37_6 = sub_173d484(local_m68);
            local_m68 = (int64_t)(((int32_t)(call_37_6)));
            auto call_37_7 = sub_173d4a0(local_m64);
            x0 = (int64_t)(call_37_7);
            x25 = (int64_t)(((int32_t)(call_37_5)));
            x27 = (int64_t)(((int32_t)(call_37_3)));
            x28 = (int64_t)(((int32_t)(call_37_1)));
        } else {
            local_40 = (int64_t)(((int32_t)(local_m8c)));
            local_38 = (int64_t)(*(int64_t*)((char*)(&local_m90) + 0xc));
            x0 = (int64_t)(local_m64);
            x25 = (int64_t)(local_m7c);
            x27 = (int64_t)(local_m88);
        }
        local_m64 = (int64_t)(((int32_t)x0));
        if (((int32_t)x28) == 0x52534250) {
            if (((int32_t)(local_40)) != 1) goto loc_1654728;
            if (((int32_t)x27) != 2) goto loc_1654728;
            pthread_mutex_lock@plt(x21);
            local_40 = (int64_t)(((int32_t)x25));
            *(int64_t*)((char*)(arg0) + 0x98) = local_38;
            pthread_mutex_unlock@plt(x21);
            auto call_42_3 = fopen@plt((((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)), "w");
            x25 = (int64_t)(call_42_3);
            x27 = (int64_t)(((int32_t)x0));
            if (x25 == 0) goto loc_1654748;
            pthread_mutex_lock@plt(x21);
            pthread_mutex_unlock@plt(x21);
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8c))) == 4) goto loc_165477c;
            x8 = (int64_t)(local_c0);
            if (x8 == 0) goto loc_1654764;
            local_30 = (int64_t)(x8);
            local_2c = (int64_t)(((int32_t)x24));
            pthread_mutex_lock@plt(x21);
            pthread_mutex_unlock@plt(x21);
            x23 = (int64_t)(local_c8);
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8c))) == 4) goto loc_165477c;
            if (((int32_t)x27) == 1) goto loc_1654790;
            if (((int32_t)x27) == 0) {
                auto call_48_1 = fwrite@plt(local_30, 1, x23, local_38);
                if (call_48_1 != x23) goto loc_1654848;
                pthread_mutex_lock@plt(x21);
                auto v49_2 = (((uint64_t)((*(int64_t*)((char*)(arg0) + 0xa0) + local_20)) > (uint64_t)(*(int64_t*)((char*)(arg0) + 0x98))) ? *(int64_t*)((char*)(arg0) + 0x98) : (*(int64_t*)((char*)(arg0) + 0xa0) + local_20));
                *(int64_t*)((char*)(arg0) + 0xa0) = v49_2;
                pthread_mutex_unlock@plt(x21);
            }
            loc_16541a0: // loop header
            pthread_mutex_lock@plt(x21);
            pthread_mutex_unlock@plt(x21);
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8c))) == 4) goto loc_1654a48;
            if (((int32_t)(local_m68)) == 0) goto loc_1654864;
            local_30 = (int64_t)((&local_m60 | 1));
            local_40 = (int64_t)(((char*)(&local_f8) + 8));
            local_18 = (int64_t)(((char*)(&local_f8) + 136));
            local_20 = (int64_t)((&local_70 | 1));
            x25 = 0;
            loc_16541f4: // loop header
            x23 = (int64_t)(&local_f8);
            x28 = 152;
            loc_16541fc: // loop header
            x24 = (int64_t)((x28 - x20));
            if ((uint64_t)(x24) > (uint64_t)(0)) {
                if (x20 != 0) {
                    memcpy@plt(x23, local_50, x20);
                    x23 = (int64_t)((x23 + x20));
                    x28 = (int64_t)(x24);
                }
                auto vcall_57_1 = x19->vfunc_10(local_50, (((uint64_t)((local_58 - local_60)) < (uint64_t)(65536)) ? (local_58 - local_60) : 0x10000));
                x20 = (int64_t)((((uint64_t)((local_58 - local_60)) < (uint64_t)(65536)) ? (local_58 - local_60) : 0x10000));
                if (((vcall_57_1) & 1) != 0) {
                    do {
                        auto vcall_58_1 = x19->vfunc_11();
                    } while (((int32_t)(vcall_58_1)) == 1);
                    auto vcall_59_1 = x19->vfunc_11();
                    if (((int32_t)(vcall_59_1)) != 2) {
                        local_60 = (int64_t)((x20 + local_60));
                        if (x28 != 0) goto loc_16541fc;
                        goto loc_16542c4;
                    }
                }
                x20 = 0;
                goto loc_16542c4;
            }
            memcpy@plt(x23, local_50, x28);
            x20 = (int64_t)((x20 - x28));
            if (x20 != 0) {
                memcpy@plt(local_50, (local_50 + x28), x20);
            }
            loc_16542c4:
            pthread_mutex_lock@plt(x21);
            pthread_mutex_unlock@plt(x21);
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8c))) == 4) goto loc_1654a48;
            local_8c = 0;
            local_m60 = 0;
            local_m58 = 0;
            local_m50 = 0;
            auto call_66_1 = strlen@plt(local_40);
            x23 = (int64_t)(call_66_1);
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_1654b3c;
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_m60 = (int64_t)(((int32_t)((x23 << 1))));
                if (x23 != 0) goto loc_165433c;
                goto loc_165434c;
            }
            auto call_70_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_m58 = (int64_t)(x23);
            local_m50 = (int64_t)(call_70_1);
            local_m60 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x27 = (int64_t)(((x23 + 16) & 0xfffffffffffffff0));
            x28 = (int64_t)(call_70_1);
            loc_165433c:
            memcpy@plt(x28, local_40, x23);
            loc_165434c:
            *(uint8_t*)((char*)(x28) + x23) = 0;
            auto call_72_1 = sub_1652904(&local_a8, &local_m60, &local_8c);
            local_10 = (int64_t)(call_72_1);
            if (((local_m60) & 1) != 0) {
                operator_delete@plt(local_m50);
            }
            pthread_mutex_lock@plt(x21);
            pthread_mutex_unlock@plt(x21);
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8c))) == 4) {
                loc_1654390: // loop header
                x23 = 1;
                if (local_10 != 0) {
                    loc_165439c: // loop header
                    operator_delete_array@plt(local_10);
                }
                loc_16543a4: // loop header
                if (((int32_t)x23) != 0) goto loc_1654a48;
                x25 = (int64_t)((((int32_t)x25) + 1));
                if ((uint64_t)(((int32_t)(x25))) < (uint64_t)(((int32_t)(local_m68)))) goto loc_16541f4;
                goto loc_1654864;
            }
            x28 = (int64_t)(local_fc);
            if (((int32_t)(local_2c)) != 0) {
                auto call_81_1 = sub_173d484(((int32_t)x28));
                local_fc = (int64_t)(((int32_t)(((int32_t)(call_81_1)))));
                auto call_81_2 = sub_173d484(local_f8);
                x0 = (int64_t)(call_81_2);
                x28 = (int64_t)(((int32_t)(call_81_1)));
            } else {
                x0 = (int64_t)(local_f8);
            }
            local_f8 = (int64_t)(((int32_t)x0));
            if (((int32_t)x0) != 1) {
                if (((int32_t)x0) != 0) goto loc_16544e8;
                auto call_85_1 = fwrite@plt(local_10, 1, local_8c, local_38);
                x28 = (int64_t)(local_8c);
                if (call_85_1 != x28) goto loc_1654520;
                pthread_mutex_lock@plt(x21);
                pthread_mutex_unlock@plt(x21);
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8c))) == 4) goto loc_1654390;
                goto loc_16544ec;
            }
            auto call_88_1 = operator_new_array@plt(((int32_t)x28));
            local_8 = (int64_t)(call_88_1);
            x23 = (int64_t)(((int32_t)x28));
            if (x23 != 0) {
                loc_1654450: // loop header
                x24 = (int64_t)((x23 - x20));
                if ((uint64_t)(x24) > (uint64_t)(0)) {
                    if (x20 != 0) {
                        memcpy@plt(x27, local_50, x20);
                        x23 = (int64_t)(x24);
                        x27 = (int64_t)((x27 + x20));
                    }
                    auto vcall_93_1 = x19->vfunc_10(local_50, (((uint64_t)((local_58 - local_60)) < (uint64_t)(65536)) ? (local_58 - local_60) : 0x10000));
                    x20 = (int64_t)((((uint64_t)((local_58 - local_60)) < (uint64_t)(65536)) ? (local_58 - local_60) : 0x10000));
                    if (((vcall_93_1) & 1) != 0) {
                        do {
                            auto vcall_94_1 = x19->vfunc_11();
                        } while (((int32_t)(vcall_94_1)) == 1);
                        auto vcall_95_1 = x19->vfunc_11();
                        if (((int32_t)(vcall_95_1)) != 2) {
                            local_60 = (int64_t)((x20 + local_60));
                            if (x23 != 0) goto loc_1654450;
                            goto loc_165456c;
                        }
                    }
                    x20 = 0;
                    goto loc_1654570;
                }
                memcpy@plt(x27, local_50, x23);
                x20 = (int64_t)((x20 - x23));
                if (x20 != 0) {
                    memcpy@plt(local_50, (local_50 + x23), x20);
                }
                loc_165456c:
                if (((int32_t)x28) != 0) {
                    loc_1654570:
                    pthread_mutex_lock@plt(x21);
                    auto call_106_2 = pthread_mutex_unlock@plt(x21);
                    x0 = (int64_t)(call_106_2);
                    if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8c))) == 4) goto loc_1654670;
                    local_70 = 0;
                    local_78 = 0;
                    local_80 = 0;
                    auto call_107_1 = sub_1654d6c(x0, local_10, local_8c, local_8, local_fc, &local_70);
                    x23 = (int64_t)(local_8c);
                    if (((call_107_1) & 1) == 0) goto loc_165467c;
                    auto call_108_1 = fwrite@plt(((((local_70) & 1) == 0) ? local_20 : local_80), 1, (((((local_70) & 1) == 0) ? ((uint64_t)(local_70) >> 1) : local_78) & 0xffffffff), local_38);
                    x27 = (int64_t)((((((local_70) & 1) == 0) ? ((uint64_t)(local_70) >> 1) : local_78) & 0xffffffff));
                    x28 = (int64_t)(((((local_70) & 1) == 0) ? ((uint64_t)(local_70) >> 1) : local_78));
                    if (call_108_1 != x27) goto loc_165469c;
                    pthread_mutex_lock@plt(x21);
                    pthread_mutex_unlock@plt(x21);
                    if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8c))) == 4) goto loc_16546b4;
                    sub_1694b9c(&local_m60);
                    sub_1694bb0(&local_m60, local_10, x23);
                    sub_16956b0(&local_e8, &local_m60);
                    auto call_110_4 = memcmp@plt(&local_e8, local_18, 16);
                    if (((int32_t)(call_110_4)) == 0) goto loc_16546d8;
                    pthread_mutex_lock@plt(x21);
                    *(int32_t*)((char*)(arg0) + 0x90) = 4;
                    pthread_mutex_unlock@plt(x21);
                    goto loc_16546b4;
                }
            }
            pthread_mutex_lock@plt(x21);
            *(int32_t*)((char*)(arg0) + 0x90) = 1;
            pthread_mutex_unlock@plt(x21);
            loc_1654670:
            operator_delete_array@plt(local_8);
            goto loc_1654390;
        }
        pthread_mutex_lock@plt(x21);
        *(int32_t*)((char*)(arg0) + 0x90) = 2;
        pthread_mutex_unlock@plt(x21);
        x21 = 0;
        if (x19 != 0) goto loc_1653f88;
        goto loc_1653f98;
        loc_16544e8:
        x28 = 0;
        loc_16544ec: // loop header
        pthread_mutex_lock@plt(x21);
        auto v99_2 = (((uint64_t)((*(int64_t*)((char*)(arg0) + 0xa0) + ((uint32_t)(((int32_t)x28))))) > (uint64_t)(*(int64_t*)((char*)(arg0) + 0x98))) ? *(int64_t*)((char*)(arg0) + 0x98) : (*(int64_t*)((char*)(arg0) + 0xa0) + ((uint32_t)(((int32_t)x28)))));
        *(int64_t*)((char*)(arg0) + 0xa0) = v99_2;
        pthread_mutex_unlock@plt(x21);
        x23 = 0;
        if (local_10 != 0) goto loc_165439c;
        goto loc_16543a4;
        loc_1654520:
        pthread_mutex_lock@plt(x21);
        *(int32_t*)((char*)(arg0) + 0x90) = 6;
        pthread_mutex_unlock@plt(x21);
        goto loc_1654390;
        loc_165467c:
        pthread_mutex_lock@plt(x21);
        *(int32_t*)((char*)(arg0) + 0x90) = 7;
        pthread_mutex_unlock@plt(x21);
        x28 = 0;
        loc_16546b4:
        x23 = 1;
        if (((local_70) & 1) != 0) {
            loc_16546c0: // loop header
            operator_delete@plt(local_80);
        }
        do {
            operator_delete_array@plt(local_8);
            if (((int32_t)x23) != 0) goto loc_1654390;
            goto loc_16544ec;
            loc_165469c:
            pthread_mutex_lock@plt(x21);
            *(int32_t*)((char*)(arg0) + 0x90) = 6;
            pthread_mutex_unlock@plt(x21);
            goto loc_16546b4;
            loc_16546d8:
            pthread_mutex_lock@plt(x21);
            pthread_mutex_unlock@plt(x21);
            x23 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8c))) == 4));
        } while (((local_70) & 1) == 0);
        goto loc_16546c0;
        loc_1654728:
        pthread_mutex_lock@plt(x21);
        *(int32_t*)((char*)(arg0) + 0x90) = 3;
        pthread_mutex_unlock@plt(x21);
        goto loc_1653f80;
        loc_1654748:
        pthread_mutex_lock@plt(x21);
        *(int32_t*)((char*)(arg0) + 0x90) = 6;
        pthread_mutex_unlock@plt(x21);
        goto loc_1653f80;
        loc_1654764:
        pthread_mutex_lock@plt(x21);
        *(int32_t*)((char*)(arg0) + 0x90) = 5;
        pthread_mutex_unlock@plt(x21);
        loc_165477c:
        x21 = 0;
        loc_1654780: // loop header
        fclose@plt(x25);
        if (x19 != 0) goto loc_1653f88;
        goto loc_1653f98;
        loc_1654790:
        auto call_130_1 = operator_new_array@plt(((int32_t)(local_40)));
        local_18 = (int64_t)(call_130_1);
        x27 = (int64_t)(((int32_t)(local_40)));
        if (x27 != 0) {
            x24 = 0x10000;
            loc_16547b4: // loop header
            x25 = (int64_t)((x27 - x20));
            if ((uint64_t)(x25) > (uint64_t)(0)) {
                if (x20 != 0) {
                    memcpy@plt(x28, local_50, x20);
                    x27 = (int64_t)(x25);
                    x28 = (int64_t)((x28 + x20));
                }
                auto vcall_135_1 = x19->vfunc_10(local_50, (((uint64_t)((local_58 - local_60)) < (uint64_t)(65536)) ? (local_58 - local_60) : x24));
                x20 = (int64_t)((((uint64_t)((local_58 - local_60)) < (uint64_t)(65536)) ? (local_58 - local_60) : x24));
                if (((vcall_135_1) & 1) == 0) goto loc_1654a28;
                do {
                    auto vcall_136_1 = x19->vfunc_11();
                } while (((int32_t)(vcall_136_1)) == 1);
                auto vcall_137_1 = x19->vfunc_11();
                if (((int32_t)(vcall_137_1)) == 2) goto loc_1654a28;
                local_60 = (int64_t)((x20 + local_60));
                if (x27 != 0) goto loc_16547b4;
                goto loc_1654974;
            }
            memcpy@plt(x28, local_50, x27);
            x20 = (int64_t)((x20 - x27));
            if (x20 != 0) {
                memcpy@plt(local_50, (local_50 + x27), x20);
            }
            loc_1654974:
            if (((int32_t)(local_40)) == -1) goto loc_1654a28;
        }
        pthread_mutex_lock@plt(x21);
        pthread_mutex_unlock@plt(x21);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8c))) != 4) {
            sub_1694b9c(&local_f8);
            sub_1694bb0(&local_f8, local_30, local_20);
            sub_16956b0(&local_m60, &local_f8);
            auto call_152_4 = memcmp@plt(&local_m60, ((char*)(&local_m90) + 24), 16, /* sret_x8= */ &local_m90);
            if (((int32_t)(call_152_4)) != 0) {
                pthread_mutex_lock@plt(x21);
                *(int32_t*)((char*)(arg0) + 0x90) = 4;
                pthread_mutex_unlock@plt(x21);
            } else {
                pthread_mutex_lock@plt(x21);
                auto call_154_2 = pthread_mutex_unlock@plt(x21);
                x0 = (int64_t)(call_154_2);
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8c))) != 4) goto loc_1654a58;
            }
            x23 = 1;
            loc_1654a14: // loop header
            operator_delete_array@plt(local_18);
            if (((int32_t)x23) == 14) goto loc_16541a0;
            goto loc_1654a48;
        }
        loc_1654a40:
        operator_delete_array@plt(local_18);
        loc_1654a48:
        x21 = 0;
        loc_1654a4c:
        goto loc_1654780;
        loc_1654848:
        pthread_mutex_lock@plt(x21);
        *(int32_t*)((char*)(arg0) + 0x90) = 6;
        pthread_mutex_unlock@plt(x21);
        goto loc_1654a48;
        loc_1654864:
        auto call_141_1 = ftell@plt(local_38);
        x20 = (int64_t)((((int32_t)((((int32_t)((((int32_t)(call_141_1)) + 2047))) & 0xfffff800))) - ((int32_t)(call_141_1))));
        if (x20 != 0) {
            auto call_142_1 = operator_new_array@plt(((int32_t)x20));
            memset@plt(call_142_1, 0, ((int32_t)x20));
            auto call_142_3 = fwrite@plt(call_142_1, 1, ((int32_t)x20), local_38);
            operator_delete_array@plt(call_142_1);
            x25 = (int64_t)(call_142_3);
            if (x25 != ((int32_t)x20)) goto loc_1654930;
        }
        pthread_mutex_lock@plt(x21);
        auto v143_2 = (((uint64_t)((*(int64_t*)((char*)(arg0) + 0xa0) + ((uint32_t)(((int32_t)x20))))) > (uint64_t)(*(int64_t*)((char*)(arg0) + 0x98))) ? *(int64_t*)((char*)(arg0) + 0x98) : (*(int64_t*)((char*)(arg0) + 0xa0) + ((uint32_t)(((int32_t)x20)))));
        *(int64_t*)((char*)(arg0) + 0xa0) = v143_2;
        pthread_mutex_unlock@plt(x21);
        pthread_mutex_lock@plt(x21);
        pthread_mutex_unlock@plt(x21);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8c))) != 4) {
            pthread_mutex_lock@plt(x21);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x98));
            if (*(int64_t*)((char*)(arg0) + 0xa0) != x8) {
                *(int64_t*)((char*)(arg0) + 0xa0) = x8;
            }
            pthread_mutex_unlock@plt(x21);
            x21 = 1;
            goto loc_1654a4c;
        }
        goto loc_1654a48;
        loc_1654930:
        pthread_mutex_lock@plt(x21);
        *(int32_t*)((char*)(arg0) + 0x90) = 6;
        pthread_mutex_unlock@plt(x21);
        goto loc_1654a48;
        loc_1654a28:
        pthread_mutex_lock@plt(x21);
        *(int32_t*)((char*)(arg0) + 0x90) = 1;
        pthread_mutex_unlock@plt(x21);
        goto loc_1654a40;
        loc_1654a58:
        local_f8 = 0;
        local_100 = 0;
        local_108 = 0;
        auto call_162_1 = sub_1654d6c(x0, local_30, local_20, local_18, local_m7c, &local_f8);
        if (((call_162_1) & 1) != 0) {
            auto call_163_1 = fwrite@plt(((((local_f8) & 1) == 0) ? (&local_f8 | 1) : local_108), 1, ((((local_f8) & 1) == 0) ? ((uint64_t)(local_f8) >> 1) : local_100), local_38);
            x23 = (int64_t)(((((local_f8) & 1) == 0) ? ((uint64_t)(local_f8) >> 1) : local_100));
            if (call_163_1 != x23) goto loc_1654b00;
            pthread_mutex_lock@plt(x21);
            auto v164_2 = (((uint64_t)((*(int64_t*)((char*)(arg0) + 0xa0) + ((uint32_t)(((int32_t)x23))))) > (uint64_t)(*(int64_t*)((char*)(arg0) + 0x98))) ? *(int64_t*)((char*)(arg0) + 0x98) : (*(int64_t*)((char*)(arg0) + 0xa0) + ((uint32_t)(((int32_t)x23)))));
            *(int64_t*)((char*)(arg0) + 0xa0) = v164_2;
            pthread_mutex_unlock@plt(x21);
            x23 = 14;
            if (((local_f8) & 1) != 0) goto loc_1654b24;
            goto loc_1654a14;
        }
        pthread_mutex_lock@plt(x21);
        *(int32_t*)((char*)(arg0) + 0x90) = 7;
        pthread_mutex_unlock@plt(x21);
        loc_1654b18:
        x23 = 1;
        if (((local_f8) & 1) == 0) goto loc_1654a14;
        loc_1654b24:
        operator_delete@plt(local_108);
        goto loc_1654a14;
        loc_1654b00:
        pthread_mutex_lock@plt(x21);
        *(int32_t*)((char*)(arg0) + 0x90) = 6;
        pthread_mutex_unlock@plt(x21);
        goto loc_1654b18;
        loc_1654b3c:
        throw_length_error_0x5ac64c(&local_m60);
        // 0x1653cdc..0x1654d6c: 1060 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 36 stack-frame save/restore/adjust; 228 basic blocks (35 unwind)
    }

    // helper @ 0x1654d6c (500 bytes, 125 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1654d6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        x19 = (int64_t)(arg2);
        x21 = (int64_t)(arg4);
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(arg4) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((arg4 << 1))));
                x24 = (int64_t)((&local_20 | 1));
                if (arg4 != 0) goto loc_1654df8;
                goto loc_1654e08;
            }
            auto call_4_1 = operator_new@plt(((arg4 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((arg4 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_4_1);
            loc_1654df8:
            memcpy@plt(x24, arg3, arg4);
            loc_1654e08:
            *(uint8_t*)((char*)(x24) + arg4) = 0;
            sub_16a8b58(&local_18);
            local_8 = (int64_t)(&vtable_open_vcdiff_OutputString_std_string);
            if ((((int32_t)(*(uint8_t*)(arg5))) & 1) == 0) {
                *(uint16_t*)(arg5) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg5) + 0x10)) = 0;
                *(int64_t*)((char*)(arg5) + 0x8) = 0;
            }
            if ((uint64_t)(arg2) >= (uint64_t)(0x4000001)) {
                sub_16a8bfc(&local_18, ((uint64_t)((((double)((uint64_t)((arg4 + arg2)))) * 1.001))), (((double)((uint64_t)((arg4 + arg2)))) * 1.001), ((double)((uint64_t)((arg4 + arg2)))));
                sub_16a8bec(&local_18, ((uint64_t)((((double)((uint64_t)((arg4 + arg2)))) * 1.001))));
            }
            sub_16a8bd4(&local_18, arg1, arg2);
            auto call_11_2 = sub_16a8bdc(&local_18, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28), &local_8);
            if (((call_11_2) & 1) != 0) {
                auto call_12_1 = sub_16a8be4(&local_18);
                x19 = (int64_t)(((int32_t)(call_12_1)));
            } else {
                x19 = 0;
            }
            sub_16a8b9c(&local_18);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            return (((int32_t)x19) & 1);
        }
        throw_length_error_0x5ac64c(&local_20);
        // 0x1654d6c..0x1654f60: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0x165aa30 (612 bytes, 153 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_165aa30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x27 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 5) + 1)) >> 59) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 5)) <= (uint64_t)(0x3fffffffffffffe)) {
                x28 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 4)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 4)));
                if (x28 == 0) goto loc_165ac50;
                if (((uint64_t)(x28) >> 59) == 0) goto loc_165aae0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x28 = 0x7ffffffffffffff;
            loc_165aae0:
            auto call_6_1 = operator_new@plt((x28 << 5));
            x0 = (int64_t)(call_6_1);
            x21 = (int64_t)(call_6_1);
            loc_165aaec: // loop header
            *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x8) = 0;
            *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x10) = 0;
            *(int64_t*)((x21 + (x27 << 5))) = 0;
            x23 = (int64_t)((x21 + (x27 << 5)));
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x23) = *(__int128*)(arg1);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_165ac60;
                x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x23) = ((int32_t)((x20 << 1)));
                    x25 = (int64_t)((x23 + 0x1));
                    if (x20 != 0) goto loc_165ab64;
                    goto loc_165ab74;
                }
                auto call_13_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x8) = x20;
                *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x10) = call_13_1;
                *(int64_t*)(x23) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x25 = (int64_t)(call_13_1);
                loc_165ab64:
                auto call_14_1 = memcpy@plt(x25, x24, x20);
                x0 = (int64_t)(call_14_1);
                loc_165ab74:
                *(uint8_t*)((char*)(x25) + x20) = 0;
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x18) = *(int64_t*)((char*)(arg1) + 0x18);
            x8 = (int64_t)((x21 + (x28 << 5)));
            x9 = (int64_t)((x23 + 32));
            x11 = (int64_t)((x21 + (x27 << 5)));
            if (x24 != x20) {
                x10 = (int64_t)(((x27 - 1) - ((uint64_t)(((x24 - 32) - x20)) >> 5)));
                x11 = (int64_t)((x11 - 8));
                do {
                    *(int64_t*)((char*)(x11) - 0x8) = *(int64_t*)((char*)(x24) - 0x10);
                    *(__int128*)((char*)(x11) - 0x18) = *(__int128*)((char*)(x24) - 0x20);
                    *(int64_t*)((char*)(x24) - 0x18) = 0;
                    *(int64_t*)((char*)(x24) - 0x10) = 0;
                    *(int64_t*)((char*)(x24) - 0x20) = 0;
                    *(int64_t*)(x11) = *(int64_t*)((char*)(x24) - 0x8);
                    x11 = (int64_t)((x11 - 0x20));
                    x24 = (int64_t)((x24 - 32));
                } while (x20 != x24);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x23 = (int64_t)((x21 + (x10 << 5)));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x24 != x20) {
                x19 = (int64_t)(x24);
                do {
                    x19 = (int64_t)((x19 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                        auto call_23_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x10));
                        x0 = (int64_t)(call_23_1);
                    }
                    x24 = (int64_t)(x19);
                } while (x20 != x24);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_165ac50:
        x21 = 0;
        goto loc_165aaec;
        loc_165ac60:
        throw_length_error_0x5ac64c(x23);
        // 0x165aa30..0x165ac94: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // helper @ 0x16a5ee8 (280 bytes, 70 instructions, role=helper_d7, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a5ee8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)(((arg0 + 0x10) + 0x38)) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x58) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x20) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x28) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x18) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x8) = 0;
        *(uint8_t*)((char*)((arg0 + 0x10)) + 0x60) = 1;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x68) = 0;
        *(uint8_t*)((char*)((arg0 + 0x10)) + 0x70) = 1;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x78) = 0;
        *(uint8_t*)((char*)((arg0 + 0x10)) + 0x80) = 1;
        sub_16a9768(((arg0 + 0x10) + 176));
        sub_16a61a0(((arg0 + 0x10) + 0x38));
        *(__int128*)((char*)(arg0) + 0x100) = 0.0;
        *(__int128*)((char*)(arg0) + 0x110) = 0.0;
        *(__int128*)((char*)(arg0) + 0xf0) = 0.0;
        *(__int128*)((arg0 + 296)) = simd_splat_gpr(0x4000000);
        *(uint8_t*)((char*)(arg0) + 0x149) = 1;
        *(int64_t*)((char*)(arg0) + 0x48) = arg0;
        return sub_16a6000(arg0);
        // 0x16a5ee8..0x16a6000: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x16a6000 (156 bytes, 39 instructions, role=helper_d8, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a6000(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        *(uint8_t*)((char*)(arg0) + 0x148) = 0;
        *(uint8_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0xfffffffffffffffd;
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf0));
        if (x20 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
            if (x0 != 0) {
                *(int64_t*)((char*)(x20) + 0x30) = x0;
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            if (x0 != 0) {
                *(int64_t*)((char*)(x20) + 0x18) = x0;
                operator_delete@plt(x0);
            }
            operator_delete@plt(x20);
        }
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(int64_t*)((char*)(arg0) + 0xf8) = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x118));
        if (x20 != 0) {
            sub_16a609c(x20);
            operator_delete@plt(x20);
        }
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        auto call_10_1 = sub_16a61a0((arg0 + 72));
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        return call_10_1;
        // 0x16a6000..0x16a609c: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x16a609c (260 bytes, 65 instructions, role=helper_d7, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a609c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        sub_16a6000(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x118));
        if (x20 != 0) {
            sub_16a609c(x20);
            operator_delete@plt(x20);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x100))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x110));
        }
        *(int64_t*)((char*)(arg0) + 0xf8) = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf0));
        if (x20 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
            if (x0 != 0) {
                *(int64_t*)((char*)(x20) + 0x30) = x0;
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            if (x0 != 0) {
                *(int64_t*)((char*)(x20) + 0x18) = x0;
                operator_delete@plt(x0);
            }
            operator_delete@plt(x20);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x0 != 0) {
            auto call_13_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_13_1);
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x90))) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
            if (x0 != 0) {
                auto call_16_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_16_1);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x88) = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
            if (x0 != 0) {
                auto call_19_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_19_1);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x78) = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x70))) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
            if (x0 != 0) {
                auto call_22_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_22_1);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) & 1) != 0) {
            auto call_24_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x38));
            x0 = (int64_t)(call_24_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x20));
        // 0x16a609c..0x16a61a0: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0x16a61a0 (152 bytes, 38 instructions, role=helper_d8, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a61a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        *(uint8_t*)((char*)(arg0) + 0x8) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x9 = (int64_t)(*(uint8_t*)((char*)(x8) + 0x28));
            if (((x9) & 1) == 0) {
                x8 = (int64_t)(((uint64_t)(x9) >> 1));
            } else {
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x30));
            }
        }
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x0 != 0) {
                auto call_6_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_6_1);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38))) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            if (x0 != 0) {
                auto call_9_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_9_1);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
            if (x0 != 0) {
                auto call_12_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_12_1);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int32_t*)((char*)(arg0) + 0x50) = 0;
        *(uint8_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x70) = 0;
        return x0;
        // 0x16a61a0..0x16a6238: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x16a6238 (356 bytes, 89 instructions, role=helper_d7, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a6238(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg2);
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x148))) != 0) {
            auto call_1_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_1_2 = sub_66fbc0(call_1_1, "StartDecoding() called twice without FinishDecoding()", 53);
            std_ios_base_getloc@plt((call_1_2 + *(int64_t*)((char*)(*(int64_t*)(call_1_2)) - 0x18)), /* sret_x8= */ sp);
            auto call_1_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_1_5 = call_1_4->vfunc_7(10);
            std_locale_locale_dtor@plt(sp);
            sub_c60adc(call_1_2, ((int32_t)(((int32_t)(vcall_1_5)))));
            auto call_1_8 = sub_6373f4(call_1_2);
            x0 = (int64_t)(call_1_8);
            x19 = (int64_t)(call_1_2);
            x20 = (int64_t)(((int32_t)(vcall_1_5)));
            if (((int32_t)(*(uint8_t*)(0x25a5c98))) == 0) goto loc_16a6360;
            sub_6373f4(std_cerr);
            exit@plt(1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x10))) & 1) == 0) {
            *(uint16_t*)((char*)(x19) + 0x10) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x28))) & 1) == 0) goto loc_16a6348;
            loc_16a6324: // loop header
            *(uint8_t*)(*(int64_t*)((char*)(x19) + 0x38)) = 0;
            *(int64_t*)((char*)(x19) + 0x30) = 0;
            goto loc_16a634c;
        }
        *(uint8_t*)(*(int64_t*)((char*)(x19) + 0x20)) = 0;
        *(int64_t*)((char*)(x19) + 0x18) = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x28))) & 1) != 0) goto loc_16a6324;
        loc_16a6348:
        *(uint16_t*)((char*)(x19) + 0x28) = 0;
        loc_16a634c:
        auto call_8_1 = sub_16a6000(x19);
        *(int64_t*)(x19) = arg1;
        *(int64_t*)((char*)(x19) + 0x8) = x20;
        *(uint8_t*)((char*)(x19) + 0x148) = 1;
        x0 = (int64_t)(call_8_1);
        loc_16a6360:
        return x0;
        // 0x16a6238..0x16a639c: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x16a639c (800 bytes, 200 instructions, role=helper_d8, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a639c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x20) + 0xf0) != 0) {
            loc_16a63d0: // loop header
            x0 = 0;
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            x9 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)((char*)(arg1) + 0x10)));
            if ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - x8)) <= (uint64_t)(3)) {
                x0 = 0xfffffffe;
                x10 = 0;
                x11 = 0;
                switch (((uint32_t)(((int32_t)x9)))) { // jump table @ 0x1c5d968
                    case 0: goto loc_16a64f4;
                    case 1: goto loc_16a6408;
                    case 2: goto loc_16a6430;
                    case 3: goto loc_16a6424;
                    default: goto loc_16a6410;
                }
                loc_16a64f4: // loop header
                return x0;
            }
            loc_16a6410:
            *(uint8_t*)((char*)(arg0) + 0x40) = ((int32_t)(*(uint8_t*)((char*)(x8) + 0x3)));
            x10 = (int64_t)(*(uint8_t*)((char*)(x8) + 0x3));
            if (((int32_t)(x10)) != 0) {
                if (((int32_t)x10) != 83) goto loc_16a65e4;
            }
            loc_16a6424:
            x10 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x8) + 0x2))) != 196));
            loc_16a6430:
            if ((((int32_t)((((int32_t)x10) | ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x8) + 0x1))) != 195)))))) & 1) == 0) {
                loc_16a6444:
                if (((int32_t)(*(uint8_t*)(x8))) == 214) {
                    if ((uint64_t)(x9) >= (uint64_t)(5)) goto loc_16a651c;
                    x0 = 0xfffffffe;
                    goto loc_16a64f4;
                }
            }
            loc_16a6460:
            auto call_13_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_13_2 = sub_66fbc0(call_13_1, "Did not find VCDIFF header bytes; input is not a VCDIFF delta file", 66);
            std_ios_base_getloc@plt((call_13_2 + *(int64_t*)((char*)(*(int64_t*)(call_13_2)) - 0x18)), /* sret_x8= */ sp);
            auto call_13_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_13_5 = call_13_4->vfunc_7(10);
            x19 = (int64_t)(call_13_2);
            x20 = (int64_t)(((int32_t)(vcall_13_5)));
            loc_16a64c4: // loop header
            std_locale_locale_dtor@plt(sp);
            sub_c60adc(x19, ((int32_t)x20));
            sub_6373f4(x19);
            if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) goto loc_16a6678;
            x0 = -1;
        }
        goto loc_16a64f4;
        loc_16a6408:
        if ((((int32_t)x11) & 1) != 0) {
            goto loc_16a6460;
        }
        goto loc_16a6444;
        loc_16a651c:
        x9 = (int64_t)(*(uint8_t*)((char*)(x8) + 0x4));
        if (((x9) & 1) == 0) {
            if ((((int32_t)x9) & (1ULL << 1)) != 0) goto loc_16a664c;
            auto call_20_1 = operator_new@plt(64);
            sub_16abf80();
            x21 = (int64_t)(call_20_1);
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf0));
            if (x22 != x21) {
                if (x22 != 0) {
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x22) + 0x30) = x0;
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x22) + 0x18) = x0;
                        operator_delete@plt(x0);
                    }
                    operator_delete@plt(x22);
                }
            }
            *(int64_t*)((char*)(arg0) + 0xf0) = x21;
            goto loc_16a6668;
        }
        auto call_28_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
        auto call_28_2 = sub_66fbc0(call_28_1, "Secondary compression is not supported", 38);
        std_ios_base_getloc@plt((call_28_2 + *(int64_t*)((char*)(*(int64_t*)(call_28_2)) - 0x18)), /* sret_x8= */ sp);
        auto call_28_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
        auto vcall_28_5 = call_28_4->vfunc_7(10);
        x19 = (int64_t)(call_28_2);
        x20 = (int64_t)(((int32_t)(vcall_28_5)));
        goto loc_16a64c4;
        loc_16a65e4:
        auto call_29_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
        auto call_29_2 = sub_66fbc0(call_29_1, "Unrecognized VCDIFF format version", 34);
        std_ios_base_getloc@plt((call_29_2 + *(int64_t*)((char*)(*(int64_t*)(call_29_2)) - 0x18)), /* sret_x8= */ sp);
        auto call_29_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
        auto vcall_29_5 = call_29_4->vfunc_7(10);
        x19 = (int64_t)(call_29_2);
        x20 = (int64_t)(((int32_t)(vcall_29_5)));
        goto loc_16a64c4;
        loc_16a664c:
        auto call_30_1 = sub_16a66bc(arg0, (x8 + 5));
        x0 = (int64_t)(call_30_1);
        if ((uint64_t)(((int32_t)(x0))) > (uint64_t)(-3)) goto loc_16a64f4;
        loc_16a6668:
        sub_16aa8f0(arg1);
        goto loc_16a63d0;
        loc_16a6678:
        sub_6373f4(std_cerr);
        auto call_34_2 = exit@plt(1);
        operator_delete@plt(x21);
        auto call_34_4 = sub_1b8abe4(call_34_2);
        x0 = (int64_t)(call_34_4);
        loc_16a66a8:
        std_locale_locale_dtor@plt(sp);
        sub_1b8abe4(x0);
        // 0x16a639c..0x16a66bc: 200 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (1 unwind)
    }

    // helper @ 0x16a66bc (424 bytes, 106 instructions, role=helper_d9, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a66bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_30 = 0, local_34 = 0;
        local_34 = 0;
        local_30 = 0;
        sub_16aadf0(sp);
        auto call_0_2 = sub_16aae60(sp, "size of near cache", &local_34);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = sub_16aae60(sp, "size of same cache", &local_30);
            if (((call_1_1) & 1) != 0) {
                auto call_2_1 = operator_new@plt(0x600);
                *(int64_t*)((char*)(arg0) + 0xf8) = call_2_1;
                x0 = (int64_t)(call_2_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
                if (x8 != 0) {
                    operator_delete@plt(x8);
                    x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
                }
                memset@plt(x0, 0, 0x600);
                if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x100))) & 1) != 0) goto loc_16a6764;
                *(uint16_t*)((char*)(arg0) + 0x100) = 0;
                goto loc_16a6770;
            }
        }
        x0 = (int64_t)(local_18);
        loc_16a6824:
        return x0;
        loc_16a6764:
        *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x110)) = 0;
        *(int64_t*)((char*)(arg0) + 0x108) = 0;
        loc_16a6770:
        auto call_8_1 = operator_new@plt(64);
        sub_16abf68(call_8_1, local_34, local_30);
        x20 = (int64_t)(call_8_1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf0));
        if (x21 != x20) {
            if (x21 != 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x28));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x21) + 0x30) = x0;
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x21) + 0x18) = x0;
                    operator_delete@plt(x0);
                }
                operator_delete@plt(x21);
            }
        }
        *(int64_t*)((char*)(arg0) + 0xf0) = x20;
        auto call_15_1 = operator_new@plt(336);
        sub_16a5ee8();
        x20 = (int64_t)(call_15_1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x118));
        if (x21 != x20) {
            if (x21 != 0) {
                sub_16a609c(x21);
                operator_delete@plt(x21);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x118) = x20;
        sub_16a6238(x20, 0x1c5e324, 0x600);
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x118)) + 0x120) = 0x600;
        x0 = (int64_t)((((int32_t)(local_10)) - ((int32_t)(local_0))));
        goto loc_16a6824;
        // 0x16a66bc..0x16a6864: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x16a6864 (772 bytes, 193 instructions, role=helper_d8, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a6864(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x118));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            if (*(int64_t*)((char*)(arg0) + 0xf8) != 0) {
                auto call_2_1 = sub_16a6b68(x0, *(int64_t*)((char*)(arg1) + 0x10), (*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)((char*)(arg1) + 0x10)), sp);
                x22 = (int64_t)((arg0 + 256));
                if (((call_2_1) & 1) == 0) goto loc_16a6978;
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x108)) > (uint64_t)(1535)) goto loc_16a69a0;
                }
                *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg1) + 0x8);
                x0 = 0xfffffffe;
                goto loc_16a697c;
            }
            auto call_6_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_6_2 = sub_66fbc0(call_6_1, "Internal error:  custom_code_table_decoder_ is set, but custom_code_table_ is NULL", 82);
            std_ios_base_getloc@plt((call_6_2 + *(int64_t*)((char*)(*(int64_t*)(call_6_2)) - 0x18)), /* sret_x8= */ sp);
            auto call_6_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_6_5 = call_6_4->vfunc_7(10);
            std_locale_locale_dtor@plt(sp);
            sub_c60adc(call_6_2, ((int32_t)(((int32_t)(vcall_6_5)))));
            sub_6373f4(call_6_2);
            if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) goto loc_16a6b30;
            loc_16a6978: // loop header
            x0 = -1;
        }
        loc_16a697c: // loop header
        return x0;
        loc_16a69a0:
        auto call_10_1 = sub_16a6e7c(*(int64_t*)((char*)(arg0) + 0x118));
        if (((call_10_1) & 1) == 0) goto loc_16a6978;
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
            if (*(int64_t*)((char*)(arg0) + 0x108) == 1536) {
                memcpy@plt(*(int64_t*)((char*)(arg0) + 0xf8), *(int64_t*)((char*)(arg0) + 0x110), 0x600);
                if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x100))) & 1) != 0) goto loc_16a6ac4;
                *(uint16_t*)(x22) = 0;
                goto loc_16a6ad0;
            }
        }
        auto call_15_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
        sub_66fbc0(call_15_1, "Decoded custom code table size (", 32);
        x8 = (int64_t)(*(uint8_t*)(x22));
        if (((x8) & 1) == 0) {
        } else {
        }
        auto call_18_1 = sub_84ffb8();
        auto call_18_2 = sub_66fbc0(call_18_1, ") does not match size of a code table (", 39);
        auto call_18_3 = sub_84ffb8(call_18_2, 0x600);
        auto call_18_4 = sub_66fbc0(call_18_3, ")", 1);
        std_ios_base_getloc@plt((call_18_4 + *(int64_t*)((char*)(*(int64_t*)(call_18_4)) - 0x18)), /* sret_x8= */ &local_10);
        auto call_18_6 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
        auto vcall_18_7 = call_18_6->vfunc_7(10);
        std_locale_locale_dtor@plt(&local_10);
        sub_c60adc(call_18_4, ((int32_t)(((int32_t)(vcall_18_7)))));
        sub_6373f4(call_18_4);
        x19 = (int64_t)(call_18_4);
        x20 = (int64_t)(((int32_t)(vcall_18_7)));
        if (((int32_t)(*(uint8_t*)(0x25a5c98))) == 0) goto loc_16a6978;
        sub_6373f4(std_cerr);
        exit@plt(1);
        loc_16a6ac4:
        *(uint8_t*)(*(int64_t*)((char*)(x19) + 0x110)) = 0;
        *(int64_t*)((char*)(x19) + 0x108) = 0;
        loc_16a6ad0:
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x118));
        x9 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x19) + 0x118)) + 0x10));
        if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x10))) & 1) == 0) {
        } else {
        }
        sub_16aaca4(x20);
        x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x118));
        if (x20 != 0) {
            sub_16a609c(x20);
            operator_delete@plt(x20);
        }
        *(int64_t*)((char*)(x19) + 0x118) = 0;
        auto v26_1 = (((int32_t)(*(int32_t*)(*(int64_t*)((char*)(x19) + 0xf0)))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0xf0)) + 0x4))));
        sub_16a9788((x19 + 192), *(int64_t*)((char*)(x19) + 0xf8), (((int32_t)(v26_1)) + 1));
        x0 = 0;
        goto loc_16a697c;
        loc_16a6b30:
        sub_6373f4(std_cerr);
        auto call_28_2 = exit@plt(1);
        x19 = (int64_t)(call_28_2);
        loc_16a6b58:
        std_locale_locale_dtor@plt();
        sub_1b8abe4(x19);
        sub_1b8abe4();
        // 0x16a6864..0x16a6b68: 193 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // helper @ 0x16a6b68 (788 bytes, 197 instructions, role=helper_d7, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a6b68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)(arg3);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x148))) != 0) {
            local_0 = (int64_t)(x1);
            local_8 = (int64_t)((x1 + x2));
            local_10 = (int64_t)(x1);
            x8 = (int64_t)(*(uint8_t*)((arg0 + 0x10)));
            x21 = (int64_t)((arg0 + 0x10));
            if (((x8) & 1) != 0) goto loc_16a6c64;
            if (((uint64_t)(x8) >> 1) != 0) goto loc_16a6c6c;
            goto loc_16a6c98;
        }
        auto call_4_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
        auto call_4_2 = sub_66fbc0(call_4_1, "DecodeChunk() called without StartDecoding()", 44);
        std_ios_base_getloc@plt((call_4_2 + *(int64_t*)((char*)(*(int64_t*)(call_4_2)) - 0x18)), /* sret_x8= */ sp);
        auto call_4_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
        auto vcall_4_5 = call_4_4->vfunc_7(10);
        std_locale_locale_dtor@plt(sp);
        sub_c60adc(call_4_2, ((int32_t)(((int32_t)(vcall_4_5)))));
        sub_6373f4(call_4_2);
        x20 = (int64_t)(call_4_2);
        x21 = (int64_t)(((int32_t)(vcall_4_5)));
        if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) {
            sub_6373f4(std_cerr);
            exit@plt(1);
            loc_16a6c64:
            if (*(int64_t*)((char*)(arg0) + 0x18) != 0) {
                loc_16a6c6c:
                sub_60fb50(x21);
                x9 = (int64_t)(*(uint8_t*)(x21));
                if (((x9) & 1) == 0) {
                    x8 = (int64_t)((x21 + 1));
                    x9 = (int64_t)(((uint64_t)(x9) >> 1));
                } else {
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                }
                local_0 = (int64_t)(x8);
                local_8 = (int64_t)((x8 + x9));
                local_10 = (int64_t)(x8);
            }
            loc_16a6c98:
            auto call_11_1 = sub_16a639c(arg0, sp);
            x0 = (int64_t)(call_11_1);
            if (((int32_t)(x0)) == 0) {
                auto call_12_1 = sub_16a6864(arg0, sp);
                x0 = (int64_t)(call_12_1);
                if (((int32_t)(x0)) == 0) goto loc_16a6d20;
            }
            loc_16a6cb8: // loop header
            if (((int32_t)x0) != -1) {
                loc_16a6cc0: // loop header
                sub_5afa28(x21, local_10, (local_8 - local_10));
                x8 = (int64_t)(*(uint8_t*)((arg0 + 0x28)));
                x22 = (int64_t)((arg0 + 0x28));
                if (((x8) & 1) != 0) goto loc_16a6cf4;
                x9 = (int64_t)(((uint64_t)(x8) >> 1));
                goto loc_16a6cf8;
            }
        }
        sub_16a6000(arg0);
        x0 = 0;
        loc_16a6e3c:
        return x0;
        loc_16a6cf4:
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        loc_16a6cf8:
        x21 = (int64_t)((x9 - *(int64_t*)((char*)(arg0) + 0x140)));
        if (x21 != 0) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
            if (x9 != 0) {
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
                x11 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x48)) + 0x28));
                if ((((int32_t)(*(uint8_t*)((char*)(x10) + 0x28))) & 1) == 0) {
                    x10 = (int64_t)(((uint64_t)(x11) >> 1));
                } else {
                    x10 = (int64_t)(*(int64_t*)((char*)(x10) + 0x30));
                }
                x9 = (int64_t)(((x9 - x10) + *(int64_t*)((char*)(arg0) + 0xa8)));
                if (x9 != 0) {
                    x20->vfunc_5((x9 + x21));
                    x8 = (int64_t)(*(uint8_t*)(x22));
                }
            }
            x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x10));
            if ((((int32_t)x8) & 1) == 0) {
                x8 = (int64_t)((x22 + 1));
            } else {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            }
            ((auto(*)(...))(x9))(x20, (x8 + *(int64_t*)((char*)(arg0) + 0x140)), x21);
            x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x28));
            if (((x8) & 1) == 0) {
                x8 = (int64_t)(((uint64_t)(x8) >> 1));
            } else {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            }
            *(int64_t*)((char*)(arg0) + 0x140) = x8;
        }
        x0 = 1;
        goto loc_16a6e3c;
        loc_16a6d20:
        if (local_8 == local_10) goto loc_16a6cc0;
        x22 = (int64_t)((arg0 + 72));
        x24 = (int64_t)((arg0 + 40));
        do {
            auto call_24_1 = sub_16a71dc(x22, sp);
            x0 = (int64_t)(call_24_1);
            if (((int32_t)(x0)) != 0) goto loc_16a6cb8;
            auto call_25_1 = sub_16a74dc(arg0);
            if (((call_25_1) & 1) != 0) goto loc_16a6cc0;
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x149))) == 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x10));
                x10 = (int64_t)(*(uint8_t*)(x24));
                if (((x10) & 1) == 0) {
                    x1 = (int64_t)(((x24 + *(int64_t*)((char*)(arg0) + 0x140)) + 1));
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x140));
                    x10 = (int64_t)(((uint64_t)(x10) >> 1));
                } else {
                    x1 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x38) + *(int64_t*)((char*)(arg0) + 0x140)));
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x140));
                    x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                }
                ((auto(*)(...))(x8))(x20, x1, (x10 - x9));
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
                    *(uint16_t*)(x24) = 0;
                } else {
                    *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x38)) = 0;
                    *(int64_t*)((char*)(arg0) + 0x30) = 0;
                }
                *(int64_t*)((char*)(arg0) + 0xa8) = 0;
                *(int64_t*)((char*)(arg0) + 0x140) = 0;
            }
        } while (local_8 != local_10);
        goto loc_16a6cc0;
        // 0x16a6b68..0x16a6e7c: 197 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 50 basic blocks (0 unwind)
    }

    // helper @ 0x16a6e7c (460 bytes, 115 instructions, role=helper_d7, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a6e7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        x19 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x148))) != 0) {
            if (*(int64_t*)((char*)(arg0) + 0xf0) != 0) {
                if (*(int64_t*)((char*)(arg0) + 0x118) != 0) goto loc_16a6edc;
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) != 0) goto loc_16a6edc;
                auto call_4_1 = sub_16a74dc(arg0);
                if (((call_4_1) & 1) != 0) goto loc_16a7010;
            }
            x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x10));
            if (((x8) & 1) != 0) goto loc_16a7008;
            if (((uint64_t)(x8) >> 1) == 0) goto loc_16a7010;
            loc_16a6edc: // loop header
            auto call_7_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_7_2 = sub_66fbc0(call_7_1, "FinishDecoding() called before parsing entire delta file window", 63);
            std_ios_base_getloc@plt((call_7_2 + *(int64_t*)((char*)(*(int64_t*)(call_7_2)) - 0x18)), /* sret_x8= */ sp);
            auto call_7_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_7_5 = call_7_4->vfunc_7(10);
            x20 = (int64_t)(call_7_2);
            x21 = (int64_t)(((int32_t)(vcall_7_5)));
            goto loc_16a6fa8;
        }
        auto call_8_1 = sub_66fbc0(std_cerr, "WARNING: ", 9);
        auto call_8_2 = sub_66fbc0(call_8_1, "FinishDecoding() called before StartDecoding(), or called after DecodeChunk() returned false", 92);
        std_ios_base_getloc@plt((call_8_2 + *(int64_t*)((char*)(*(int64_t*)(call_8_2)) - 0x18)), /* sret_x8= */ sp);
        auto call_8_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
        auto vcall_8_5 = call_8_4->vfunc_7(10);
        x20 = (int64_t)(call_8_2);
        x21 = (int64_t)(((int32_t)(vcall_8_5)));
        loc_16a6fa8:
        std_locale_locale_dtor@plt(sp);
        sub_c60adc(x20, ((int32_t)x21));
        sub_6373f4(x20);
        if (((int32_t)(*(uint8_t*)(0x25a5c98))) == 0) {
            x20 = 0;
            loc_16a6fd8: // loop header
            sub_16a6000(arg0);
            return ((int32_t)x20);
        }
        sub_6373f4(std_cerr);
        auto call_16_2 = exit@plt(1);
        x0 = (int64_t)(call_16_2);
        std_locale_locale_dtor@plt(sp);
        sub_1b8abe4(x0);
        loc_16a7008:
        if (*(int64_t*)((char*)(arg0) + 0x18) != 0) goto loc_16a6edc;
        loc_16a7010:
        x20 = 1;
        goto loc_16a6fd8;
        // 0x16a6e7c..0x16a7048: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x16a71dc (768 bytes, 192 instructions, role=helper_d8, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a71dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (*(int64_t*)(x19) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) == 0) goto loc_16a733c;
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) == 0) goto loc_16a73c8;
            auto call_3_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_3_2 = sub_66fbc0(call_3_1, "Internal error: Resumed decoding of a delta file window when interleaved format is not being used", 97);
            std_ios_base_getloc@plt((call_3_2 + *(int64_t*)((char*)(*(int64_t*)(call_3_2)) - 0x18)), /* sret_x8= */ sp);
            auto call_3_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_3_5 = call_3_4->vfunc_7(10);
            x19 = (int64_t)(call_3_2);
            x20 = (int64_t)(((int32_t)(vcall_3_5)));
            goto loc_16a72e8;
        }
        auto call_4_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
        auto call_4_2 = sub_66fbc0(call_4_1, "Internal error: VCDiffDeltaFileWindow::DecodeWindow() called before VCDiffDeltaFileWindow::Init()", 97);
        std_ios_base_getloc@plt((call_4_2 + *(int64_t*)((char*)(*(int64_t*)(call_4_2)) - 0x18)), /* sret_x8= */ sp);
        auto call_4_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
        auto vcall_4_5 = call_4_4->vfunc_7(10);
        x19 = (int64_t)(call_4_2);
        x20 = (int64_t)(((int32_t)(vcall_4_5)));
        loc_16a72e8: // loop header
        std_locale_locale_dtor@plt(sp);
        sub_c60adc(x19, ((int32_t)x20));
        sub_6373f4(x19);
        if (((int32_t)(*(uint8_t*)(0x25a5c98))) == 0) {
            x0 = -1;
            loc_16a7318: // loop header
            return x0;
        }
        sub_6373f4(std_cerr);
        auto call_21_2 = exit@plt(1);
        x0 = (int64_t)(call_21_2);
        loc_16a74c8:
        std_locale_locale_dtor@plt(sp);
        sub_1b8abe4(x0);
        loc_16a733c:
        auto call_9_1 = sub_16a7cbc(arg0, arg1);
        x0 = (int64_t)(call_9_1);
        if ((uint64_t)(((int32_t)(x0))) > (uint64_t)(-3)) goto loc_16a7318;
        auto call_10_1 = sub_16abfa0(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0xf0));
        if (((call_10_1) & 1) == 0) {
            auto call_11_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_11_2 = sub_66fbc0(call_11_1, "Error initializing address cache", 32);
            std_ios_base_getloc@plt((call_11_2 + *(int64_t*)((char*)(*(int64_t*)(call_11_2)) - 0x18)), /* sret_x8= */ sp);
            auto call_11_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_11_5 = call_11_4->vfunc_7(10);
            x19 = (int64_t)(call_11_2);
            x20 = (int64_t)(((int32_t)(vcall_11_5)));
            goto loc_16a72e8;
        }
        loc_16a73f4:
        auto call_13_1 = sub_16a8238(arg0, arg1);
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) == -1) goto loc_16a7318;
        if (((int32_t)x0) == -2) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) == 0) goto loc_16a7490;
            loc_16a7418: // loop header
            auto call_16_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_16_2 = sub_66fbc0(call_16_1, "End of data reached while decoding VCDIFF delta file", 52);
            std_ios_base_getloc@plt((call_16_2 + *(int64_t*)((char*)(*(int64_t*)(call_16_2)) - 0x18)), /* sret_x8= */ sp);
            auto call_16_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_16_5 = call_16_4->vfunc_7(10);
            x19 = (int64_t)(call_16_2);
            x20 = (int64_t)(((int32_t)(vcall_16_5)));
            goto loc_16a72e8;
        }
        sub_16a61a0(arg0);
        x0 = 0;
        goto loc_16a7318;
        loc_16a73c8:
        sub_16a7bb8(arg0, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
        *(int64_t*)((char*)(arg0) + 0x88) = (*(int64_t*)((char*)(arg0) + 0x20) + 16);
        *(int64_t*)((char*)(arg0) + 0x90) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x98) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x10);
        *(uint16_t*)((char*)(arg0) + 0xa2) = ((int32_t)(*(uint16_t*)((char*)(arg0) + 0xa0)));
        goto loc_16a73f4;
        loc_16a7490:
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) <= 0) goto loc_16a7418;
        x0 = 0xfffffffe;
        goto loc_16a7318;
        // 0x16a71dc..0x16a74dc: 192 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0x16a74dc (336 bytes, 84 instructions, role=helper_d8, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a74dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x120));
        x19 = (int64_t)(arg0);
        if (x8 == -3) {
            x0 = 0;
        } else {
            if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x138)) > (uint64_t)(x8)) {
                auto call_3_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
                auto call_3_2 = sub_66fbc0(call_3_1, "Internal error: Decoded data size ", 34);
                auto call_3_3 = sub_84ffb8(call_3_2, *(int64_t*)((char*)(arg0) + 0x138));
                auto call_3_4 = sub_66fbc0(call_3_3, " exceeds planned target file size ", 34);
                auto call_3_5 = sub_84ffb8(call_3_4, *(int64_t*)((char*)(arg0) + 0x120));
                std_ios_base_getloc@plt((call_3_5 + *(int64_t*)((char*)(*(int64_t*)(call_3_5)) - 0x18)), /* sret_x8= */ sp);
                auto call_3_7 = std_locale_use_facet@plt(sp, std_ctype_char_id);
                auto vcall_3_8 = call_3_7->vfunc_7(10);
                std_locale_locale_dtor@plt(sp);
                sub_c60adc(call_3_5, ((int32_t)(((int32_t)(vcall_3_8)))));
                sub_6373f4(call_3_5);
                if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) goto loc_16a7604;
                x0 = 1;
                goto loc_16a75dc;
            }
            x0 = (int64_t)(((nzcv & 4u) != 0u));
        }
        loc_16a75dc:
        return x0;
        loc_16a7604:
        sub_6373f4(std_cerr);
        auto call_9_2 = exit@plt(1);
        std_locale_locale_dtor@plt(sp);
        sub_1b8abe4(call_9_2);
        // 0x16a74dc..0x16a762c: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x16a762c (740 bytes, 185 instructions, role=helper_d10, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a762c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(*(int64_t*)((char*)(x19) + 0x130)) < (uint64_t)(x20)) {
            auto call_1_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_1_2 = sub_66fbc0(call_1_1, "Length of target window (", 25);
            auto call_1_3 = sub_84ffb8(call_1_2, arg1);
            auto call_1_4 = sub_66fbc0(call_1_3, ") exceeds limit of ", 19);
            auto call_1_5 = sub_84ffb8(call_1_4, *(int64_t*)((char*)(arg0) + 0x130));
            auto call_1_6 = sub_66fbc0(call_1_5, " bytes", 6);
            std_ios_base_getloc@plt((call_1_6 + *(int64_t*)((char*)(*(int64_t*)(call_1_6)) - 0x18)), /* sret_x8= */ sp);
            auto call_1_8 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_1_9 = call_1_8->vfunc_7(10);
            x19 = (int64_t)(call_1_6);
            x20 = (int64_t)(((int32_t)(vcall_1_9)));
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x138));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x120));
            if (x9 != -3) {
                if ((uint64_t)((x9 - x8)) < (uint64_t)(arg1)) {
                    auto call_4_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
                    auto call_4_2 = sub_66fbc0(call_4_1, "Length of target window (", 25);
                    auto call_4_3 = sub_84ffb8(call_4_2, arg1);
                    auto call_4_4 = sub_66fbc0(call_4_3, " bytes) plus previous windows (", 31);
                    auto call_4_5 = sub_84ffb8(call_4_4, *(int64_t*)((char*)(arg0) + 0x138));
                    auto call_4_6 = sub_66fbc0(call_4_5, " bytes) would exceed planned size of ", 37);
                    auto call_4_7 = sub_84ffb8(call_4_6, *(int64_t*)((char*)(arg0) + 0x120));
                    auto call_4_8 = sub_66fbc0(call_4_7, " bytes", 6);
                    std_ios_base_getloc@plt((call_4_8 + *(int64_t*)((char*)(*(int64_t*)(call_4_8)) - 0x18)), /* sret_x8= */ sp);
                    auto call_4_10 = std_locale_use_facet@plt(sp, std_ctype_char_id);
                    auto vcall_4_11 = call_4_10->vfunc_7(10);
                    x19 = (int64_t)(call_4_8);
                    x20 = (int64_t)(((int32_t)(vcall_4_11)));
                    goto loc_16a7880;
                }
            }
            if ((uint64_t)((*(int64_t*)((char*)(arg0) + 0x128) - x8)) >= (uint64_t)(arg1)) goto loc_16a78d4;
            auto call_6_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_6_2 = sub_66fbc0(call_6_1, "Length of target window (", 25);
            auto call_6_3 = sub_84ffb8(call_6_2, arg1);
            auto call_6_4 = sub_66fbc0(call_6_3, " bytes) plus previous windows (", 31);
            auto call_6_5 = sub_84ffb8(call_6_4, *(int64_t*)((char*)(arg0) + 0x138));
            auto call_6_6 = sub_66fbc0(call_6_5, " bytes) would exceed maximum target file size of ", 49);
            auto call_6_7 = sub_84ffb8(call_6_6, *(int64_t*)((char*)(arg0) + 0x128));
            auto call_6_8 = sub_66fbc0(call_6_7, " bytes", 6);
            std_ios_base_getloc@plt((call_6_8 + *(int64_t*)((char*)(*(int64_t*)(call_6_8)) - 0x18)), /* sret_x8= */ sp);
            auto call_6_10 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_6_11 = call_6_10->vfunc_7(10);
            x19 = (int64_t)(call_6_8);
            x20 = (int64_t)(((int32_t)(vcall_6_11)));
        }
        loc_16a7880:
        std_locale_locale_dtor@plt(sp);
        sub_c60adc(x19, ((int32_t)x20));
        sub_6373f4(x19);
        if (((int32_t)(*(uint8_t*)(0x25a5c98))) == 0) {
            x0 = 1;
            loc_16a78b0: // loop header
            return x0;
        }
        sub_6373f4(std_cerr);
        auto call_13_2 = exit@plt(1);
        x0 = (int64_t)(call_13_2);
        loc_16a78fc:
        std_locale_locale_dtor@plt(sp);
        sub_1b8abe4(x0);
        loc_16a78d4:
        x0 = 0;
        goto loc_16a78b0;
        // 0x16a762c..0x16a7910: 185 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x16a7910 (680 bytes, 170 instructions, role=helper_d10, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a7910(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 0;
        auto call_0_1 = sub_16abcec(arg1, *(uint8_t*)((char*)(arg0) + 0x68), &local_18, &local_10, &local_8, (arg0 + 112));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (((call_0_1) & 1) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)(arg0)) + 0x40))) != 83) goto loc_16a79f0;
            if ((x22 | x23) != 0) goto loc_16a79f0;
            *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)(local_10));
            sub_16a7bb8(arg0, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
            loc_16a799c: // loop header
            *(int64_t*)((char*)(arg0) + 0x88) = (*(int64_t*)((char*)(arg0) + 0x20) + 16);
            *(int32_t*)((char*)(arg0) + 0xa0) = 0x1000100;
            *(int64_t*)((char*)(arg0) + 0x90) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8);
            *(int64_t*)((char*)(arg0) + 0x98) = 0;
            x0 = 0;
            goto loc_16a79c4;
        }
        x0 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x18));
        loc_16a79c4: // loop header
        return x0;
        loc_16a79f0:
        x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        if ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - x25)) < (uint64_t)(((x22 + x23) + x24))) {
            x0 = 0xfffffffe;
            goto loc_16a79c4;
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38))) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            if (x8 != 0) {
                *(int64_t*)(x8) = x25;
                *(int64_t*)((char*)(x8) + 0x8) = (x25 + x23);
                *(int64_t*)((char*)(x8) + 0x10) = x25;
                x26 = (int64_t)((x25 + x23));
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) == 0) goto loc_16a7a98;
                loc_16a7a38: // loop header
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                if (x8 == 0) goto loc_16a7a98;
                *(int64_t*)(x8) = x26;
                *(int64_t*)((char*)(x8) + 0x8) = ((x25 + x23) + x24);
                *(int64_t*)((char*)(x8) + 0x10) = x26;
                x23 = (int64_t)(((x25 + x23) + x24));
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) == 0) goto loc_16a7ac4;
                loc_16a7a58: // loop header
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
                if (x8 == 0) goto loc_16a7ac4;
                *(int64_t*)(x8) = x23;
                *(int64_t*)((char*)(x8) + 0x8) = (x23 + x22);
                *(int64_t*)((char*)(x8) + 0x10) = x23;
                x22 = (int64_t)((x23 + x22));
                goto loc_16a7ae4;
            }
        }
        auto call_17_1 = operator_new@plt(24);
        *(int64_t*)((char*)(call_17_1) + 0x8) = (x25 + x23);
        *(int64_t*)((char*)(call_17_1) + 0x10) = x25;
        *(int64_t*)(call_17_1) = x25;
        *(int64_t*)((char*)(arg0) + 0x30) = call_17_1;
        *(uint8_t*)((char*)(arg0) + 0x38) = 1;
        x26 = (int64_t)((x25 + x23));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) != 0) goto loc_16a7a38;
        loc_16a7a98:
        auto call_18_1 = operator_new@plt(24);
        *(int64_t*)((char*)(call_18_1) + 0x8) = ((x25 + x23) + x24);
        *(int64_t*)((char*)(call_18_1) + 0x10) = x26;
        *(int64_t*)(call_18_1) = x26;
        *(int64_t*)((char*)(arg0) + 0x20) = call_18_1;
        *(uint8_t*)((char*)(arg0) + 0x28) = 1;
        x23 = (int64_t)(((x25 + x23) + x24));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) != 0) goto loc_16a7a58;
        loc_16a7ac4:
        auto call_19_1 = operator_new@plt(24);
        *(int64_t*)((char*)(call_19_1) + 0x8) = (x23 + x22);
        *(int64_t*)((char*)(call_19_1) + 0x10) = x23;
        *(int64_t*)(call_19_1) = x23;
        *(int64_t*)((char*)(arg0) + 0x40) = call_19_1;
        *(uint8_t*)((char*)(arg0) + 0x48) = 1;
        x22 = (int64_t)((x23 + x22));
        loc_16a7ae4:
        auto call_20_1 = sub_16aba7c(arg1);
        if (x22 == call_20_1) goto loc_16a799c;
        auto call_21_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
        auto call_21_2 = sub_66fbc0(call_21_1, "The end of the instructions section does not match the end of the delta window", 78);
        std_ios_base_getloc@plt((call_21_2 + *(int64_t*)((char*)(*(int64_t*)(call_21_2)) - 0x18)), /* sret_x8= */ &local_20);
        auto call_21_4 = std_locale_use_facet@plt(&local_20, std_ctype_char_id);
        auto vcall_21_5 = call_21_4->vfunc_7(10);
        std_locale_locale_dtor@plt(&local_20);
        sub_c60adc(call_21_2, ((int32_t)(((int32_t)(vcall_21_5)))));
        sub_6373f4(call_21_2);
        if (((int32_t)(*(uint8_t*)(0x25a5c98))) == 0) {
            x0 = -1;
            goto loc_16a79c4;
        }
        sub_6373f4(std_cerr);
        auto call_24_2 = exit@plt(1);
        std_locale_locale_dtor@plt(&local_20);
        sub_1b8abe4(call_24_2);
        // 0x16a7910..0x16a7bb8: 170 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x16a7bb8 (260 bytes, 65 instructions, role=helper_d9, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a7bb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0;
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x28));
        x22 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        if ((arg2 - arg1) > x22) {
            if (((int32_t)x8) == 0) goto loc_16a7c34;
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x0 == 0) goto loc_16a7c34;
            *(int64_t*)(x0) = arg1;
            *(int64_t*)((char*)(x0) + 0x8) = (arg1 + x22);
            goto loc_16a7c10;
        }
        if (((int32_t)x8) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x0 != 0) {
                *(int64_t*)(x0) = arg1;
                *(int64_t*)((char*)(x0) + 0x8) = arg2;
                loc_16a7c10:
                *(int64_t*)((char*)(x0) + 0x10) = arg1;
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38))) == 0) goto loc_16a7c84;
                loc_16a7c1c: // loop header
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                if (x8 == 0) goto loc_16a7c84;
                operator_delete@plt(x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                goto loc_16a7c84;
            }
        }
        auto call_12_1 = operator_new@plt(24);
        *(int64_t*)(call_12_1) = arg1;
        *(int64_t*)((char*)(call_12_1) + 0x8) = arg2;
        *(int64_t*)((char*)(call_12_1) + 0x10) = arg1;
        *(int64_t*)((char*)(arg0) + 0x20) = call_12_1;
        *(uint8_t*)((char*)(arg0) + 0x28) = 1;
        x0 = (int64_t)(call_12_1);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38))) != 0) goto loc_16a7c1c;
        loc_16a7c84:
        *(int64_t*)((char*)(arg0) + 0x30) = x0;
        *(uint8_t*)((char*)(arg0) + 0x38) = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
            if (x0 != 0) {
                auto call_15_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_15_1);
            }
        }
        *(uint8_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = *(int64_t*)((char*)(arg0) + 0x20);
        return x0;
        loc_16a7c34:
        auto call_10_1 = operator_new@plt(24);
        *(int64_t*)((char*)(call_10_1) + 0x8) = (arg1 + x22);
        *(int64_t*)((char*)(call_10_1) + 0x10) = arg1;
        *(int64_t*)(call_10_1) = arg1;
        *(int64_t*)((char*)(arg0) + 0x20) = call_10_1;
        *(uint8_t*)((char*)(arg0) + 0x28) = 1;
        x0 = (int64_t)(call_10_1);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38))) != 0) goto loc_16a7c1c;
        goto loc_16a7c84;
        // 0x16a7bb8..0x16a7cbc: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x16a7cbc (448 bytes, 112 instructions, role=helper_d9, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a7cbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_c = 0;
        sub_16aadf0(&local_18, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
        local_10 = 0;
        local_c = 0;
        x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8));
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(uint8_t*)((*(int64_t*)(arg0) + 0x28)));
        x21 = (int64_t)((*(int64_t*)(arg0) + 0x28));
        x23 = (int64_t)(*(int64_t*)(arg0));
        if ((((int32_t)(*(uint8_t*)((x8 + 0x28)))) & 1) == 0) {
            x2 = (int64_t)(((uint64_t)(x9) >> 1));
        } else {
            x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x30));
        }
        auto call_3_1 = sub_16ab698(&local_18, x1, x2, *(uint8_t*)((char*)(x8) + 0x149), &local_c, (arg0 + 24), &local_10);
        if (((call_3_1) & 1) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)(arg0)) + 0x40))) == 83) {
                x8 = (int64_t)((((uint32_t)(((int32_t)(local_c))) >> 2) & 0x1));
            } else {
                x8 = 0;
            }
            *(uint8_t*)((char*)(arg0) + 0x68) = ((int32_t)x8);
            auto call_7_1 = sub_16ab904(&local_18, (arg0 + 88));
            if (((call_7_1) & 1) != 0) {
                auto call_8_1 = sub_16a762c(*(int64_t*)(arg0), *(int64_t*)((char*)(arg0) + 0x58));
                if (((call_8_1) & 1) == 0) goto loc_16a7db4;
                x0 = -1;
                goto loc_16a7d8c;
            }
        }
        x0 = (int64_t)(local_30);
        loc_16a7d8c: // loop header
        return x0;
        loc_16a7db4:
        sub_16abb94(&local_18);
        auto call_13_2 = sub_16a7910(arg0, &local_18);
        x0 = (int64_t)(call_13_2);
        if (((int32_t)(x0)) != 0) goto loc_16a7d8c;
        x1 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x58) + *(int64_t*)((char*)(arg0) + 0x60)));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            if ((uint64_t)(22) < (uint64_t)(x1)) {
                loc_16a7de8: // loop header
                sub_5c4644(x21);
            }
            loc_16a7df0: // loop header
            x8 = (int64_t)(local_c);
            if (((x8) & 1) != 0) goto loc_16a7e24;
            if ((((int32_t)x8) & (1ULL << 1)) == 0) goto loc_16a7e40;
            if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) goto loc_16a7e30;
            x8 = (int64_t)((x21 + 1));
            goto loc_16a7e34;
        }
        if ((uint64_t)(((*(int64_t*)(x21) & 0xfffffffffffffffe) - 1)) >= (uint64_t)(x1)) goto loc_16a7df0;
        goto loc_16a7de8;
        loc_16a7e24:
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        loc_16a7e34:
        *(int64_t*)((char*)(arg0) + 0x10) = (x8 + local_10);
        loc_16a7e40:
        *(uint8_t*)((char*)(arg0) + 0x8) = 1;
        sub_16aa8f0(arg1, (local_28 - local_18));
        *(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x138) = (*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x138) + *(int64_t*)((char*)(arg0) + 0x58));
        x0 = 0;
        goto loc_16a7d8c;
        loc_16a7e30:
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x38));
        goto loc_16a7e34;
        // 0x16a7cbc..0x16a7e7c: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0x16a7f60 (728 bytes, 182 instructions, role=helper_d10, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a7f60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)(arg0)) + 0x28));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x28))) & 1) == 0) {
            x9 = (int64_t)(((uint64_t)(x9) >> 1));
        } else {
            x9 = (int64_t)(*(int64_t*)((char*)(x8) + 0x30));
        }
        auto v3_1 = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) + ((int32_t)((x9 - *(int64_t*)((char*)(arg0) + 0x60)))))));
        auto call_3_2 = sub_16ac80c(*(int64_t*)((char*)(x8) + 0xf0), v3_1, x2, (*(int64_t*)((char*)(arg0) + 0x40) + 16), *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x40)) + 0x8));
        x0 = (int64_t)(call_3_2);
        x21 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) + ((int32_t)((x9 - *(int64_t*)((char*)(arg0) + 0x60))))));
        x22 = (int64_t)(((int32_t)(call_3_2)));
        x24 = (int64_t)((x9 - *(int64_t*)((char*)(arg0) + 0x60)));
        if (((int32_t)(((int32_t)(x0)))) != -2) {
            if (((int32_t)x22) == -1) {
                auto call_5_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
                auto call_5_2 = sub_66fbc0(call_5_1, "Unable to decode address for COPY", 33);
                std_ios_base_getloc@plt((call_5_2 + *(int64_t*)((char*)(*(int64_t*)(call_5_2)) - 0x18)), /* sret_x8= */ sp);
                auto call_5_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
                auto vcall_5_5 = call_5_4->vfunc_7(10);
                x19 = (int64_t)(call_5_2);
                x20 = (int64_t)(((int32_t)(vcall_5_5)));
            } else {
                if ((((int32_t)x22) & (1ULL << 31)) == 0) {
                    if (((int32_t)x22) <= ((int32_t)x21)) {
                        x9 = (int64_t)(((int32_t)(x22)));
                        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                        if ((uint64_t)((x9 + arg1)) <= (uint64_t)(x25)) goto loc_16a8154;
                        x21 = (int64_t)((x25 - x9));
                        if ((uint64_t)(x21) <= (uint64_t)(0)) goto loc_16a8168;
                        sub_60fb50((*(int64_t*)(arg0) + 40), (*(int64_t*)((char*)(arg0) + 0x10) + x9), x21);
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                        x19 = (int64_t)((arg1 - x21));
                        x24 = (int64_t)((x21 + x24));
                        goto loc_16a8170;
                    }
                }
                auto call_11_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
                auto call_11_2 = sub_66fbc0(call_11_1, "Internal error: unexpected address ", 35);
                auto call_11_3 = sub_85ff68(call_11_2, ((int32_t)x22));
                auto call_11_4 = sub_66fbc0(call_11_3, " returned from DecodeAddress, with here_address = ", 50);
                auto call_11_5 = sub_85ff68(call_11_4, ((int32_t)x21));
                std_ios_base_getloc@plt((call_11_5 + *(int64_t*)((char*)(*(int64_t*)(call_11_5)) - 0x18)), /* sret_x8= */ sp);
                auto call_11_7 = std_locale_use_facet@plt(sp, std_ctype_char_id);
                auto vcall_11_8 = call_11_7->vfunc_7(10);
                x19 = (int64_t)(call_11_5);
                x20 = (int64_t)(((int32_t)(vcall_11_8)));
            }
            std_locale_locale_dtor@plt(sp);
            sub_c60adc(x19, ((int32_t)x20));
            sub_6373f4(x19);
            if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) goto loc_16a820c;
            x0 = -1;
        }
        loc_16a81dc:
        return x0;
        loc_16a8154:
        x0 = (int64_t)((*(int64_t*)(arg0) + 40));
        x1 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + x9));
        loc_16a81d0:
        sub_60fb50(x0, x1, x19);
        x0 = 0;
        goto loc_16a81dc;
        loc_16a8168:
        x8 = (int64_t)(x25);
        x25 = (int64_t)(x9);
        loc_16a8170:
        x0 = (int64_t)((*(int64_t*)(arg0) + 0x28));
        x8 = (int64_t)((x25 - x8));
        x9 = (int64_t)(*(int64_t*)(arg0));
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            x9 = (int64_t)((x0 + 1));
        } else {
            x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x38));
        }
        x21 = (int64_t)(((x9 + *(int64_t*)((char*)(arg0) + 0x60)) + x8));
        x22 = (int64_t)((x24 - x8));
        if ((uint64_t)(x19) > (uint64_t)(x22)) {
            do {
                sub_60fb50(x0, x21, x22);
                x0 = (int64_t)((*(int64_t*)(arg0) + 40));
                x19 = (int64_t)((x19 - x22));
                x21 = (int64_t)((x21 + x22));
            } while ((uint64_t)(x19) > (uint64_t)(x22));
        }
        x1 = (int64_t)(x21);
        goto loc_16a81d0;
        loc_16a820c:
        sub_6373f4(std_cerr);
        auto call_26_2 = exit@plt(1);
        x0 = (int64_t)(call_26_2);
        std_locale_locale_dtor@plt(sp);
        sub_1b8abe4(x0);
        // 0x16a7f60..0x16a8238: 182 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0x16a8238 (1860 bytes, 465 instructions, role=helper_d9, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a8238(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0, local_c = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) != 0) {
            loc_16a8270: // loop header
            x21 = (int64_t)((arg0 + 120));
            x25 = 4;
            loc_16a8290: // loop header
            x8 = (int64_t)(*(int64_t*)(x19));
            x9 = (int64_t)((*(int64_t*)(x19) + 0x28));
            x11 = (int64_t)(*(uint8_t*)((*(int64_t*)(x19) + 0x28)));
            if ((((int32_t)(*(uint8_t*)((x8 + 0x28)))) & 1) == 0) {
                x12 = (int64_t)(((uint64_t)(x11) >> 1));
            } else {
                x12 = (int64_t)(*(int64_t*)((char*)(x8) + 0x30));
            }
            x2 = (int64_t)(*(int64_t*)((char*)(x19) + 0x58));
            x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x60));
            if ((uint64_t)((x12 - x10)) >= (uint64_t)(x2)) goto loc_16a84d4;
            local_c = (int64_t)(((int32_t)x25));
            local_8 = 0;
            auto call_7_1 = sub_16a97ec(x21, &local_c, &local_8);
            x23 = (int64_t)(((int32_t)(call_7_1)));
            if (((int32_t)(x23)) == 4) goto loc_16a8904;
            if (((int32_t)x23) != 5) {
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x58));
                x22 = (int64_t)(local_c);
                if ((uint64_t)(x8) < (uint64_t)(x22)) goto loc_16a845c;
                x0 = (int64_t)((*(int64_t*)(x19) + 0x28));
                x9 = (int64_t)(*(int64_t*)(x19));
                x10 = (int64_t)(*(uint8_t*)((*(int64_t*)(x19) + 0x28)));
                if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
                    x9 = (int64_t)(((uint64_t)(x10) >> 1));
                } else {
                    x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x30));
                }
                if ((uint64_t)(((x9 + x22) - *(int64_t*)((char*)(x19) + 0x60))) > (uint64_t)(x8)) goto loc_16a845c;
                if (((int32_t)x23) != 3) {
                    if (((int32_t)x23) != 2) {
                        if (((int32_t)x23) != 1) goto loc_16a8558;
                        auto v17_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x30)) + 0x8) - *(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x30)) + 0x10));
                        x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x30)) + 0x10));
                        if ((uint64_t)(v17_1) >= (uint64_t)(x22)) goto loc_16a827c;
                        goto loc_16a83a4;
                    }
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x30)) + 0x10));
                    if (*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x30)) + 0x8) == x8) goto loc_16a83a4;
                    sub_636504(x0, x22, *(uint8_t*)(x8));
                    sub_16aa8f0(*(int64_t*)((char*)(x19) + 0x30), 1);
                    goto loc_16a8290;
                }
                auto call_21_1 = sub_16a7f60(x19, x22, local_8);
                x0 = (int64_t)(call_21_1);
                if (((int32_t)(x0)) == -1) goto loc_16a8908;
                if (((int32_t)x0) != -2) goto loc_16a8290;
                loc_16a83a4:
                sub_16a897c(x21);
            }
            if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) == 0) {
                auto v25_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x20)) + 0x10) - *(int64_t*)(*(int64_t*)((char*)(x19) + 0x20)));
                *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x50))) - ((int32_t)(v25_1)))));
                sub_16aa8f0(x20, v25_1);
            }
            x0 = 0xfffffffe;
            goto loc_16a8908;
        }
        if (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x10) == *(int64_t*)((char*)(arg1) + 0x10)) goto loc_16a8270;
        auto call_28_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
        auto call_28_2 = sub_66fbc0(call_28_1, "Internal error: interleaved format is used, but the input pointer does not point to the instructions section", 108);
        std_ios_base_getloc@plt((call_28_2 + *(int64_t*)((char*)(*(int64_t*)(call_28_2)) - 0x18)), /* sret_x8= */ &local_10);
        auto call_28_4 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
        auto vcall_28_5 = call_28_4->vfunc_7(10);
        x19 = (int64_t)(call_28_2);
        x20 = (int64_t)(((int32_t)(vcall_28_5)));
        loc_16a88d8:
        std_locale_locale_dtor@plt(&local_10);
        sub_c60adc(x19, ((int32_t)x20));
        sub_6373f4(x19);
        if (((int32_t)(*(uint8_t*)(0x25a5c98))) == 0) {
            loc_16a8904:
            x0 = -1;
            loc_16a8908:
            return x0;
        }
        sub_6373f4(std_cerr);
        auto call_63_2 = exit@plt(1);
        x0 = (int64_t)(call_63_2);
        loc_16a8968:
        std_locale_locale_dtor@plt(&local_10);
        sub_1b8abe4(x0);
        loc_16a827c: // loop header
        sub_60fb50(x0, x1, x22);
        sub_16aa8f0(*(int64_t*)((char*)(x19) + 0x30), x22);
        goto loc_16a8290;
        loc_16a845c:
        auto call_29_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
        auto call_29_2 = sub_16a8f0c(((int32_t)x23));
        auto call_29_3 = strlen@plt(call_29_2);
        auto call_29_4 = sub_66fbc0(call_29_1, call_29_2, call_29_3);
        auto call_29_5 = sub_66fbc0(call_29_4, " with size ", 11);
        auto call_29_6 = sub_84ffb8(call_29_5, x22);
        auto call_29_7 = sub_66fbc0(call_29_6, " plus existing ", 15);
        x0 = (int64_t)(call_29_7);
        x8 = (int64_t)(*(int64_t*)(x19));
        x9 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)(x19)) + 0x28));
        if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x28))) & 1) == 0) {
            x8 = (int64_t)(((uint64_t)(x9) >> 1));
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x30));
        }
        auto call_34_1 = sub_84ffb8(x0, (x8 - *(int64_t*)((char*)(x19) + 0x60)));
        auto call_34_2 = sub_66fbc0(call_34_1, " bytes of target data exceeds length of target window (", 55);
        auto call_34_3 = sub_84ffb8(call_34_2, *(int64_t*)((char*)(x19) + 0x58));
        auto call_34_4 = sub_66fbc0(call_34_3, " bytes)", 7);
        std_ios_base_getloc@plt((call_34_4 + *(int64_t*)((char*)(*(int64_t*)(call_34_4)) - 0x18)), /* sret_x8= */ &local_10);
        auto call_34_6 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
        auto vcall_34_7 = call_34_6->vfunc_7(10);
        x19 = (int64_t)(call_34_4);
        x20 = (int64_t)(((int32_t)(vcall_34_7)));
        goto loc_16a88d8;
        loc_16a84d4:
        if ((((int32_t)x11) & 1) == 0) {
            x12 = (int64_t)(((uint64_t)(x11) >> 1));
        } else {
            x12 = (int64_t)(*(int64_t*)((char*)(x8) + 0x30));
        }
        if ((x12 - x10) == x2) {
            if ((((int32_t)x11) & 1) != 0) goto loc_16a8638;
            x8 = (int64_t)((x9 + 1));
            if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x68))) != 0) goto loc_16a8644;
            goto loc_16a865c;
        }
        auto call_41_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
        auto call_41_2 = sub_66fbc0(call_41_1, "Decoded target window size (", 28);
        x0 = (int64_t)(call_41_2);
        x8 = (int64_t)(*(int64_t*)(x19));
        x9 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)(x19)) + 0x28));
        if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x28))) & 1) == 0) {
            x8 = (int64_t)(((uint64_t)(x9) >> 1));
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x30));
        }
        auto call_51_1 = sub_84ffb8(x0, (x8 - *(int64_t*)((char*)(x19) + 0x60)));
        auto call_51_2 = sub_66fbc0(call_51_1, " bytes) does not match expected size (", 38);
        auto call_51_3 = sub_84ffb8(call_51_2, *(int64_t*)((char*)(x19) + 0x58));
        auto call_51_4 = sub_66fbc0(call_51_3, " bytes)", 7);
        std_ios_base_getloc@plt((call_51_4 + *(int64_t*)((char*)(*(int64_t*)(call_51_4)) - 0x18)), /* sret_x8= */ &local_10);
        auto call_51_6 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
        auto vcall_51_7 = call_51_6->vfunc_7(10);
        x19 = (int64_t)(call_51_4);
        x20 = (int64_t)(((int32_t)(vcall_51_7)));
        goto loc_16a88d8;
        loc_16a8558:
        auto call_35_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
        auto call_35_2 = sub_66fbc0(call_35_1, "Unexpected instruction type ", 28);
        auto call_35_3 = sub_85ff68(call_35_2, ((int32_t)x23));
        auto call_35_4 = sub_66fbc0(call_35_3, "in opcode stream", 16);
        std_ios_base_getloc@plt((call_35_4 + *(int64_t*)((char*)(*(int64_t*)(call_35_4)) - 0x18)), /* sret_x8= */ &local_10);
        auto call_35_6 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
        auto vcall_35_7 = call_35_6->vfunc_7(10);
        x19 = (int64_t)(call_35_4);
        x20 = (int64_t)(((int32_t)(vcall_35_7)));
        goto loc_16a88d8;
        loc_16a8638:
        x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x38));
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x68))) != 0) {
            loc_16a8644:
            auto call_44_1 = adler32@plt(0, (x8 + x10));
            if (call_44_1 != *(int64_t*)((char*)(x19) + 0x70)) goto loc_16a8780;
        }
        loc_16a865c:
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x20)) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0x20));
        if (x8 == *(int64_t*)((char*)(x9) + 0x10)) {
            if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) == 0) goto loc_16a87e8;
            if (*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x30)) + 0x8) != *(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x30)) + 0x10)) goto loc_16a880c;
            if (*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x40)) + 0x8) != *(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x40)) + 0x10)) goto loc_16a8874;
            sub_16aaa3c(x20);
            goto loc_16a8804;
        }
        auto call_52_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
        auto call_52_2 = sub_66fbc0(call_52_1, "Excess instructions and sizes left over after decoding target window", 68);
        std_ios_base_getloc@plt((call_52_2 + *(int64_t*)((char*)(*(int64_t*)(call_52_2)) - 0x18)), /* sret_x8= */ &local_10);
        auto call_52_4 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
        auto vcall_52_5 = call_52_4->vfunc_7(10);
        x19 = (int64_t)(call_52_2);
        x20 = (int64_t)(((int32_t)(vcall_52_5)));
        goto loc_16a88d8;
        loc_16a8780:
        auto call_53_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
        auto call_53_2 = sub_66fbc0(call_53_1, "Target data does not match checksum; this could mean that the wrong dictionary was used", 87);
        std_ios_base_getloc@plt((call_53_2 + *(int64_t*)((char*)(*(int64_t*)(call_53_2)) - 0x18)), /* sret_x8= */ &local_10);
        auto call_53_4 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
        auto vcall_53_5 = call_53_4->vfunc_7(10);
        x19 = (int64_t)(call_53_2);
        x20 = (int64_t)(((int32_t)(vcall_53_5)));
        goto loc_16a88d8;
        loc_16a87e8:
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x50))) - ((int32_t)((x8 - *(int64_t*)(x9)))))));
        sub_16aa8f0(x20, (x8 - *(int64_t*)(x9)));
        loc_16a8804:
        x0 = 0;
        goto loc_16a8908;
        loc_16a880c:
        auto call_56_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
        auto call_56_2 = sub_66fbc0(call_56_1, "Excess ADD/RUN data left over after decoding target window", 58);
        std_ios_base_getloc@plt((call_56_2 + *(int64_t*)((char*)(*(int64_t*)(call_56_2)) - 0x18)), /* sret_x8= */ &local_10);
        auto call_56_4 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
        auto vcall_56_5 = call_56_4->vfunc_7(10);
        x19 = (int64_t)(call_56_2);
        x20 = (int64_t)(((int32_t)(vcall_56_5)));
        goto loc_16a88d8;
        loc_16a8874:
        auto call_57_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
        auto call_57_2 = sub_66fbc0(call_57_1, "Excess COPY addresses left over after decoding target window", 60);
        std_ios_base_getloc@plt((call_57_2 + *(int64_t*)((char*)(*(int64_t*)(call_57_2)) - 0x18)), /* sret_x8= */ &local_10);
        auto call_57_4 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
        auto vcall_57_5 = call_57_4->vfunc_7(10);
        x19 = (int64_t)(call_57_2);
        x20 = (int64_t)(((int32_t)(vcall_57_5)));
        goto loc_16a88d8;
        // 0x16a8238..0x16a897c: 465 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 71 basic blocks (6 unwind)
    }

    // helper @ 0x16a897c (476 bytes, 119 instructions, role=helper_d10, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a897c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x19 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x20) != 0) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x8) > (uint64_t)(*(int64_t*)(x9))) {
                auto call_2_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
                auto call_2_2 = sub_66fbc0(call_2_1, "Internal error: last_instruction_start past end of instructions_and_sizes in UnGetInstruction", 93);
                std_ios_base_getloc@plt((call_2_2 + *(int64_t*)((char*)(*(int64_t*)(call_2_2)) - 0x18)), /* sret_x8= */ sp);
                auto call_2_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
                auto vcall_2_5 = call_2_4->vfunc_7(10);
                std_locale_locale_dtor@plt(sp);
                sub_c60adc(call_2_2, ((int32_t)(((int32_t)(vcall_2_5)))));
                auto call_2_8 = sub_6373f4(call_2_2);
                x0 = (int64_t)(call_2_8);
                if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) goto loc_16a8b2c;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            }
            *(int64_t*)(x9) = x8;
            if (((int32_t)(*(uint16_t*)((char*)(arg0) + 0x28))) != 256) {
                if (((int32_t)(*(uint16_t*)((char*)(arg0) + 0x2a))) != 256) {
                    auto call_6_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
                    auto call_6_2 = sub_66fbc0(call_6_1, "Internal error: two pending instructions in a row in UnGetInstruction", 69);
                    std_ios_base_getloc@plt((call_6_2 + *(int64_t*)((char*)(*(int64_t*)(call_6_2)) - 0x18)), /* sret_x8= */ sp);
                    auto call_6_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
                    auto vcall_6_5 = call_6_4->vfunc_7(10);
                    std_locale_locale_dtor@plt(sp);
                    sub_c60adc(call_6_2, ((int32_t)(((int32_t)(vcall_6_5)))));
                    auto call_6_8 = sub_6373f4(call_6_2);
                    x0 = (int64_t)(call_6_8);
                    if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) goto loc_16a8b2c;
                }
            }
            *(uint16_t*)((char*)(arg0) + 0x28) = ((int32_t)(*(uint16_t*)((char*)(arg0) + 0x2a)));
        }
        return x0;
        loc_16a8b2c:
        sub_6373f4(std_cerr);
        auto call_11_2 = exit@plt(1);
        x0 = (int64_t)(call_11_2);
        std_locale_locale_dtor@plt(sp);
        sub_1b8abe4(x0);
        // 0x16a897c..0x16a8b58: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x16a8b58 (68 bytes, 17 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a8b58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(336);
        auto call_0_2 = sub_16a5ee8();
        *(int64_t*)(arg0) = call_0_1;
        return call_0_2;
        // 0x16a8b58..0x16a8b9c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x16a8b9c (56 bytes, 14 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a8b9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            sub_16a609c(x19);
            return operator_delete@plt(x19);
        }
        return x0;
        // 0x16a8b9c..0x16a8bd4: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16a8bd4 (8 bytes, 2 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a8bd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_16a6238(*(int64_t*)(arg0));
        // 0x16a8bd4..0x16a8bdc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16a8bdc (8 bytes, 2 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a8bdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_16a6b68(*(int64_t*)(arg0));
        // 0x16a8bdc..0x16a8be4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16a8be4 (8 bytes, 2 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a8be4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_16a6e7c(*(int64_t*)(arg0));
        // 0x16a8be4..0x16a8bec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16a8bec (16 bytes, 4 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a8bec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x128) = arg1;
        return 1;
        // 0x16a8bec..0x16a8bfc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16a8bfc (8 bytes, 2 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a8bfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_16a8c04(*(int64_t*)(arg0));
        // 0x16a8bfc..0x16a8c04: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16a8c04 (332 bytes, 83 instructions, role=helper_d7, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a8c04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg1);
        if (((uint64_t)(x19) >> 31) != 0) {
            auto call_1_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_1_2 = sub_66fbc0(call_1_1, "Specified maximum target window size ", 37);
            auto call_1_3 = sub_84ffb8(call_1_2, arg1);
            auto call_1_4 = sub_66fbc0(call_1_3, " exceeds limit of ", 18);
            auto call_1_5 = sub_84ffb8(call_1_4, 0x7fffffff);
            auto call_1_6 = sub_66fbc0(call_1_5, " bytes", 6);
            std_ios_base_getloc@plt((call_1_6 + *(int64_t*)((char*)(*(int64_t*)(call_1_6)) - 0x18)), /* sret_x8= */ sp);
            auto call_1_8 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_1_9 = call_1_8->vfunc_7(10);
            std_locale_locale_dtor@plt(sp);
            sub_c60adc(call_1_6, ((int32_t)(((int32_t)(vcall_1_9)))));
            sub_6373f4(call_1_6);
            if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) goto loc_16a8d28;
            x0 = 0;
            goto loc_16a8d00;
        }
        *(int64_t*)((char*)(x0) + 0x130) = arg1;
        x0 = 1;
        loc_16a8d00:
        return x0;
        loc_16a8d28:
        sub_6373f4(std_cerr);
        auto call_7_2 = exit@plt(1);
        std_locale_locale_dtor@plt(sp);
        sub_1b8abe4(call_7_2);
        // 0x16a8c04..0x16a8d50: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x16a8f0c (316 bytes, 79 instructions, role=helper_d10, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a8f0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x19 = (int64_t)(((int32_t)(arg0)));
        if ((uint64_t)(((int32_t)(x19))) < (uint64_t)(4)) {
                loc_16a901c:
            x0 = (int64_t)(*(int64_t*)((char*)(0x1c5e1f7) + (((int64_t)(int32_t)(((int32_t)x19))) << 3)));
            goto loc_16a9008;
        }
        auto call_3_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
        auto call_3_2 = sub_66fbc0(call_3_1, "Unexpected instruction type ", 28);
        auto call_3_3 = sub_85ff68(call_3_2, ((int32_t)x19));
        std_ios_base_getloc@plt((call_3_3 + *(int64_t*)((char*)(*(int64_t*)(call_3_3)) - 0x18)), /* sret_x8= */ sp);
        auto call_3_5 = std_locale_use_facet@plt(sp, std_ctype_char_id);
        auto vcall_3_6 = call_3_5->vfunc_7(10);
        std_locale_locale_dtor@plt(sp);
        sub_c60adc(call_3_3, ((int32_t)(((int32_t)(vcall_3_6)))));
        sub_6373f4(call_3_3);
        if (((int32_t)(*(uint8_t*)(0x25a5c98))) == 0) {
                x0 = (int64_t)(g_data_0x1c7dc30);
                loc_16a9008:
                return x0;
            }
            goto loc_16a901c;
        }
        sub_6373f4(std_cerr);
        auto call_8_2 = exit@plt(1);
        std_locale_locale_dtor@plt(sp);
        sub_1b8abe4(call_8_2);
        // 0x16a8f0c..0x16a9048: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x16a9048 (1140 bytes, 285 instructions, role=helper_d11, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a9048(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x19 = (int64_t)(arg5);
        x20 = (int64_t)(((int32_t)(arg0)));
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)((((int32_t)(((int32_t)(arg1)))) & 255));
        x24 = (int64_t)(((int32_t)(arg2)));
        x25 = (int64_t)(((int32_t)(arg4)));
        if ((uint64_t)(((int32_t)((((int32_t)(x22)) & 255)))) >= (uint64_t)(4)) {
            auto call_1_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_1_2 = sub_66fbc0(call_1_1, "VCDiff: Bad code table; opcode ", 31);
            auto call_1_3 = sub_85ff68(call_1_2, ((int32_t)x20));
            auto call_1_4 = sub_66fbc0(call_1_3, " has invalid ", 13);
            auto call_1_5 = strlen@plt(arg5);
            auto call_1_6 = sub_66fbc0(call_1_4, arg5, call_1_5);
            auto call_1_7 = sub_66fbc0(call_1_6, " instruction type ", 18);
            auto call_1_8 = sub_85ff68(call_1_7, ((int32_t)x23));
            std_ios_base_getloc@plt((call_1_8 + *(int64_t*)((char*)(*(int64_t*)(call_1_8)) - 0x18)), /* sret_x8= */ sp);
            auto call_1_10 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_1_11 = call_1_10->vfunc_7(10);
            std_locale_locale_dtor@plt(sp);
            sub_c60adc(call_1_8, ((int32_t)(((int32_t)(vcall_1_11)))));
            sub_6373f4(call_1_8);
            if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) goto loc_16a9484;
            x0 = 0;
            goto loc_16a9180;
        }
        x0 = 1;
        loc_16a9180:
        x23 = (int64_t)((((int32_t)x21) & 255));
        if ((uint64_t)(((int32_t)(x23))) > (uint64_t)(((uint8_t)(((int32_t)x25))))) {
            auto call_5_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_5_2 = sub_66fbc0(call_5_1, "VCDiff: Bad code table; opcode ", 31);
            auto call_5_3 = sub_85ff68(call_5_2, ((int32_t)x20));
            auto call_5_4 = sub_66fbc0(call_5_3, " has invalid ", 13);
            auto call_5_5 = strlen@plt(arg5);
            auto call_5_6 = sub_66fbc0(call_5_4, arg5, call_5_5);
            auto call_5_7 = sub_66fbc0(call_5_6, " mode ", 6);
            auto call_5_8 = sub_85ff68(call_5_7, ((int32_t)x23));
            std_ios_base_getloc@plt((call_5_8 + *(int64_t*)((char*)(*(int64_t*)(call_5_8)) - 0x18)), /* sret_x8= */ sp);
            auto call_5_10 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_5_11 = call_5_10->vfunc_7(10);
            std_locale_locale_dtor@plt(sp);
            sub_c60adc(call_5_8, ((int32_t)(((int32_t)(vcall_5_11)))));
            sub_6373f4(call_5_8);
            if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) goto loc_16a9484;
            x0 = 0;
        }
        if ((((int32_t)x22) & 255) == 0) {
            if ((((int32_t)x24) & 255) != 0) {
                auto call_9_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
                auto call_9_2 = sub_66fbc0(call_9_1, "VCDiff: Bad code table; opcode ", 31);
                auto call_9_3 = sub_85ff68(call_9_2, ((int32_t)x20));
                auto call_9_4 = sub_66fbc0(call_9_3, " has ", 5);
                auto call_9_5 = strlen@plt(arg5);
                auto call_9_6 = sub_66fbc0(call_9_4, arg5, call_9_5);
                auto call_9_7 = sub_66fbc0(call_9_6, " instruction NOOP with nonzero size ", 36);
                auto call_9_8 = sub_85ff68(call_9_7, ((int32_t)((((int32_t)x24) & 255))));
                std_ios_base_getloc@plt((call_9_8 + *(int64_t*)((char*)(*(int64_t*)(call_9_8)) - 0x18)), /* sret_x8= */ sp);
                auto call_9_10 = std_locale_use_facet@plt(sp, std_ctype_char_id);
                auto vcall_9_11 = call_9_10->vfunc_7(10);
                std_locale_locale_dtor@plt(sp);
                sub_c60adc(call_9_8, ((int32_t)(((int32_t)(vcall_9_11)))));
                sub_6373f4(call_9_8);
                if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) goto loc_16a9484;
                x0 = 0;
            }
        }
        if (((int32_t)((((int32_t)x22) & 255))) != 3) {
            if ((((int32_t)x21) & 255) != 0) {
                auto call_13_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
                auto call_13_2 = sub_66fbc0(call_13_1, "VCDiff: Bad code table; opcode ", 31);
                auto call_13_3 = sub_85ff68(call_13_2, ((int32_t)x20));
                auto call_13_4 = sub_66fbc0(call_13_3, " has non-COPY ", 14);
                auto call_13_5 = strlen@plt(arg5);
                auto call_13_6 = sub_66fbc0(call_13_4, arg5, call_13_5);
                auto call_13_7 = sub_66fbc0(call_13_6, " instruction with nonzero mode ", 31);
                auto call_13_8 = sub_85ff68(call_13_7, ((int32_t)x23));
                std_ios_base_getloc@plt((call_13_8 + *(int64_t*)((char*)(*(int64_t*)(call_13_8)) - 0x18)), /* sret_x8= */ sp);
                auto call_13_10 = std_locale_use_facet@plt(sp, std_ctype_char_id);
                auto vcall_13_11 = call_13_10->vfunc_7(10);
                std_locale_locale_dtor@plt(sp);
                sub_c60adc(call_13_8, ((int32_t)(((int32_t)(vcall_13_11)))));
                sub_6373f4(call_13_8);
                if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) goto loc_16a9484;
                x0 = 0;
            }
        }
            loc_16a9498:
        return x0;
        loc_16a9484:
        sub_6373f4(std_cerr);
        exit@plt(1);
        goto loc_16a9498;
        // 0x16a9048..0x16a94bc: 285 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // helper @ 0x16a94bc (676 bytes, 169 instructions, role=helper_d10, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a94bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_24 = 0;
        memset@plt(&local_24, 0, ((((int32_t)(((int32_t)(arg1)))) & 255) + 4));
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(arg0);
        x21 = 0;
        x22 = (int64_t)("first");
        x23 = (int64_t)("second");
        x24 = (int64_t)(&local_24);
        x25 = 1;
        x26 = 1;
        x28 = (int64_t)((((int32_t)((((int32_t)(((int32_t)(arg1)))) & 255))) + 4));
        do {
            auto call_1_1 = sub_16a9048(((int32_t)x21), *(uint8_t*)((arg0 + x21)), *(uint8_t*)((char*)((arg0 + x21)) + 0x200), *(uint8_t*)((char*)((arg0 + x21)) + 0x400), ((int32_t)x19), x22);
            auto call_1_2 = sub_16a9048(((int32_t)x21), *(uint8_t*)((char*)((arg0 + x21)) + 0x100), *(uint8_t*)((char*)((arg0 + x21)) + 0x300), *(uint8_t*)((char*)((arg0 + x21)) + 0x500), ((int32_t)x19), x23);
            x26 = (int64_t)((((int32_t)((((int32_t)x26) & ((int32_t)(call_1_1))))) & ((int32_t)(call_1_2))));
            x27 = (int64_t)((arg0 + x21));
            if (((int32_t)(*(uint8_t*)((char*)(x27) + 0x200))) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x27) + 0x100))) == 0) {
                    x8 = (int64_t)((*(uint8_t*)((char*)(x27) + 0x400) + *(uint8_t*)((char*)(arg0) + x21)));
                    if ((uint64_t)(((int32_t)(x8))) < (uint64_t)(((int32_t)x28))) {
                        *(uint8_t*)((char*)(x24) + x8) = ((int32_t)x25);
                    }
                }
            }
            x21 = (int64_t)((x21 + 1));
        } while (x21 != 256);
        x19 = 0;
        x20 = (int64_t)(std_cerr);
        x21 = (int64_t)("ERROR: ");
        x22 = (int64_t)(&local_24);
        x23 = (int64_t)(std_ctype_char_id);
        x24 = 0x25a5c98;
        x25 = (int64_t)(", size 0,  mode 0");
        do {
            if (x19 != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x22) + x19))) == 0) {
                    auto call_9_1 = sub_66fbc0(x20, x21, 7);
                    x0 = (int64_t)(call_9_1);
                    if ((uint64_t)(x19) >= (uint64_t)(3)) {
                        auto call_10_1 = sub_66fbc0(x0, "VCDiff: Bad code table; there is no opcode for inst COPY, size 0, mode ", 71);
                        auto call_10_2 = sub_85ff68(call_10_1, (((int32_t)x19) - 3));
                        std_ios_base_getloc@plt((call_10_2 + *(int64_t*)((char*)(*(int64_t*)(call_10_2)) - 0x18)), /* sret_x8= */ &local_18);
                        auto call_10_4 = std_locale_use_facet@plt(&local_18, x23);
                        auto vcall_10_5 = call_10_4->vfunc_7(10);
                        x26 = (int64_t)(call_10_2);
                        x27 = (int64_t)(((int32_t)(vcall_10_5)));
                    } else {
                        auto call_11_1 = sub_66fbc0(x0, "VCDiff: Bad code table; there is no opcode for inst ", 52);
                        auto call_11_2 = sub_16a8f0c(((int32_t)x19));
                        auto call_11_3 = strlen@plt(call_11_2);
                        auto call_11_4 = sub_66fbc0(call_11_1, call_11_2, call_11_3);
                        auto call_11_5 = sub_66fbc0(call_11_4, x25, 17);
                        std_ios_base_getloc@plt((call_11_5 + *(int64_t*)((char*)(*(int64_t*)(call_11_5)) - 0x18)), /* sret_x8= */ &local_18);
                        auto call_11_7 = std_locale_use_facet@plt(&local_18, x23);
                        auto vcall_11_8 = call_11_7->vfunc_7(10);
                        x26 = (int64_t)(call_11_5);
                        x27 = (int64_t)(((int32_t)(vcall_11_8)));
                    }
                    std_locale_locale_dtor@plt(&local_18);
                    sub_c60adc(x26, ((int32_t)x27));
                    sub_6373f4(x26);
                    if (((int32_t)(*(uint8_t*)(x24))) != 0) goto loc_16a9730;
                    x26 = 0;
                }
            }
            x19 = (int64_t)((x19 + 1));
        } while ((uint64_t)(x19) < (uint64_t)(x28));
            loc_16a9744:
        return (((int32_t)x26) & 1);
        loc_16a9730:
        sub_6373f4(std_cerr);
        exit@plt(1);
        goto loc_16a9744;
        // 0x16a94bc..0x16a9760: 169 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x16a9768 (32 bytes, 8 instructions, role=helper_d8, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a9768(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0x1c5e324;
        *(int32_t*)((char*)(arg0) + 0x28) = 0x1000100;
        return;
        // 0x16a9768..0x16a9788: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16a9788 (100 bytes, 25 instructions, role=helper_d9, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a9788(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_16a94bc(arg1, ((int32_t)(arg2)));
        if (((call_0_1) & 1) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x0 == 0) {
                auto call_2_1 = operator_new@plt(0x600);
                *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
                x0 = (int64_t)(call_2_1);
            }
            memcpy@plt(x0, arg1, 0x600);
            *(int64_t*)(arg0) = *(int64_t*)((char*)(arg0) + 0x8);
            x0 = 1;
            goto loc_16a97e0;
        }
        x0 = 0;
        loc_16a97e0:
        return x0;
        // 0x16a9788..0x16a97ec: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x16a97ec (636 bytes, 159 instructions, role=helper_d10, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a97ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x22 = 0, x24 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(arg0);
        if (x8 != 0) {
            *(int64_t*)((char*)(arg0) + 0x20) = *(int64_t*)(x8);
            *(uint16_t*)((char*)(arg0) + 0x2a) = ((int32_t)(*(uint16_t*)((char*)(arg0) + 0x28)));
            x9 = (int64_t)(*(uint16_t*)((char*)(arg0) + 0x28));
            if (((int32_t)(x9)) != 256) goto loc_16a9938;
            x10 = (int64_t)(*(int64_t*)(x8));
            if ((uint64_t)(x10) >= (uint64_t)(*(int64_t*)((char*)(arg0) + 0x18))) goto loc_16a9a08;
            do {
                x11 = (int64_t)(*(uint8_t*)(x10));
                if (((int32_t)(*(uint8_t*)((char*)((*(int64_t*)(arg0) + x11)) + 0x100))) != 0) {
                    *(uint16_t*)((char*)(arg0) + 0x28) = ((int32_t)x11);
                    x9 = (int64_t)(((int32_t)x11));
                } else {
                    x9 = 0x100;
                }
                *(int64_t*)(x8) = (x10 + 1);
                x8 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)(arg0)) + x11));
                if (((int32_t)(*(uint8_t*)((char*)(x8) + x11))) != 0) goto loc_16a9968;
                if (((int32_t)x9) != 256) goto loc_16a993c;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                x10 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x10)));
            } while ((uint64_t)(*(int64_t*)(x8)) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x18)));
            goto loc_16a9a08;
        }
        auto call_10_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
        auto call_10_2 = sub_66fbc0(call_10_1, "Internal error: GetNextInstruction() called before Init()", 57);
        std_ios_base_getloc@plt((call_10_2 + *(int64_t*)((char*)(*(int64_t*)(call_10_2)) - 0x18)), /* sret_x8= */ sp);
        auto call_10_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
        auto vcall_10_5 = call_10_4->vfunc_7(10);
        x19 = (int64_t)(call_10_2);
        x20 = (int64_t)(((int32_t)(vcall_10_5)));
        loc_16a9904: // loop header
        std_locale_locale_dtor@plt(sp);
        sub_c60adc(x19, ((int32_t)x20));
        sub_6373f4(x19);
        if (((int32_t)(*(uint8_t*)(0x25a5c98))) == 0) {
            x22 = 4;
            loc_16a9a0c:
            return ((int32_t)x22);
        }
        sub_6373f4(std_cerr);
        auto call_26_2 = exit@plt(1);
        x0 = (int64_t)(call_26_2);
        std_locale_locale_dtor@plt(sp);
        sub_1b8abe4(x0);
        loc_16a9938:
        x8 = (int64_t)(*(int64_t*)(arg0));
        loc_16a993c:
        *(uint16_t*)((char*)(arg0) + 0x28) = 0x100;
        int64_t prev_x8_14 = x8;
        x8 = (int64_t)(*(uint8_t*)((char*)((x8 + ((uint8_t)(((int32_t)x9))))) + 0x300));
        x22 = (int64_t)(*(uint8_t*)((char*)((prev_x8_14 + ((uint8_t)(((int32_t)x9))))) + 0x100));
        x24 = (int64_t)(*(uint8_t*)(((prev_x8_14 + ((uint8_t)(((int32_t)x9)))) + 1280)));
        if (((int32_t)(x8)) != 0) {
            loc_16a995c: // loop header
            *(int32_t*)(arg1) = ((int32_t)x8);
            loc_16a9960: // loop header
            *(uint8_t*)(arg2) = ((int32_t)x24);
            goto loc_16a9a0c;
        }
        loc_16a997c:
        auto call_18_1 = sub_178e994(*(int64_t*)((char*)(arg0) + 0x18), *(int64_t*)((char*)(arg0) + 0x10));
        *(int32_t*)(arg1) = ((int32_t)(call_18_1));
        x0 = (int64_t)(call_18_1);
        if (((int32_t)(x0)) != -2) {
            if (((int32_t)x0) != -1) goto loc_16a9960;
            auto call_20_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_20_2 = sub_66fbc0(call_20_1, "Instruction size is not a valid variable-length integer", 55);
            std_ios_base_getloc@plt((call_20_2 + *(int64_t*)((char*)(*(int64_t*)(call_20_2)) - 0x18)), /* sret_x8= */ sp);
            auto call_20_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_20_5 = call_20_4->vfunc_7(10);
            x19 = (int64_t)(call_20_2);
            x20 = (int64_t)(((int32_t)(vcall_20_5)));
            goto loc_16a9904;
        }
        sub_16a897c(arg0);
        loc_16a9a08:
        x22 = 5;
        goto loc_16a9a0c;
        loc_16a9968:
        int64_t prev_x8_17 = x8;
        x8 = (int64_t)(*(uint8_t*)((char*)((x8 + x11)) + 0x200));
        x24 = (int64_t)(*(uint8_t*)(((prev_x8_17 + x11) + 1024)));
        if (((int32_t)(x8)) != 0) goto loc_16a995c;
        goto loc_16a997c;
        // 0x16a97ec..0x16a9a68: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0x16aa8f0 (332 bytes, 83 instructions, role=helper_d9, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16aa8f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)((char*)(x0) + 0x10))) < (uint64_t)(x20)) {
            auto call_1_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_1_2 = sub_66fbc0(call_1_1, "Internal error: position advanced by ", 37);
            auto call_1_3 = sub_84ffb8(call_1_2, arg1);
            auto call_1_4 = sub_66fbc0(call_1_3, " bytes, current unparsed size ", 30);
            auto call_1_5 = sub_84ffb8(call_1_4, (*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)((char*)(arg0) + 0x10)));
            std_ios_base_getloc@plt((call_1_5 + *(int64_t*)((char*)(*(int64_t*)(call_1_5)) - 0x18)), /* sret_x8= */ sp);
            auto call_1_7 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_1_8 = call_1_7->vfunc_7(10);
            std_locale_locale_dtor@plt(sp);
            sub_c60adc(call_1_5, ((int32_t)(((int32_t)(vcall_1_8)))));
            auto call_1_11 = sub_6373f4(call_1_5);
            x0 = (int64_t)(call_1_11);
            if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) goto loc_16aaa14;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            goto loc_16aa9e8;
        }
        x8 = (int64_t)((x8 + arg1));
        loc_16aa9e8:
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        return x0;
        loc_16aaa14:
        sub_6373f4(std_cerr);
        auto call_7_2 = exit@plt(1);
        std_locale_locale_dtor@plt(sp);
        sub_1b8abe4(call_7_2);
        // 0x16aa8f0..0x16aaa3c: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x16aaa3c (616 bytes, 154 instructions, role=helper_d10, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16aaa3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(*(int64_t*)(x0)) > (uint64_t)(x20)) {
            auto call_1_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_1_2 = sub_66fbc0(call_1_1, "Internal error: new data position ", 34);
            auto call_1_3 = strlen@plt(arg1);
            auto call_1_4 = sub_66fbc0(call_1_2, arg1, call_1_3);
            auto call_1_5 = sub_66fbc0(call_1_4, " is beyond start of data ", 25);
            auto call_1_6 = strlen@plt(*(int64_t*)(arg0));
            auto call_1_7 = sub_66fbc0(call_1_5, *(int64_t*)(arg0), call_1_6);
            std_ios_base_getloc@plt((call_1_7 + *(int64_t*)((char*)(*(int64_t*)(call_1_7)) - 0x18)), /* sret_x8= */ sp);
            auto call_1_9 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_1_10 = call_1_9->vfunc_7(10);
            std_locale_locale_dtor@plt(sp);
            sub_c60adc(call_1_7, ((int32_t)(((int32_t)(vcall_1_10)))));
            auto call_1_13 = sub_6373f4(call_1_7);
            x0 = (int64_t)(call_1_13);
            x20 = (int64_t)(call_1_7);
            x23 = (int64_t)(arg0);
            if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) goto loc_16aac48;
            loc_16aab54: // loop header
            x20 = (int64_t)(*(int64_t*)(x23));
            goto loc_16aac5c;
        }
        x23 = (int64_t)((arg0 + 0x8));
        if ((uint64_t)(*(int64_t*)(x23)) < (uint64_t)(arg1)) {
            auto call_4_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_4_2 = sub_66fbc0(call_4_1, "Internal error: new data position ", 34);
            auto call_4_3 = strlen@plt(arg1);
            auto call_4_4 = sub_66fbc0(call_4_2, arg1, call_4_3);
            auto call_4_5 = sub_66fbc0(call_4_4, " is beyond end of data ", 23);
            auto call_4_6 = strlen@plt(*(int64_t*)(x23));
            auto call_4_7 = sub_66fbc0(call_4_5, *(int64_t*)(x23), call_4_6);
            std_ios_base_getloc@plt((call_4_7 + *(int64_t*)((char*)(*(int64_t*)(call_4_7)) - 0x18)), /* sret_x8= */ sp);
            auto call_4_9 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_4_10 = call_4_9->vfunc_7(10);
            std_locale_locale_dtor@plt(sp);
            sub_c60adc(call_4_7, ((int32_t)(((int32_t)(vcall_4_10)))));
            auto call_4_13 = sub_6373f4(call_4_7);
            x0 = (int64_t)(call_4_13);
            x20 = (int64_t)(call_4_7);
            if (((int32_t)(*(uint8_t*)(0x25a5c98))) == 0) goto loc_16aab54;
            loc_16aac48:
            sub_6373f4(std_cerr);
            auto call_5_2 = exit@plt(1);
            x0 = (int64_t)(call_5_2);
        }
        loc_16aac5c:
        *(int64_t*)((char*)(arg0) + 0x10) = x20;
        return x0;
        // 0x16aaa3c..0x16aaca4: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x16aaca4 (332 bytes, 83 instructions, role=helper_d9, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16aaca4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)((char*)(x0) + 0x10))) < (uint64_t)(x20)) {
            auto call_1_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_1_2 = sub_66fbc0(call_1_1, "Internal error: specified number of remaining bytes ", 52);
            auto call_1_3 = sub_84ffb8(call_1_2, arg1);
            auto call_1_4 = sub_66fbc0(call_1_3, " is greater than unparsed data size ", 36);
            auto call_1_5 = sub_84ffb8(call_1_4, (*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)((char*)(arg0) + 0x10)));
            std_ios_base_getloc@plt((call_1_5 + *(int64_t*)((char*)(*(int64_t*)(call_1_5)) - 0x18)), /* sret_x8= */ sp);
            auto call_1_7 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_1_8 = call_1_7->vfunc_7(10);
            std_locale_locale_dtor@plt(sp);
            sub_c60adc(call_1_5, ((int32_t)(((int32_t)(vcall_1_8)))));
            auto call_1_11 = sub_6373f4(call_1_5);
            x0 = (int64_t)(call_1_11);
            if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) goto loc_16aadc8;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            goto loc_16aad9c;
        }
        x8 = (int64_t)((x8 - arg1));
        loc_16aad9c:
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        return x0;
        loc_16aadc8:
        sub_6373f4(std_cerr);
        auto call_7_2 = exit@plt(1);
        std_locale_locale_dtor@plt(sp);
        sub_1b8abe4(call_7_2);
        // 0x16aaca4..0x16aadf0: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x16aadf0 (20 bytes, 5 instructions, role=helper_d10, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16aadf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = arg1;
        *(int64_t*)((char*)(arg0) + 0x8) = arg2;
        *(int64_t*)((char*)(arg0) + 0x10) = arg1;
        *(int32_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        return;
        // 0x16aadf0..0x16aae04: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16aae60 (388 bytes, 97 instructions, role=helper_d10, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16aae60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        if (((int32_t)(*(int32_t*)((char*)(x19) + 0x18))) != 0) {
            x0 = 0;
        } else {
            auto call_2_1 = sub_178e994(*(int64_t*)((char*)(arg0) + 0x8), (arg0 + 16));
            x0 = (int64_t)(call_2_1);
            if (((int32_t)(x0)) != -2) {
                if (((int32_t)x0) != -1) goto loc_16aaf8c;
                auto call_4_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
                auto call_4_2 = sub_66fbc0(call_4_1, "Expected ", 9);
                auto call_4_3 = strlen@plt(arg1);
                auto call_4_4 = sub_66fbc0(call_4_2, arg1, call_4_3);
                auto call_4_5 = sub_66fbc0(call_4_4, "; found invalid variable-length integer", 39);
                std_ios_base_getloc@plt((call_4_5 + *(int64_t*)((char*)(*(int64_t*)(call_4_5)) - 0x18)), /* sret_x8= */ sp);
                auto call_4_7 = std_locale_use_facet@plt(sp, std_ctype_char_id);
                auto vcall_4_8 = call_4_7->vfunc_7(10);
                std_locale_locale_dtor@plt(sp);
                sub_c60adc(call_4_5, ((int32_t)(((int32_t)(vcall_4_8)))));
                sub_6373f4(call_4_5);
                if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) goto loc_16aafbc;
                x8 = -1;
                goto loc_16aaf80;
            }
            x8 = 0xfffffffe;
            loc_16aaf80:
            *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)x8);
            x0 = 0;
        }
        loc_16aaf94:
        return x0;
        loc_16aaf8c:
        *(int32_t*)(arg2) = ((int32_t)x0);
        x0 = 1;
        goto loc_16aaf94;
        loc_16aafbc:
        sub_6373f4(std_cerr);
        auto call_12_2 = exit@plt(1);
        std_locale_locale_dtor@plt(sp);
        sub_1b8abe4(call_12_2);
        // 0x16aae60..0x16aafe4: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x16aafe4 (588 bytes, 147 instructions, role=helper_d12, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16aafe4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)(arg2);
        if (((int32_t)(*(int32_t*)((char*)(x19) + 0x18))) != 0) {
            x0 = 0;
        } else {
            auto call_2_1 = sub_178edf8(*(int64_t*)((char*)(arg0) + 0x8), (arg0 + 16));
            x21 = (int64_t)(call_2_1);
            if (x21 != -2) {
                if (x21 != -1) goto loc_16ab0e0;
                auto call_4_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
                auto call_4_2 = sub_66fbc0(call_4_1, "Expected ", 9);
                auto call_4_3 = strlen@plt(arg1);
                auto call_4_4 = sub_66fbc0(call_4_2, arg1, call_4_3);
                auto call_4_5 = sub_66fbc0(call_4_4, "; found invalid variable-length integer", 39);
                std_ios_base_getloc@plt((call_4_5 + *(int64_t*)((char*)(*(int64_t*)(call_4_5)) - 0x18)), /* sret_x8= */ sp);
                auto call_4_7 = std_locale_use_facet@plt(sp, std_ctype_char_id);
                auto vcall_4_8 = call_4_7->vfunc_7(10);
                x20 = (int64_t)(call_4_5);
                x21 = (int64_t)(((int32_t)(vcall_4_8)));
                goto loc_16ab194;
            }
            x8 = 0xfffffffe;
            loc_16ab1c4:
            *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)x8);
            x0 = 0;
        }
        loc_16ab1cc: // loop header
        return x0;
        loc_16ab0e0:
        if (x21 >= 0x100000000) {
            auto call_7_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_7_2 = sub_66fbc0(call_7_1, "Value of ", 9);
            auto call_7_3 = strlen@plt(arg1);
            auto call_7_4 = sub_66fbc0(call_7_2, arg1, call_7_3);
            auto call_7_5 = sub_66fbc0(call_7_4, "(", 1);
            auto call_7_6 = sub_c6fc8c(call_7_5, x21);
            auto call_7_7 = sub_66fbc0(call_7_6, ") is too large for unsigned 32-bit integer", 42);
            std_ios_base_getloc@plt((call_7_7 + *(int64_t*)((char*)(*(int64_t*)(call_7_7)) - 0x18)), /* sret_x8= */ sp);
            auto call_7_9 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_7_10 = call_7_9->vfunc_7(10);
            x20 = (int64_t)(call_7_7);
            x21 = (int64_t)(((int32_t)(vcall_7_10)));
            loc_16ab194:
            std_locale_locale_dtor@plt(sp);
            sub_c60adc(x20, ((int32_t)x21));
            sub_6373f4(x20);
            if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) goto loc_16ab204;
            x8 = -1;
            goto loc_16ab1c4;
        }
        *(int32_t*)(arg2) = ((int32_t)x21);
        x0 = 1;
        goto loc_16ab1cc;
        loc_16ab204:
        sub_6373f4(std_cerr);
        auto call_15_2 = exit@plt(1);
        x0 = (int64_t)(call_15_2);
        std_locale_locale_dtor@plt(sp);
        sub_1b8abe4(x0);
        // 0x16aafe4..0x16ab230: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x16ab300 (920 bytes, 230 instructions, role=helper_d11, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16ab300(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0;
        local_0 = 0;
        auto call_0_1 = sub_16aae60(arg0, "source segment length", sp);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(arg3);
        if (((call_0_1) & 1) != 0) {
            *(int64_t*)(arg4) = local_0;
            if ((uint64_t)(local_0) > (uint64_t)(arg1)) {
                auto call_2_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
                auto call_2_2 = sub_66fbc0(call_2_1, "Source segment length (", 23);
                auto call_2_3 = sub_84ffb8(call_2_2, *(int64_t*)(arg4));
                auto call_2_4 = sub_66fbc0(call_2_3, ") is larger than ", 17);
                auto call_2_5 = strlen@plt(arg3);
                auto call_2_6 = sub_66fbc0(call_2_4, arg3, call_2_5);
                auto call_2_7 = sub_66fbc0(call_2_6, " (", 2);
                auto call_2_8 = sub_84ffb8(call_2_7, arg1);
                auto call_2_9 = sub_66fbc0(call_2_8, ")", 1);
                std_ios_base_getloc@plt((call_2_9 + *(int64_t*)((char*)(*(int64_t*)(call_2_9)) - 0x18)), /* sret_x8= */ sp);
                auto call_2_11 = std_locale_use_facet@plt(sp, std_ctype_char_id);
                auto vcall_2_12 = call_2_11->vfunc_7(10);
                x20 = (int64_t)(call_2_9);
                x21 = (int64_t)(((int32_t)(vcall_2_12)));
                loc_16ab428: // loop header
                std_locale_locale_dtor@plt(sp);
                sub_c60adc(x20, ((int32_t)x21));
                sub_6373f4(x20);
                if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) goto loc_16ab668;
                *(int32_t*)((char*)(arg0) + 0x18) = -1;
                x0 = 0;
                goto loc_16ab560;
            }
            local_0 = 0;
            auto call_5_1 = sub_16aae60(arg0, "source segment position", sp);
            if (((call_5_1) & 1) != 0) {
                *(int64_t*)(arg5) = local_0;
                x8 = (int64_t)(local_0);
                x9 = (int64_t)(*(int64_t*)(arg4));
                if ((uint64_t)(x8) < (uint64_t)(arg1)) goto loc_16ab58c;
                if (x9 == 0) goto loc_16ab58c;
                auto call_8_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
                auto call_8_2 = sub_66fbc0(call_8_1, "Source segment position (", 25);
                auto call_8_3 = sub_84ffb8(call_8_2, *(int64_t*)(arg5));
                auto call_8_4 = sub_66fbc0(call_8_3, ") is past ", 10);
                auto call_8_5 = strlen@plt(arg2);
                auto call_8_6 = sub_66fbc0(call_8_4, arg2, call_8_5);
                auto call_8_7 = sub_66fbc0(call_8_6, " (", 2);
                auto call_8_8 = sub_84ffb8(call_8_7, arg1);
                auto call_8_9 = sub_66fbc0(call_8_8, ")", 1);
                std_ios_base_getloc@plt((call_8_9 + *(int64_t*)((char*)(*(int64_t*)(call_8_9)) - 0x18)), /* sret_x8= */ sp);
                auto call_8_11 = std_locale_use_facet@plt(sp, std_ctype_char_id);
                auto vcall_8_12 = call_8_11->vfunc_7(10);
                x20 = (int64_t)(call_8_9);
                x21 = (int64_t)(((int32_t)(vcall_8_12)));
                goto loc_16ab428;
            }
        }
        x0 = 0;
        loc_16ab560: // loop header
        return x0;
        loc_16ab58c:
        x22 = (int64_t)((x9 + x8));
        if ((uint64_t)(x22) > (uint64_t)(arg1)) {
            auto call_13_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_13_2 = sub_66fbc0(call_13_1, "Source segment end position (", 29);
            auto call_13_3 = sub_84ffb8(call_13_2, x22);
            auto call_13_4 = sub_66fbc0(call_13_3, ") is past ", 10);
            auto call_13_5 = strlen@plt(arg2);
            auto call_13_6 = sub_66fbc0(call_13_4, arg2, call_13_5);
            auto call_13_7 = sub_66fbc0(call_13_6, " (", 2);
            auto call_13_8 = sub_84ffb8(call_13_7, arg1);
            auto call_13_9 = sub_66fbc0(call_13_8, ")", 1);
            std_ios_base_getloc@plt((call_13_9 + *(int64_t*)((char*)(*(int64_t*)(call_13_9)) - 0x18)), /* sret_x8= */ sp);
            auto call_13_11 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_13_12 = call_13_11->vfunc_7(10);
            x20 = (int64_t)(call_13_9);
            x21 = (int64_t)(((int32_t)(vcall_13_12)));
            goto loc_16ab428;
        }
        x0 = 1;
        goto loc_16ab560;
        loc_16ab668:
        sub_6373f4(std_cerr);
        auto call_16_2 = exit@plt(1);
        x0 = (int64_t)(call_16_2);
        loc_16ab684:
        std_locale_locale_dtor@plt(sp);
        sub_1b8abe4(x0);
        // 0x16ab300..0x16ab698: 230 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x16ab698 (620 bytes, 155 instructions, role=helper_d10, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16ab698(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg6);
        x21 = (int64_t)(arg5);
        x25 = (int64_t)(((int32_t)(arg3)));
        if (((int32_t)(*(int32_t*)((char*)(x19) + 0x18))) != 0) {
            x22 = 0;
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (*(int64_t*)((char*)(arg0) + 0x8) == x8) {
                x8 = 0xfffffffe;
                x22 = 0;
            } else {
                *(uint8_t*)(arg4) = ((int32_t)(*(uint8_t*)(x8)));
                sub_16aa8f0(arg0, 1);
                x8 = (int64_t)((((int32_t)(*(uint8_t*)(arg4))) & 3));
                x22 = 1;
                if (((int32_t)(x8)) != 3) {
                    if (((int32_t)x8) != 2) {
                        if (((int32_t)x8) != 1) goto loc_16ab8a0;
                        x0 = (int64_t)(arg0);
                        x1 = (int64_t)(arg1);
                        x2 = (int64_t)("end of dictionary");
                        x3 = (int64_t)("dictionary");
                        goto loc_16ab778;
                    }
                    if ((((int32_t)x25) & 1) == 0) goto loc_16ab804;
                    x0 = (int64_t)(arg0);
                    x1 = (int64_t)(arg2);
                    x2 = (int64_t)("current target position");
                    x3 = (int64_t)("target file");
                    loc_16ab778:
                    auto call_10_1 = sub_16ab300(x0, x1, x2, x3, arg5, arg6);
                    x0 = (int64_t)(call_10_1);
                        loc_16ab8d4:
                    x0 = (int64_t)((((int32_t)x0) & 1));
                    goto loc_16ab8b4;
                }
                auto call_12_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
                auto call_12_2 = sub_66fbc0(call_12_1, "Win_Indicator must not have both VCD_SOURCE and VCD_TARGET set", 62);
                std_ios_base_getloc@plt((call_12_2 + *(int64_t*)((char*)(*(int64_t*)(call_12_2)) - 0x18)), /* sret_x8= */ sp);
                auto call_12_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
                auto vcall_12_5 = call_12_4->vfunc_7(10);
                x20 = (int64_t)(call_12_2);
                x21 = (int64_t)(((int32_t)(vcall_12_5)));
                loc_16ab868:
                std_locale_locale_dtor@plt(sp);
                sub_c60adc(x20, ((int32_t)x21));
                sub_6373f4(x20);
                if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) goto loc_16ab8d8;
                x8 = -1;
                x22 = 0;
            }
            *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)x8);
        }
        loc_16ab8a0:
            x0 = (int64_t)(((int32_t)x22));
            loc_16ab8b4:
            return x0;
        }
        goto loc_16ab8d4;
        loc_16ab804:
        auto call_13_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
        auto call_13_2 = sub_66fbc0(call_13_1, "Delta file contains VCD_TARGET flag, which is not allowed by current decoder settings", 85);
        std_ios_base_getloc@plt((call_13_2 + *(int64_t*)((char*)(*(int64_t*)(call_13_2)) - 0x18)), /* sret_x8= */ sp);
        auto call_13_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
        auto vcall_13_5 = call_13_4->vfunc_7(10);
        x20 = (int64_t)(call_13_2);
        x21 = (int64_t)(((int32_t)(vcall_13_5)));
        goto loc_16ab868;
        loc_16ab8d8:
        sub_6373f4(std_cerr);
        auto call_21_2 = exit@plt(1);
        x0 = (int64_t)(call_21_2);
        std_locale_locale_dtor@plt(sp);
        sub_1b8abe4(x0);
        // 0x16ab698..0x16ab904: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x16ab904 (376 bytes, 94 instructions, role=helper_d10, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16ab904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (*(int64_t*)((char*)(x19) + 0x28) != 0) {
            auto call_1_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_1_2 = sub_66fbc0(call_1_1, "Internal error: VCDiffHeaderParser::ParseWindowLengths was called twice for the same delta window", 97);
            std_ios_base_getloc@plt((call_1_2 + *(int64_t*)((char*)(*(int64_t*)(call_1_2)) - 0x18)), /* sret_x8= */ sp);
            auto call_1_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_1_5 = call_1_4->vfunc_7(10);
            std_locale_locale_dtor@plt(sp);
            sub_c60adc(call_1_2, ((int32_t)(((int32_t)(vcall_1_5)))));
            sub_6373f4(call_1_2);
            if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) goto loc_16aba54;
            *(int32_t*)((char*)(arg0) + 0x18) = -1;
            x0 = 0;
            goto loc_16aba2c;
        }
        local_0 = 0;
        auto call_3_1 = sub_16aae60(arg0, "length of the delta encoding", sp);
        if (((call_3_1) & 1) != 0) {
            *(int64_t*)((char*)(arg0) + 0x20) = local_0;
            *(int64_t*)((char*)(arg0) + 0x28) = *(int64_t*)((char*)(arg0) + 0x10);
            local_0 = 0;
            auto call_4_1 = sub_16aae60(arg0, "size of the target window", sp);
            if (((call_4_1) & 1) != 0) {
                *(int64_t*)(arg1) = local_0;
                x0 = 1;
                goto loc_16aba2c;
            }
        }
        x0 = 0;
        loc_16aba2c:
        return x0;
        loc_16aba54:
        sub_6373f4(std_cerr);
        auto call_10_2 = exit@plt(1);
        std_locale_locale_dtor@plt(sp);
        sub_1b8abe4(call_10_2);
        // 0x16ab904..0x16aba7c: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x16aba7c (280 bytes, 70 instructions, role=helper_d11, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16aba7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (*(int64_t*)((char*)(x0) + 0x28) != 0) {
            x0 = (int64_t)((x8 + *(int64_t*)((char*)(x0) + 0x20)));
        } else {
            auto call_2_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_2_2 = sub_66fbc0(call_2_1, "Internal error: VCDiffHeaderParser::GetDeltaWindowEnd was called before ParseWindowLengths", 90);
            std_ios_base_getloc@plt((call_2_2 + *(int64_t*)((char*)(*(int64_t*)(call_2_2)) - 0x18)), /* sret_x8= */ sp);
            auto call_2_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_2_5 = call_2_4->vfunc_7(10);
            std_locale_locale_dtor@plt(sp);
            sub_c60adc(call_2_2, ((int32_t)(((int32_t)(vcall_2_5)))));
            sub_6373f4(call_2_2);
            if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) goto loc_16abb6c;
            x0 = 0;
        }
        return x0;
        loc_16abb6c:
        sub_6373f4(std_cerr);
        auto call_7_2 = exit@plt(1);
        std_locale_locale_dtor@plt(sp);
        sub_1b8abe4(call_7_2);
        // 0x16aba7c..0x16abb94: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x16abb94 (344 bytes, 86 instructions, role=helper_d10, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16abb94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0;
        x19 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x19) + 0x18))) != 0) {
            x20 = 0;
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (*(int64_t*)((char*)(arg0) + 0x8) == x8) {
                x8 = 0xfffffffe;
                x20 = 0;
            } else {
                sub_16aa8f0(arg0, 1);
                x20 = 1;
                if ((((int32_t)(*(uint8_t*)(x8))) & 7) == 0) goto loc_16abc98;
                auto call_5_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
                auto call_5_2 = sub_66fbc0(call_5_1, "Secondary compression of delta file sections is not supported", 61);
                std_ios_base_getloc@plt((call_5_2 + *(int64_t*)((char*)(*(int64_t*)(call_5_2)) - 0x18)), /* sret_x8= */ sp);
                auto call_5_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
                auto vcall_5_5 = call_5_4->vfunc_7(10);
                std_locale_locale_dtor@plt(sp);
                sub_c60adc(call_5_2, ((int32_t)(((int32_t)(vcall_5_5)))));
                sub_6373f4(call_5_2);
                if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) goto loc_16abcc4;
                x8 = -1;
                x20 = 0;
            }
            *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)x8);
        }
        loc_16abc98:
        return ((int32_t)x20);
        loc_16abcc4:
        sub_6373f4(std_cerr);
        auto call_11_2 = exit@plt(1);
        std_locale_locale_dtor@plt(sp);
        sub_1b8abe4(call_11_2);
        // 0x16abb94..0x16abcec: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x16abcec (636 bytes, 159 instructions, role=helper_d11, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16abcec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0;
        int64_t local_0 = 0;
        local_0 = 0;
        auto call_0_1 = sub_16aae60(arg0, "length of data for ADDs and RUNs", sp);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg4);
        x21 = (int64_t)(arg3);
        x24 = (int64_t)(((int32_t)(arg1)));
        if (((call_0_1) & 1) != 0) {
            *(int64_t*)(arg2) = local_0;
        }
        local_0 = 0;
        auto call_2_1 = sub_16aae60(arg0, "length of instructions section", sp);
        if (((call_2_1) & 1) != 0) {
            *(int64_t*)(arg3) = local_0;
        }
        local_0 = 0;
        auto call_4_1 = sub_16aae60(arg0, "length of addresses for COPYs", sp);
        if (((call_4_1) & 1) != 0) {
            *(int64_t*)(arg4) = local_0;
        }
        if ((((int32_t)x24) & 1) != 0) {
            local_0 = 0;
            auto call_7_1 = sub_16aafe4(arg0, "Adler32 checksum value", sp);
            if (((call_7_1) & 1) != 0) {
                *(int64_t*)(arg5) = local_0;
            }
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) != 0) {
            x0 = 0;
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if (x8 != 0) {
                auto v12_1 = ((((*(int64_t*)((char*)(arg0) + 0x10) - x8) + *(int64_t*)(arg2)) + *(int64_t*)(arg3)) + *(int64_t*)(arg4));
                if (*(int64_t*)((char*)(arg0) + 0x20) != v12_1) goto loc_16abe70;
                x0 = 1;
                goto loc_16abf0c;
            }
            auto call_14_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_14_2 = sub_66fbc0(call_14_1, "Internal error: VCDiffHeaderParser::ParseSectionLengths was called before ParseWindowLengths", 92);
            std_ios_base_getloc@plt((call_14_2 + *(int64_t*)((char*)(*(int64_t*)(call_14_2)) - 0x18)), /* sret_x8= */ sp);
            auto call_14_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_14_5 = call_14_4->vfunc_7(10);
            x20 = (int64_t)(call_14_2);
            x21 = (int64_t)(((int32_t)(vcall_14_5)));
            loc_16abed4:
            std_locale_locale_dtor@plt(sp);
            sub_c60adc(x20, ((int32_t)x21));
            sub_6373f4(x20);
            if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) goto loc_16abf3c;
            *(int32_t*)((char*)(arg0) + 0x18) = -1;
            x0 = 0;
        }
        loc_16abf0c:
        return x0;
        loc_16abe70:
        auto call_15_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
        auto call_15_2 = sub_66fbc0(call_15_1, "The length of the delta encoding does not match the size of the header plus the sizes of the data sections", 106);
        std_ios_base_getloc@plt((call_15_2 + *(int64_t*)((char*)(*(int64_t*)(call_15_2)) - 0x18)), /* sret_x8= */ sp);
        auto call_15_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
        auto vcall_15_5 = call_15_4->vfunc_7(10);
        x20 = (int64_t)(call_15_2);
        x21 = (int64_t)(((int32_t)(vcall_15_5)));
        goto loc_16abed4;
        loc_16abf3c:
        sub_6373f4(std_cerr);
        auto call_21_2 = exit@plt(1);
        x0 = (int64_t)(call_21_2);
        std_locale_locale_dtor@plt(sp);
        sub_1b8abe4(x0);
        // 0x16abcec..0x16abf68: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x16abf68 (24 bytes, 6 instructions, role=helper_d10, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16abf68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)(arg0) = ((int32_t)(arg1));
        *(int32_t*)((char*)(arg0) + 0x4) = ((int32_t)(arg2));
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        return;
        // 0x16abf68..0x16abf80: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16abf80 (32 bytes, 8 instructions, role=helper_d9, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16abf80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(double*)(arg0) = 6.365987375e-314;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        return;
        // 0x16abf80..0x16abfa0: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16abfa0 (708 bytes, 177 instructions, role=helper_d9, classCallers=4)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16abfa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0;
        x1 = (int64_t)(*(int32_t*)(arg0));
        x19 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x1))) >= (uint64_t)(255)) {
            auto call_1_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_1_2 = sub_66fbc0(call_1_1, "Near cache size ", 16);
            auto call_1_3 = sub_85ff68(call_1_2, *(int32_t*)(arg0));
            auto call_1_4 = sub_66fbc0(call_1_3, " is invalid", 11);
            std_ios_base_getloc@plt((call_1_4 + *(int64_t*)((char*)(*(int64_t*)(call_1_4)) - 0x18)), /* sret_x8= */ sp);
            auto call_1_6 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_1_7 = call_1_6->vfunc_7(10);
            x19 = (int64_t)(call_1_4);
            x20 = (int64_t)(((int32_t)(vcall_1_7)));
        } else {
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x4));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(255)) {
                auto call_3_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
                auto call_3_2 = sub_66fbc0(call_3_1, "Same cache size ", 16);
                auto call_3_3 = sub_85ff68(call_3_2, *(int32_t*)((char*)(arg0) + 0x4));
                auto call_3_4 = sub_66fbc0(call_3_3, " is invalid", 11);
                std_ios_base_getloc@plt((call_3_4 + *(int64_t*)((char*)(*(int64_t*)(call_3_4)) - 0x18)), /* sret_x8= */ sp);
                auto call_3_6 = std_locale_use_facet@plt(sp, std_ctype_char_id);
                auto vcall_3_7 = call_3_6->vfunc_7(10);
                x19 = (int64_t)(call_3_4);
                x20 = (int64_t)(((int32_t)(vcall_3_7)));
            } else {
                if (((int32_t)((((int32_t)x8) + ((int32_t)x1)))) < 255) goto loc_16ac1e8;
                auto call_5_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
                auto call_5_2 = sub_66fbc0(call_5_1, "Using near cache size ", 22);
                auto call_5_3 = sub_85ff68(call_5_2, *(int32_t*)(arg0));
                auto call_5_4 = sub_66fbc0(call_5_3, " and same cache size ", 21);
                auto call_5_5 = sub_85ff68(call_5_4, *(int32_t*)((char*)(arg0) + 0x4));
                auto call_5_6 = sub_66fbc0(call_5_5, " would exceed maximum number of COPY modes (", 44);
                auto call_5_7 = sub_85ff68(call_5_6, 0x100);
                auto call_5_8 = sub_66fbc0(call_5_7, ")", 1);
                std_ios_base_getloc@plt((call_5_8 + *(int64_t*)((char*)(*(int64_t*)(call_5_8)) - 0x18)), /* sret_x8= */ sp);
                auto call_5_10 = std_locale_use_facet@plt(sp, std_ctype_char_id);
                auto vcall_5_11 = call_5_10->vfunc_7(10);
                x19 = (int64_t)(call_5_8);
                x20 = (int64_t)(((int32_t)(vcall_5_11)));
            }
        }
        std_locale_locale_dtor@plt(sp);
        sub_c60adc(x19, ((int32_t)x20));
        sub_6373f4(x19);
        if (((int32_t)(*(uint8_t*)(0x25a5c98))) == 0) {
            x0 = 0;
            loc_16ac1c4: // loop header
            return x0;
        }
        sub_6373f4(std_cerr);
        auto call_16_2 = exit@plt(1);
        x0 = (int64_t)(call_16_2);
        loc_16ac250:
        std_locale_locale_dtor@plt(sp);
        sub_1b8abe4(x0);
        loc_16ac1e8:
        if (((int32_t)x1) >= 1) {
            local_0 = 0;
            sub_16ac264((arg0 + 16), x1, sp);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x4));
        }
        if (((int32_t)x8) >= 1) {
            local_0 = 0;
            sub_16ac264((arg0 + 40), ((int32_t)((((int32_t)x8) << 8))), sp);
        }
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        x0 = 1;
        goto loc_16ac1c4;
        // 0x16abfa0..0x16ac264: 177 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x16ac264 (596 bytes, 149 instructions, role=helper_d10, classCallers=4)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16ac264(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x20 = 0;
        double d0 = 0.0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg0);
        if ((uint64_t)(((int64_t)((x8 - x0)) >> 2)) < (uint64_t)(arg1)) {
            if (x0 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x0;
                operator_delete@plt(x0);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            if (((uint64_t)(arg1) >> 62) == 0) {
                if ((uint64_t)(((int64_t)(x8) >> 2)) > (uint64_t)(0x1ffffffffffffffe)) goto loc_16ac314;
                bool cond_5 = ((uint64_t)(((int64_t)(x8) >> 1)) < (uint64_t)(arg1));
                int64_t prev_x8_5 = x8;
                x8 = (int64_t)(arg1);
                x9 = (int64_t)(((int64_t)(prev_x8_5) >> 1));
                if (cond_5) goto loc_16ac318;
                x8 = (int64_t)(x9);
                if (((uint64_t)(x8) >> 62) == 0) goto loc_16ac318;
            }
            throw_length_error_0x5ac8b8(arg0);
        }
        auto v8_1 = (((uint64_t)(((int64_t)((*(int64_t*)((arg0 + 0x8)) - x0)) >> 2)) < (uint64_t)(arg1)) ? ((int64_t)((*(int64_t*)((arg0 + 0x8)) - x0)) >> 2) : arg1);
        x8 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        x9 = (int64_t)(((int64_t)((*(int64_t*)((arg0 + 0x8)) - x0)) >> 2));
        x10 = (int64_t)(v8_1);
        x20 = (int64_t)((arg0 + 0x8));
        if (x10 != 0) {
            if ((uint64_t)(x10) < (uint64_t)(8)) {
                x11 = (int64_t)(x0);
            } else {
                if ((uint64_t)((arg2 + 1)) > (uint64_t)(x0)) {
                    x11 = (int64_t)(x0);
                    if ((uint64_t)((x11 + (x10 << 2))) > (uint64_t)(arg2)) goto loc_16ac3bc;
                }
                x11 = (int64_t)((x0 + ((x10 & 0xfffffffffffffff8) << 2)));
                x12 = (int64_t)((x10 & 0xfffffffffffffff8));
                x13 = (int64_t)((x10 - (x10 & 0xfffffffffffffff8)));
                x14 = (int64_t)((x0 + 16));
                x15 = (int64_t)((x10 & 0xfffffffffffffff8));
                d0 = (double)(simd_splat(*(float*)((char*)(arg2) + 0)));
                do {
                    *(__int128*)((char*)(x14) - 0x10) = d0;
                    *(__int128*)(x14) = d0;
                    x14 = (int64_t)((x14 + 32));
                    x15 = (int64_t)((x15 - 8));
                } while (x15 != 0);
                bool cond_20 = (x10 == x12);
                x10 = (int64_t)(x13);
                if (cond_20) goto loc_16ac3cc;
            }
            loc_16ac3bc: // loop header
            *(int32_t*)(x11) = ((int32_t)(*(int32_t*)(arg2)));
            x10 = (int64_t)((x10 - 1));
            x11 = (int64_t)((x11 + 0x4));
            if (x10 != 0) goto loc_16ac3bc;
        }
        loc_16ac3cc:
        if ((uint64_t)(x9) < (uint64_t)(arg1)) {
            x9 = (int64_t)((arg1 - x9));
            if ((uint64_t)(x9) >= (uint64_t)(8)) goto loc_16ac3f4;
            x10 = (int64_t)(x8);
            x11 = (int64_t)(x9);
            goto loc_16ac444;
        }
        x9 = (int64_t)((x0 + (arg1 << 2)));
        loc_16ac4a4:
        *(int64_t*)(x20) = x9;
        return x0;
        loc_16ac314:
        x8 = 0x3fffffffffffffff;
        loc_16ac318:
        auto call_12_1 = operator_new@plt((x8 << 2));
        *(int64_t*)((arg0 + 0x8)) = call_12_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_12_1 + (x8 << 2));
        *(int64_t*)(arg0) = call_12_1;
        x0 = (int64_t)(call_12_1);
        x8 = (int64_t)((arg0 + 0x8));
        x9 = (int64_t)(call_12_1);
        x10 = (int64_t)(arg1);
        if ((uint64_t)(x10) >= (uint64_t)(8)) {
            if ((uint64_t)(x0) < (uint64_t)((arg2 + 1))) {
                if ((uint64_t)((x0 + (arg1 << 2))) > (uint64_t)(arg2)) {
                    x9 = (int64_t)(x0);
                    x10 = (int64_t)(arg1);
                    goto loc_16ac48c;
                }
            }
            x9 = (int64_t)((x0 + ((arg1 & 0xfffffffffffffff8) << 2)));
            x10 = (int64_t)((arg1 - (arg1 & 0xfffffffffffffff8)));
            x11 = (int64_t)((arg1 & 0xfffffffffffffff8));
            x12 = (int64_t)((x0 + 16));
            x13 = (int64_t)((arg1 & 0xfffffffffffffff8));
            d0 = (double)(simd_splat(*(float*)((char*)(arg2) + 0)));
            do {
                *(__int128*)((char*)(x12) - 0x10) = d0;
                *(__int128*)(x12) = d0;
                x12 = (int64_t)((x12 + 32));
                x13 = (int64_t)((x13 - 8));
            } while (x13 != 0);
            if (x11 == arg1) goto loc_16ac49c;
        }
        loc_16ac48c: // loop header
        *(int32_t*)(x9) = ((int32_t)(*(int32_t*)(arg2)));
        x9 = (int64_t)((x9 + 0x4));
        x10 = (int64_t)((x10 - 1));
        if (x10 != 0) goto loc_16ac48c;
        loc_16ac49c:
        x9 = (int64_t)((x0 + (arg1 << 2)));
        x20 = (int64_t)(x8);
        goto loc_16ac4a4;
        loc_16ac3f4:
        if ((uint64_t)((arg2 + 1)) > (uint64_t)(x8)) {
            x10 = (int64_t)(x8);
            x11 = (int64_t)(x9);
            if ((uint64_t)((x10 + (x11 << 2))) > (uint64_t)(arg2)) goto loc_16ac444;
        }
        x10 = (int64_t)((x8 + ((x9 & 0xfffffffffffffff8) << 2)));
        x11 = (int64_t)((x9 - (x9 & 0xfffffffffffffff8)));
        x12 = (int64_t)((x9 & 0xfffffffffffffff8));
        x13 = (int64_t)((x8 + 16));
        x14 = (int64_t)((x9 & 0xfffffffffffffff8));
        d0 = (double)(simd_splat(*(float*)((char*)(arg2) + 0)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = d0;
            *(__int128*)(x13) = d0;
            x13 = (int64_t)((x13 + 32));
            x14 = (int64_t)((x14 - 8));
        } while (x14 != 0);
        if (x9 != x12) {
            loc_16ac444: // loop header
            *(int32_t*)(x10) = ((int32_t)(*(int32_t*)(arg2)));
            x10 = (int64_t)((x10 + 0x4));
            x11 = (int64_t)((x11 - 1));
            if (x11 != 0) goto loc_16ac444;
        }
        x9 = (int64_t)((x8 + (x9 << 2)));
        goto loc_16ac4a4;
        // 0x16ac264..0x16ac4b8: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 39 basic blocks (0 unwind)
    }

    // helper @ 0x16ac80c (1152 bytes, 288 instructions, role=helper_d11, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16ac80c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x4 = (int64_t)(arg4);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(((int32_t)(arg2)));
        if ((((int32_t)(x21)) & (1ULL << 31)) == 0) {
            local_8 = (int64_t)(*(int64_t*)(arg3));
            x9 = (int64_t)(*(int64_t*)(arg3));
            if ((uint64_t)(x9) >= (uint64_t)(x4)) goto loc_16ac9a8;
            x8 = (int64_t)((((int32_t)(*(int32_t*)(arg0))) + 2));
            x10 = (int64_t)(*(int32_t*)(arg0));
            if ((uint64_t)(((int32_t)((((int32_t)(x8)) & 255)))) <= (uint64_t)(((uint8_t)(((int32_t)x23))))) {
                if ((uint64_t)(((int32_t)((((int32_t)((((int32_t)((((int32_t)x10) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4)))))) + 1))) & 255)))) >= (uint64_t)(((uint8_t)(((int32_t)x23))))) goto loc_16ac9d8;
            }
            auto call_4_1 = sub_178e994(x4, &local_8);
            x19 = (int64_t)(((int32_t)(call_4_1)));
            if (((int32_t)(x19)) == -2) goto loc_16ac9ac;
            if (((int32_t)x19) != -1) goto loc_16aca78;
            auto call_6_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_6_2 = sub_66fbc0(call_6_1, "Found invalid variable-length integer as encoded address value", 62);
            std_ios_base_getloc@plt((call_6_2 + *(int64_t*)((char*)(*(int64_t*)(call_6_2)) - 0x18)), /* sret_x8= */ &local_10);
            auto call_6_4 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
            auto vcall_6_5 = call_6_4->vfunc_7(10);
            x19 = (int64_t)(call_6_2);
            x20 = (int64_t)(((int32_t)(vcall_6_5)));
            goto loc_16ac974;
        }
        auto call_7_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
        auto call_7_2 = sub_66fbc0(call_7_1, "DecodeAddress was passed a negative value for here_address: ", 60);
        auto call_7_3 = sub_85ff68(call_7_2, ((int32_t)x21));
        std_ios_base_getloc@plt((call_7_3 + *(int64_t*)((char*)(*(int64_t*)(call_7_3)) - 0x18)), /* sret_x8= */ &local_10);
        auto call_7_5 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
        auto vcall_7_6 = call_7_5->vfunc_7(10);
        x19 = (int64_t)(call_7_3);
        x20 = (int64_t)(((int32_t)(vcall_7_6)));
        loc_16ac974: // loop header
        std_locale_locale_dtor@plt(&local_10);
        sub_c60adc(x19, ((int32_t)x20));
        sub_6373f4(x19);
        if (((int32_t)(*(uint8_t*)(0x25a5c98))) == 0) {
            x19 = -1;
            loc_16ac9ac: // loop header
            return ((int32_t)x19);
        }
        sub_6373f4(std_cerr);
        auto call_30_2 = exit@plt(1);
        x0 = (int64_t)(call_30_2);
        loc_16acc78:
        std_locale_locale_dtor@plt(&local_10);
        sub_1b8abe4(x0);
        loc_16ac9a8:
        x19 = 0xfffffffe;
        goto loc_16ac9ac;
        loc_16ac9d8:
        local_8 = (int64_t)((x9 + 0x1));
        auto v13_1 = (((uint32_t)(((int32_t)(*(uint8_t*)(x9)))) & ~0xffffff00ULL) | ((((uint32_t)(((int32_t)((((int32_t)((((int32_t)x23) & 255))) - ((uint8_t)(((int32_t)x8))))))) & 0xffffffULL)) << 8));
        auto v13_2 = *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x28)) + (((int64_t)(int32_t)(((int32_t)(v13_1)))) << 2));
        x19 = (int64_t)(v13_2);
        if ((((int32_t)(x19)) & (1ULL << 31)) != 0) {
            loc_16ac9f8: // loop header
            auto call_14_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_14_2 = sub_66fbc0(call_14_1, "Decoded address ", 16);
            auto call_14_3 = sub_85ff68(call_14_2, ((int32_t)x19));
            auto call_14_4 = sub_66fbc0(call_14_3, " is invalid", 11);
            std_ios_base_getloc@plt((call_14_4 + *(int64_t*)((char*)(*(int64_t*)(call_14_4)) - 0x18)), /* sret_x8= */ &local_10);
            auto call_14_6 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
            auto vcall_14_7 = call_14_6->vfunc_7(10);
            x19 = (int64_t)(call_14_4);
            x20 = (int64_t)(((int32_t)(vcall_14_7)));
            goto loc_16ac974;
        }
        loc_16aca90: // loop header
        if (((int32_t)x19) < ((int32_t)x21)) {
            *(int64_t*)(arg3) = local_8;
            if (((int32_t)(*(int32_t*)(arg0))) >= 1) {
                *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (*(int32_t*)((char*)(arg0) + 0x8) << 2)) = ((int32_t)x19);
                auto v21_1 = ((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) + 1)))) / (int32_t)(((int32_t)(*(int32_t*)(arg0)))));
                auto v21_2 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) + 1))) - (((int32_t)(v21_1)) * ((int32_t)(*(int32_t*)(arg0)))));
                *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(v21_2));
            }
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x4));
            if (((int32_t)(x8)) < 1) goto loc_16ac9ac;
            auto v23_1 = (((int32_t)x19) - (((int32_t)(((int32_t)(((int32_t)x19)) / (int32_t)(((int32_t)((((int32_t)x8) << 8))))))) * ((int32_t)((((int32_t)x8) << 8)))));
            *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x28)) + (((int64_t)(int32_t)(((int32_t)(v23_1)))) << 2)) = ((int32_t)x19);
            goto loc_16ac9ac;
        }
        auto call_24_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
        auto call_24_2 = sub_66fbc0(call_24_1, "Decoded address (", 17);
        auto call_24_3 = sub_85ff68(call_24_2, ((int32_t)x19));
        auto call_24_4 = sub_66fbc0(call_24_3, ") is beyond location in target file (", 37);
        auto call_24_5 = sub_85ff68(call_24_4, ((int32_t)x21));
        auto call_24_6 = sub_66fbc0(call_24_5, ")", 1);
        std_ios_base_getloc@plt((call_24_6 + *(int64_t*)((char*)(*(int64_t*)(call_24_6)) - 0x18)), /* sret_x8= */ &local_10);
        auto call_24_8 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
        auto vcall_24_9 = call_24_8->vfunc_7(10);
        x19 = (int64_t)(call_24_6);
        x20 = (int64_t)(((int32_t)(vcall_24_9)));
        goto loc_16ac974;
        loc_16aca78:
        x8 = (int64_t)((((int32_t)x23) & 255));
        if (x8 != 0) {
            if (((int32_t)x8) != 1) goto loc_16acb8c;
            x19 = (int64_t)((((int32_t)x21) - ((int32_t)x19)));
        }
        if ((((int32_t)x19) & (1ULL << 31)) != 0) goto loc_16ac9f8;
        goto loc_16aca90;
        loc_16acb8c:
        if ((uint64_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg0))) + 2))) & 255)))) > (uint64_t)(((uint8_t)(((int32_t)x23))))) {
            auto v26_1 = *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x10) + (((uint32_t)(((int32_t)((((int32_t)x23) & 255))))) << 2))) - 0x8);
            x19 = (int64_t)((((int32_t)(v26_1)) + ((int32_t)x19)));
            if ((((int32_t)(x19)) & (1ULL << 31)) == 0) goto loc_16aca90;
            goto loc_16ac9f8;
        }
        auto call_28_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
        auto call_28_2 = sub_66fbc0(call_28_1, "Invalid mode value (", 20);
        auto call_28_3 = sub_85ff68(call_28_2, (((int32_t)x23) & 255));
        auto call_28_4 = sub_66fbc0(call_28_3, ") passed to DecodeAddress; maximum mode value = ", 48);
        auto v28_5 = (((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg0))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4)))))) + 1))) & 255);
        auto call_28_6 = sub_85ff68(call_28_4, v28_5);
        std_ios_base_getloc@plt((call_28_6 + *(int64_t*)((char*)(*(int64_t*)(call_28_6)) - 0x18)), /* sret_x8= */ &local_10);
        auto call_28_8 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
        auto vcall_28_9 = call_28_8->vfunc_7(10);
        x19 = (int64_t)(call_28_6);
        x20 = (int64_t)(((int32_t)(vcall_28_9)));
        goto loc_16ac974;
        // 0x16ac80c..0x16acc8c: 288 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (3 unwind)
    }

    // helper @ 0x173d47c (8 bytes, 2 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173d47c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(__builtin_bswap64((uint64_t)(arg0))); // 0x173d47c
        return x0;
        // 0x173d47c..0x173d484: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x173d484 (8 bytes, 2 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173d484(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(__builtin_bswap32((uint32_t)(((int32_t)(arg0))))); // 0x173d484
        return x0;
        // 0x173d484..0x173d48c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x173d4a0 (8 bytes, 2 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173d4a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(__builtin_bswap32((uint32_t)(((int32_t)(arg0))))); // 0x173d4a0
        return x0;
        // 0x173d4a0..0x173d4a8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x178e994 (104 bytes, 26 instructions, role=helper_d11, classCallers=3)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_178e994(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(arg0);
        if (x8 != 0) {
            x9 = (int64_t)(*(int64_t*)(x1));
            if ((uint64_t)(x9) < (uint64_t)(x8)) {
                x10 = 0xffffff;
                x11 = 0;
                do {
                    x0 = (int64_t)((((int32_t)((((int32_t)(*(uint8_t*)(x9))) & 127))) | ((int32_t)x11)));
                    if ((((int32_t)(*(uint8_t*)(x9))) & (1ULL << 7)) == 0) {
                        *(int64_t*)(x1) = (x9 + 1);
                        return x0;
                    }
                    if (((int32_t)x0) > ((int32_t)x10)) {
                        return -1;
                    }
                    x9 = (int64_t)((x9 + 1));
                    x11 = (int64_t)((((int32_t)x0) << 7));
                } while ((uint64_t)(x9) < (uint64_t)(x8));
            }
            return 0xfffffffe;
        }
        return -1;
        // 0x178e994..0x178e9fc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x178edf8 (104 bytes, 26 instructions, role=helper_d13, classCallers=3)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_178edf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(arg0);
        if (x8 != 0) {
            x9 = (int64_t)(*(int64_t*)(x1));
            if ((uint64_t)(x9) < (uint64_t)(x8)) {
                x10 = 0xffffffffffffff;
                x11 = 0;
                do {
                    x0 = (int64_t)((x11 | (((int32_t)(*(uint8_t*)(x9))) & 127)));
                    if ((((int32_t)(*(uint8_t*)(x9))) & (1ULL << 7)) == 0) {
                        *(int64_t*)(x1) = (x9 + 1);
                        return x0;
                    }
                    if (x0 > x10) {
                        return 0xffffffffffffffff;
                    }
                    x9 = (int64_t)((x9 + 1));
                    x11 = (int64_t)((x0 << 7));
                } while ((uint64_t)(x9) < (uint64_t)(x8));
            }
            return 0xfffffffffffffffe;
        }
        return 0xffffffffffffffff;
        // 0x178edf8..0x178ee60: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (6 slots of 0x24cb898) ---
    //   [0] 0x139d5c0  own implementation (rendered above); introduced by ContentPatcher; deleting destructor (calls operator delete)
    //   [1] 0x139d730  own implementation (rendered above); introduced by ContentPatcher; deleting destructor (calls operator delete)
    //   [2] 0x139c5c4  own implementation (rendered above); introduced by ContentPatcher
    //   [3] 0x139c5c8  own implementation (rendered above); introduced by ContentPatcher
    //   [4] 0x139c76c  own implementation (rendered above); introduced by ContentPatcher
    //   [5] 0x139c94c  own implementation (rendered above); introduced by ContentPatcher
};
