// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PVZ2UILevelSummary | VTable: 0x238f290 (94 virtual slots) | type_info 0x238f580
// C++ name: PVZ2UILevelSummary
// Inheritance (RTTI primary bases): PVZ2UILevelSummary -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class PVZ2UILevelSummary : public Sexy_Widget {
public:
    // Member Fields (12 RtClass / accessed offsets):
    int32_t i32_4c; // +0x4c
    int32_t i32_50; // +0x50
    int32_t i32_b8; // +0xb8
    uint8_t u8_c0; // +0xc0
    int64_t ptr_c8; // +0xc8
    int64_t ptr_d0; // +0xd0
    int64_t ptr_d8; // +0xd8
    int64_t ptr_e0; // +0xe0
    int64_t ptr_f0; // +0xf0
    int64_t ptr_108; // +0x108
    int64_t ptr_110; // +0x110
    int64_t ptr_120; // +0x120

    // vtable[2] @ 0x6ee388 (508 bytes, 127 instructions) - deleting destructor (calls operator delete)
    // strings: ["UI_AwardDialog","UI_Rift_Common"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_PVZ2UILevelSummary;
        std::string sso_0 = "UI_AwardDialog";
        sub_ce41dc(sp);
        auto call_2_1 = sub_6300f4();
        if (((call_2_1) & 1) != 0) {
            sso_0 = "UI_Rift_Common";
            sub_ce41dc(sp);
        }
        x0 = (int64_t)(this->ptr_120);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_108);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_110);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_108);
                goto loc_6ee490;
            }
            x0 = (int64_t)(x21);
            loc_6ee490:
            this->ptr_110 = x21;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_f0);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_d8);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_e0);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_d8);
                goto loc_6ee4e4;
            }
            x0 = (int64_t)(x21);
            loc_6ee4e4:
            this->ptr_e0 = x21;
            operator_delete@plt(x0);
        }
        if (((this->u8_c0) & 1) != 0) {
            operator_delete@plt(this->ptr_d0);
        }
        auto call_29_1 = Sexy_Widget_vfunc_2_0x14cbea0(this);
        x0 = (int64_t)(call_29_1);
        return x0;
        // 0x6ee388..0x6ee584: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 36 basic blocks (2 unwind)
    }

    // vtable[3] @ 0x6ee584 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PVZ2UILevelSummary_vfunc_2_0x6ee388(this);
        return operator_delete@plt(this);
        // 0x6ee584..0x6ee5a8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x6ee5a8 (464 bytes, 116 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_10 = 0, local_20 = 0;
        sub_154e9ac(arg1);
        sub_1551be4(arg1);
        auto call_0_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        auto call_0_4 = sub_78dc64(*(int64_t*)(0x2575978));
        auto call_0_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        auto call_0_6 = sub_6d0e74(*(int64_t*)(0x25a4618), -100);
        auto call_0_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 50);
        local_20 = 0;
        local_10 = 0;
        x8 = (int64_t)((this + 0xc0));
        x21 = (int64_t)(call_0_4);
        x22 = (int64_t)(((int32_t)(call_0_3)));
        x23 = (int64_t)(((int32_t)(call_0_5)));
        x24 = (int64_t)(((int32_t)(call_0_6)));
        x25 = (int64_t)(((int32_t)(call_0_7)));
        x27 = (int64_t)(this->i32_4c);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(x8);
        } else {
            sub_5b5b84(&local_10, this->ptr_d0, this->ptr_c8);
        }
        sub_153bc90(sp, 1);
        sub_16b3df4(x21, arg1, &local_10, 1, 1, sp, 0, ((float)((int32_t)x23)), ((float)((int32_t)x24)), ((float)((int32_t)(((int32_t)((((int32_t)x27) - ((int32_t)x22))))))), ((float)((int32_t)x25)));
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x8 = (int64_t)(this->vtable);
        if (this->ptr_108 != this->ptr_110) {
            this->vfunc_93(arg1);
        } else {
            this->vfunc_92(arg1);
        }
        auto call_8_1 = sub_154eb48(arg1);
        x0 = (int64_t)(call_8_1);
        return x0;
        // 0x6ee5a8..0x6ee778: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // vtable[92] @ 0x6ee778 (1900 bytes, 475 instructions)
    // strings: ["[","[","[","%","{"]
    // floats: [0.5]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s2 = 0.0f, s3 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_5c = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d4 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f8 = 0;
        local_20 = (int64_t)(arg1);
        sub_153bb9c(&local_f8, 0x25758c8);
        sub_153bc90(&local_e8, 2);
        local_d8 = 0;
        local_e0 = 0;
        local_d0 = 0;
        auto v0_3 = (((int64_t)((*(int64_t*)((char*)((this + 0xd8)) + 0x8) - *(int64_t*)((this + 0xd8)))) >> 3) * 0xaaaaaaaaaaaaaaab);
        x8 = (int64_t)(v0_3);
        x19 = (int64_t)(&local_b8);
        x21 = (int64_t)((this + 0xd8));
        if (x8 != 2) {
            if (x8 != 1) goto loc_6ee858;
            sub_14a2f54("[", /* sret_x8= */ &local_b8);
            if (((local_d0) & 1) != 0) goto loc_6ee8c8;
            local_d4 = 0;
            local_d0 = 0;
            goto loc_6ee8d4;
        }
        sub_14a2f54("[", /* sret_x8= */ &local_b8);
        if (((local_d0) & 1) == 0) {
            local_d4 = 0;
            local_d0 = 0;
        } else {
            *(int32_t*)(local_e0) = 0;
            local_d8 = 0;
        }
        sub_5b5f6c(&local_d0, 0);
        loc_6ee8fc:
        local_e0 = (int64_t)(local_c8);
        *(__int128*)(&local_d0) = *(__int128*)(x19);
        loc_6ee90c: // loop header
        auto call_13_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 0xfffffff1);
        auto call_13_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 240);
        auto call_13_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 30);
        auto call_13_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 15);
        auto call_13_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 240);
        auto v13_6 = (((int32_t)((((int32_t)(((int32_t)(call_13_1)))) + ((int32_t)(this->i32_50))))) - ((int32_t)(((int32_t)(call_13_2)))));
        local_b8 = (int64_t)(((int32_t)(((int32_t)(call_13_4)))));
        local_c0 = (int64_t)(((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(((int32_t)(call_13_3))))))));
        auto call_13_7 = sub_5e7aa4(g_data_0x256de10);
        sub_155e748(local_20, &local_b8, call_13_7);
        auto call_13_9 = sub_78dc64(*(int64_t*)(0x2575978));
        auto call_13_10 = sub_6d0e74(*(int64_t*)(0x25a4618), 15);
        auto call_13_11 = sub_6d0e74(*(int64_t*)(0x25a4618), 65);
        local_70 = 0;
        local_80 = 0;
        x19 = 0x25a4618;
        x22 = (int64_t)(call_13_9);
        x23 = (int64_t)(((int32_t)(call_13_10)));
        x24 = (int64_t)(((int32_t)(call_13_11)));
        x26 = (int64_t)(v13_6);
        x27 = (int64_t)((((int32_t)(this->i32_4c)) - ((int32_t)(((int32_t)(call_13_3))))));
        if (((local_d0) & 1) == 0) {
            local_80 = (int64_t)(local_e0);
            *(__int128*)(&local_70) = *(__int128*)(&local_d0);
        } else {
            sub_5b5b84(&local_70, local_e0, local_d8);
        }
        sub_153bc90(&local_60, 1);
        sub_16b3df4(x22, local_20, &local_70, 1, 1, &local_60, 0, ((float)((int32_t)x23)), ((float)((int32_t)x26)), ((float)((int32_t)x27)), ((float)((int32_t)x24)));
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        auto call_18_1 = sub_5d7904(g_data_0x256de60);
        auto call_18_2 = sub_6d0e74(*(int64_t*)(x19), 15);
        auto call_18_3 = sub_6d0e74(*(int64_t*)(x19), 30);
        local_88 = 0;
        local_5c = 0;
        local_b8 = 0;
        local_c0 = 0;
        local_c8 = 0;
        auto call_18_4 = sub_78dc64(*(int64_t*)(0x25759b8));
        auto call_18_5 = sub_6d0e74(*(int64_t*)(x19), 158);
        auto v18_6 = (((int32_t)((((int32_t)x27) - ((int32_t)(((int32_t)(call_18_3))))))) - ((int32_t)((((int32_t)(((int32_t)(call_18_2)))) + ((int32_t)(*(int32_t*)((char*)(call_18_1) + 0x48)))))));
        auto call_18_7 = sub_a3cc60(call_18_4, this, ((int32_t)(v18_6)), ((int32_t)(call_18_5)), &local_88, &local_5c, &local_b8);
        local_18 = (int64_t)(call_18_7);
        auto call_18_8 = sub_6d0e74(*(int64_t*)(x19), 65);
        auto call_18_9 = sub_6d0e74(*(int64_t*)(x19), 240);
        auto call_18_10 = sub_6d0e74(*(int64_t*)(x19), 65);
        auto v18_11 = ((((int32_t)((((int32_t)((((int32_t)(((int32_t)(call_18_9)))) - ((int32_t)(call_18_10))))) - ((int32_t)(local_5c))))) >= 0) ? ((int32_t)((((int32_t)((((int32_t)(((int32_t)(call_18_9)))) - ((int32_t)(call_18_10))))) - ((int32_t)(local_5c))))) : (((int32_t)((((int32_t)((((int32_t)(((int32_t)(call_18_9)))) - ((int32_t)(call_18_10))))) - ((int32_t)(local_5c))))) + 1));
        auto call_18_12 = sub_6d0e74(*(int64_t*)(x19), 15);
        auto call_18_13 = sub_6d0e74(*(int64_t*)(x19), 15);
        auto v18_14 = ((((int32_t)((((int32_t)(v18_6)) - ((int32_t)(local_88))))) >= 0) ? ((int32_t)((((int32_t)(v18_6)) - ((int32_t)(local_88))))) : (((int32_t)((((int32_t)(v18_6)) - ((int32_t)(local_88))))) + 1));
        x0 = (int64_t)(call_18_13);
        x8 = (int64_t)(this->ptr_d8);
        x9 = (int64_t)(this->ptr_e0);
        x10 = (int64_t)(v18_14);
        x24 = (int64_t)(((int32_t)(call_18_8)));
        x25 = (int64_t)(((int32_t)(call_18_12)));
        x27 = (int64_t)(v18_11);
        x28 = (int64_t)((((int32_t)(((int32_t)(call_18_2)))) + ((int32_t)(*(int32_t*)((char*)(call_18_1) + 0x48)))));
        if (x9 == x8) {
            loc_6eeb54: // loop header
            x0 = (int64_t)(local_b8);
            if (x0 != 0) {
                local_c0 = (int64_t)(x0);
                auto call_20_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_20_1);
            }
            if (((local_d0) & 1) != 0) {
                auto call_22_1 = operator_delete@plt(local_e0);
                x0 = (int64_t)(call_22_1);
            }
            return x0;
        }
        auto v25_1 = (((int32_t)((((int32_t)((((int32_t)x0) + ((int32_t)x25)))) + ((int32_t)(((int32_t)x10)) >> 1)))) + ((int32_t)x28));
        x22 = 0;
        x23 = 0;
        x24 = (int64_t)((((int32_t)((((int32_t)x24) + ((int32_t)x26)))) + ((int32_t)(((int32_t)x27)) >> 1)));
        x25 = (int64_t)((((int32_t)((((int32_t)x0) + ((int32_t)x25)))) + ((int32_t)(((int32_t)x10)) >> 1)));
        s8 = (float)(((float)((int32_t)(((int32_t)(v25_1))))));
        s11 = (float)(0.5f);
        do {
            x10 = (int64_t)(*(uint8_t*)((char*)(x8) + x22));
            if (((x10) & 1) == 0) {
                if (((uint64_t)(x10) >> 1) != 0) goto loc_6eebf8;
                goto loc_6eed74;
            }
            if (*(int64_t*)((char*)((x8 + x22)) + 0x8) != 0) {
                loc_6eebf8:
                sub_78dc64(*(int64_t*)(0x25759b8));
                auto call_30_2 = sub_16b5470();
                auto call_30_3 = sub_5d7904(g_data_0x256de60);
                auto call_30_4 = sub_5e7aa4(g_data_0x256de60);
                s0 = (float)(simd_scvtf(*(float*)((char*)(call_30_3) + 0x4c))); // 0x6eec30
                sub_154fec4(local_20, call_30_4, ((int32_t)x25), ((int32_t)(((int32_t)((((call_30_2 - s0) * s11) + ((float)((int32_t)x24))))))), (((call_30_2 - s0) * s11) + ((float)((int32_t)x24))));
                x26 = (int64_t)(((int32_t)((((call_30_2 - s0) * s11) + ((float)((int32_t)x24))))));
                s9 = (float)(((float)((int32_t)x24)));
                if (((int32_t)(this->i32_b8)) == 1) {
                    auto call_31_1 = sub_5e7aa4(g_data_0x256de88);
                    auto call_31_2 = sub_6d0e74(*(int64_t*)(x19), -6);
                    auto call_31_3 = sub_6d0e74(*(int64_t*)(x19), 0xfffffff1);
                    sub_154fec4(local_20, call_31_1, (((int32_t)(((int32_t)(call_31_2)))) + ((int32_t)x25)), (((int32_t)(call_31_3)) + ((int32_t)x26)));
                }
                auto v32_1 = (((*(int64_t*)((char*)(this->ptr_f0) + (((uint64_t)(x23) >> 3) & 0x1ffffffffffffff8)) & (1 << ((x23 & 63) & 63))) == 0) ? &local_f8 : &local_e8);
                sub_153bb9c(&local_a0, v32_1, /* sret_x8= */ &local_e8);
                local_50 = 0;
                local_40 = 0;
                x8 = (int64_t)((this->vtable + x22));
                s10 = (float)(*(float*)((char*)(local_b8) + (x23 << 2)));
                s12 = (float)(*(float*)(&local_88));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    local_50 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    *(__int128*)(&local_40) = *(__int128*)(x8);
                } else {
                    sub_5b5b84(&local_40, *(int64_t*)((char*)(x8) + 0x10), *(int64_t*)((char*)(x8) + 0x8));
                }
                sub_153bb9c(&local_30, &local_a0);
                s2 = (float)(simd_scvtf(s12)); // 0x6eed28
                s3 = (float)(simd_scvtf(s10)); // 0x6eed2c
                sub_16b3df4(local_18, local_20, &local_40, 0, 1, &local_30, 0, d8, d9, s2, s3);
                if (((local_40) & 1) != 0) {
                    operator_delete@plt(local_50);
                }
                x8 = (int64_t)(this->ptr_d8);
                x9 = (int64_t)(this->ptr_e0);
                x24 = (int64_t)((((int32_t)(*(int32_t*)((char*)(local_b8) + (x23 << 2)))) + ((int32_t)x24)));
            }
            loc_6eed74:
            x22 = (int64_t)((x22 + 24));
            x23 = (int64_t)((x23 + 1));
        } while ((uint64_t)((((int64_t)((x9 - x8)) >> 3) * 0xaaaaaaaaaaaaaaab)) > (uint64_t)(x23));
        goto loc_6eeb54;
        loc_6ee858:
        local_a0 = 0;
        local_b0 = 0;
        sub_5b5b84(&local_a0, "[", 37);
        sub_14d5980("%", (((int64_t)((this->ptr_e0 - this->ptr_d8)) >> 3) * 0xaaaaaaaaaaaaaaab), /* sret_x8= */ &local_88);
        sub_14a4c04(&local_a0, "{", &local_88, /* sret_x8= */ &local_b8);
        if (((local_d0) & 1) == 0) {
            local_d4 = 0;
            local_d0 = 0;
        } else {
            *(int32_t*)(local_e0) = 0;
            local_d8 = 0;
        }
        sub_5b5f6c(&local_d0, 0);
        local_b8 = 0;
        local_c0 = 0;
        local_e0 = (int64_t)(local_c8);
        *(__int128*)(&local_d0) = *(__int128*)(x19);
        local_c8 = 0;
        if (((local_88) & 1) != 0) {
            operator_delete@plt(local_98);
        }
        if (((local_a0) & 1) == 0) goto loc_6ee90c;
        operator_delete@plt(local_b0);
        goto loc_6ee90c;
        loc_6ee8c8:
        *(int32_t*)(local_e0) = 0;
        local_d8 = 0;
        loc_6ee8d4:
        sub_5b5f6c(&local_d0, 0);
        goto loc_6ee8fc;
        // 0x6ee778..0x6eeee4: 475 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 79 basic blocks (17 unwind)
    }

    // vtable[93] @ 0x6eeee4 (3240 bytes, 810 instructions)
    // strings: ["[","[","[","%","{","["]
    // floats: [0.5,0.5]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s2 = 0.0f, s3 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_100 = 0, local_110 = 0, local_120 = 0, local_130 = 0, local_138 = 0, local_14 = 0, local_140 = 0, local_148 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_3c = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_d4 = 0, local_d8 = 0, local_dc = 0, local_e0 = 0, local_f0 = 0, local_m18 = 0, local_m28 = 0, local_m30 = 0, local_m38 = 0, local_m3c = 0, local_m40 = 0, local_m48 = 0, local_m50 = 0, local_m58 = 0, local_m60 = 0, local_m64 = 0, local_m68 = 0, local_m6c = 0, local_m70 = 0;
        local_50 = (int64_t)(arg1);
        sub_153bb9c(&local_m18, 0x25758c8);
        sub_153bc90(&local_m28, 2);
        local_m38 = 0;
        local_m30 = 0;
        local_m40 = 0;
        local_48 = (int64_t)((this + 0xd8));
        auto v0_3 = (((int64_t)((*(int64_t*)((char*)((this + 0xd8)) + 0x8) - *(int64_t*)((this + 0xd8)))) >> 3) * 0xaaaaaaaaaaaaaaab);
        x8 = (int64_t)(v0_3);
        x21 = (int64_t)(&local_m58);
        if (x8 != 2) {
            if (x8 != 1) goto loc_6eefc8;
            sub_14a2f54("[", /* sret_x8= */ &local_m58);
            if (((local_m40) & 1) != 0) goto loc_6ef038;
            local_m3c = 0;
            local_m40 = 0;
            goto loc_6ef044;
        }
        sub_14a2f54("[", /* sret_x8= */ &local_m58);
        if (((local_m40) & 1) == 0) {
            local_m3c = 0;
            local_m40 = 0;
        } else {
            *(int32_t*)(local_m30) = 0;
            local_m38 = 0;
        }
        sub_5b5f6c(&local_m40, 0);
        loc_6ef06c:
        local_m30 = (int64_t)(local_m48);
        *(__int128*)(&local_m40) = *(__int128*)(x21);
        loc_6ef07c: // loop header
        sub_14a2f54("[", /* sret_x8= */ &local_m58);
        auto call_13_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 30);
        auto call_13_3 = sub_6d0e74(*(int64_t*)(0x25a4618), -135);
        auto call_13_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 130);
        auto call_13_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 0xfffffffb);
        auto call_13_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 130);
        auto call_13_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 15);
        auto call_13_8 = sub_6d0e74(*(int64_t*)(0x25a4618), 130);
        local_m70 = (int64_t)(((int32_t)(((int32_t)(call_13_7)))));
        auto v13_9 = (((int32_t)((((int32_t)(((int32_t)(call_13_3)))) + ((int32_t)(this->i32_50))))) - ((int32_t)(((int32_t)(call_13_4)))));
        local_m6c = (int64_t)(((int32_t)(v13_9)));
        local_m68 = (int64_t)(((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(((int32_t)(call_13_2))))))));
        local_m64 = (int64_t)(((int32_t)(call_13_8)));
        auto call_13_10 = sub_5e7aa4(g_data_0x256de38);
        sub_155e748(local_50, &local_m70, call_13_10);
        auto call_13_12 = sub_6d0e74(*(int64_t*)(0x25a4618), 15);
        auto call_13_13 = sub_6d0e74(*(int64_t*)(0x25a4618), 130);
        auto v13_14 = (((int32_t)((((int32_t)(((int32_t)(call_13_5)))) + ((int32_t)(this->i32_50))))) - ((int32_t)(((int32_t)(call_13_6)))));
        local_m70 = (int64_t)(((int32_t)(((int32_t)(call_13_12)))));
        local_m6c = (int64_t)(((int32_t)(v13_14)));
        local_m68 = (int64_t)(((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(((int32_t)(call_13_2))))))));
        local_m64 = (int64_t)(((int32_t)(call_13_13)));
        auto call_13_15 = sub_5e7aa4(g_data_0x256de10);
        sub_155e748(local_50, &local_m70, call_13_15);
        auto call_13_17 = sub_78dc64(*(int64_t*)(0x2575978));
        auto call_13_18 = sub_6d0e74(*(int64_t*)(0x25a4618), 15);
        auto call_13_19 = sub_6d0e74(*(int64_t*)(0x25a4618), 65);
        local_120 = 0;
        local_130 = 0;
        x19 = (int64_t)(v13_14);
        x21 = 0x2575978;
        x22 = (int64_t)(call_13_17);
        x23 = (int64_t)(((int32_t)(call_13_18)));
        x24 = (int64_t)(((int32_t)(call_13_19)));
        x27 = (int64_t)(v13_9);
        x28 = (int64_t)((((int32_t)(this->i32_4c)) - ((int32_t)(((int32_t)(call_13_2))))));
        if (((local_m40) & 1) == 0) {
            local_130 = (int64_t)(local_m30);
            *(__int128*)(&local_120) = *(__int128*)(&local_m40);
        } else {
            sub_5b5b84(&local_120, local_m30, local_m38);
        }
        sub_153bc90(&local_110, 1);
        sub_16b3df4(x22, local_50, &local_120, 1, 1, &local_110, 0, ((float)((int32_t)x23)), ((float)((int32_t)x27)), ((float)((int32_t)x28)), ((float)((int32_t)x24)));
        s8 = (float)(((float)((int32_t)x28)));
        if (((local_120) & 1) != 0) {
            operator_delete@plt(local_130);
        }
        auto call_18_1 = sub_78dc64(*(int64_t*)(x21));
        auto call_18_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 15);
        auto call_18_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 65);
        local_f0 = 0;
        local_100 = 0;
        x22 = (int64_t)(call_18_1);
        x23 = (int64_t)(((int32_t)(call_18_2)));
        x24 = (int64_t)(((int32_t)(call_18_3)));
        if (((local_m58) & 1) == 0) {
            local_100 = (int64_t)(local_m48);
            *(__int128*)(&local_f0) = *(__int128*)(&local_m58);
        } else {
            sub_5b5b84(&local_f0, local_m48, local_m50);
        }
        sub_153bc90(&local_e0, 1);
        sub_16b3df4(x22, local_50, &local_f0, 1, 1, &local_e0, 0, ((float)((int32_t)x23)), ((float)((int32_t)x19)), d8, ((float)((int32_t)x24)));
        if (((local_f0) & 1) != 0) {
            operator_delete@plt(local_100);
        }
        auto call_23_1 = sub_6300f4();
        x21 = 0x25a4618;
        if (((call_23_1) & 1) != 0) {
            auto call_24_1 = sub_6d0e74(*(int64_t*)(x21), 65);
            auto call_24_2 = sub_6d0e74(*(int64_t*)(x21), 15);
            auto call_24_3 = sub_6d0e74(*(int64_t*)(x21), 30);
            auto call_24_4 = sub_6d0e74(*(int64_t*)(x21), 15);
            auto call_24_5 = sub_6d0e74(*(int64_t*)(x21), 10);
            auto call_24_6 = sub_5e7aa4(g_data_0x256deb0);
            auto v24_7 = (((int32_t)x28) - ((int32_t)((((int32_t)(((int32_t)(call_24_1)))) - ((int32_t)(((int32_t)(call_24_2))))))));
            auto v24_8 = (((int32_t)((((int32_t)(v24_7)) - ((int32_t)(((int32_t)(call_24_3))))))) + ((int32_t)(((int32_t)(call_24_4)))));
            sub_15506a8(local_50, call_24_6, v24_8, (((int32_t)(((int32_t)(call_24_5)))) + ((int32_t)x19)), (((int32_t)(((int32_t)(call_24_1)))) - ((int32_t)(((int32_t)(call_24_2))))), ((int32_t)((((int32_t)(((int32_t)(call_24_1)))) - ((int32_t)(((int32_t)(call_24_2))))))));
        }
        local_14 = (int64_t)(((int32_t)x19));
        auto call_25_1 = sub_5d7904(g_data_0x256de60);
        auto call_25_2 = sub_6d0e74(*(int64_t*)(x21), 15);
        auto call_25_3 = sub_6d0e74(*(int64_t*)(x21), 10);
        local_d8 = 0;
        local_m70 = 0;
        local_m68 = 0;
        local_m60 = 0;
        auto call_25_4 = sub_78dc64(*(int64_t*)(0x25759b8));
        auto call_25_5 = sub_6d0e74(*(int64_t*)(x21), 60);
        auto v25_6 = (((int32_t)((((int32_t)x28) - ((int32_t)(((int32_t)(call_25_3))))))) - ((int32_t)((((int32_t)(((int32_t)(call_25_2)))) + ((int32_t)(*(int32_t*)((char*)(call_25_1) + 0x48)))))));
        local_3c = (int64_t)(((int32_t)((((int32_t)(((int32_t)(call_25_2)))) + ((int32_t)(*(int32_t*)((char*)(call_25_1) + 0x48)))))));
        auto call_25_7 = sub_a3cc60(call_25_4, local_48, ((int32_t)(v25_6)), ((int32_t)(call_25_5)), &local_dc, &local_d8, &local_m70);
        local_40 = (int64_t)(call_25_7);
        local_d0 = 0;
        local_138 = 0;
        local_140 = 0;
        local_148 = 0;
        auto call_25_8 = sub_78dc64(*(int64_t*)(0x25759b8));
        auto call_25_9 = sub_6d0e74(*(int64_t*)(x21), 60);
        local_30 = (int64_t)((this + 264));
        auto call_25_10 = sub_a3cc60(call_25_8, (this + 264), ((int32_t)(v25_6)), ((int32_t)(call_25_9)), &local_d4, &local_d0, &local_138);
        local_28 = (int64_t)(call_25_10);
        auto call_25_11 = sub_6d0e74(*(int64_t*)(x21), 65);
        auto call_25_12 = sub_6d0e74(*(int64_t*)(x21), 15);
        auto call_25_13 = sub_6d0e74(*(int64_t*)(x21), 5);
        local_24 = (int64_t)(((int32_t)(v25_6)));
        auto v25_14 = ((((int32_t)((((int32_t)(v25_6)) - ((int32_t)(local_dc))))) >= 0) ? ((int32_t)((((int32_t)(v25_6)) - ((int32_t)(local_dc))))) : (((int32_t)((((int32_t)(v25_6)) - ((int32_t)(local_dc))))) + 1));
        x0 = (int64_t)(call_25_13);
        x8 = (int64_t)(this->ptr_d8);
        x9 = (int64_t)(this->ptr_e0);
        x10 = (int64_t)(v25_14);
        x23 = (int64_t)(((int32_t)(call_25_12)));
        x24 = 0x25759b8;
        x26 = (int64_t)(((int32_t)(call_25_11)));
        if (x9 == x8) {
            loc_6ef4fc: // loop header
            auto call_26_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 65);
            auto call_26_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 15);
            auto call_26_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 5);
            auto v26_4 = ((((int32_t)((((int32_t)(local_24)) - ((int32_t)(local_d4))))) >= 0) ? ((int32_t)((((int32_t)(local_24)) - ((int32_t)(local_d4))))) : (((int32_t)((((int32_t)(local_24)) - ((int32_t)(local_d4))))) + 1));
            x0 = (int64_t)(call_26_3);
            x8 = (int64_t)(v26_4);
            x19 = 0x25a4618;
            x21 = (int64_t)(((int32_t)(call_26_1)));
            x23 = (int64_t)(((int32_t)(call_26_2)));
            if (this->ptr_110 != this->ptr_108) goto loc_6ef7d0;
            x0 = (int64_t)(local_138);
            loc_6ef554: // loop header
            if (x0 != 0) {
                local_140 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_m70);
            if (x0 != 0) {
                local_m68 = (int64_t)(x0);
                auto call_31_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_31_1);
            }
            if (((local_m58) & 1) != 0) {
                auto call_33_1 = operator_delete@plt(local_m48);
                x0 = (int64_t)(call_33_1);
            }
            if (((local_m40) & 1) != 0) {
                auto call_35_1 = operator_delete@plt(local_m30);
                x0 = (int64_t)(call_35_1);
            }
            return x0;
        }
        auto v38_1 = (((int32_t)((((int32_t)((((int32_t)x0) + ((int32_t)x23)))) + ((int32_t)(((int32_t)x10)) >> 1)))) + ((int32_t)(local_3c)));
        x21 = 0;
        x22 = (int64_t)(g_data_0x256de60);
        x25 = 0;
        x26 = (int64_t)((((int32_t)x26) + ((int32_t)x27)));
        x28 = (int64_t)((((int32_t)((((int32_t)x0) + ((int32_t)x23)))) + ((int32_t)(((int32_t)x10)) >> 1)));
        s8 = (float)(((float)((int32_t)(((int32_t)(v38_1))))));
        s11 = (float)(0.5f);
        do {
            x10 = (int64_t)(*(uint8_t*)((char*)(x8) + x21));
            if (((x10) & 1) == 0) {
                if (((uint64_t)(x10) >> 1) != 0) goto loc_6ef61c;
                goto loc_6ef7a8;
            }
            if (*(int64_t*)((char*)((x8 + x21)) + 0x8) != 0) {
                loc_6ef61c:
                sub_78dc64(*(int64_t*)(x24));
                auto call_43_2 = sub_16b5470();
                auto call_43_3 = sub_5d7904(x22);
                auto call_43_4 = sub_5e7aa4(x22);
                s0 = (float)(simd_scvtf(*(float*)((char*)(call_43_3) + 0x4c))); // 0x6ef644
                sub_154fec4(local_50, call_43_4, ((int32_t)x28), ((int32_t)(((int32_t)((((call_43_2 - s0) * s11) + ((float)((int32_t)x26))))))), (((call_43_2 - s0) * s11) + ((float)((int32_t)x26))));
                x19 = (int64_t)(x22);
                x27 = (int64_t)(((int32_t)((((call_43_2 - s0) * s11) + ((float)((int32_t)x26))))));
                s9 = (float)(((float)((int32_t)x26)));
                if (((int32_t)(this->i32_b8)) == 1) {
                    auto call_44_1 = sub_5e7aa4(g_data_0x256de88);
                    auto call_44_2 = sub_6d0e74(*(int64_t*)(0x25a4618), -6);
                    auto call_44_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 0xfffffff1);
                    sub_154fec4(local_50, call_44_1, (((int32_t)(((int32_t)(call_44_2)))) + ((int32_t)x28)), (((int32_t)(call_44_3)) + ((int32_t)x27)));
                }
                auto v45_1 = (((*(int64_t*)((char*)(this->ptr_f0) + (((uint64_t)(x25) >> 3) & 0x1ffffffffffffff8)) & (1 << ((x25 & 63) & 63))) == 0) ? &local_m18 : &local_m28);
                sub_153bb9c(&local_c0, v45_1, /* sret_x8= */ &local_m28);
                local_b0 = 0;
                local_a0 = 0;
                x8 = (int64_t)((*(int64_t*)(local_48) + x21));
                s10 = (float)(*(float*)((char*)(local_m70) + (x25 << 2)));
                s12 = (float)(*(float*)(&local_dc));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    local_b0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    *(__int128*)(&local_a0) = *(__int128*)(x8);
                } else {
                    sub_5b5b84(&local_a0, *(int64_t*)((char*)(x8) + 0x10), *(int64_t*)((char*)(x8) + 0x8));
                }
                sub_153bb9c(&local_90, &local_c0);
                s2 = (float)(simd_scvtf(s12)); // 0x6ef754
                s3 = (float)(simd_scvtf(s10)); // 0x6ef758
                sub_16b3df4(local_40, local_50, &local_a0, 0, 1, &local_90, 0, d8, d9, s2, s3);
                x22 = (int64_t)(x19);
                if (((local_a0) & 1) != 0) {
                    operator_delete@plt(local_b0);
                }
                x8 = (int64_t)(this->ptr_d8);
                x9 = (int64_t)(this->ptr_e0);
                x26 = (int64_t)((((int32_t)(*(int32_t*)((char*)(local_m70) + (x25 << 2)))) + ((int32_t)x26)));
            }
            loc_6ef7a8:
            x21 = (int64_t)((x21 + 24));
            x25 = (int64_t)((x25 + 1));
        } while ((uint64_t)((((int64_t)((x9 - x8)) >> 3) * 0xaaaaaaaaaaaaaaab)) > (uint64_t)(x25));
        goto loc_6ef4fc;
        loc_6eefc8:
        local_m70 = 0;
        local_m68 = 0;
        local_m60 = 0;
        sub_5b5b84(&local_m70, "[", 37);
        sub_14d5980("%", (((int64_t)((this->ptr_e0 - this->ptr_d8)) >> 3) * 0xaaaaaaaaaaaaaaab), /* sret_x8= */ &local_138);
        sub_14a4c04(&local_m70, "{", &local_138, /* sret_x8= */ &local_m58);
        if (((local_m40) & 1) == 0) {
            local_m3c = 0;
            local_m40 = 0;
        } else {
            *(int32_t*)(local_m30) = 0;
            local_m38 = 0;
        }
        sub_5b5f6c(&local_m40, 0);
        local_m58 = 0;
        local_m50 = 0;
        local_m30 = (int64_t)(local_m48);
        *(__int128*)(&local_m40) = *(__int128*)(x21);
        local_m48 = 0;
        if (((local_138) & 1) != 0) {
            operator_delete@plt(local_148);
        }
        if (((local_m70) & 1) == 0) goto loc_6ef07c;
        operator_delete@plt(local_m60);
        goto loc_6ef07c;
        loc_6ef038:
        *(int32_t*)(local_m30) = 0;
        local_m38 = 0;
        loc_6ef044:
        sub_5b5f6c(&local_m40, 0);
        goto loc_6ef06c;
        loc_6ef7d0:
        auto v53_1 = (((int32_t)((((int32_t)((((int32_t)x0) + ((int32_t)x23)))) + ((int32_t)(((int32_t)x8)) >> 1)))) + ((int32_t)(local_3c)));
        x19 = 0x25759b8;
        int64_t prev_x21_53 = x21;
        x21 = (int64_t)(g_data_0x256de60);
        x24 = (int64_t)((((int32_t)prev_x21_53) + ((int32_t)(local_14))));
        x25 = (int64_t)((((int32_t)((((int32_t)x0) + ((int32_t)x23)))) + ((int32_t)(((int32_t)x8)) >> 1)));
        x27 = 0;
        x28 = 0;
        s8 = (float)(((float)((int32_t)(((int32_t)(v53_1))))));
        s11 = (float)(0.5f);
        do {
            sub_78dc64(*(int64_t*)(x19));
            auto call_54_2 = sub_16b5470();
            auto call_54_3 = sub_5d7904(x21);
            auto call_54_4 = sub_5e7aa4(x21);
            s0 = (float)(simd_scvtf(*(float*)((char*)(call_54_3) + 0x4c))); // 0x6ef830
            sub_154fec4(local_50, call_54_4, ((int32_t)x25), ((int32_t)(((int32_t)((((call_54_2 - s0) * s11) + ((float)((int32_t)x24))))))), (((call_54_2 - s0) * s11) + ((float)((int32_t)x24))));
            x26 = (int64_t)(((int32_t)((((call_54_2 - s0) * s11) + ((float)((int32_t)x24))))));
            s9 = (float)(((float)((int32_t)x24)));
            if (((int32_t)(this->i32_b8)) == 1) {
                auto call_55_1 = sub_5e7aa4(g_data_0x256de88);
                auto call_55_2 = sub_6d0e74(*(int64_t*)(0x25a4618), -6);
                auto call_55_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 0xfffffff1);
                sub_154fec4(local_50, call_55_1, (((int32_t)(((int32_t)(call_55_2)))) + ((int32_t)x25)), (((int32_t)(call_55_3)) + ((int32_t)x26)));
            }
            auto v56_1 = (((*(int64_t*)((char*)(this->ptr_120) + (((uint64_t)(x28) >> 3) & 0x1ffffffffffffff8)) & (1 << ((x28 & 63) & 63))) == 0) ? &local_m18 : &local_m28);
            sub_153bb9c(&local_c0, v56_1, /* sret_x8= */ &local_m28);
            local_80 = 0;
            local_70 = 0;
            x8 = (int64_t)((*(int64_t*)(local_30) + x27));
            s10 = (float)(*(float*)((char*)(local_138) + (x28 << 2)));
            s12 = (float)(*(float*)(&local_d4));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                local_80 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_70) = *(__int128*)(x8);
            } else {
                sub_5b5b84(&local_70, *(int64_t*)((char*)(x8) + 0x10), *(int64_t*)((char*)(x8) + 0x8));
            }
            sub_153bb9c(&local_60, &local_c0);
            s2 = (float)(simd_scvtf(s12)); // 0x6ef93c
            s3 = (float)(simd_scvtf(s10)); // 0x6ef940
            sub_16b3df4(local_28, local_50, &local_70, 0, 1, &local_60, 0, d8, d9, s2, s3);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            x0 = (int64_t)(local_138);
            x24 = (int64_t)((((int32_t)(*(int32_t*)((char*)(local_138) + (x28 << 2)))) + ((int32_t)x24)));
            x27 = (int64_t)((x27 + 24));
            x28 = (int64_t)((x28 + 1));
        } while ((uint64_t)((((int64_t)((this->ptr_110 - this->ptr_108)) >> 3) * 0xaaaaaaaaaaaaaaab)) > (uint64_t)(x28));
        goto loc_6ef554;
        // 0x6eeee4..0x6efb8c: 810 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 126 basic blocks (30 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6300f8 (264 bytes, 66 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_6300f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_ce4d8c();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_ce4d8c();
            x19 = (int64_t)RtWeakPtr_Resolve((call_1_1 + 984));
            auto call_5_2 = sub_636970(x19);
            x19 = (int64_t)(((int32_t)(call_5_2)));
            goto loc_6301ac;
        }
        x19 = 0;
        loc_6301ac:
        return (((int32_t)x19) & 1);
        // 0x6300f8..0x630200: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x636970 (348 bytes, 87 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_636970(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
        if (*(int64_t*)((char*)(arg0) + 0xa8) == x8) {
            loc_6369a4: // loop header
            x0 = 0;
            loc_6369a8: // loop header
            return x0;
        }
        x22 = 0;
        x23 = 0;
        loc_6369d8: // loop header
        x20 = (int64_t)RtWeakPtr_Resolve((x8 + x22));
        if (x20 != 0) {
            auto call_10_1 = sub_dc2100();
            auto vcall_10_2 = x20->vfunc_4(call_10_1);
            x20 = (int64_t)((((int32_t)(vcall_10_2)) & 1));
        }
        if (((int32_t)x20) == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
            x22 = (int64_t)((x22 + 8));
            x23 = (int64_t)((x23 + 1));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xa8) - x8)) >> 3)) > (uint64_t)(x23)) goto loc_6369d8;
            goto loc_6369a4;
        }
        x0 = 1;
        goto loc_6369a8;
        // 0x636970..0x636acc: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x6ee300 (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6ee300(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x6ee300..0x6ee310: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6ee310 (120 bytes, 30 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6ee310(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 == x20) goto loc_6ee370;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_6ee374;
        }
        return x0;
        loc_6ee370:
        x0 = (int64_t)(x20);
        loc_6ee374:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x6ee310..0x6ee388: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xa3cc60 (468 bytes, 117 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3cc60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_34 = 0, local_8 = 0;
        local_0 = (int64_t)(arg5);
        local_8 = (int64_t)(arg4);
        x19 = (int64_t)(arg0);
        x23 = (int64_t)(((int32_t)(arg3)));
        x26 = 0xaaaaaaaaaaaaaaab;
        s8 = (float)(((float)((int32_t)(((int32_t)(arg2))))));
        loc_a3ccc0:
        *(int64_t*)((char*)(arg6) + 0x8) = *(int64_t*)(arg6);
        x8 = (int64_t)(*(int64_t*)(arg1));
        if (*(int64_t*)((char*)(arg1) + 0x8) == x8) {
            x27 = 0;
            x28 = 0;
            if (0 > ((int32_t)x23)) goto loc_a3cdc0;
            goto loc_a3cdcc;
        }
        x20 = 0;
        x21 = 0;
        x27 = 0;
        x28 = 0;
        do {
            local_30 = 0;
            local_20 = 0;
            local_10 = 0;
            x8 = (int64_t)((x8 + x20));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                local_20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_10) = *(__int128*)(x8);
            } else {
                sub_5b5b84(&local_10, *(int64_t*)((char*)(x8) + 0x10), *(int64_t*)((char*)(x8) + 0x8));
            }
            sub_16b5010(x19, &local_10, &local_34, &local_30, d8);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            local_30 = (int64_t)(((int32_t)((((int32_t)(local_30)) + 1))));
            x8 = (int64_t)((((int32_t)(local_30)) + 1));
            x9 = (int64_t)(*(int64_t*)((char*)(arg6) + 0x8));
            if (x9 != *(int64_t*)((char*)(arg6) + 0x10)) {
                *(int32_t*)(x9) = ((int32_t)x8);
                *(int64_t*)((char*)(arg6) + 0x8) = (x9 + 0x4);
            } else {
                sub_5ff174(arg6, &local_30);
            }
            x8 = (int64_t)(*(int64_t*)(arg1));
            x20 = (int64_t)((x20 + 24));
            x21 = (int64_t)((x21 + 1));
            x27 = (int64_t)(((((int32_t)x27) < ((int32_t)(local_34))) ? ((int32_t)(local_34)) : ((int32_t)x27)));
            x28 = (int64_t)((((int32_t)(local_30)) + ((int32_t)x28)));
        } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - x8)) >> 3) * x26)) > (uint64_t)(x21));
        if (((int32_t)x28) > ((int32_t)x23)) {
            loc_a3cdc0:
            auto call_16_1 = sub_16b5344(x19);
            if (call_16_1 != 0) goto loc_a3ccb4;
        }
        loc_a3cdcc:
        *(int32_t*)(local_0) = ((int32_t)x28);
        *(int32_t*)(local_8) = ((int32_t)x27);
        return x19;
        loc_a3ccb4: // loop header
        auto call_1_1 = sub_16b5344(x19);
        x19 = (int64_t)(call_1_1);
        goto loc_a3ccc0;
        // 0xa3cc60..0xa3ce34: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x16b5344 (8 bytes, 2 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b5344(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(arg0) + 0x2c8);
        // 0x16b5344..0x16b534c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16b5470 (108 bytes, 27 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b5470(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        memset@plt(sp, 0, 68);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_13(sp);
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x16b5470..0x16b54dc: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (94 slots of 0x238f290) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x6ee388  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x6ee584  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x163e588  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [12] 0x163e78c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [13] 0x163e754  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [14] 0x163fb58  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [15] 0x163fb5c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [16] 0x163e40c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [17] 0x163f148  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [18] 0x163fbc8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [19] 0x163fb60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [20] 0x163ead0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [21] 0x163eb20  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [22] 0x163eb84  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [23] 0x163ec70  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [24] 0x163ed60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [25] 0x163ee94  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [26] 0x163efd8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [27] 0x163f19c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [28] 0x163f1c4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [29] 0x163f1ec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [30] 0x163f3d0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [31] 0x163f050  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [32] 0x163f0bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [33] 0x14cc4f8  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x6ee5a8  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x163fb64  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x14cc010  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [45] 0x14cc084  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [46] 0x14cc13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [47] 0x14cc1f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [48] 0x14cc27c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [49] 0x14cc328  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [50] 0x14cc450  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [51] 0x14cc544  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [52] 0x14cc354  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [53] 0x14cc404  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [54] 0x14cc41c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [55] 0x14cc42c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [56] 0x14cc448  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [57] 0x14cc074  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [58] 0x14cc078  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [59] 0x14cc4e4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [60] 0x14cc4f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [61] 0x14cc500  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [62] 0x14cc504  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [63] 0x14cc53c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [64] 0x14cc540  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [65] 0x14cc568  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [66] 0x14cc56c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [67] 0x14cc570  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [68] 0x14cc574  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [69] 0x14cc5b8  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [70] 0x14cc5bc  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [71] 0x14cc5c0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [72] 0x14cc650  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [73] 0x14cc654  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [74] 0x14cc658  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [75] 0x14cc008  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [76] 0x14cd124  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [77] 0x14cd13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [78] 0x14cd150  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [79] 0x14cd168  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [80] 0x14cd16c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [81] 0x14cd170  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [82] 0x5af9d4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [83] 0x14cc674  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [84] 0x14cc764  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [85] 0x14cc908  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [86] 0x14cca94  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [87] 0x14ccc28  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [88] 0x14ccd20  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [89] 0x14cccf0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [90] 0x14cce80  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [91] 0x14cced4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [92] 0x6ee778  own implementation (rendered above); introduced by PVZ2UILevelSummary
    //   [93] 0x6eeee4  own implementation (rendered above); introduced by PVZ2UILevelSummary
};
