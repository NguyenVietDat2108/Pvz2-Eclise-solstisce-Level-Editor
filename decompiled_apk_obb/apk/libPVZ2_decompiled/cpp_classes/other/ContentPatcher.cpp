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
    // helper @ 0x139a98c (316 bytes, 79 instructions, role=helper_d1, classCallers=2)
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

    // helper @ 0x139aac8 (388 bytes, 97 instructions, role=helper_d2, classCallers=2)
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

    // helper @ 0x14e44cc (16 bytes, 4 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e44cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x10)))->vfunc_79();
        // 0x14e44cc..0x14e44dc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14e4d50 (16 bytes, 4 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e4d50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x28)))->vfunc_40();
        // 0x14e4d50..0x14e4d60: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1618498 (272 bytes, 68 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    static auto sub_1618498(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(16);
        *(int64_t*)(call_0_1) = arg0;
        *(int64_t*)((char*)(call_0_1) + 0x8) = arg1;
        pthread_attr_init@plt(&local_10);
        pthread_attr_setstacksize@plt(&local_10, 0x10000);
        pthread_attr_setdetachstate@plt(&local_10, 1);
        pthread_create@plt(&local_8, &local_10, g_data_0x16185a8, call_0_1);
        pthread_attr_destroy@plt(&local_10);
        x19 = (int64_t)(((int32_t)(arg2)));
        if ((uint64_t)(((int32_t)(x19))) <= (uint64_t)(4)) {
            s8 = (float)(*(float*)((char*)(g_data_0x1c53810) + (((int64_t)(int32_t)(((int32_t)x19))) << 2)));
        } else {
            s8 = (float)(0.5f);
        }
        auto call_3_1 = sched_get_priority_min@plt(0);
        auto call_3_2 = sched_get_priority_max@plt(0);
        float fv3_3 = (s8 * ((float)((int32_t)(((int32_t)((((int32_t)(call_3_2)) - ((int32_t)(((int32_t)(call_3_1)))))))))));
        auto call_3_4 = pthread_setschedparam@plt(local_8, 0, sp, (fv3_3 + ((float)((int32_t)(((int32_t)(((int32_t)(call_3_1)))))))), fv3_3);
        x0 = (int64_t)(call_3_4);
        return x0;
        // 0x1618498..0x16185a8: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1653784 (232 bytes, 58 instructions, role=helper_d1, classCallers=1)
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

    // helper @ 0x1653a20 (60 bytes, 15 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1653a20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        pthread_mutex_lock@plt((arg0 + 100));
        pthread_mutex_unlock@plt((arg0 + 100));
        return ((int32_t)(*(int32_t*)((char*)(arg0) + 0x90)));
        // 0x1653a20..0x1653a5c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (6 slots of 0x24cb898) ---
    //   [0] 0x139d5c0  own implementation (rendered above); introduced by ContentPatcher; deleting destructor (calls operator delete)
    //   [1] 0x139d730  own implementation (rendered above); introduced by ContentPatcher; deleting destructor (calls operator delete)
    //   [2] 0x139c5c4  own implementation (rendered above); introduced by ContentPatcher
    //   [3] 0x139c5c8  own implementation (rendered above); introduced by ContentPatcher
    //   [4] 0x139c76c  own implementation (rendered above); introduced by ContentPatcher
    //   [5] 0x139c94c  own implementation (rendered above); introduced by ContentPatcher
};
