// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CommandConsole | VTable: 0x23aa5a0 (95 virtual slots) | type_info 0x23aac90
// C++ name: CommandConsole
// Inheritance (RTTI primary bases): CommandConsole -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// All direct bases: Sexy::Widget@+0x0, Sexy::EditListener@+0xb8, Sexy::ButtonListener@+0xc0
// Secondary vtable 0x23aa8a8 (offset_to_top -184, 8 slots): 0x8b1eac, 0x8b1ee0, 0x8b4a28, 0x69ba38, 0x8b65c4, 0x69ba40, 0x8b65dc, 0x8b65e0
// Secondary vtable 0x23aa8f8 (offset_to_top -192, 9 slots): 0x8b1eb4, 0x8b1f08, 0x5daf20, 0x5afa04, 0x8b6550, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
#pragma once
#include "../../arm64_intrinsics.h"

class CommandConsole : public Sexy_Widget {
public:
    // Member Fields (31 RtClass / accessed offsets):
    int32_t i32_44; // +0x44
    int32_t i32_48; // +0x48
    int32_t i32_4c; // +0x4c
    __int128 u8_b8; // +0xb8
    int64_t ptr_c8; // +0xc8
    int64_t ptr_d0; // +0xd0
    int64_t ptr_e0; // +0xe0
    int64_t ptr_e8; // +0xe8
    int64_t ptr_f0; // +0xf0
    int64_t ptr_f8; // +0xf8
    int64_t ptr_100; // +0x100
    int64_t ptr_108; // +0x108
    int64_t ptr_110; // +0x110
    int64_t ptr_118; // +0x118
    int64_t ptr_128; // +0x128
    int64_t ptr_130; // +0x130
    int64_t ptr_138; // +0x138
    uint8_t u8_168; // +0x168
    int64_t ptr_178; // +0x178
    int32_t i32_1dc; // +0x1dc
    int32_t i32_1e0; // +0x1e0
    int32_t i32_1e4; // +0x1e4
    uint8_t u8_1ed; // +0x1ed
    int32_t i32_1f4; // +0x1f4
    int32_t i32_1f8; // +0x1f8
    int32_t i32_200; // +0x200
    int64_t ptr_208; // +0x208
    int64_t ptr_210; // +0x210
    float f32_220; // +0x220
    int64_t ptr_228; // +0x228
    int64_t ptr_230; // +0x230

    // vtable[2] @ 0x8b1cb4 (504 bytes, 126 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_CommandConsole + 792)), 1, (&vtable_CommandConsole + 872));
        this->vtable = &vtable_CommandConsole;
        this->u8_b8 = fv0_1;
        Sexy_WidgetContainer_vfunc_16_0x163e40c(this, 1, 1);
        if (this->ptr_138 != 0) {
            ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x380)))->vfunc_19();
        }
        if (((int32_t)(this->u8_1ed)) != 0) {
            x20 = (int64_t)(this->ptr_128);
            if (x20 != 0) {
                sub_16b3700(x20);
                operator_delete@plt(x20);
            }
        }
        x0 = (int64_t)(this->ptr_228);
        if (x0 != 0) {
            this->ptr_230 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_208);
        if (x0 != 0) {
            this->ptr_210 = x0;
            operator_delete@plt(x0);
        }
        if (((this->u8_168) & 1) != 0) {
            operator_delete@plt(this->ptr_178);
        }
        x0 = (int64_t)(this->ptr_110);
        if (x0 != 0) {
            this->ptr_118 = x0;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_f8);
        if (x20 != 0) {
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
                goto loc_8b1dbc;
            }
            x0 = (int64_t)(x20);
            loc_8b1dbc:
            this->ptr_100 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_e0);
        if (x20 != 0) {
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
                goto loc_8b1e04;
            }
            x0 = (int64_t)(x20);
            loc_8b1e04:
            this->ptr_e8 = x20;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_c8);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_d0);
            if (x20 != x21) {
                do {
                    sub_8b65e4((x20 - 32), *(int64_t*)((char*)(x20) - 0x18));
                    x20 = (int64_t)((x20 - 32));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_c8);
                goto loc_8b1e44;
            }
            x0 = (int64_t)(x21);
            loc_8b1e44:
            this->ptr_d0 = x21;
            operator_delete@plt(x0);
        }
        return Sexy_Widget_vfunc_2_0x14cbea0(this);
        // 0x8b1cb4..0x8b1eac: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 39 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x8b1ebc (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        CommandConsole_vfunc_2_0x8b1cb4(this);
        return operator_delete@plt(this);
        // 0x8b1ebc..0x8b1ee0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x8b5dc4 (264 bytes, 66 instructions)
    // floats: [1]
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0;
        double d1 = 0.0;
        auto call_0_1 = sub_14e055c((this + 320));
        nzcv = arm64_fcmp_nzcv(call_0_1, 1.0); // 0x8b5df4
        ((RtObject*)(this->ptr_130))->vfunc_44((call_0_1 != 1.0), call_0_1, 1.0);
        auto call_0_3 = sub_14e055c((this + 320));
        d1 = (double)(simd_scvtf(simd_splat_imm(0x1))); // 0x8b5e1c
        this->i32_48 = ((int32_t)((((int32_t)(this->i32_1f8)) - ((int32_t)(((int32_t)((call_0_3 * d1))))))));
        Sexy_Widget_vfunc_33_0x14cc4f8(this, (call_0_3 * d1), d1);
        auto vcall_0_5 = this->vfunc_27() /* Sexy::WidgetContainer::vfunc_27 */;
        x0 = (int64_t)(vcall_0_5);
        x8 = (int64_t)(this->ptr_208);
        x9 = (int64_t)(this->ptr_210);
        if (x9 != x8) {
            x10 = 0;
            x21 = 0;
            do {
                *(int32_t*)((char*)((x8 + (x10 << 3))) + 0x4) = ((int32_t)((((int32_t)(*(int32_t*)((char*)((x8 + (x10 << 3))) + 0x4))) - 1)));
                x20 = (int64_t)((x8 + (x10 << 3)));
                if ((((int32_t)(*(int32_t*)((char*)(x20) + 0x4))) - 1) <= 0) {
                    x22 = (int64_t)(((int64_t)((x9 - (x20 + 8))) >> 3));
                    if ((x9 - (x20 + 8)) != 0) {
                        auto call_4_1 = memmove@plt(x20);
                        x0 = (int64_t)(call_4_1);
                        x8 = (int64_t)(this->ptr_208);
                    }
                    this->ptr_210 = (x20 + (x22 << 3));
                    x9 = (int64_t)((x20 + (x22 << 3)));
                    goto loc_8b5e9c;
                }
                x21 = (int64_t)((((int32_t)x21) + 1));
                loc_8b5e9c:
                x10 = (int64_t)(((int32_t)x21));
            } while ((uint64_t)(((int64_t)((x9 - x8)) >> 3)) > (uint64_t)(x10));
        }
        this->i32_1f4 = ((int32_t)((((int32_t)(this->i32_1f4)) + 1)));
        return x0;
        // 0x8b5dc4..0x8b5ecc: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x8b2f44 (1344 bytes, 336 instructions)
    // floats: [1,10,20,0,20]
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0;
        auto call_0_1 = sub_14e055c((this + 320));
        nzcv = arm64_fcmp_nzcv(call_0_1, 1.0); // 0x8b2f94
        x0 = (int64_t)(&local_c8);
        x21 = (int64_t)(&local_c8);
        x28 = (int64_t)(__tp_idr_el0());
        if (call_0_1 != 1.0) {
            sub_153bc20(x0, 10, 10, 10, 220);
            *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(x21);
            sub_154ee28(arg1, 0, 0, this->i32_4c, this->i32_220);
            sub_153bc90(&local_c8, 1);
            *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(x21);
            auto call_1_4 = sub_16b5404(this->ptr_128);
            x0 = (int64_t)(call_1_4);
            x8 = (int64_t)(this->i32_1e0);
            x21 = (int64_t)(*(int32_t*)((char*)(this->ptr_130) + 0x48));
            s0 = (float)(call_1_4);
            if ((((int32_t)(x8)) & (1ULL << 31)) != 0) goto loc_8b3404;
            x22 = (int64_t)((x8 + 1));
            x23 = (int64_t)(((x8 + (x8 << 1)) << 3));
            s0 = (float)((((float)((int32_t)x21)) - s0));
            s9 = (float)(10.0f);
            s10 = (float)(20.0f);
            do {
                x24 = (int64_t)(((int32_t)(s0)));
                if (((int32_t)(this->i32_48)) > ((int32_t)(x24))) goto loc_8b3404;
                auto call_4_1 = sub_16b5404(this->ptr_128);
                nzcv = arm64_fcmp_nzcv(call_4_1, s9); // 0x8b302c
                if (call_4_1 < s9) {
                    auto call_5_1 = sub_16b5404(this->ptr_128);
                    x24 = (int64_t)(((int32_t)((((float)((int32_t)x24)) - ((s9 - call_5_1) + s10)))));
                }
                local_c0 = 0;
                local_b0 = 0;
                x8 = (int64_t)((this->ptr_f8 + x23));
                x21 = (int64_t)(this->ptr_128);
                x25 = (int64_t)(this->i32_44);
                x26 = (int64_t)(this->i32_4c);
                x27 = (int64_t)(this->i32_220);
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    local_c0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    *(__int128*)(&local_b0) = *(__int128*)(x8);
                } else {
                    sub_5b5b84(&local_b0, *(int64_t*)((char*)(x8) + 0x10), *(int64_t*)((char*)(x8) + 0x8));
                }
                sub_153bc90(&local_a0, -1);
                sub_16b3df4(x21, arg1, &local_b0, 0, 0, &local_a0, 0, ((float)((int32_t)(((int32_t)((((int32_t)x25) + 10)))))), ((float)((int32_t)x24)), ((float)((int32_t)(((int32_t)((((int32_t)x26) - 10)))))), ((float)((int32_t)x27)));
                s8 = (float)(((float)((int32_t)x24)));
                if (((local_b0) & 1) != 0) {
                    operator_delete@plt(local_c0);
                }
                auto call_11_1 = sub_16b5404(this->ptr_128);
                x0 = (int64_t)(call_11_1);
                x22 = (int64_t)((x22 - 1));
                x23 = (int64_t)((x23 - 24));
                s0 = (float)((s8 - call_11_1));
            } while (x22 > 0);
            goto loc_8b3404;
        }
        auto call_13_1 = sub_153bc90(x0, 1);
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(x21);
        *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + 0.0f);
        *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + ((float)((int32_t)(((int32_t)((-((int32_t)(this->i32_48)))))))));
        x0 = (int64_t)(call_13_1);
        x8 = (int64_t)(this->ptr_208);
        x9 = (int64_t)(this->i32_48);
        x10 = (int64_t)((this->ptr_210 - this->ptr_208));
        s0 = (float)((*(float*)((char*)(arg1) + 0x14) + ((float)((int32_t)(((int32_t)((-((int32_t)(this->i32_48))))))))));
        s1 = (float)((*(float*)((char*)(arg1) + 0x10) + 0.0f));
        s9 = (float)(0.0f);
        if (((int32_t)(((uint64_t)((this->ptr_210 - x8)) >> 3))) >= 1) {
            x22 = 20;
            x25 = 0;
            x26 = (int64_t)((arg1 + 56));
            x27 = (int64_t)((((int64_t)((uint64_t)(x10) << 29)) >> 32));
            x28 = (int64_t)((((int64_t)((uint64_t)(x10) << 29)) >> 29));
            s10 = (float)(20.0f);
            loc_8b3184:
            x21 = (int64_t)(*(int32_t*)((char*)((x8 + x28)) - 0x8));
            if ((((int32_t)(x21)) & (1ULL << 31)) == 0) {
                if (((int32_t)x21) < ((int32_t)((((int32_t)(((uint64_t)((this->ptr_100 - this->ptr_f8)) >> 3))) * 0xaaaaaaab)))) {
                    if (((int32_t)x22) > ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2599998)) + 0xf8)))) goto loc_8b33e8;
                    auto call_19_1 = sub_8b2dec(this, (((int32_t)((((int32_t)x27) + ((int32_t)x25)))) - 1));
                    auto v19_2 = ((int32_t)(((int32_t)(((((int32_t)(call_19_1)) >= 0) ? ((int32_t)(call_19_1)) : (((int32_t)(call_19_1)) + 1))))) >> 1);
                    auto call_19_3 = sub_16b5404(this->ptr_128);
                    nzcv = arm64_fcmp_nzcv(call_19_3, ((float)((int32_t)(((int32_t)(v19_2)))))); // 0x8b31fc
                    x24 = (int64_t)(*(int32_t*)((char*)((x8 + x28)) - 0x4));
                    s8 = (float)(((float)((int32_t)(((int32_t)(v19_2))))));
                    if (call_19_3 < s8) {
                        auto call_20_1 = sub_16b5404(this->ptr_128);
                        x22 = (int64_t)(((int32_t)((((s8 - call_20_1) + s10) + ((float)((int32_t)x22))))));
                    }
                    x8 = (int64_t)(this->i32_200);
                    x23 = (int64_t)(((int32_t)(x21)));
                    if (((int32_t)x24) < ((int32_t)(x8))) {
                        sub_153bee8((((float)((int32_t)x24)) / ((float)((int32_t)x8))), ((float)((int32_t)x8)), /* sret_x8= */ &local_c8);
                        *(__int128*)(x26) = *(__int128*)(&local_c8);
                        *(uint8_t*)((char*)(arg1) + 0x54) = 1;
                    } else {
                        sub_153bba8(&local_c8, -1);
                        *(__int128*)(x26) = *(__int128*)(&local_c8);
                    }
                    sub_153bbe4(&local_c8, 0, *(int32_t*)((char*)(arg1) + 0x44));
                    sub_153bbe4(&local_90, -1, *(int32_t*)((char*)(arg1) + 0x44));
                    local_80 = 0;
                    local_70 = 0;
                    x8 = (int64_t)(this->ptr_f8);
                    x9 = (int64_t)((this->ptr_f8 + (x23 * 24)));
                    x11 = 24;
                    x21 = (int64_t)(this->ptr_128);
                    x24 = (int64_t)(this->i32_44);
                    if ((((int32_t)(*(uint8_t*)((x8 + (x23 * x11))))) & 1) == 0) {
                        local_80 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                        *(__int128*)(&local_70) = *(__int128*)(x9);
                    } else {
                        sub_5b5b84(&local_70, *(int64_t*)((char*)((x8 + (x23 * x11))) + 0x10), *(int64_t*)((char*)((x8 + (x23 * x11))) + 0x8));
                    }
                    sub_153bb9c(&local_60, &local_c8);
                    sub_16b3724(x21, arg1, &local_70, &local_60, 0, ((float)((int32_t)(((int32_t)((((int32_t)x24) + 11)))))), ((float)((int32_t)(((int32_t)((((int32_t)x22) + 1)))))));
                    if (((local_70) & 1) != 0) {
                        operator_delete@plt(local_80);
                    }
                    local_50 = 0;
                    local_40 = 0;
                    x8 = (int64_t)(this->ptr_f8);
                    x9 = (int64_t)((this->ptr_f8 + (x23 * 24)));
                    x11 = 24;
                    x21 = (int64_t)(this->ptr_128);
                    x24 = (int64_t)(this->i32_44);
                    if ((((int32_t)(*(uint8_t*)((x8 + (x23 * x11))))) & 1) == 0) {
                        local_50 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                        *(__int128*)(&local_40) = *(__int128*)(x9);
                    } else {
                        sub_5b5b84(&local_40, *(int64_t*)((char*)((x8 + (x23 * x11))) + 0x10), *(int64_t*)((char*)((x8 + (x23 * x11))) + 0x8));
                    }
                    sub_153bb9c(&local_30, &local_90);
                    sub_16b3724(x21, arg1, &local_40, &local_30, 0, ((float)((int32_t)(((int32_t)((((int32_t)x24) + 10)))))), ((float)((int32_t)x22)));
                    s8 = (float)(((float)((int32_t)x22)));
                    if (((local_40) & 1) != 0) {
                        operator_delete@plt(local_50);
                    }
                    sub_153bba8(&local_20, -1);
                    *(__int128*)(x26) = *(__int128*)(&local_20);
                    *(uint8_t*)((char*)(arg1) + 0x54) = 0;
                    auto call_34_2 = sub_16b5404(this->ptr_128);
                    x0 = (int64_t)(call_34_2);
                    x22 = (int64_t)(((int32_t)((call_34_2 + s8))));
                }
            }
            if ((x27 + x25) >= 2) goto loc_8b3178;
            loc_8b33e8:
            x9 = (int64_t)(this->i32_48);
            s0 = (float)(*(float*)((char*)(arg1) + 0x14));
            s1 = (float)(*(float*)((char*)(arg1) + 0x10));
        }
        *(float*)((char*)(arg1) + 0x10) = (s1 + s9);
        *(float*)((char*)(arg1) + 0x14) = (s0 + ((float)((int32_t)x9)));
        loc_8b3404:
        return x0;
        loc_8b3178: // loop header
        x8 = (int64_t)(this->ptr_208);
        x25 = (int64_t)((x25 - 1));
        x28 = (int64_t)((x28 - 8));
        goto loc_8b3184;
        // 0x8b2f44..0x8b3484: 336 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 21 stack-frame save/restore/adjust; 48 basic blocks (3 unwind)
    }

    // vtable[92] @ 0x8b3ebc (2924 bytes, 731 instructions)
    // strings: ["/","h","/","?","/","E","\"","E","\""]
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0;
        sub_8b2cd4(this, arg2, 1);
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        sub_5b5b84(&local_60, "/", 5);
        auto v0_3 = *(int32_t*)((((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? (arg2 + 4) : *(int64_t*)((char*)(arg2) + 0x10)));
        auto call_0_4 = towlower@plt(v0_3);
        auto call_0_5 = towlower@plt(*(int32_t*)(((((local_60) & 1) == 0) ? (&local_60 | 4) : local_70)));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(((int32_t)(call_0_4)));
        x23 = (int64_t)((arg2 + 4));
        x24 = (int64_t)(((((local_60) & 1) == 0) ? (&local_60 | 4) : local_70));
        x25 = (int64_t)((((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? (arg2 + 4) : *(int64_t*)((char*)(arg2) + 0x10)));
        if (((int32_t)(x21)) == ((int32_t)(call_0_5))) {
            x24 = (int64_t)((x24 + 4));
            x25 = (int64_t)((x25 + 4));
            do {
                if (((int32_t)x21) == 0) goto loc_8b4148;
                auto call_3_1 = towlower@plt(*(int32_t*)(x25));
                auto call_3_2 = towlower@plt(*(int32_t*)(x24));
                x21 = (int64_t)(((int32_t)(call_3_1)));
                x24 = (int64_t)((x24 + 4));
                x25 = (int64_t)((x25 + 4));
            } while (((int32_t)(x21)) == ((int32_t)(call_3_2)));
        }
        local_48 = 0;
        local_50 = 0;
        local_58 = 0;
        sub_5b5b84(&local_48, "h", 4);
        auto call_4_2 = towlower@plt(*(int32_t*)((((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? x23 : *(int64_t*)((char*)(arg2) + 0x10))));
        auto call_4_3 = towlower@plt(*(int32_t*)(((((local_48) & 1) == 0) ? (&local_48 | 4) : local_58)));
        x21 = (int64_t)(((int32_t)(call_4_2)));
        x24 = (int64_t)(((((local_48) & 1) == 0) ? (&local_48 | 4) : local_58));
        x25 = (int64_t)((((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? x23 : *(int64_t*)((char*)(arg2) + 0x10)));
        if (((int32_t)(x21)) == ((int32_t)(call_4_3))) {
            x24 = (int64_t)((x24 + 4));
            x25 = (int64_t)((x25 + 4));
            do {
                if (((int32_t)x21) == 0) goto loc_8b42d8;
                auto call_7_1 = towlower@plt(*(int32_t*)(x25));
                auto call_7_2 = towlower@plt(*(int32_t*)(x24));
                x21 = (int64_t)(((int32_t)(call_7_1)));
                x24 = (int64_t)((x24 + 4));
                x25 = (int64_t)((x25 + 4));
            } while (((int32_t)(x21)) == ((int32_t)(call_7_2)));
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        sub_5b5b84(&local_30, "/", 2);
        auto call_8_2 = towlower@plt(*(int32_t*)((((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? x23 : *(int64_t*)((char*)(arg2) + 0x10))));
        auto call_8_3 = towlower@plt(*(int32_t*)(((((local_30) & 1) == 0) ? (&local_30 | 4) : local_40)));
        x21 = (int64_t)(((int32_t)(call_8_2)));
        x24 = (int64_t)(((((local_30) & 1) == 0) ? (&local_30 | 4) : local_40));
        x25 = (int64_t)((((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? x23 : *(int64_t*)((char*)(arg2) + 0x10)));
        if (((int32_t)(x21)) == ((int32_t)(call_8_3))) {
            x24 = (int64_t)((x24 + 4));
            x25 = (int64_t)((x25 + 4));
            do {
                if (((int32_t)x21) == 0) goto loc_8b435c;
                auto call_11_1 = towlower@plt(*(int32_t*)(x25));
                auto call_11_2 = towlower@plt(*(int32_t*)(x24));
                x21 = (int64_t)(((int32_t)(call_11_1)));
                x24 = (int64_t)((x24 + 4));
                x25 = (int64_t)((x25 + 4));
            } while (((int32_t)(x21)) == ((int32_t)(call_11_2)));
        }
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        sub_5b5b84(&local_18, "?", 1);
        auto call_12_2 = towlower@plt(*(int32_t*)((((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? x23 : *(int64_t*)((char*)(arg2) + 0x10))));
        auto call_12_3 = towlower@plt(*(int32_t*)(((((local_18) & 1) == 0) ? (&local_18 | 4) : local_28)));
        x8 = (int64_t)((((int32_t)(((int32_t)(call_12_2)))) - ((int32_t)(call_12_3))));
        x21 = (int64_t)(((int32_t)(call_12_2)));
        x24 = (int64_t)(((((local_18) & 1) == 0) ? (&local_18 | 4) : local_28));
        x25 = (int64_t)((((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? x23 : *(int64_t*)((char*)(arg2) + 0x10)));
        if (x8 != 0) {
            loc_8b410c: // loop header
            x21 = (int64_t)((((int32_t)x8) == 0));
            if (((local_18) & 1) == 0) {
                if (((local_30) & 1) != 0) goto loc_8b4168;
                loc_8b4124: // loop header
                if (((local_48) & 1) != 0) goto loc_8b4178;
                loc_8b412c: // loop header
                if (((local_60) & 1) != 0) goto loc_8b4188;
                loc_8b4134: // loop header
                if (((int32_t)x21) == 0) goto loc_8b4194;
                loc_8b4138: // loop header
                sub_8b34d8(this);
                x8 = (int64_t)(this->ptr_130);
                goto loc_8b476c;
            }
            operator_delete@plt(local_28);
            if (((local_30) & 1) == 0) goto loc_8b4124;
            loc_8b4168: // loop header
            operator_delete@plt(local_40);
            if (((local_48) & 1) == 0) goto loc_8b412c;
            loc_8b4178: // loop header
            operator_delete@plt(local_58);
            if (((local_60) & 1) == 0) goto loc_8b4134;
            loc_8b4188:
            operator_delete@plt(local_70);
            if (((int32_t)x21) != 0) goto loc_8b4138;
            loc_8b4194:
            local_60 = 0;
            local_68 = 0;
            local_70 = 0;
            auto v25_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5b5b84(&local_60, (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? x23 : *(int64_t*)((char*)(arg2) + 0x10)), (((uint64_t)(v25_1) < (uint64_t)(6)) ? v25_1 : 6));
            local_48 = 0;
            local_50 = 0;
            local_58 = 0;
            sub_5b5b84(&local_48, "/", 6);
            auto call_25_4 = towlower@plt(*(int32_t*)(((((local_60) & 1) == 0) ? (&local_60 | 4) : local_70)));
            auto call_25_5 = towlower@plt(*(int32_t*)(((((local_48) & 1) == 0) ? (&local_48 | 4) : local_58)));
            x21 = (int64_t)(((int32_t)(call_25_4)));
            x24 = (int64_t)(((((local_48) & 1) == 0) ? (&local_48 | 4) : local_58));
            x25 = (int64_t)((((int32_t)(((int32_t)(call_25_4)))) - ((int32_t)(call_25_5))));
            x26 = (int64_t)(((((local_60) & 1) == 0) ? (&local_60 | 4) : local_70));
            if ((((int32_t)(x21)) - ((int32_t)(call_25_5))) == 0) goto loc_8b42a4;
            loc_8b4230: // loop header
            if (((local_48) & 1) != 0) goto loc_8b4714;
            loc_8b4238: // loop header
            if (((local_60) & 1) != 0) goto loc_8b4724;
            loc_8b4240: // loop header
            if (((int32_t)x25) == 0) goto loc_8b4730;
            loc_8b4244: // loop header
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            local_0 = 0;
            local_10 = 0;
            if ((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) goto loc_8b42e8;
            local_10 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg2);
            goto loc_8b42f4;
        }
        x24 = (int64_t)((x24 + 4));
        x25 = (int64_t)((x25 + 4));
        loc_8b4278: // loop header
        if (((int32_t)x21) != 0) {
            auto call_33_1 = towlower@plt(*(int32_t*)(x25));
            auto call_33_2 = towlower@plt(*(int32_t*)(x24));
            x8 = (int64_t)((((int32_t)(((int32_t)(call_33_1)))) - ((int32_t)(call_33_2))));
            x21 = (int64_t)(((int32_t)(call_33_1)));
            x24 = (int64_t)((x24 + 4));
            x25 = (int64_t)((x25 + 4));
            if (x8 == 0) goto loc_8b4278;
            goto loc_8b410c;
        }
        x8 = 0;
        goto loc_8b410c;
        loc_8b4148:
        x21 = 1;
        if (((local_60) & 1) == 0) goto loc_8b4134;
        goto loc_8b4188;
        loc_8b42a4:
        x24 = (int64_t)((x24 + 4));
        x26 = (int64_t)((x26 + 4));
        loc_8b42ac: // loop header
        if (((int32_t)x21) != 0) {
            auto call_37_1 = towlower@plt(*(int32_t*)(x26));
            auto call_37_2 = towlower@plt(*(int32_t*)(x24));
            x21 = (int64_t)(((int32_t)(call_37_1)));
            x24 = (int64_t)((x24 + 4));
            x25 = (int64_t)((((int32_t)(((int32_t)(call_37_1)))) - ((int32_t)(call_37_2))));
            x26 = (int64_t)((x26 + 4));
            if ((((int32_t)(x21)) - ((int32_t)(call_37_2))) == 0) goto loc_8b42ac;
            goto loc_8b4230;
        }
        x25 = 0;
        if (((local_48) & 1) == 0) goto loc_8b4238;
        loc_8b4714:
        operator_delete@plt(local_58);
        if (((local_60) & 1) == 0) goto loc_8b4240;
        loc_8b4724:
        operator_delete@plt(local_70);
        if (((int32_t)x25) != 0) goto loc_8b4244;
        loc_8b4730:
        x8 = (int64_t)(this->ptr_100);
        x20 = (int64_t)(this->ptr_f8);
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
        }
        this->ptr_100 = x20;
        this->i32_1e0 = -1;
        x8 = (int64_t)(this->ptr_130);
        loc_8b476c:
        auto call_102_1 = sub_5ba964((x8 + 192), g_data_0x1c48058, 0);
        x0 = (int64_t)(call_102_1);
        loc_8b4780:
        return x0;
        loc_8b42d8:
        x21 = 1;
        if (((local_48) & 1) == 0) goto loc_8b412c;
        goto loc_8b4178;
        loc_8b42e8:
        sub_5b5b84(sp, *(int64_t*)((char*)(arg2) + 0x10), *(int64_t*)((char*)(arg2) + 0x8));
        loc_8b42f4:
        sub_8b3948(sp, &local_60);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto v44_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
        x10 = (int64_t)(((uint64_t)(*(uint8_t*)(arg2)) >> 1));
        x11 = (int64_t)(*(uint8_t*)(arg2));
        x21 = (int64_t)((((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? x23 : *(int64_t*)((char*)(arg2) + 0x10)));
        if (v44_1 != 0) {
            auto call_45_1 = wmemchr@plt(x21, 32);
            x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            x10 = (int64_t)(((uint64_t)(*(uint8_t*)(arg2)) >> 1));
            x11 = (int64_t)(((call_45_1 != 0) ? ((int64_t)((call_45_1 - x21)) >> 2) : (~0)));
            x12 = (int64_t)((((int32_t)(*(uint8_t*)(arg2))) & 1));
        } else {
            int64_t prev_x11_48 = x11;
            x11 = 0xffffffffffffffff;
            x12 = (int64_t)((((int32_t)prev_x11_48) & 1));
        }
        local_48 = 0;
        local_50 = 0;
        local_58 = 0;
        auto v49_1 = (((uint64_t)(((((int32_t)x12) == 0) ? x10 : x8)) < (uint64_t)(x11)) ? ((((int32_t)x12) == 0) ? x10 : x8) : x11);
        sub_5b5b84(&local_48, ((((int32_t)x12) == 0) ? x23 : x9), v49_1);
        x10 = (int64_t)((this->ptr_d0 - this->ptr_c8));
        x21 = (int64_t)(this->ptr_c8);
        if (((int32_t)(((uint64_t)(x10) >> 5))) >= 1) {
            x8 = 0;
            x9 = (int64_t)(this->i32_1dc);
            x10 = (int64_t)((((int64_t)((uint64_t)(x10) << 27)) >> 32));
            do {
                if (((int32_t)(*(int32_t*)((char*)(x21) + 0x18))) == ((int32_t)x9)) goto loc_8b4488;
                x8 = (int64_t)((x8 + 1));
                x21 = (int64_t)((x21 + 32));
            } while (x8 < x10);
        }
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        sub_8b6794(&local_18, "E", 24, (((((local_48) & 1) == 0) ? ((uint64_t)(local_48) >> 1) : local_50) + 24));
        sub_5b7308(&local_18, ((((local_48) & 1) == 0) ? (&local_48 | 4) : local_58), ((((local_48) & 1) == 0) ? ((uint64_t)(local_48) >> 1) : local_50));
        auto call_53_3 = sub_5b7308(&local_18, "\"", 1);
        local_40 = (int64_t)(*(int64_t*)((char*)(call_53_3) + 0x10));
        *(__int128*)(&local_30) = *(__int128*)(call_53_3);
        *(int64_t*)((char*)(call_53_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_53_3) + 0x10) = 0;
        *(int64_t*)(call_53_3) = 0;
        x0 = (int64_t)(this->ptr_100);
        if (x0 != this->ptr_108) {
            *(int64_t*)((char*)(x0) + 0x8) = 0;
            *(int64_t*)((char*)(x0) + 0x10) = 0;
            *(int64_t*)(x0) = 0;
            if (((local_30) & 1) != 0) goto loc_8b4634;
            *(int64_t*)((char*)(x0) + 0x10) = local_40;
            *(__int128*)(x0) = *(__int128*)(&local_30);
            goto loc_8b463c;
        }
        sub_6efb8c((this + 248), &local_30);
        x8 = (int64_t)(this->ptr_100);
        x20 = (int64_t)((this + 248));
        loc_8b464c:
        this->i32_1e0 = ((int32_t)((((int32_t)((((int32_t)(((uint64_t)((x8 - *(int64_t*)(x20))) >> 3))) * 0xaaaaaaab))) - 1)));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        auto call_80_1 = sub_5ba964((this->ptr_130 + 192), g_data_0x1c48058, 0);
        x0 = (int64_t)(call_80_1);
        loc_8b46a4: // loop header
        if (((local_48) & 1) != 0) {
            auto call_82_1 = operator_delete@plt(local_58);
            x0 = (int64_t)(call_82_1);
        }
        if (this != 0) {
            x8 = (int64_t)(local_68);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_60);
                goto loc_8b46f4;
            }
            x0 = (int64_t)(this);
            loc_8b46f4:
            auto call_91_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_91_1);
        }
        goto loc_8b4780;
        loc_8b435c:
        x21 = 1;
        if (((local_30) & 1) == 0) goto loc_8b4124;
        goto loc_8b4168;
        loc_8b4488:
        x24 = (int64_t)(*(int64_t*)(x21));
        if ((x24 - 8) != x21) {
            x23 = (int64_t)((&local_48 | 4));
            do {
                auto v58_1 = (((((int32_t)(*(uint8_t*)((char*)(x24) + 0x20))) & 1) == 0) ? (x24 + 36) : *(int64_t*)((char*)(x24) + 0x30));
                auto call_58_2 = towlower@plt(*(int32_t*)(((((local_48) & 1) == 0) ? x23 : local_58)));
                auto call_58_3 = towlower@plt(*(int32_t*)(v58_1));
                x20 = (int64_t)(((int32_t)(call_58_2)));
                x25 = (int64_t)(v58_1);
                x26 = (int64_t)(((((local_48) & 1) == 0) ? x23 : local_58));
                if (((int32_t)(x20)) == ((int32_t)(call_58_3))) {
                    x25 = (int64_t)((x25 + 4));
                    x26 = (int64_t)((x26 + 4));
                    do {
                        if (((int32_t)x20) == 0) goto loc_8b47ac;
                        auto call_61_1 = towlower@plt(*(int32_t*)(x26));
                        auto call_61_2 = towlower@plt(*(int32_t*)(x25));
                        x20 = (int64_t)(((int32_t)(call_61_1)));
                        x25 = (int64_t)((x25 + 4));
                        x26 = (int64_t)((x26 + 4));
                    } while (((int32_t)(x20)) == ((int32_t)(call_61_2)));
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
                if (x8 != 0) {
                    loc_8b4518: // loop header
                    int64_t prev_x8_63 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x24 = (int64_t)(prev_x8_63);
                    if (x24 != 0) goto loc_8b4518;
                    goto loc_8b455c;
                }
                x8 = (int64_t)((x24 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x24 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) != x24) {
                    loc_8b453c: // loop header
                    bool cond_66 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_66 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x24 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_66) + 0x10)));
                    if (cond_66) goto loc_8b453c;
                    goto loc_8b455c;
                }
                x24 = (int64_t)(x9);
                loc_8b455c:
            } while ((x24 - 8) != x21);
        }
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        sub_8b6794(&local_18, "E", 24, (((((local_48) & 1) == 0) ? ((uint64_t)(local_48) >> 1) : local_50) + 24));
        sub_5b7308(&local_18, ((((local_48) & 1) == 0) ? (&local_48 | 4) : local_58), ((((local_48) & 1) == 0) ? ((uint64_t)(local_48) >> 1) : local_50));
        auto call_70_3 = sub_5b7308(&local_18, "\"", 1);
        local_40 = (int64_t)(*(int64_t*)((char*)(call_70_3) + 0x10));
        *(__int128*)(&local_30) = *(__int128*)(call_70_3);
        *(int64_t*)((char*)(call_70_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_70_3) + 0x10) = 0;
        *(int64_t*)(call_70_3) = 0;
        x0 = (int64_t)(this->ptr_100);
        if (x0 != this->ptr_108) {
            *(int64_t*)((char*)(x0) + 0x8) = 0;
            *(int64_t*)((char*)(x0) + 0x10) = 0;
            *(int64_t*)(x0) = 0;
            if (((local_30) & 1) != 0) goto loc_8b4804;
            *(int64_t*)((char*)(x0) + 0x10) = local_40;
            *(__int128*)(x0) = *(__int128*)(&local_30);
            goto loc_8b480c;
        }
        sub_6efb8c((this + 248), &local_30);
        x8 = (int64_t)(this->ptr_100);
        x20 = (int64_t)((this + 248));
        loc_8b481c:
        this->i32_1e0 = ((int32_t)((((int32_t)((((int32_t)(((uint64_t)((x8 - *(int64_t*)(x20))) >> 3))) * 0xaaaaaaab))) - 1)));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        auto call_115_1 = sub_5ba964((this->ptr_130 + 192), g_data_0x1c48058, 0);
        x0 = (int64_t)(call_115_1);
        goto loc_8b46a4;
        loc_8b4634:
        sub_5b5b84(x0, local_40, local_38);
        loc_8b463c:
        this->ptr_100 = (this->ptr_100 + 24);
        x8 = (int64_t)((this->ptr_100 + 24));
        x20 = (int64_t)((this + 248));
        goto loc_8b464c;
        loc_8b47ac:
        x0 = (int64_t)((*(int64_t*)((char*)(x24) + 0x38) + ((int64_t)(*(int64_t*)((char*)(x24) + 0x48)) >> 1)));
        x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x40));
        if ((((int32_t)(*(int64_t*)((char*)(x24) + 0x48))) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
        }
        ((auto(*)(...))(x8))(x0, &local_48, &local_60);
        auto call_107_2 = sub_5ba964((this->ptr_130 + 192), g_data_0x1c48058, 0);
        x0 = (int64_t)(call_107_2);
        goto loc_8b46a4;
        loc_8b4804:
        sub_5b5b84(x0, local_40, local_38);
        loc_8b480c:
        this->ptr_100 = (this->ptr_100 + 24);
        x8 = (int64_t)((this->ptr_100 + 24));
        x20 = (int64_t)((this + 248));
        goto loc_8b481c;
        // 0x8b3ebc..0x8b4a28: 731 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 175 basic blocks (19 unwind)
    }

    // vtable[93] @ 0x8b65ac (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)((((int32_t)(arg2)) != 96))) & ((int32_t)((((int32_t)(arg2)) != 92))));
        // 0x8b65ac..0x8b65c4: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x8b6290 (704 bytes, 176 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((((int32_t)(arg1)) - 1000));
        if (x8 >= 0) {
            x9 = (int64_t)(*(int64_t*)((char*)(x0) + 0x228));
            if (((int32_t)x8) < ((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x230) - x9)) >> 3)))) {
                x10 = (int64_t)((*(int64_t*)((char*)(x0) + 0xd0) - *(int64_t*)((char*)(x0) + 0xc8)));
                x21 = (int64_t)(*(int64_t*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)x8))) << 3)));
                x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0xc8));
                if (((int32_t)(((uint64_t)(x10) >> 5))) >= 1) {
                    x8 = 0;
                    x9 = (int64_t)(*(int32_t*)((char*)(x0) + 0x1dc));
                    x10 = (int64_t)((((int64_t)((uint64_t)(x10) << 27)) >> 32));
                    do {
                        if (((int32_t)(*(int32_t*)((char*)(x22) + 0x18))) == ((int32_t)x9)) goto loc_8b631c;
                        x8 = (int64_t)((x8 + 1));
                        x22 = (int64_t)((x22 + 32));
                    } while (x8 < x10);
                }
                x22 = 0;
                loc_8b631c:
                bool cond_7 = (*(int64_t*)(x22) == (x22 + 0x8));
                int64_t prev_x22_7 = x22;
                x22 = (int64_t)((x22 + 0x8));
                x24 = (int64_t)(*(int64_t*)(prev_x22_7));
                if (!cond_7) {
                    x23 = (int64_t)((x21 + 360));
                    x25 = (int64_t)((sp | 4));
                    loc_8b6334: // loop header
                    local_8 = 0;
                    local_10 = 0;
                    local_0 = 0;
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
                        local_10 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                        *(__int128*)(&local_0) = *(__int128*)(x23);
                    } else {
                        auto call_11_1 = sub_5b5b84(sp, *(int64_t*)((char*)(x21) + 0x178), *(int64_t*)((char*)(x21) + 0x170));
                        x0 = (int64_t)(call_11_1);
                    }
                    auto v12_1 = (((((int32_t)(*(uint8_t*)((char*)(x24) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x24) + 0x20)) >> 1) : *(int64_t*)((char*)(x24) + 0x28));
                    x2 = (int64_t)(v12_1);
                    x8 = (int64_t)(*(uint8_t*)((char*)(x24) + 0x20));
                    x9 = (int64_t)((((int32_t)(local_0)) & 1));
                    x19 = (int64_t)((x24 + 32));
                    if (x2 == ((x9 == 0) ? ((uint64_t)(local_0) >> 1) : local_8)) {
                        if (x2 == 0) goto loc_8b643c;
                        auto call_14_1 = wmemcmp@plt((((((int32_t)x8) & 1) == 0) ? (x19 + 4) : *(int64_t*)((char*)(x24) + 0x30)), ((((int32_t)x9) == 0) ? x25 : local_10));
                        x0 = (int64_t)(call_14_1);
                        x26 = (int64_t)((((int32_t)(call_14_1)) == 0));
                        if (((int32_t)((((int32_t)(local_0)) & 1))) != 0) goto loc_8b63e0;
                        goto loc_8b63e8;
                    }
                    x26 = 0;
                    if (((int32_t)x9) != 0) {
                        loc_8b63e0: // loop header
                        auto call_17_1 = operator_delete@plt(local_10);
                        x0 = (int64_t)(call_17_1);
                    }
                    loc_8b63e8: // loop header
                    if (((int32_t)x26) == 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
                        if (x8 != 0) {
                            do {
                                int64_t prev_x8_20 = x8;
                                x8 = (int64_t)(*(int64_t*)(x8));
                                x24 = (int64_t)(prev_x8_20);
                            } while (x24 != 0);
                            goto loc_8b6430;
                        }
                        x8 = (int64_t)((x24 + 0x10));
                        x9 = (int64_t)(*(int64_t*)((x24 + 0x10)));
                        if (*(int64_t*)(*(int64_t*)(x8)) != x24) {
                            do {
                                bool cond_23 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                                int64_t prev_x8_23 = x8;
                                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                                x24 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_23) + 0x10)));
                            } while (cond_23);
                            loc_8b6430:
                            if (x24 != x22) goto loc_8b6334;
                            goto loc_8b64cc;
                        }
                        x24 = (int64_t)(x9);
                        if (x24 != x22) goto loc_8b6334;
                        goto loc_8b64cc;
                    }
                    local_8 = 0;
                    local_10 = 0;
                    local_0 = 0;
                    x0 = (int64_t)((*(int64_t*)((char*)(x24) + 0x38) + ((int64_t)(*(int64_t*)((char*)(x24) + 0x48)) >> 1)));
                    x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x40));
                    if ((((int32_t)(*(int64_t*)((char*)(x24) + 0x48))) & 1) != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
                    }
                    auto vcall_32_1 = ((auto(*)(...))(x8))(x0, x19, sp);
                    x0 = (int64_t)(vcall_32_1);
                    if (x19 != 0) {
                        x8 = (int64_t)(local_8);
                        if (x8 != x19) {
                            x21 = (int64_t)(x8);
                            do {
                                x21 = (int64_t)((x21 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x21);
                            } while (x19 != x8);
                            x0 = (int64_t)(local_0);
                            goto loc_8b64c4;
                        }
                        x0 = (int64_t)(x19);
                        loc_8b64c4:
                        auto call_40_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_40_1);
                    }
                }
            }
        }
        loc_8b64cc:
        return x0;
        loc_8b643c:
        x26 = 1;
        if (((int32_t)x9) != 0) goto loc_8b63e0;
        goto loc_8b63e8;
        // 0x8b6290..0x8b6550: 176 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 53 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5fdcf8 (388 bytes, 97 instructions, role=helper_d7, classCallers=2538)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fdcf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            if (((uint64_t)(x9) >> 62) != 0) goto loc_5fde60;
            x8 = (int64_t)((x8 - x20));
            if ((uint64_t)(((int64_t)(x8) >> 2)) > (uint64_t)(0x1ffffffffffffffe)) goto loc_5fddd0;
            x25 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 1)) < (uint64_t)(x9)) ? x9 : ((int64_t)(x8) >> 1)));
            if (x25 == 0) goto loc_5fde58;
            if (((uint64_t)(x25) >> 62) == 0) goto loc_5fddd4;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        auto call_6_1 = memset@plt(x21, 0, (arg1 << 2));
        *(int64_t*)((char*)(arg0) + 0x8) = (x21 + (arg1 << 2));
        x0 = (int64_t)(call_6_1);
        loc_5fde40:
        return x0;
        loc_5fddd0:
        x25 = 0x3fffffffffffffff;
        loc_5fddd4:
        auto call_8_1 = operator_new@plt((x25 << 2));
        x23 = (int64_t)(call_8_1);
        loc_5fdde0: // loop header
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
        goto loc_5fde40;
        loc_5fde58:
        x23 = 0;
        goto loc_5fdde0;
        loc_5fde60:
        throw_length_error_0x5ac8b8(arg0);
        // 0x5fdcf8..0x5fde7c: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x69ba38 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=9)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto EditProfileWidget_0xc0_vfunc_3_0x69ba38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x69ba38..0x69ba40: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x69ba40 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=9)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto EditProfileWidget_0xc0_vfunc_5_0x69ba40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x69ba40..0x69ba48: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x880aa0 (324 bytes, 81 instructions, role=helper_d7, classCallers=2535)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_880aa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2) + 1)) >> 62) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 2)) <= (uint64_t)(0x1ffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 1)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 1)));
                if (x25 == 0) goto loc_880bc0;
                if (((uint64_t)(x25) >> 62) == 0) goto loc_880b4c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x3fffffffffffffff;
            loc_880b4c:
            auto call_6_1 = operator_new@plt((x25 << 2));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_880b58: // loop header
            *(int32_t*)((x23 + (x24 << 2))) = ((int32_t)(*(int32_t*)(arg1)));
            x22 = (int64_t)((x23 + (x25 << 2)));
            x24 = (int64_t)(((x23 + (x24 << 2)) + 0x4));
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
        loc_880bc0:
        x23 = 0;
        goto loc_880b58;
        // 0x880aa0..0x880be4: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x8b1be8 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8b1be8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x8b1be8..0x8b1c00: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8b1c00 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8b1c00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x8b1c00..0x8b1c18: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8b1c18 (20 bytes, 5 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8b1c18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x28))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0x38));
        // 0x8b1c18..0x8b1c2c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8b1c2c (24 bytes, 6 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8b1c2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x8b1c2c..0x8b1c44: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8b1c44 (112 bytes, 28 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8b1c44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x20 == x21) goto loc_8b1c9c;
            do {
                sub_8b65e4((x20 - 32), *(int64_t*)((char*)(x20) - 0x18));
                x20 = (int64_t)((x20 - 32));
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_8b1ca0;
        }
        return x0;
        loc_8b1c9c:
        x0 = (int64_t)(x21);
        loc_8b1ca0:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0x8b1c44..0x8b1cb4: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x8b1eac (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto CommandConsole_0xb8_vfunc_0_0x8b1eac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return CommandConsole_vfunc_2_0x8b1cb4((this - 184));
        // 0x8b1eac..0x8b1eb4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8b1eb4 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto CommandConsole_0xc0_vfunc_0_0x8b1eb4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return CommandConsole_vfunc_2_0x8b1cb4((this - 192));
        // 0x8b1eb4..0x8b1ebc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8b1ee0 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto CommandConsole_0xb8_vfunc_1_0x8b1ee0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        CommandConsole_vfunc_2_0x8b1cb4((this - 184));
        return operator_delete@plt((this - 184));
        // 0x8b1ee0..0x8b1f08: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8b1f08 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto CommandConsole_0xc0_vfunc_1_0x8b1f08(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        CommandConsole_vfunc_2_0x8b1cb4((this - 192));
        return operator_delete@plt((this - 192));
        // 0x8b1f08..0x8b1f30: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8b2cd4 (280 bytes, 70 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto sub_8b2cd4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_14d0010(arg1, /* sret_x8= */ sp);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg2)));
        if (((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8) != 0) {
            x0 = (int64_t)(this->ptr_e8);
            if (x0 != this->ptr_f0) {
                *(int64_t*)((char*)(x0) + 0x8) = 0;
                *(int64_t*)((char*)(x0) + 0x10) = 0;
                *(int64_t*)(x0) = 0;
                if (((local_0) & 1) != 0) goto loc_8b2db0;
                *(int64_t*)((char*)(x0) + 0x10) = local_10;
                *(__int128*)(x0) = *(__int128*)(&local_0);
                goto loc_8b2db8;
            }
            auto call_4_1 = sub_6efb8c((this + 224), sp);
            x0 = (int64_t)(call_4_1);
            if ((((int32_t)x20) & 1) != 0) {
                loc_8b2d60: // loop header
                this->i32_1e4 = ((int32_t)((((int32_t)(((uint64_t)((this->ptr_e8 - this->ptr_e0)) >> 3))) * 0xaaaaaaab)));
            }
        }
        loc_8b2d7c: // loop header
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        loc_8b2db0:
        auto call_10_1 = sub_5b5b84(x0, local_10, local_8);
        x0 = (int64_t)(call_10_1);
        loc_8b2db8:
        this->ptr_e8 = (this->ptr_e8 + 24);
        if ((((int32_t)x20) & 1) != 0) goto loc_8b2d60;
        goto loc_8b2d7c;
        // 0x8b2cd4..0x8b2dec: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x8b2dec (344 bytes, 86 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto sub_8b2dec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_24 = 0;
        x8 = (int64_t)(this->ptr_110);
        x9 = (int64_t)(((int64_t)((this->ptr_118 - this->ptr_110)) >> 2));
        x19 = (int64_t)((this + 272));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(((int64_t)((this->ptr_118 - x8)) >> 2))) <= ((int32_t)(x21))) {
            local_24 = -1;
            x10 = (int64_t)((((int32_t)(x21)) + 1));
            if ((uint64_t)(x9) < (uint64_t)(x10)) {
                sub_8b7300(x19, (x10 - x9), &local_24);
                x8 = (int64_t)(*(int64_t*)(x19));
            } else {
                if ((nzcv & 6u) == 2u) {
                    this->ptr_118 = (x8 + (x10 << 2));
                }
            }
        }
        x23 = (int64_t)(((int32_t)(x21)));
        if (((int32_t)(*(int32_t*)((char*)(x8) + (((int64_t)(int32_t)(((int32_t)x21))) << 2)))) == -1) {
            local_10 = 0;
            local_0 = 0;
            x8 = (int64_t)(this->ptr_f8);
            x9 = (int64_t)((this->ptr_f8 + (x23 * 24)));
            x21 = (int64_t)(this->ptr_128);
            if ((((int32_t)(*(uint8_t*)((x8 + (x23 * 24))))) & 1) == 0) {
                local_10 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)(x9);
            } else {
                sub_5b5b84(sp, *(int64_t*)((char*)((x8 + (x23 * 24))) + 0x10), *(int64_t*)((char*)((x8 + (x23 * 24))) + 0x8));
            }
            sub_16b5010(x21, sp, &local_24, (*(int64_t*)(x19) + (x23 << 2)), 0.0f);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        x0 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x19)) + (x23 << 2)));
        return x0;
        // 0x8b2dec..0x8b2f44: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x8b34d8 (1136 bytes, 284 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto sub_8b34d8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x10 = (int64_t)((this->ptr_d0 - this->ptr_c8));
        x25 = (int64_t)(this->ptr_c8);
        if (((int32_t)(((uint64_t)((x0->ptr_d0 - x0->ptr_c8)) >> 5))) >= 1) {
            x8 = 0;
            x9 = (int64_t)(this->i32_1dc);
            x10 = (int64_t)((((int64_t)((uint64_t)(x10) << 27)) >> 32));
            loc_8b3528: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x25) + 0x18))) != ((int32_t)x9)) {
                x8 = (int64_t)((x8 + 1));
                x25 = (int64_t)((x25 + 32));
                if (x8 < x10) goto loc_8b3528;
                goto loc_8b3894;
            }
            if (x25 != 0) {
                local_40 = 0;
                local_48 = 0;
                local_50 = 0;
                sub_5b5b84(&local_40, g_data_0x1c48058, 0);
                x0 = (int64_t)(this->ptr_100);
                x26 = (int64_t)((this + 256));
                if (x0 != this->ptr_108) {
                    *(int64_t*)((char*)(x0) + 0x8) = 0;
                    *(int64_t*)((char*)(x0) + 0x10) = 0;
                    *(int64_t*)(x0) = 0;
                    if (((local_40) & 1) != 0) goto loc_8b35b4;
                    *(int64_t*)((char*)(x0) + 0x10) = local_50;
                    *(__int128*)(x0) = *(__int128*)(&local_40);
                    goto loc_8b35bc;
                }
                sub_6efb8c((this + 248), &local_40);
                x8 = (int64_t)(*(int64_t*)(x26));
                x20 = (int64_t)((this + 248));
                loc_8b35cc:
                this->i32_1e0 = ((int32_t)((((int32_t)((((int32_t)(((uint64_t)((x8 - *(int64_t*)(x20))) >> 3))) * 0xaaaaaaab))) - 1)));
                if (((local_40) & 1) != 0) {
                    operator_delete@plt(local_50);
                }
                local_40 = 0;
                local_48 = 0;
                local_50 = 0;
                sub_5b5b84(&local_40, "C", 38);
                x0 = (int64_t)(this->ptr_100);
                if (x0 != this->ptr_108) {
                    *(int64_t*)((char*)(x0) + 0x8) = 0;
                    *(int64_t*)((char*)(x0) + 0x10) = 0;
                    *(int64_t*)(x0) = 0;
                    if (((local_40) & 1) != 0) goto loc_8b365c;
                    *(int64_t*)((char*)(x0) + 0x10) = local_50;
                    *(__int128*)(x0) = *(__int128*)(&local_40);
                    goto loc_8b3664;
                }
                auto call_17_1 = sub_6efb8c(x20, &local_40);
                x0 = (int64_t)(call_17_1);
                x8 = (int64_t)(*(int64_t*)(x26));
                loc_8b3670:
                this->i32_1e0 = ((int32_t)((((int32_t)((((int32_t)(((uint64_t)((x8 - *(int64_t*)(x20))) >> 3))) * 0xaaaaaaab))) - 1)));
                if (((local_40) & 1) != 0) {
                    auto call_21_1 = operator_delete@plt(local_50);
                    x0 = (int64_t)(call_21_1);
                }
                x28 = (int64_t)(*(int64_t*)(x25));
                if ((x28 - 8) != x25) {
                    x21 = (int64_t)("^");
                    x22 = (int64_t)("^");
                    do {
                        local_8 = 0;
                        local_18 = 0;
                        auto v24_1 = (((((int32_t)(*(uint8_t*)((x28 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x28 + 0x20))) >> 1) : *(int64_t*)((char*)((x28 + 0x20)) + 0x8));
                        sub_8b6794(&local_8, x21, 8, (v24_1 + 8));
                        auto v24_3 = (((((int32_t)(*(uint8_t*)((char*)(x28) + 0x20))) & 1) == 0) ? ((x28 + 0x20) + 4) : *(int64_t*)((char*)(x28) + 0x30));
                        sub_5b7308(&local_8, v24_3, v24_1);
                        auto call_24_5 = sub_5b7308(&local_8, x22, 14);
                        local_30 = (int64_t)(*(int64_t*)((char*)(call_24_5) + 0x10));
                        *(__int128*)(&local_20) = *(__int128*)(call_24_5);
                        *(int64_t*)((char*)(call_24_5) + 0x8) = 0;
                        *(int64_t*)((char*)(call_24_5) + 0x10) = 0;
                        *(int64_t*)(call_24_5) = 0;
                        auto v24_6 = (((((int32_t)(*(uint8_t*)((char*)(x28) + 0x50))) & 1) == 0) ? (x28 + 84) : *(int64_t*)((char*)(x28) + 0x60));
                        auto v24_7 = (((((int32_t)(*(uint8_t*)((char*)(x28) + 0x50))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x28) + 0x50)) >> 1) : *(int64_t*)((char*)(x28) + 0x58));
                        auto call_24_8 = sub_5b7308(&local_20, v24_6, v24_7);
                        local_50 = (int64_t)(*(int64_t*)((char*)(call_24_8) + 0x10));
                        *(__int128*)(&local_40) = *(__int128*)(call_24_8);
                        *(int64_t*)((char*)(call_24_8) + 0x8) = 0;
                        *(int64_t*)((char*)(call_24_8) + 0x10) = 0;
                        *(int64_t*)(call_24_8) = 0;
                        x0 = (int64_t)(this->ptr_100);
                        if (x0 != this->ptr_108) {
                            *(int64_t*)((char*)(x0) + 0x8) = 0;
                            *(int64_t*)((char*)(x0) + 0x10) = 0;
                            *(int64_t*)(x0) = 0;
                            if (((local_40) & 1) != 0) goto loc_8b37bc;
                            *(int64_t*)((char*)(x0) + 0x10) = local_50;
                            *(__int128*)(x0) = *(__int128*)(&local_40);
                            goto loc_8b37c4;
                        }
                        auto call_27_1 = sub_6efb8c(x20, &local_40);
                        x0 = (int64_t)(call_27_1);
                        x8 = (int64_t)(*(int64_t*)(x26));
                        loc_8b37d0:
                        this->i32_1e0 = ((int32_t)((((int32_t)((((int32_t)(((uint64_t)((x8 - *(int64_t*)(x20))) >> 3))) * 0xaaaaaaab))) - 1)));
                        if (((local_40) & 1) == 0) {
                            if (((local_20) & 1) != 0) goto loc_8b3824;
                            loc_8b3800: // loop header
                            if (((local_8) & 1) != 0) goto loc_8b3834;
                            loc_8b3808: // loop header
                            x8 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
                            if (x8 != 0) goto loc_8b3844;
                            goto loc_8b3854;
                        }
                        auto call_35_1 = operator_delete@plt(local_50);
                        x0 = (int64_t)(call_35_1);
                        if (((local_20) & 1) == 0) goto loc_8b3800;
                        loc_8b3824:
                        auto call_36_1 = operator_delete@plt(local_30);
                        x0 = (int64_t)(call_36_1);
                        if (((local_8) & 1) == 0) goto loc_8b3808;
                        loc_8b3834:
                        auto call_37_1 = operator_delete@plt(local_18);
                        x0 = (int64_t)(call_37_1);
                        x8 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
                        if (x8 != 0) {
                            loc_8b3844: // loop header
                            int64_t prev_x8_38 = x8;
                            x8 = (int64_t)(*(int64_t*)(x8));
                            x28 = (int64_t)(prev_x8_38);
                            if (x28 != 0) goto loc_8b3844;
                            goto loc_8b3888;
                        }
                        loc_8b3854:
                        x8 = (int64_t)((x28 + 0x10));
                        x9 = (int64_t)(*(int64_t*)((x28 + 0x10)));
                        if (*(int64_t*)(*(int64_t*)(x8)) != x28) {
                            do {
                                bool cond_41 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                                int64_t prev_x8_41 = x8;
                                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                                x28 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_41) + 0x10)));
                            } while (cond_41);
                            goto loc_8b3888;
                        }
                        x28 = (int64_t)(x9);
                        loc_8b3888:
                    } while ((x28 - 8) != x25);
                }
            }
        }
        loc_8b3894:
        return x0;
        loc_8b35b4:
        sub_5b5b84(x0, local_50, local_48);
        loc_8b35bc:
        this->ptr_100 = (this->ptr_100 + 24);
        x8 = (int64_t)((this->ptr_100 + 24));
        x20 = (int64_t)((this + 248));
        goto loc_8b35cc;
        loc_8b365c:
        auto call_18_1 = sub_5b5b84(x0, local_50, local_48);
        x0 = (int64_t)(call_18_1);
        loc_8b3664:
        *(int64_t*)(x26) = (*(int64_t*)(x26) + 24);
        x8 = (int64_t)((*(int64_t*)(x26) + 24));
        goto loc_8b3670;
        loc_8b37bc:
        auto call_28_1 = sub_5b5b84(x0, local_50, local_48);
        x0 = (int64_t)(call_28_1);
        loc_8b37c4:
        *(int64_t*)(x26) = (*(int64_t*)(x26) + 24);
        x8 = (int64_t)((*(int64_t*)(x26) + 24));
        goto loc_8b37d0;
        // 0x8b34d8..0x8b3948: 284 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 61 basic blocks (4 unwind)
    }

    // helper @ 0x8b3948 (1396 bytes, 349 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8b3948(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(uint8_t*)(arg0));
        if (((x8) & 1) == 0) {
            x21 = (int64_t)((arg0 + 4));
            if (((uint64_t)(x8) >> 1) != 0) goto loc_8b3998;
            goto loc_8b39b4;
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(arg0) + 0x8) != 0) {
            loc_8b3998:
            auto call_4_1 = wmemchr@plt(x21, 32);
            x0 = (int64_t)(call_4_1);
            if (x0 != 0) {
                x8 = (int64_t)((x0 - x21));
                if (x8 != -4) goto loc_8b3df8;
            }
        }
        loc_8b39b4:
        *(int64_t*)(&local_20) = 0;
        *(int64_t*)((char*)(&local_20) + 0x8) = 0;
        *(int64_t*)((char*)(&local_20) + 0x10) = 0;
        x21 = (int64_t)(&local_20);
        loc_8b39d0: // loop header
        sub_5b5b84();
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            *(int32_t*)((char*)(arg0) + 0x4) = 0;
            *(uint8_t*)(arg0) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x10)) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
        }
        auto call_10_1 = sub_5b5f6c(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
        *(__int128*)(arg0) = *(__int128*)(x21);
        x0 = (int64_t)(call_10_1);
        x21 = (int64_t)(g_data_0x1c48058);
        x24 = (int64_t)((arg0 + 4));
        loc_8b3a28: // loop header
        x8 = (int64_t)(*(uint8_t*)(arg0));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_8b3dcc;
            loc_8b3a38: // loop header
            if ((((int32_t)x8) & 1) != 0) goto loc_8b3a58;
            x22 = (int64_t)(x24);
            if (((uint64_t)(x8) >> 1) != 0) goto loc_8b3a60;
            goto loc_8b3b48;
        }
        if (*(int64_t*)((char*)(arg0) + 0x8) != 0) goto loc_8b3a38;
        loc_8b3dcc:
        return x0;
        loc_8b3a20: // loop header
        auto call_11_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_11_1);
        goto loc_8b3a28;
        loc_8b3a58:
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(arg0) + 0x8) != 0) {
            loc_8b3a60:
            auto call_20_1 = wmemchr@plt(x22, 34);
            x0 = (int64_t)(call_20_1);
            if (x0 != 0) {
                x8 = (int64_t)((x0 - x22));
                if (x8 != -4) {
                    x9 = (int64_t)(*(uint8_t*)(arg0));
                    x22 = (int64_t)((((int64_t)(x8) >> 2) + 1));
                    x25 = (int64_t)(((int64_t)(x8) >> 2));
                    if (((x9) & 1) == 0) {
                        x26 = (int64_t)(x24);
                        if ((uint64_t)((((uint64_t)(x9) >> 1) - x22)) <= (uint64_t)(0)) goto loc_8b3b48;
                        loc_8b3a9c: // loop header
                        if ((nzcv & 4u) != 0u) goto loc_8b3b48;
                        auto call_25_1 = wmemchr@plt((x26 + (x22 << 2)), 34);
                        x0 = (int64_t)(call_25_1);
                        if (x0 == 0) goto loc_8b3b48;
                        x8 = (int64_t)((x0 - x26));
                        if (x8 == -4) goto loc_8b3b48;
                        local_20 = 0;
                        local_28 = 0;
                        local_30 = 0;
                        auto v27_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                        x9 = (int64_t)(*(uint8_t*)(arg0));
                        x10 = (int64_t)((v27_1 - x22));
                        if ((uint64_t)(x10) < (uint64_t)(0)) goto loc_8b3e6c;
                        auto v28_1 = (((uint64_t)(x10) < (uint64_t)(((((int64_t)(x8) >> 2) - x25) - 1))) ? x10 : ((((int64_t)(x8) >> 2) - x25) - 1));
                        sub_5b5b84(&local_20, ((((((int32_t)x9) & 1) == 0) ? x24 : *(int64_t*)((char*)(arg0) + 0x10)) + (x22 << 2)), v28_1);
                        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                        x26 = (int64_t)(((int64_t)(x8) >> 2));
                        if (x0 == *(int64_t*)((char*)(arg1) + 0x10)) goto loc_8b3d18;
                        *(int64_t*)((char*)(x0) + 0x8) = 0;
                        *(int64_t*)((char*)(x0) + 0x10) = 0;
                        *(int64_t*)(x0) = 0;
                        if (((local_20) & 1) != 0) goto loc_8b3d28;
                        *(int64_t*)((char*)(x0) + 0x10) = local_30;
                        *(__int128*)(x0) = *(__int128*)(&local_20);
                        goto loc_8b3d30;
                    }
                    x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    if ((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) > (uint64_t)(0)) goto loc_8b3a9c;
                }
            }
        }
        loc_8b3b48:
        x8 = (int64_t)(*(uint8_t*)(arg0));
        if (((x8) & 1) == 0) {
            x22 = (int64_t)(x24);
            if (((uint64_t)(x8) >> 1) != 0) goto loc_8b3b68;
            goto loc_8b3b84;
        }
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(arg0) + 0x8) != 0) {
            loc_8b3b68:
            auto call_36_1 = wmemchr@plt(x22, 32);
            x0 = (int64_t)(call_36_1);
            if (x0 != 0) {
                x8 = (int64_t)((x0 - x22));
                if (x8 != -4) goto loc_8b3cdc;
            }
        }
        loc_8b3b84:
        local_28 = 0;
        local_30 = 0;
        local_20 = 0;
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(arg0);
            x25 = 0;
        } else {
            sub_5b5b84(&local_20, *(int64_t*)((char*)(arg0) + 0x10), *(int64_t*)((char*)(arg0) + 0x8));
            x25 = 0;
        }
        x22 = 0xffffffffffffffff;
        loc_8b3bc0: // loop header
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x0 != *(int64_t*)((char*)(arg1) + 0x10)) {
            *(int64_t*)((char*)(x0) + 0x8) = 0;
            *(int64_t*)((char*)(x0) + 0x10) = 0;
            *(int64_t*)(x0) = 0;
            if (((local_20) & 1) != 0) goto loc_8b3c1c;
            *(int64_t*)((char*)(x0) + 0x10) = local_30;
            *(__int128*)(x0) = *(__int128*)(&local_20);
            goto loc_8b3c24;
        }
        sub_6efb8c(arg1, &local_20);
        if (((int32_t)x25) != 0) {
            loc_8b3c00: // loop header
            x8 = (int64_t)((x22 + 1));
            x9 = (int64_t)(*(uint8_t*)(arg0));
            if (((x9) & 1) != 0) goto loc_8b3c94;
            x10 = (int64_t)(((uint64_t)(x9) >> 1));
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x12 = (int64_t)(((uint64_t)(x9) >> 1));
            goto loc_8b3ca0;
        }
        loc_8b3c34:
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        sub_5b5b84(&local_8, x21, 0);
        loc_8b3c4c: // loop header
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            *(int32_t*)((char*)(arg0) + 0x4) = 0;
            *(uint8_t*)(arg0) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x10)) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
        }
        auto call_54_1 = sub_5b5f6c(arg0, 0);
        x0 = (int64_t)(call_54_1);
        loc_8b3c78: // loop header
        *(int64_t*)((char*)(arg0) + 0x10) = local_18;
        *(__int128*)(arg0) = *(__int128*)(&local_8);
        if (((local_20) & 1) == 0) goto loc_8b3a28;
        goto loc_8b3a20;
        loc_8b3c1c:
        sub_5b5b84(x0, local_30, local_28);
        loc_8b3c24:
        *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 24);
        if (((int32_t)x25) != 0) goto loc_8b3c00;
        goto loc_8b3c34;
        loc_8b3c94:
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x12 = (int64_t)(((uint64_t)(x9) >> 1));
        loc_8b3ca0:
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        x11 = (int64_t)(((((((int32_t)x9) & 1) == 0) ? x12 : x11) - x8));
        if true {
            sub_5b5b84(&local_8, ((((((int32_t)x9) & 1) == 0) ? x24 : *(int64_t*)((char*)(arg0) + 0x10)) + (x8 << 2)), (((uint64_t)(x11) < (uint64_t)(x10)) ? x11 : x10));
            goto loc_8b3c4c;
        }
        throw_length_error_0x6aab58(&local_8);
        loc_8b3cdc:
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto v60_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        sub_5b5b84(&local_20, (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? x24 : *(int64_t*)((char*)(arg0) + 0x10)), (((uint64_t)(v60_1) < (uint64_t)(((int64_t)(x8) >> 2))) ? v60_1 : ((int64_t)(x8) >> 2)));
        x22 = (int64_t)(((int64_t)(x8) >> 2));
        x25 = 1;
        goto loc_8b3bc0;
        loc_8b3d18:
        sub_6efb8c(arg1, &local_20);
        loc_8b3d3c:
        x8 = (int64_t)((x26 + 1));
        x9 = (int64_t)(*(uint8_t*)(arg0));
        if (((x9) & 1) == 0) {
            x10 = (int64_t)(((uint64_t)(x9) >> 1));
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x12 = (int64_t)(((uint64_t)(x9) >> 1));
        } else {
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x12 = (int64_t)(((uint64_t)(x9) >> 1));
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        x11 = (int64_t)(((((((int32_t)x9) & 1) == 0) ? x12 : x11) - x8));
        if true {
            sub_5b5b84(&local_8, ((((((int32_t)x9) & 1) == 0) ? x24 : *(int64_t*)((char*)(arg0) + 0x10)) + (x8 << 2)), (((uint64_t)(x11) < (uint64_t)(x10)) ? x11 : x10));
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
                *(int32_t*)((char*)(arg0) + 0x4) = 0;
                *(uint8_t*)(arg0) = 0;
            } else {
                *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x10)) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
            }
            auto call_71_1 = sub_5b5f6c(arg0, 0);
            x0 = (int64_t)(call_71_1);
            goto loc_8b3c78;
        }
        throw_length_error_0x6aab58(&local_8);
        loc_8b3d28:
        sub_5b5b84(x0, local_30, local_28);
        loc_8b3d30:
        *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 24);
        goto loc_8b3d3c;
        loc_8b3df8:
        x8 = (int64_t)((((int64_t)(x8) >> 2) + 1));
        x9 = (int64_t)(*(uint8_t*)(arg0));
        if (((x9) & 1) == 0) {
            x10 = (int64_t)(((uint64_t)(x9) >> 1));
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x12 = (int64_t)(((uint64_t)(x9) >> 1));
        } else {
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x12 = (int64_t)(((uint64_t)(x9) >> 1));
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        x11 = (int64_t)(((((((int32_t)x9) & 1) == 0) ? x12 : x11) - x8));
        if true {
            x21 = (int64_t)(&local_20);
            goto loc_8b39d0;
        }
        loc_8b3e6c:
        throw_length_error_0x6aab58(&local_20);
        // 0x8b3948..0x8b3ebc: 349 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 91 basic blocks (5 unwind)
    }

    // helper @ 0x8b4a28 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto CommandConsole_0xb8_vfunc_2_0x8b4a28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return CommandConsole_vfunc_92_0x8b3ebc((this - 184));
        // 0x8b4a28..0x8b4a30: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8b6550 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto CommandConsole_0xc0_vfunc_4_0x8b6550(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return CommandConsole_vfunc_94_0x8b6290((this - 192));
        // 0x8b6550..0x8b6558: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8b65c4 (24 bytes, 6 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto CommandConsole_0xb8_vfunc_4_0x8b65c4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)((((int32_t)(arg2)) != 96))) & ((int32_t)((((int32_t)(arg2)) != 92))));
        // 0x8b65c4..0x8b65dc: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8b65dc (4 bytes, 1 instructions, role=secondary_vtable, classCallers=6)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto CommandConsole_0xb8_vfunc_6_0x8b65dc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8b65dc..0x8b65e0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8b65e0 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=6)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto CommandConsole_0xb8_vfunc_7_0x8b65e0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8b65e0..0x8b65e4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8b65e4 (108 bytes, 27 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8b65e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_8b65e4(arg0, *(int64_t*)(arg1));
            sub_8b65e4(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x50))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x60));
            }
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x8b65e4..0x8b6650: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x9e8130 (344 bytes, 86 instructions, role=helper_d8, classCallers=2535)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e8130(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg2 - arg1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(arg2);
        x25 = (int64_t)(((int64_t)((arg2 - arg1)) >> 2));
        if ((uint64_t)(((int64_t)((x23 - x20)) >> 2)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 2))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            if (((uint64_t)(x25) >> 62) == 0) {
                if ((uint64_t)(((int64_t)(x8) >> 2)) > (uint64_t)(0x1ffffffffffffffe)) goto loc_9e8230;
                x8 = (int64_t)(((int64_t)(x8) >> 1));
                if ((uint64_t)(x8) < (uint64_t)(x25)) goto loc_9e8234;
                x25 = (int64_t)(x8);
                if (((uint64_t)(x25) >> 62) == 0) goto loc_9e8234;
            }
            throw_length_error_0x5ac8b8(arg0);
        }
        auto v8_1 = (((uint64_t)(x25) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x21 = (int64_t)(v8_1);
        x24 = (int64_t)((v8_1 - arg1));
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2));
        if ((x21 - arg1) != 0) {
            auto call_9_1 = memmove@plt(x22, arg1, x24);
            x0 = (int64_t)(call_9_1);
        }
        if ((uint64_t)(x25) > (uint64_t)(x26)) {
            x20 = (int64_t)((arg2 - x21));
            if (x20 < 1) {
                loc_9e8270:
                return x0;
            }
            auto call_12_1 = memcpy@plt(*(int64_t*)((char*)(arg0) + 0x8), x21, x20);
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + x20));
            goto loc_9e826c;
        }
        x8 = (int64_t)((x22 + (((int64_t)(x24) >> 2) << 2)));
        loc_9e826c:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_9e8270;
        loc_9e8230:
        x25 = 0x3fffffffffffffff;
        loc_9e8234:
        auto call_15_1 = operator_new@plt((x25 << 2));
        *(int64_t*)(arg0) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_15_1 + (x25 << 2));
        x0 = (int64_t)(call_15_1);
        x22 = (int64_t)(call_15_1);
        if (x21 >= 1) {
            auto call_16_1 = memcpy@plt(x22, arg1, x21);
            x0 = (int64_t)(call_16_1);
            x8 = (int64_t)((x22 + x21));
            goto loc_9e826c;
        }
        goto loc_9e8270;
        // 0x9e8130..0x9e8288: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x14d0010 (400 bytes, 100 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d0010(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((int32_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1))) : ((int32_t)(*(int64_t*)((char*)(arg0) + 0x8))));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)(*(uint8_t*)(arg0));
        x11 = (int64_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1));
        x12 = (int64_t)(((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0));
        if (((int32_t)(v0_1)) >= 1) {
            x21 = 0;
            x22 = (int64_t)((arg0 + 4));
            do {
                auto v2_1 = *(int32_t*)((char*)((((((int32_t)x12) & 1) != 0) ? x22 : *(int64_t*)((char*)(arg0) + 0x10))) + (x21 << 2));
                auto call_2_2 = iswspace@plt(v2_1);
                if (((int32_t)(call_2_2)) == 0) goto loc_14d00a4;
                auto v3_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x10 = (int64_t)(*(uint8_t*)(arg0));
                x11 = (int64_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1));
                x12 = (int64_t)(((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0));
                x21 = (int64_t)((x21 + 1));
            } while (x21 < ((int64_t)(int32_t)(((int32_t)(v3_1)))));
            goto loc_14d009c;
        }
        x21 = 0;
        loc_14d009c:
        x8 = (int64_t)((((int32_t)x10) & 1));
        loc_14d00b4:
        x12 = (int64_t)(((((int32_t)x8) == 0) ? x11 : x9));
        x22 = (int64_t)((((int32_t)(((((int32_t)x8) == 0) ? x11 : x9))) - 1));
        if ((((int32_t)(x12)) - 1) >= 0) {
            auto v9_1 = *(int32_t*)((char*)((((((int32_t)x10) & 1) == 0) ? (arg0 + 4) : *(int64_t*)((char*)(arg0) + 0x10))) + ((((int32_t)(x12)) - 1) << 2));
            auto call_9_2 = iswspace@plt(v9_1);
            x23 = (int64_t)((arg0 + 4));
            x24 = (int64_t)((((int32_t)(x12)) - 1));
            x25 = (int64_t)(((int32_t)(x12)));
            if (((int32_t)(call_9_2)) != 0) {
                x24 = (int64_t)((x25 - 2));
                do {
                    x22 = (int64_t)((((int32_t)x22) - 1));
                    if ((x24 + 1) < 1) goto loc_14d0124;
                    auto v12_1 = *(int32_t*)((char*)((((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? x23 : *(int64_t*)((char*)(arg0) + 0x10))) + (x24 << 2));
                    auto call_12_2 = iswspace@plt(v12_1);
                    x24 = (int64_t)((x24 - 1));
                } while (((int32_t)(call_12_2)) != 0);
                goto loc_14d0124;
            }
            x22 = (int64_t)(((int32_t)x24));
            loc_14d0124:
            x8 = (int64_t)((((int32_t)(*(uint8_t*)(arg0))) & 1));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x11 = (int64_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1));
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x9 = (int64_t)((((((int32_t)x8) == 0) ? x11 : x9) - ((int32_t)(x21))));
        x10 = (int64_t)(((int32_t)(x21)));
        if true {
            auto v17_1 = (((uint64_t)(x9) < (uint64_t)(((int32_t)((((int32_t)((1 - ((int32_t)x21)))) + ((int32_t)x22)))))) ? x9 : ((int32_t)((((int32_t)((1 - ((int32_t)x21)))) + ((int32_t)x22)))));
            return sub_5b5b84(sret_x8, (((((int32_t)x8) == 0) ? (arg0 + 4) : *(int64_t*)((char*)(arg0) + 0x10)) + (x10 << 2)), v17_1);
        }
        throw_length_error_0x6aab58(sret_x8);
        loc_14d00a4:
        x8 = (int64_t)((((int32_t)(*(uint8_t*)(arg0))) & 1));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)(*(uint8_t*)(arg0));
        x11 = (int64_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1));
        goto loc_14d00b4;
        // 0x14d0010..0x14d01a0: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x14df0dc (1132 bytes, 283 instructions, role=helper_d5, classCallers=2535)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14df0dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d8 = 0.0, d10 = 0.0, d13 = 0.0;
        int64_t local_14 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_44 = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_68 = 0, local_80 = 0, local_98 = 0, local_b0 = 0;
        local_30 = (int64_t)(arg0);
        sub_163c938(&local_50);
        x8 = (int64_t)(*(int64_t*)(arg1));
        x19 = 0xaaaaaaab;
        x23 = (int64_t)(__tp_idr_el0());
        x24 = (int64_t)(&local_38);
        x25 = (int64_t)(arg2);
        x26 = (int64_t)(((int32_t)(arg3)));
        if (((int32_t)((((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - x8)) >> 2))) * x19))) >= 1) {
            x20 = 0;
            x22 = 0;
            do {
                sub_163c980(&local_50, *(float*)((x8 + x20)), *(float*)((char*)((x8 + x20)) + 0x4));
                auto v2_2 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 2))) * ((int32_t)x19));
                x8 = (int64_t)(*(int64_t*)(arg1));
                x20 = (int64_t)((x20 + 12));
                x22 = (int64_t)((x22 + 1));
            } while (x22 < ((int64_t)(int32_t)(((int32_t)(v2_2)))));
        }
        sub_163db60(&local_50, 0);
        x8 = (int64_t)(*(int64_t*)(arg1));
        x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x10 = (int64_t)((((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 2))) * 0xaaaaaaab));
        if (((int32_t)((((int32_t)(((uint64_t)((x9 - x8)) >> 2))) * 0xaaaaaaab))) > 1) {
            local_14 = (int64_t)(((int32_t)x26));
            x11 = 1;
            x12 = 12;
            x13 = 0xaaaaaaaaaaaaaaab;
            x20 = 0;
            x24 = (int64_t)(&local_44);
            x25 = 1;
            int64_t prev_x26_4 = x26;
            x26 = 0x3f800000;
            x27 = (int64_t)(&local_48);
            x28 = (int64_t)(&local_4c);
            d10 = (double)(0.5);
            s11 = (float)(1.0f);
            s12 = (float)(((float)((int32_t)(((int32_t)((((int32_t)prev_x26_4) - 1)))))));
            do {
                auto v5_1 = (((int32_t)(((int32_t)((((double)((*(float*)((x8 + (x11 * x12))) * s12))) + d10))))) - ((int32_t)(((int32_t)((((double)((*(float*)((char*)((x8 + (x11 * x12))) - 0xc) * s12))) + d10))))));
                x10 = (int64_t)(v5_1);
                x22 = (int64_t)(((int32_t)((((double)((*(float*)((x8 + (x11 * x12))) * s12))) + d10))));
                x23 = (int64_t)(((int32_t)((((double)((*(float*)((char*)((x8 + (x11 * x12))) - 0xc) * s12))) + d10))));
                if ((((int32_t)(x22)) - ((int32_t)(x23))) >= 0) {
                    local_20 = (int64_t)(x11);
                    x19 = (int64_t)(((int32_t)x23));
                    s14 = (float)(((float)((int32_t)(((int32_t)((x11 - 1)))))));
                    s15 = (float)(((float)((int32_t)x10)));
                    do {
                        auto call_7_1 = sub_163cee8(&local_50, ((((float)((int32_t)(((int32_t)((((int32_t)x19) - ((int32_t)x23))))))) / s15) + s14));
                        auto call_7_2 = sub_163ce58(&local_50, ((((float)((int32_t)(((int32_t)((((int32_t)x19) - ((int32_t)x23))))))) / s15) + s14));
                        auto v7_3 = (((int32_t)((((int32_t)x20) > ((int32_t)(((int32_t)((((double)((call_7_2 * s12))) + d10)))))))) | ((int32_t)((((int32_t)(((int32_t)((((double)((call_7_2 * s12))) + d10))))) > ((int32_t)x22)))));
                        s0 = (float)(((((int32_t)(v7_3)) != 0) ? s13 : call_7_1)); // 0x14df2a0
                        auto v7_4 = ((((int32_t)(v7_3)) != 0) ? ((int32_t)x20) : ((int32_t)(((int32_t)((((double)((call_7_2 * s12))) + d10))))));
                        x8 = (int64_t)(((int32_t)((((double)((call_7_2 * s12))) + d10))));
                        x9 = (int64_t)(v7_3);
                        x10 = (int64_t)(v7_4);
                        d8 = (double)(call_7_1);
                        if ((((int32_t)((((int32_t)x25) | ((int32_t)(x9))))) & 1) != 0) {
                            x20 = (int64_t)(((int32_t)x10));
                            x25 = (int64_t)((((int32_t)x25) & ((int32_t)x9)));
                            d13 = (double)(d0);
                        } else {
                            if (((int32_t)((((int32_t)x20) + 1))) < ((int32_t)x8)) {
                                x9 = 0;
                                x10 = (int64_t)(*(uint8_t*)((char*)(local_30) + 0x82));
                                x11 = (int64_t)(((int32_t)(x8)));
                                x12 = (int64_t)((((int32_t)(x20)) - 1));
                                x13 = (int64_t)((local_28 + (((int64_t)(int32_t)(((int32_t)x20))) << 2)));
                                s0 = (float)(((float)((int32_t)(((int32_t)((((int32_t)x8) - ((int32_t)x20))))))));
                                do {
                                    float fv11_1 = ((s8 * (((float)((int32_t)x9)) / s0)) + (s13 * (s11 - (((float)((int32_t)x9)) / s0))));
                                    *(float*)(&local_4c) = fv11_1;
                                    s1 = (float)(fv11_1);
                                    if (((int32_t)x10) != 0) {
                                        x14 = (int64_t)(std::bit_cast<uint32_t>(s1));
                                    } else {
                                        nzcv = arm64_fcmp_nzcv(s1, 0.0f); // 0x14df314
                                        local_44 = (int64_t)(((int32_t)x26));
                                        local_48 = 0;
                                        nzcv = arm64_fcmp_nzcv(*(float*)(((s1 < 0.0f) ? x27 : x28)), s11); // 0x14df324
                                        local_4c = (int64_t)(((int32_t)(*(int32_t*)(((*(float*)(((s1 < 0.0f) ? x27 : x28)) > s11) ? x24 : ((s1 < 0.0f) ? x27 : x28))))));
                                        x14 = (int64_t)(*(int32_t*)(((*(float*)(((s1 < 0.0f) ? x27 : x28)) > s11) ? x24 : ((s1 < 0.0f) ? x27 : x28))));
                                    }
                                    *(int32_t*)((char*)(x13) + (x9 << 2)) = ((int32_t)x14);
                                    x9 = (int64_t)((x9 + 1));
                                } while ((x12 + x9) < x11);
                                x25 = 0;
                                goto loc_14df394;
                            }
                            *(float*)(&local_4c) = s8;
                            if (((int32_t)(*(uint8_t*)((char*)(local_30) + 0x82))) != 0) {
                                x9 = (int64_t)(std::bit_cast<uint32_t>(s8));
                            } else {
                                nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0x14df368
                                local_44 = (int64_t)(((int32_t)x26));
                                local_48 = 0;
                                nzcv = arm64_fcmp_nzcv(*(float*)(((s8 < 0.0f) ? x27 : x28)), s11); // 0x14df378
                                local_4c = (int64_t)(((int32_t)(*(int32_t*)(((*(float*)(((s8 < 0.0f) ? x27 : x28)) > s11) ? x24 : ((s8 < 0.0f) ? x27 : x28))))));
                                x9 = (int64_t)(*(int32_t*)(((*(float*)(((s8 < 0.0f) ? x27 : x28)) > s11) ? x24 : ((s8 < 0.0f) ? x27 : x28))));
                            }
                            *(int32_t*)((char*)(local_28) + (((int64_t)(int32_t)(((int32_t)x8))) << 2)) = ((int32_t)x9);
                            x25 = 0;
                            loc_14df394:
                            x20 = (int64_t)(((int32_t)x8));
                            d13 = (double)(d8);
                        }
                        bool cond_21 = (((int32_t)x19) < ((int32_t)x22));
                        x19 = (int64_t)((((int32_t)x19) + 1));
                    } while (cond_21);
                    x8 = (int64_t)(*(int64_t*)(arg1));
                    x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                    x11 = (int64_t)(local_20);
                    x12 = 12;
                    x13 = 0xaaaaaaaaaaaaaaab;
                }
                x10 = (int64_t)((((int64_t)((x9 - x8)) >> 2) * x13));
                x11 = (int64_t)((x11 + 1));
            } while (x11 < ((int64_t)(int32_t)(((int32_t)(x10)))));
            x24 = (int64_t)(&local_38);
            x26 = (int64_t)(local_14);
        }
        if (((int32_t)x10) >= 1) {
            x8 = (int64_t)((x8 + 4));
            x9 = (int64_t)(((int32_t)x10));
            s0 = (float)(((float)((int32_t)(((int32_t)((((int32_t)x26) - 1)))))));
            d1 = (double)(0.5);
            do {
                *(int32_t*)((char*)(x25) + (((int64_t)(int32_t)(((int32_t)(((int32_t)((((double)((*(float*)((char*)(x8) - 0x4) * s0))) + d1))))))) << 2)) = ((int32_t)(*(int32_t*)(x8)));
                x8 = (int64_t)((x8 + 0xc));
                x9 = (int64_t)((x9 - 1));
            } while (x9 != 0);
        }
        x0 = (int64_t)(local_b0);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_98);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_80);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_68);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            auto call_37_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_37_1);
        }
        return x0;
        // 0x14df0dc..0x14df548: 283 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 27 stack-frame save/restore/adjust; 54 basic blocks (2 unwind)
    }

    // helper @ 0x14df548 (3720 bytes, 930 instructions, role=helper_d4, classCallers=2535)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14df548(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        double d8 = 0.0;
        int64_t local_150 = 0, local_158 = 0, local_160 = 0, local_18 = 0, local_20 = 0, local_268 = 0, local_270 = 0, local_280 = 0, local_288 = 0, local_2a0 = 0, local_2b0 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_47 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        x0 = (int64_t)((arg0 + 40));
        x20 = (int64_t)(arg1);
        if (x0 != x20) {
            local_18 = (int64_t)((arg1 + 0x10));
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            auto call_1_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((arg1 + 0x10)) : (arg1 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
            x26 = (int64_t)((arg1 + 1));
        } else {
            local_18 = (int64_t)((arg1 + 16));
            x26 = (int64_t)((arg1 + 1));
        }
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(uint16_t*)((char*)(arg0) + 0x82) = 0;
        *(uint8_t*)((char*)(arg0) + 0x84) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0x3ff0000000000000;
        *(uint16_t*)((char*)(arg0) + 0x86) = 0;
        auto v3_1 = (((int32_t)(*(uint8_t*)((((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? x26 : *(int64_t*)((char*)(arg1) + 0x10))))) - 97);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        x10 = (int64_t)((((int32_t)(*(uint8_t*)(arg1))) & 1));
        x11 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? x26 : *(int64_t*)((char*)(arg1) + 0x10)));
        x12 = (int64_t)(*(uint8_t*)((((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? x26 : *(int64_t*)((char*)(arg1) + 0x10))));
        x24 = 0;
        x28 = 1;
        if ((uint64_t)(((int32_t)(v3_1))) <= (uint64_t)(1)) {
            if (((int32_t)x12) == 98) {
                auto v5_1 = (((int32_t)(*(uint8_t*)((char*)(x11) + 0x1))) - ((int32_t)(((uint64_t)(((int32_t)(*(uint8_t*)((char*)(x11) + 0x1)))) > (uint64_t)(91)))));
                *(uint8_t*)((char*)(arg0) + 0x82) = ((int32_t)((((int32_t)((~((int32_t)(v5_1))))) & 1)));
                *(uint8_t*)((char*)(arg0) + 0x83) = ((int32_t)((((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v5_1)) & 255))) - 35)))) >> 1) & 0x1)));
                *(uint8_t*)((char*)(arg0) + 0x84) = ((int32_t)((((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v5_1)) & 255))) - 35)))) >> 2) & 0x1)));
                *(uint8_t*)((char*)(arg0) + 0x86) = ((int32_t)((((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v5_1)) & 255))) - 35)))) >> 3) & 0x1)));
                *(uint8_t*)((char*)(arg0) + 0x87) = ((int32_t)((((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v5_1)) & 255))) - 35)))) >> 4) & 0x1)));
                x8 = (int64_t)(*(uint8_t*)(arg1));
                x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                x10 = (int64_t)((((int32_t)(*(uint8_t*)(arg1))) & 1));
                x24 = 1;
                x28 = 2;
            }
        }
        x21 = (int64_t)(((((int32_t)x10) == 0) ? ((uint64_t)(x8) >> 1) : *(int64_t*)((char*)(arg1) + 0x8)));
        x27 = (int64_t)(((((int32_t)x10) == 0) ? x26 : x9));
        if ((uint64_t)((x21 - x28)) > (uint64_t)(0)) {
            if ((nzcv & 4u) != 0u) goto loc_14df7c8;
            auto call_8_1 = memchr@plt((x27 + x28), 44);
            x0 = (int64_t)(call_8_1);
            goto loc_14df7cc;
        }
        x25 = 0xffffffffffffffff;
        if (x25 != -1) {
            loc_14df6b8: // loop header
            local_38 = 0;
            local_150 = 0;
            local_158 = 0;
            local_160 = 0;
            x8 = (int64_t)((x21 - x28));
            if ((uint64_t)(x8) < (uint64_t)(0)) goto loc_14e02a4;
            auto v11_1 = (((uint64_t)(x8) < (uint64_t)(((int32_t)((((int32_t)x25) - ((int32_t)x28)))))) ? x8 : ((int32_t)((((int32_t)x25) - ((int32_t)x28)))));
            x21 = (int64_t)(v11_1);
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14e02ac;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_150 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_150 | 1));
                x23 = (int64_t)((&local_150 | 1));
                if (x21 != 0) goto loc_14df730;
                goto loc_14df740;
            }
            auto call_15_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_150 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_15_1);
            x23 = (int64_t)((&local_150 | 1));
            loc_14df730:
            memcpy@plt(x22, (x27 + x28), x21);
            loc_14df740:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            auto call_17_1 = sub_14d18b0(((((local_150) & 1) == 0) ? x23 : local_160), &local_38);
            x0 = (int64_t)(call_17_1);
            if (((local_150) & 1) != 0) {
                auto call_18_1 = operator_delete@plt(local_160);
                x0 = (int64_t)(call_18_1);
            }
            *(double*)((char*)(arg0) + 0x8) = ((double)(((float)(*(double*)(&local_38)))));
            auto v19_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(v19_1);
            x25 = (int64_t)(((int32_t)((((int32_t)x25) + 1))));
            x27 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? x26 : *(int64_t*)((char*)(arg1) + 0x10)));
            if ((uint64_t)((x21 - x25)) > (uint64_t)(0)) {
                if ((nzcv & 4u) != 0u) goto loc_14df7ec;
                auto call_21_1 = memchr@plt((x27 + x25), 44);
                x0 = (int64_t)(call_21_1);
                goto loc_14df7f0;
            }
            x28 = 0xffffffffffffffff;
            if (x28 != -1) goto loc_14df804;
            goto loc_14dfbec;
        }
        loc_14df7e0:
        *(uint8_t*)((char*)(arg0) + 0x86) = 1;
        loc_14dfbec: // loop header
        return x0;
        loc_14df7c8:
        x0 = 0;
        loc_14df7cc:
        x25 = (int64_t)(((x0 != 0) ? (x0 - x27) : (~0)));
        if (((int32_t)(x25)) != -1) goto loc_14df6b8;
        goto loc_14df7e0;
        loc_14df7ec:
        x0 = 0;
        loc_14df7f0:
        x28 = (int64_t)(((x0 != 0) ? (x0 - x27) : (~0)));
        if (((int32_t)(x28)) != -1) {
            loc_14df804:
            local_38 = 0;
            local_150 = 0;
            local_158 = 0;
            local_160 = 0;
            x8 = (int64_t)((x21 - x25));
            if ((uint64_t)(x8) < (uint64_t)(0)) goto loc_14e02a4;
            auto v30_1 = (((uint64_t)(x8) < (uint64_t)(((int32_t)((((int32_t)x28) - ((int32_t)x25)))))) ? x8 : ((int32_t)((((int32_t)x28) - ((int32_t)x25)))));
            x21 = (int64_t)(v30_1);
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14e02ac;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_150 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_150 | 1));
                x23 = (int64_t)((&local_150 | 1));
                if (x21 != 0) goto loc_14df87c;
                goto loc_14df88c;
            }
            auto call_34_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_150 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_34_1);
            x23 = (int64_t)((&local_150 | 1));
            loc_14df87c:
            memcpy@plt(x22, (x27 + x25), x21);
            loc_14df88c:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            auto call_36_1 = sub_14d18b0(((((local_150) & 1) == 0) ? x23 : local_160), &local_38);
            x0 = (int64_t)(call_36_1);
            if (((local_150) & 1) != 0) {
                auto call_37_1 = operator_delete@plt(local_160);
                x0 = (int64_t)(call_37_1);
            }
            *(double*)((char*)(arg0) + 0x10) = ((double)(((float)(*(double*)(&local_38)))));
            auto v38_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(v38_1);
            x25 = (int64_t)(((int32_t)((((int32_t)x28) + 1))));
            x27 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? x26 : *(int64_t*)((char*)(arg1) + 0x10)));
            if ((uint64_t)((x21 - x25)) > (uint64_t)(0)) {
                if ((nzcv & 4u) != 0u) goto loc_14df914;
                auto call_40_1 = memchr@plt((x27 + x25), 44);
                x0 = (int64_t)(call_40_1);
                goto loc_14df918;
            }
            x28 = 0xffffffffffffffff;
            if (x28 == -1) {
            } else {
                loc_14df92c:
                local_38 = 0;
                local_150 = 0;
                local_158 = 0;
                local_160 = 0;
                x8 = (int64_t)((x21 - x25));
                if ((uint64_t)(x8) < (uint64_t)(0)) goto loc_14e02a4;
                auto v46_1 = (((uint64_t)(x8) < (uint64_t)(((int32_t)((((int32_t)x28) - ((int32_t)x25)))))) ? x8 : ((int32_t)((((int32_t)x28) - ((int32_t)x25)))));
                x21 = (int64_t)(v46_1);
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14e02ac;
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_150 = (int64_t)(((int32_t)((x21 << 1))));
                    x22 = (int64_t)((&local_150 | 1));
                    x23 = (int64_t)((&local_150 | 1));
                    if (x21 != 0) goto loc_14df9a4;
                    goto loc_14df9b4;
                }
                auto call_50_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_150 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_50_1);
                x23 = (int64_t)((&local_150 | 1));
                loc_14df9a4:
                memcpy@plt(x22, (x27 + x25), x21);
                loc_14df9b4:
                *(uint8_t*)((char*)(x22) + x21) = 0;
                auto call_52_1 = sub_14d18b0(((((local_150) & 1) == 0) ? x23 : local_160), &local_38);
                x0 = (int64_t)(call_52_1);
                if (((local_150) & 1) != 0) {
                    auto call_53_1 = operator_delete@plt(local_160);
                    x0 = (int64_t)(call_53_1);
                }
                *(double*)(arg0) = ((double)(((float)(*(double*)(&local_38)))));
                x28 = (int64_t)((((int32_t)x28) + 1));
                if (((int32_t)x24) != 0) {
                    auto v55_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                    x21 = (int64_t)(v55_1);
                    x25 = (int64_t)(((int32_t)(x28)));
                    x27 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? x26 : *(int64_t*)((char*)(arg1) + 0x10)));
                    if ((uint64_t)((x21 - x25)) > (uint64_t)(0)) {
                        if ((nzcv & 4u) != 0u) goto loc_14dfa40;
                        auto call_57_1 = memchr@plt((x27 + x25), 44);
                        x0 = (int64_t)(call_57_1);
                        goto loc_14dfa44;
                    }
                    x24 = 0xffffffffffffffff;
                    if (x24 == -1) {
                        goto loc_14dfbec;
                    }
                    loc_14dfa58:
                    local_38 = 0;
                    local_150 = 0;
                    local_158 = 0;
                    local_160 = 0;
                    x8 = (int64_t)((x21 - x25));
                    if ((uint64_t)(x8) < (uint64_t)(0)) goto loc_14e02a4;
                    auto v63_1 = (((uint64_t)(x8) < (uint64_t)(((int32_t)((((int32_t)x24) - ((int32_t)x28)))))) ? x8 : ((int32_t)((((int32_t)x24) - ((int32_t)x28)))));
                    x21 = (int64_t)(v63_1);
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14e02ac;
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_150 = (int64_t)(((int32_t)((x21 << 1))));
                        x22 = (int64_t)((&local_150 | 1));
                        x23 = (int64_t)((&local_150 | 1));
                        if (x21 != 0) goto loc_14dfad0;
                        goto loc_14dfae0;
                    }
                    auto call_67_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_150 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x22 = (int64_t)(call_67_1);
                    x23 = (int64_t)((&local_150 | 1));
                    loc_14dfad0:
                    memcpy@plt(x22, (x27 + x25), x21);
                    loc_14dfae0:
                    *(uint8_t*)((char*)(x22) + x21) = 0;
                    sub_14d18b0(((((local_150) & 1) == 0) ? x23 : local_160), &local_38);
                    if (((local_150) & 1) != 0) {
                        operator_delete@plt(local_160);
                    }
                    *(double*)((char*)(arg0) + 0x78) = ((double)(((float)(*(double*)(&local_38)))));
                    x28 = (int64_t)((((int32_t)x24) + 1));
                }
                local_20 = 0;
                local_30 = 0;
                auto v72_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(arg1));
                x21 = (int64_t)((v72_1 - ((int32_t)(x28))));
                x24 = (int64_t)(((int32_t)(x28)));
                if ((uint64_t)(x21) < (uint64_t)(0)) goto loc_14e02d4;
                x25 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x26 : *(int64_t*)(local_18)));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14e02dc;
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_20 = (int64_t)(((int32_t)((x21 << 1))));
                    x22 = (int64_t)((&local_20 | 1));
                    if (x21 != 0) goto loc_14dfba0;
                    goto loc_14dfbb0;
                }
                auto call_77_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_77_1);
                loc_14dfba0:
                memcpy@plt(x22, (x25 + x24), x21);
                loc_14dfbb0:
                *(uint8_t*)((char*)(x22) + x21) = 0;
                auto call_79_1 = sub_14e1bdc(g_data_0x25998e0, &local_20);
                x0 = (int64_t)(call_79_1);
                x21 = (int64_t)(g_data_0x25998e0);
                if (x0 == (x21 + 8)) goto loc_14dfc30;
                *(int64_t*)((char*)(arg0) + 0x58) = (x0 + 56);
                loc_14dfbdc: // loop header
                if (((local_20) & 1) != 0) {
                    loc_14dfbe4: // loop header
                    auto call_82_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_82_1);
                }
            }
        }
        goto loc_14dfbec;
        loc_14df914:
        x0 = 0;
        loc_14df918:
        x28 = (int64_t)(((x0 != 0) ? (x0 - x27) : (~0)));
        if (((int32_t)(x28)) == -1) goto loc_14dfbec;
        goto loc_14df92c;
        loc_14dfa40:
        x0 = 0;
        loc_14dfa44:
        x24 = (int64_t)(((x0 != 0) ? (x0 - x27) : (~0)));
        if (((int32_t)(x24)) == -1) goto loc_14dfbec;
        goto loc_14dfa58;
        loc_14dfc30:
        memset@plt(&local_50, 0, 0x100);
        local_47 = 0;
        local_40 = 0;
        local_158 = 0;
        local_160 = 0;
        local_150 = 0;
        if (((local_20) & 1) == 0) {
            local_160 = (int64_t)(local_30);
            *(__int128*)(&local_150) = *(__int128*)(&local_20);
        } else {
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14e02e4;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_150 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_150 | 1));
                if (x21 != 0) goto loc_14dfcbc;
                goto loc_14dfccc;
            }
            auto call_91_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_150 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_91_1);
            loc_14dfcbc:
            memcpy@plt(x23, x22, x21);
            loc_14dfccc:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        memcpy@plt(((char*)(&local_150) + 24), &local_50, 0x100);
        local_2a0 = 0;
        local_288 = 0;
        local_280 = 0;
        local_270 = 0;
        local_268 = 0;
        *(int64_t*)(((char*)(&local_150) + 337)) = local_40;
        local_47 = 0;
        local_2b0 = 0;
        local_40 = 0;
        auto call_94_2 = sub_14e1cec(g_data_0x25998e0, &local_150, &local_150, /* sret_x8= */ ((char*)(&local_150) + 337));
        x21 = (int64_t)(call_94_2);
        if (((local_2a0) & 1) != 0) {
            operator_delete@plt(local_2b0);
        }
        x0 = (int64_t)(local_280);
        if (x0 != 0) {
            local_288 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_268);
        if (x0 != 0) {
            local_270 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        if (((local_150) & 1) != 0) {
            operator_delete@plt(local_160);
        }
        *(int64_t*)((char*)(arg0) + 0x58) = (x21 + 56);
        local_150 = 0;
        local_158 = 0;
        local_160 = 0;
        auto v102_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((int32_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1))) : ((int32_t)(*(int64_t*)((char*)(arg1) + 0x8))));
        x2 = (int64_t)((x21 + 56));
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x10 = (int64_t)(((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0));
        if (((int32_t)x28) < ((int32_t)(v102_1))) {
            local_8 = (int64_t)((&local_50 | 1));
            s8 = (float)(0.0f);
            s9 = (float)(1.0f);
            s10 = (float)(90.0f);
            s11 = (float)(0.1f);
            s12 = (float)(360.0f);
            s13 = (float)(729000.0f);
            loc_14dfe24: // loop header
            auto v107_1 = ((uint64_t)(((int32_t)(*(uint8_t*)((char*)((((((int32_t)x10) & 1) != 0) ? x26 : *(int64_t*)(local_18))) + ((int32_t)(x28)))))) > (uint64_t)(91));
            x23 = (int64_t)(*(uint8_t*)((char*)((((((int32_t)x10) & 1) != 0) ? x26 : *(int64_t*)(local_18))) + ((int32_t)(x28))));
            x24 = (int64_t)((((int32_t)(x28)) + 1));
            x25 = (int64_t)(v107_1);
            x27 = (int64_t)((((((int32_t)x10) & 1) != 0) ? x26 : *(int64_t*)(local_18)));
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x86))) != 0) {
                local_50 = 0;
                local_60 = 0;
                x8 = (int64_t)(((((((int32_t)x10) & 1) != 0) ? ((uint64_t)((((int32_t)x8) & 254)) >> 1) : x9) - x24));
                if ((uint64_t)(x8) < (uint64_t)(0)) goto loc_14e02b8;
                x21 = (int64_t)((((uint64_t)(x8) < (uint64_t)(3)) ? x8 : 3));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14e02c0;
                if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_14dfeac;
                local_50 = (int64_t)(((int32_t)((x21 << 1))));
                if (x21 != 0) goto loc_14dfec4;
                goto loc_14dfed4;
            }
            x28 = (int64_t)(((int32_t)x24));
            s14 = (float)(0.0f);
            loc_14dff58:
            float fv119_1 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)((((int32_t)x23) - ((int32_t)x25)))) & 255))) - 35))))));
            x8 = (int64_t)(local_158);
            x9 = (int64_t)(local_160);
            s15 = (float)((fv119_1 / s10));
            if (x8 != x9) {
                *(float*)(x8) = s8;
                *(float*)((char*)(x8) + 0x4) = s15;
                *(float*)((char*)(x8) + 0x8) = s14;
                local_158 = (int64_t)((local_158 + 12));
            } else {
                int64_t prev_x8_121 = x8;
                x8 = (int64_t)(((((int64_t)((x8 - x21)) >> 2) * 0xaaaaaaaaaaaaaaab) + 1));
                x11 = 0xaaaaaaaaaaaaaaab;
                x22 = (int64_t)((prev_x8_121 - x21));
                x23 = (int64_t)((((int64_t)((prev_x8_121 - x21)) >> 2) * 0xaaaaaaaaaaaaaaab));
                if ((uint64_t)(x8) > (uint64_t)(0x1555555555555555)) goto loc_14e02cc;
                x9 = (int64_t)((((int64_t)((x9 - x21)) >> 2) * x11));
                x24 = 0x1555555555555555;
                if ((uint64_t)(x9) < (uint64_t)(0xaaaaaaaaaaaaaaa)) {
                    x24 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                    if (x24 == 0) goto loc_14dfe1c;
                }
                auto call_124_1 = operator_new@plt(((x24 + (x24 << 1)) << 2));
                x0 = (int64_t)(call_124_1);
                loc_14dfffc:
                auto v125_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0xd555555555555555) >> 64))) >> 1);
                auto v125_2 = (v125_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0xd555555555555555) >> 64))) >> 63));
                *(float*)((x0 + (x23 * 12))) = s8;
                *(float*)((char*)((x0 + (x23 * 12))) + 0x4) = s15;
                *(float*)((char*)((x0 + (x23 * 12))) + 0x8) = s14;
                x23 = (int64_t)(((x0 + (x23 * 12)) + (v125_2 * 12)));
                if (x22 >= 1) {
                    memcpy@plt(x23, x21, x22);
                }
                if (x21 != 0) {
                    operator_delete@plt(x21);
                }
            }
            auto v129_1 = (((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x20)) >> 1) : *(int64_t*)((char*)(x20) + 0x8));
            x8 = (int64_t)(*(uint8_t*)(x20));
            x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
            x10 = (int64_t)(((((int32_t)(*(uint8_t*)(x20))) & 1) == 0));
            x11 = (int64_t)(v129_1);
            if (((int32_t)x28) < ((int32_t)(x11))) {
                x12 = (int64_t)(((int32_t)(x11)));
                x13 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x26 : *(int64_t*)(local_18)));
                x28 = (int64_t)(((int32_t)(x28)));
                do {
                    x14 = (int64_t)(*(uint8_t*)((char*)(x13) + x28));
                    if (((int32_t)(x14)) != 32) goto loc_14dfde4;
                    x28 = (int64_t)((x28 + 1));
                    s8 = (float)((s8 + s11));
                } while (x28 < x12);
            }
            if (((int32_t)x28) < ((int32_t)x11)) goto loc_14dfe24;
            loc_14e00b4:
            x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        }
        sub_14df0dc(arg0, &local_150, x2, 64);
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x58) + 312));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        if (x0 != x20) {
            auto v136_1 = (((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x20)) >> 1) : *(int64_t*)((char*)(x20) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) ? x26 : *(int64_t*)((char*)(x20) + 0x10)), v136_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        }
        *(int64_t*)((char*)(x8) + 0x108) = *(int64_t*)((char*)(x8) + 0x100);
        x0 = (int64_t)(local_150);
        x21 = 0xaaaaaaab;
        if (((int32_t)((((int32_t)(((uint64_t)((local_158 - x0)) >> 2))) * x21))) >= 1) {
            x24 = 0;
            x26 = 0;
            x28 = 0xaaaaaaaaaaaaaaab;
            s9 = (float)(3.1415927f);
            s10 = (float)(180.0f);
            do {
                auto call_140_1 = tanf@plt(x0, ((*(float*)((char*)((x0 + x24)) + 0x8) * s9) / s10));
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x58)) + 0x110));
                x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x58)) + 0x108));
                x22 = (int64_t)(*(int32_t*)((char*)((x0 + x24)) + 0x4));
                x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
                x27 = (int64_t)(*(int32_t*)((x0 + x24)));
                d8 = (double)(call_140_1);
                if ((uint64_t)(x9) < (uint64_t)(x8)) {
                    *(int32_t*)(x9) = ((int32_t)x27);
                    *(int32_t*)((char*)(x9) + 0x4) = ((int32_t)x22);
                    *(float*)((char*)(x9) + 0x8) = s8;
                    *(int64_t*)((char*)(x25) + 0x108) = (*(int64_t*)((char*)(x25) + 0x108) + 12);
                } else {
                    int64_t prev_x9_142 = x9;
                    x9 = (int64_t)(((((int64_t)((x9 - *(int64_t*)((x25 + 256)))) >> 2) * x28) + 1));
                    x20 = (int64_t)(*(int64_t*)((x25 + 256)));
                    x21 = (int64_t)((prev_x9_142 - *(int64_t*)((x25 + 256))));
                    x23 = (int64_t)((((int64_t)((prev_x9_142 - *(int64_t*)((x25 + 256)))) >> 2) * x28));
                    if ((uint64_t)(x9) > (uint64_t)(0x1555555555555555)) goto loc_14e02c8;
                    bool cond_143 = ((uint64_t)((((int64_t)((x8 - x20)) >> 2) * x28)) >= (uint64_t)(0xaaaaaaaaaaaaaaa));
                    x8 = (int64_t)((((int64_t)((x8 - x20)) >> 2) * x28));
                    x28 = 0x1555555555555555;
                    if (!cond_143) {
                        x28 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                        if (x28 == 0) goto loc_14e0144;
                    }
                    auto call_145_1 = operator_new@plt(((x28 + (x28 << 1)) << 2));
                    x0 = (int64_t)(call_145_1);
                    loc_14e01f8:
                    auto v146_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x21) * (__int128)0xd555555555555555) >> 64))) >> 1);
                    auto v146_2 = (v146_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x21) * (__int128)0xd555555555555555) >> 64))) >> 63));
                    *(int32_t*)((x0 + (x23 * 12))) = ((int32_t)x27);
                    *(int32_t*)((char*)((x0 + (x23 * 12))) + 0x4) = ((int32_t)x22);
                    *(float*)((char*)((x0 + (x23 * 12))) + 0x8) = s8;
                    x22 = (int64_t)(((x0 + (x23 * 12)) + (v146_2 * 12)));
                    int64_t prev_x23_146 = x23;
                    x23 = (int64_t)((x0 + (x28 * 12)));
                    x27 = (int64_t)(((x0 + (prev_x23_146 * 12)) + 12));
                    if (x21 >= 1) {
                        memcpy@plt(x22, x20, x21);
                    }
                    *(int64_t*)((char*)(x25) + 0x100) = x22;
                    *(int64_t*)((char*)(x25) + 0x108) = x27;
                    *(int64_t*)((char*)(x25) + 0x110) = x23;
                    x21 = 0xaaaaaaab;
                    x28 = 0xaaaaaaaaaaaaaaab;
                    if (x20 != 0) {
                        operator_delete@plt(x20);
                    }
                }
                x0 = (int64_t)(local_150);
                x24 = (int64_t)((x24 + 12));
                x26 = (int64_t)((x26 + 1));
            } while (x26 < ((int64_t)(int32_t)(((int32_t)((((int32_t)(((uint64_t)((local_158 - x0)) >> 2))) * ((int32_t)x21)))))));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        }
        *(uint8_t*)((char*)(x8) + 0x130) = 0;
        if (x0 == 0) goto loc_14dfbdc;
        local_158 = (int64_t)(x0);
        auto call_153_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_153_1);
        if (((local_20) & 1) != 0) goto loc_14dfbe4;
        goto loc_14dfbec;
        loc_14dfde4: // loop header
        auto v104_1 = (((int32_t)((((int32_t)((((int32_t)x14) - ((int32_t)(((uint64_t)(((int32_t)x14)) > (uint64_t)(91))))))) & 255))) - 35);
        x28 = (int64_t)((((int32_t)x28) + 1));
        s8 = (float)(fminf((s8 + ((((float)((int32_t)(((int32_t)(v104_1))))) / s10) * s11)), s9));
        if (((int32_t)(x28)) >= ((int32_t)x11)) {
            goto loc_14e00b4;
        }
        goto loc_14dfe24;
        loc_14dfe1c: // loop header
        x0 = 0;
        goto loc_14dfffc;
        loc_14dfeac:
        auto call_114_1 = operator_new@plt(16);
        local_50 = 17;
        x22 = (int64_t)(call_114_1);
        loc_14dfec4:
        memcpy@plt(x22, (x27 + x24), x21);
        loc_14dfed4:
        *(uint8_t*)((char*)(x22) + x21) = 0;
        auto v116_1 = ((uint64_t)(((int32_t)(*(uint8_t*)(((((local_50) & 1) == 0) ? local_8 : local_60))))) > (uint64_t)(91));
        auto v116_2 = (((int32_t)(*(uint8_t*)(((((local_50) & 1) == 0) ? local_8 : local_60)))) - ((int32_t)(v116_1)));
        auto v116_3 = ((uint64_t)(((int32_t)(*(uint8_t*)((char*)(((((local_50) & 1) == 0) ? local_8 : local_60)) + 0x1)))) > (uint64_t)(91));
        auto v116_4 = (((int32_t)(*(uint8_t*)((char*)(((((local_50) & 1) == 0) ? local_8 : local_60)) + 0x1))) - ((int32_t)(v116_3)));
        auto v116_5 = ((uint64_t)(((int32_t)(*(uint8_t*)((char*)(((((local_50) & 1) == 0) ? local_8 : local_60)) + 0x2)))) > (uint64_t)(91));
        auto v116_6 = (((int32_t)(*(uint8_t*)((char*)(((((local_50) & 1) == 0) ? local_8 : local_60)) + 0x2))) - ((int32_t)(v116_5)));
        auto v116_7 = (((int32_t)((((int32_t)((((int32_t)((((int32_t)(v116_2)) & 255))) * 90))) + ((uint8_t)(((int32_t)(v116_4))))))) * 90);
        float fv116_8 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(v116_7)) + ((uint8_t)(((int32_t)(v116_6))))))) + 0xfffba023))))));
        x0 = (int64_t)(local_60);
        x28 = (int64_t)((((int32_t)x28) + 4));
        s14 = (float)((fv116_8 * s12));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(x0);
        }
        s14 = (float)((s14 / s13));
        goto loc_14dff58;
        loc_14e0144: // loop header
        x0 = 0;
        goto loc_14e01f8;
        loc_14e02a4:
        throw_length_error_0x6aab58(&local_150);
        loc_14e02ac:
        throw_length_error_0x5ac64c(&local_150);
        loc_14e02b8:
        throw_length_error_0x6aab58(&local_50);
        loc_14e02c0:
        throw_length_error_0x5ac64c(&local_50);
        loc_14e02c8:
        throw_length_error_0x5ac8b8();
        loc_14e02cc:
        throw_length_error_0x5ac8b8(&local_150);
        loc_14e02d4:
        throw_length_error_0x6aab58(&local_20);
        loc_14e02dc:
        throw_length_error_0x5ac64c(&local_20);
        loc_14e02e4:
        throw_length_error_0x5ac64c(&local_150);
        // 0x14df548..0x14e03d0: 930 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 37 stack-frame save/restore/adjust; 194 basic blocks (10 unwind)
    }

    // helper @ 0x14e055c (44 bytes, 11 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e055c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14e0ca8(arg0);
        auto call_0_2 = sub_14e0804(arg0);
        *(double*)((char*)(arg0) + 0x60) = call_0_2;
        return call_0_2;
        // 0x14e055c..0x14e0588: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14e061c (300 bytes, 75 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e061c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x8 != 0) {
            x20 = (int64_t)(*(int64_t*)(x8));
            if (x20 != *(int64_t*)((char*)(arg0) + 0x20)) {
                *(int64_t*)((char*)(arg0) + 0x20) = x20;
                local_0 = 0;
                local_10 = 0;
                auto call_2_1 = strlen@plt(x20);
                x21 = (int64_t)(call_2_1);
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14e0724;
                if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_14e06a4;
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_14e06c4;
                goto loc_14e06d4;
            }
        }
        x0 = 0;
        loc_14e06f8:
        return x0;
        loc_14e06a4:
        auto call_7_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
        local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
        x22 = (int64_t)(call_7_1);
        loc_14e06c4:
        memcpy@plt(x22, x20, x21);
        loc_14e06d4:
        *(uint8_t*)((char*)(x22) + x21) = 0;
        sub_14df548(arg0, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = 1;
        goto loc_14e06f8;
        loc_14e0724:
        throw_length_error_0x5ac64c(sp);
        // 0x14e061c..0x14e0748: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x14e0804 (980 bytes, 245 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e0804(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d8 = 0.0, d9 = 0.0;
        int64_t local_0 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x81));
        x19 = (int64_t)(arg0);
        d8 = (double)(farg0);
        if ((uint64_t)(((int32_t)(*(uint8_t*)((char*)(x0) + 0x81)))) <= (uint64_t)(6)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c4c150) + (x8 << 2)) + g_data_0x1c4c150)))))) { // jump table @ 0x1c4c150
                case 0: case 1: goto loc_14e0850;
                case 2: goto loc_14e0918;
                case 3: goto loc_14e08c0;
                case 4: goto loc_14e0ab8;
                case 5: goto loc_14e0984;
                case 6: goto loc_14e0a08;
                default: goto loc_14e0910;
            }
            loc_14e0850:
            d1 = (double)(*(double*)((char*)(arg0) + 0x70));
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) == 2) {
                nzcv = arm64_fcmp_nzcv((d8 - d1), ((*(double*)((char*)(arg0) + 0x78) - d1) * 0.5)); // 0x14e0878
                bool cond_3 = ((d8 - d1) <= ((*(double*)((char*)(arg0) + 0x78) - d1) * 0.5));
                d0 = (double)(*(double*)((char*)(arg0) + 0x8));
                d1 = (double)(((d8 - d1) / (*(double*)((char*)(arg0) + 0x78) - d1)));
                if (cond_3) goto loc_14e0b10;
                d1 = (double)((1.0 - d1));
                d2 = (double)(*(double*)((char*)(arg0) + 0x10));
                goto loc_14e0b14;
            }
            nzcv = arm64_fcmp_nzcv(d1, *(double*)((char*)(arg0) + 0x78)); // 0x14e089c
            d0 = (double)(*(double*)((char*)(arg0) + 0x8));
            d2 = (double)(*(double*)((char*)(arg0) + 0x78));
            if (d1 == d2) goto loc_14e0b24;
            d1 = (double)((((d8 - d1) / (d2 - d1)) * (*(double*)((char*)(arg0) + 0x10) - d0)));
            goto loc_14e0b20;
        }
        loc_14e0910:
        loc_14e0b24: // loop header
        return x0;
        loc_14e08c0:
        double fv7_1 = ((d8 - *(double*)((char*)(arg0) + 0x70)) / (*(double*)((char*)(arg0) + 0x78) - *(double*)((char*)(arg0) + 0x70)));
        d0 = (double)(((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) == 2) ? (((fv7_1 * 3.14159) * 0.5) + ((fv7_1 * 3.14159) * 0.5)) : ((fv7_1 * 3.14159) * 0.5))); // 0x14e08f4
        auto call_7_2 = sinf@plt(((float)(d0)), (((fv7_1 * 3.14159) * 0.5) + ((fv7_1 * 3.14159) * 0.5)), 0.5);
        x0 = (int64_t)(call_7_2);
        d0 = (double)(((double)(call_7_2)));
        d1 = (double)((*(double*)((char*)(arg0) + 0x10) - *(double*)((char*)(arg0) + 0x8)));
        d8 = (double)(*(double*)((char*)(arg0) + 0x8));
        loc_14e09fc:
        goto loc_14e0b24;
        loc_14e0918:
        double fv9_1 = ((d8 - *(double*)((char*)(arg0) + 0x70)) / (*(double*)((char*)(arg0) + 0x78) - *(double*)((char*)(arg0) + 0x70)));
        d0 = (double)(((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) == 2) ? (((fv9_1 * 3.14159) * 0.5) + ((fv9_1 * 3.14159) * 0.5)) : ((fv9_1 * 3.14159) * 0.5))); // 0x14e0950
        nzcv = arm64_fcmp_nzcv(d0, 1.570795); // 0x14e0958
        double prev_d0_9_2 = d0;
        d0 = (double)(((d0 > 1.570795) ? (3.14159 - d0) : d0)); // 0x14e0960
        auto call_9_3 = cos@plt(d0, (3.14159 - prev_d0_9_2), 3.14159, (((fv9_1 * 3.14159) * 0.5) + ((fv9_1 * 3.14159) * 0.5)));
        double fv9_4 = (*(double*)((char*)(arg0) + 0x8) + ((1.0 - call_9_3) * (*(double*)((char*)(arg0) + 0x10) - *(double*)((char*)(arg0) + 0x8))));
        x0 = (int64_t)(call_9_3);
        goto loc_14e0b24;
        loc_14e0984:
        double fv10_1 = ((d8 - *(double*)((char*)(arg0) + 0x70)) / (*(double*)((char*)(arg0) + 0x78) - *(double*)((char*)(arg0) + 0x70)));
        d0 = (double)(((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) == 2) ? ((fv10_1 * 3.14159) + (fv10_1 * 3.14159)) : (fv10_1 * 3.14159))); // 0x14e09b4
        nzcv = arm64_fcmp_nzcv(d0, 3.14159); // 0x14e09b8
        d9 = (double)(((d0 > 3.14159) ? (6.28318 - d0) : d0)); // 0x14e09c4
        auto call_10_2 = sinf@plt(((float)(d9)), (6.28318 - d0), 3.14159, ((fv10_1 * 3.14159) + (fv10_1 * 3.14159)));
        nzcv = arm64_fcmp_nzcv(d9, 1.570795); // 0x14e09e8
        d0 = (double)(((d9 < 1.570795) ? ((double)(call_10_2)) : (2.0 - ((double)(call_10_2))))); // 0x14e09f0
        x0 = (int64_t)(call_10_2);
        d0 = (double)((d0 * 0.5));
        d1 = (double)((*(double*)((char*)(arg0) + 0x10) - *(double*)((char*)(arg0) + 0x8)));
        d8 = (double)(*(double*)((char*)(arg0) + 0x8));
        goto loc_14e09fc;
        loc_14e0a08:
        auto call_12_1 = sub_14e061c(arg0);
        x0 = (int64_t)(call_12_1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        if (x8 != 0) {
            nzcv = arm64_fcmp_nzcv((*(double*)((char*)(arg0) + 0x78) - *(double*)((char*)(arg0) + 0x70)), 0.0); // 0x14e0a24
            d1 = (double)((*(double*)((char*)(arg0) + 0x78) - *(double*)((char*)(arg0) + 0x70)));
            d2 = (double)(*(double*)((char*)(arg0) + 0x70));
            if (d1 != 0.0) {
                s0 = (float)(fminf(((float)(((d8 - d2) / d1))), 1.0f));
                s1 = (float)(1.0f);
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) == 2) {
                    nzcv = arm64_fcmp_nzcv(s0, 0.5f); // 0x14e0a50
                    if (s0 > 0.5f) {
                        s0 = (float)((s1 - s0));
                    }
                    s0 = (float)((s0 + s0));
                }
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x86))) == 0) goto loc_14e0b4c;
                auto call_19_1 = sub_14e0bd8((x8 + 256));
                double fv19_2 = (*(double*)((arg0 + 0x8)) + ((*(double*)((arg0 + 0x10)) - *(double*)((arg0 + 0x8))) * ((double)(call_19_1))));
                *(double*)(&local_0) = fv19_2;
                x0 = (int64_t)(call_19_1);
                x19 = (int64_t)((arg0 + 0x10));
                x21 = (int64_t)((arg0 + 0x8));
                d0 = (double)(fv19_2);
                d1 = (double)(*(double*)((arg0 + 0x10)));
                d2 = (double)(*(double*)((arg0 + 0x8)));
                if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x72))) == 0) {
                    nzcv = arm64_fcmp_nzcv(d2, d1); // 0x14e0a9c
                    if (d2 >= d1) goto loc_14e0ba4;
                    nzcv = arm64_fcmp_nzcv(d0, d2); // 0x14e0aa4
                    x8 = (int64_t)(((d0 < d2) ? x21 : sp));
                    d0 = (double)(*(double*)(((d0 < d2) ? x21 : sp)));
                    goto loc_14e0bbc;
                }
            }
        }
        goto loc_14e0b24;
        loc_14e0ab8:
        double fv22_1 = ((d8 - *(double*)((char*)(arg0) + 0x70)) / (*(double*)((char*)(arg0) + 0x78) - *(double*)((char*)(arg0) + 0x70)));
        d0 = (double)(((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) == 2) ? ((fv22_1 * 3.14159) + (fv22_1 * 3.14159)) : (fv22_1 * 3.14159))); // 0x14e0ae4
        auto call_22_2 = cos@plt(d0, ((fv22_1 * 3.14159) + (fv22_1 * 3.14159)), 3.14159, (d8 - *(double*)((char*)(arg0) + 0x70)));
        double fv22_3 = (*(double*)((char*)(arg0) + 0x8) + (((1.0 - call_22_2) * 0.5) * (*(double*)((char*)(arg0) + 0x10) - *(double*)((char*)(arg0) + 0x8))));
        x0 = (int64_t)(call_22_2);
        goto loc_14e0b24;
        loc_14e0b10:
        d2 = (double)(*(double*)((char*)(arg0) + 0x10));
        loc_14e0b14:
        d1 = (double)(((d1 * (d2 - d0)) + (d1 * (d2 - d0))));
        loc_14e0b20:
        goto loc_14e0b24;
        loc_14e0b4c:
        x9 = (int64_t)(((int32_t)((s0 * 63.0f))));
        s0 = (float)((s0 * 63.0f));
        if (((int32_t)(x9)) == 63) {
            s0 = (float)(*(float*)((char*)(x8) + 0xfc));
        } else {
            float fv30_1 = ((s1 - (s0 - ((float)((int32_t)x9)))) * *(float*)((x8 + (((int64_t)(int32_t)(((int32_t)x9))) << 2))));
            float fv30_2 = ((s0 - ((float)((int32_t)x9))) * *(float*)((char*)((x8 + (((int64_t)(int32_t)(((int32_t)x9))) << 2))) + 0x4));
            s0 = (float)((fv30_1 + fv30_2));
        }
        double fv31_1 = (*(double*)((char*)(arg0) + 0x8) + ((*(double*)((char*)(arg0) + 0x10) - *(double*)((char*)(arg0) + 0x8)) * ((double)(s0))));
        goto loc_14e0b24;
        loc_14e0ba4:
        nzcv = arm64_fcmp_nzcv(d2, d0); // 0x14e0ba4
        x8 = (int64_t)(((d2 < d0) ? x21 : sp));
        double prev_d0_32 = d0;
        d0 = (double)(d1);
        d1 = (double)(*(double*)(((d2 < prev_d0_32) ? x21 : sp)));
        loc_14e0bbc:
        nzcv = arm64_fcmp_nzcv(d1, d0); // 0x14e0bbc
        local_0 = (int64_t)(*(int64_t*)(((d1 < d0) ? x19 : x8)));
        goto loc_14e0b24;
        // 0x14e0804..0x14e0bd8: 245 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (0 unwind)
    }

    // helper @ 0x14e0bd8 (208 bytes, 52 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e0bd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x30))) == 0) {
            auto call_1_1 = sub_14e1870(arg0);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) == 0) {
                loc_14e0c98:
                return x0;
            }
            *(uint8_t*)((char*)(arg0) + 0x30) = 1;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x20) - *(int64_t*)((char*)(arg0) + 0x18)));
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x20) - x8)) >> 4))) != 0) {
            x8 = (int64_t)((x8 + 8));
            int64_t prev_x9_4 = x9;
            x9 = (int64_t)((*(int64_t*)(arg0) + 12));
            x10 = 0;
            x11 = (int64_t)((((uint64_t)(prev_x9_4) >> 4) & 0xffffffff));
            do {
                nzcv = arm64_fcmp_nzcv(*(float*)(x9), farg0); // 0x14e0c38
                if (*(float*)(x9) > farg0) goto loc_14e0c60;
                x8 = (int64_t)((x8 + 16));
                x9 = (int64_t)((x9 + 12));
                x10 = (int64_t)((x10 + 1));
            } while ((uint64_t)(x10) < (uint64_t)(x11));
        }
        goto loc_14e0c98;
        loc_14e0c60:
        float fv8_1 = (*(float*)((char*)(x8) - 0x8) + ((farg0 - *(float*)((char*)(x9) - 0xc)) * *(float*)((char*)(x8) - 0x4)));
        float fv8_2 = (((farg0 - *(float*)((char*)(x9) - 0xc)) * (farg0 - *(float*)((char*)(x9) - 0xc))) * (farg0 - *(float*)(x9)));
        float fv8_3 = (fv8_1 + (((farg0 - *(float*)((char*)(x9) - 0xc)) * (farg0 - *(float*)((char*)(x9) - 0xc))) * *(float*)(x8)));
        goto loc_14e0c98;
        // 0x14e0bd8..0x14e0ca8: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x14e0ca8 (252 bytes, 63 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e0ca8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        if (*(int64_t*)((char*)(x0) + 0x50) != 0) {
            auto call_1_1 = sub_14e0ca8(x20);
            x0 = (int64_t)(call_1_1);
            s0 = (float)(call_1_1);
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x84))) == 0) goto loc_14e0d50;
            auto call_2_1 = sub_14e0804(x20);
            *(double*)((char*)(x20) + 0x60) = call_2_1;
            x0 = (int64_t)(call_2_1);
            s0 = (float)(call_2_1);
            goto loc_14e0d50;
        }
        d0 = (double)(*(double*)((char*)(arg0) + 0x90));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x87))) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
            if (x8 != 0) {
                double fv5_1 = ((double)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)(x8))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x40)))))))));
                d0 = (double)((*(double*)((char*)(arg0) + 0x70) + (*(double*)(arg0) * fv5_1)));
            }
            if ((uint64_t)(((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) - 1)))) <= (uint64_t)(1)) {
                auto call_7_1 = fmod@plt((d0 - *(double*)((char*)(arg0) + 0x70)), (*(double*)((char*)(arg0) + 0x78) - *(double*)((char*)(arg0) + 0x70)), *(double*)((char*)(arg0) + 0x78));
                x0 = (int64_t)(call_7_1);
                d0 = (double)((call_7_1 + *(double*)((char*)(arg0) + 0x70)));
            } else {
                nzcv = arm64_fcmp_nzcv(*(double*)((char*)(arg0) + 0x78), d0); // 0x14e0d48
                double prev_d0_8_1 = d0;
                d0 = (double)(((*(double*)((char*)(arg0) + 0x78) < d0) ? *(double*)((char*)(arg0) + 0x78) : d0)); // 0x14e0d4c
            }
        }
        loc_14e0d50:
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) == 2) {
            double fv10_1 = ((d0 - *(double*)((char*)(arg0) + 0x70)) / (*(double*)((char*)(arg0) + 0x78) - *(double*)((char*)(arg0) + 0x70)));
            nzcv = arm64_fcmp_nzcv(((float)(fv10_1)), 0.5f); // 0x14e0d80
            d0 = (double)(((((float)(fv10_1)) > 0.5f) ? (1.0 - ((double)(((float)(fv10_1))))) : ((double)(((float)(fv10_1)))))); // 0x14e0d84
            double fv10_2 = (*(double*)((char*)(arg0) + 0x70) + ((*(double*)((char*)(arg0) + 0x78) - *(double*)((char*)(arg0) + 0x70)) * (d0 + d0)));
        }
        return x0;
        // 0x14e0ca8..0x14e0da4: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x14e1870 (248 bytes, 62 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e1870(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = *(int64_t*)((arg0 + 0x18));
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) * 0xaaaaaaaaaaaaaaab));
        x21 = (int64_t)((arg0 + 0x18));
        if ((uint64_t)(((int32_t)(x8))) < (uint64_t)(2)) {
            x0 = 0;
        } else {
            sub_14e1968(arg0, (((int32_t)x8) - 1));
            auto v2_2 = ((((int32_t)x8) - 1) - ((int64_t)((*(int64_t*)((char*)(arg0) + 0x20) - *(int64_t*)((char*)(arg0) + 0x18))) >> 4));
            bool cond_2 = ((uint64_t)(((((int32_t)x8) - 1) - ((int64_t)((*(int64_t*)((char*)(arg0) + 0x20) - *(int64_t*)((char*)(arg0) + 0x18))) >> 4))) <= (uint64_t)(0));
            int64_t prev_x8_2 = x8;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x19 = (int64_t)((((int32_t)prev_x8_2) - 1));
            if (!cond_2) {
                sub_14e1a64(arg0);
            } else {
                if ((nzcv & 2u) == 0u) {
                    *(int64_t*)((char*)(arg0) + 0x20) = (x8 + (x19 << 4));
                }
            }
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + 8));
            x9 = (int64_t)((*(int64_t*)(arg0) + 12));
            do {
                float fv7_1 = ((*(float*)((char*)(x9) + 0x4) - std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(x9) - 0x8))))) / (*(float*)(x9) - *(float*)((char*)(x9) - 0xc)));
                float fv7_2 = ((fv7_1 - std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(x9) - 0x4))))) / (*(float*)(x9) - *(float*)((char*)(x9) - 0xc)));
                float fv7_3 = ((((*(float*)((char*)(x9) + 0x8) - fv7_1) / (*(float*)(x9) - *(float*)((char*)(x9) - 0xc))) - fv7_2) / (*(float*)(x9) - *(float*)((char*)(x9) - 0xc)));
                *(int32_t*)((char*)(x8) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x9) - 0x8)));
                *(int32_t*)((char*)(x8) - 0x4) = ((int32_t)(*(int32_t*)((char*)(x9) - 0x4)));
                *(float*)(x8) = fv7_2;
                *(float*)((char*)(x8) + 0x4) = fv7_3;
                x8 = (int64_t)((x8 + 0x10));
                x9 = (int64_t)((x9 + 12));
                x19 = (int64_t)((x19 - 1));
            } while (x19 != 0);
            x0 = 1;
        }
        return x0;
        // 0x14e1870..0x14e1968: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x14e1968 (252 bytes, 63 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e1968(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(*(int64_t*)(arg0));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 4)) < (uint64_t)(x1)) {
            if (((uint64_t)(x1) >> 60) != 0) goto loc_14e1a10;
            auto call_2_1 = operator_new@plt((x1 << 4));
            x0 = (int64_t)(call_2_1);
            x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x19));
            x22 = (int64_t)(call_2_1);
            x23 = (int64_t)((call_2_1 + (x1 << 4)));
            x24 = (int64_t)((call_2_1 + (*(int64_t*)((char*)(arg0) + 0x8) - x19)));
            if (x21 >= 1) {
                auto call_3_1 = memcpy@plt(x22, x19, x21);
                x0 = (int64_t)(call_3_1);
            }
            *(int64_t*)(arg0) = x22;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x23;
            if (x19 != 0) {
                return operator_delete@plt(x19);
            }
        }
        return x0;
        loc_14e1a10:
        auto call_7_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_7_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_7_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_7_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x14e1968..0x14e1a64: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x14e1a64 (376 bytes, 94 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e1a64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 4)) < (uint64_t)(x20)) {
            x21 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((x8 - *(int64_t*)(arg0)));
            x24 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 4) + arg1));
            x25 = (int64_t)(((int64_t)((x8 - *(int64_t*)(arg0))) >> 4));
            if (((uint64_t)((((int64_t)((x8 - x21)) >> 4) + arg1)) >> 60) != 0) goto loc_14e1bc0;
            x8 = (int64_t)((x9 - x21));
            if ((uint64_t)(((int64_t)(x8) >> 4)) > (uint64_t)(0x7fffffffffffffe)) goto loc_14e1b38;
            x26 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 3)) < (uint64_t)(x24)) ? x24 : ((int64_t)(x8) >> 3)));
            if (x26 == 0) goto loc_14e1bb8;
            if (((uint64_t)(x26) >> 60) == 0) goto loc_14e1b3c;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        do {
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 16));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_14e1ba0:
        return x0;
        loc_14e1b38:
        x26 = 0xfffffffffffffff;
        loc_14e1b3c:
        auto call_9_1 = operator_new@plt((x26 << 4));
        x23 = (int64_t)(call_9_1);
        loc_14e1b48: // loop header
        auto call_10_1 = memset@plt((x23 + (x25 << 4)), 0, (arg1 << 4));
        x0 = (int64_t)(call_10_1);
        x20 = (int64_t)((x23 + (x24 << 4)));
        x25 = (int64_t)((x23 + (x26 << 4)));
        if (x22 >= 1) {
            auto call_11_1 = memcpy@plt(x23, x21, x22);
            x0 = (int64_t)(call_11_1);
        }
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        *(int64_t*)((char*)(arg0) + 0x10) = x25;
        if (x21 != 0) {
            return operator_delete@plt(x21);
        }
        goto loc_14e1ba0;
        loc_14e1bb8:
        x23 = 0;
        goto loc_14e1b48;
        loc_14e1bc0:
        throw_length_error_0x5ac8b8(arg0);
        // 0x14e1a64..0x14e1bdc: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x14e1bdc (272 bytes, 68 instructions, role=helper_d5, classCallers=2535)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e1bdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_14e1c64;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_14e1c64:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_14e1cd0;
                        goto loc_14e1cd4;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_14e1cd4:
                    return x20;
                }
            }
        }
        loc_14e1cd0:
        x20 = (int64_t)(arg0);
        goto loc_14e1cd4;
        // 0x14e1bdc..0x14e1cec: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x14e1cec (240 bytes, 60 instructions, role=helper_d5, classCallers=2535)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e1cec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_14e1ddc(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        if (x19 != 0) {
        } else {
            auto call_2_1 = operator_new@plt(392);
            sub_14e1ef4((call_2_1 + 32), arg2);
            *(int64_t*)(call_2_1) = 0;
            *(int64_t*)((char*)(call_2_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2_1) + 0x10) = local_0;
            *(int64_t*)(x21) = call_2_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            x19 = (int64_t)(call_2_1);
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return x19;
        // 0x14e1cec..0x14e1ddc: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x14e1ddc (280 bytes, 70 instructions, role=helper_d6, classCallers=2535)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e1ddc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            loc_14e1e28:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_14e1e9c;
                    loc_14e1e68: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_14e1eac;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_14e1eac;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_14e1eb4;
                    goto loc_14e1ec0;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_14e1e68;
            loc_14e1e9c:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_14e1ed0;
            x20 = (int64_t)(x22);
            goto loc_14e1e24;
        }
        *(int64_t*)(arg1) = arg0;
        loc_14e1ed8:
        return x20;
        loc_14e1e24: // loop header
        x22 = (int64_t)(x8);
        goto loc_14e1e28;
        loc_14e1eac:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_14e1eb4:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_14e1e24;
        }
        loc_14e1ec0:
        *(int64_t*)(arg1) = x22;
        goto loc_14e1ed8;
        loc_14e1ed0:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_14e1ed8;
        // 0x14e1ddc..0x14e1ef4: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x14e1ef4 (308 bytes, 77 instructions, role=helper_d6, classCallers=2535)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e1ef4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14e2020;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_14e1f80;
                goto loc_14e1f90;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_14e1f80:
            memcpy@plt(x23, x22, x21);
            loc_14e1f90:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        auto call_9_1 = memcpy@plt((arg0 + 24), (arg1 + 24), 0x100);
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(__int128*)((arg0 + 280)) = *(__int128*)((arg1 + 280));
        *(int64_t*)((char*)(arg0) + 0x128) = *(int64_t*)((char*)(arg1) + 0x128);
        *(int64_t*)((char*)(arg1) + 0x120) = 0;
        *(int64_t*)((char*)(arg1) + 0x128) = 0;
        *(int64_t*)((char*)(arg1) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(__int128*)((char*)(arg0) + 0x130) = *(__int128*)((char*)(arg1) + 0x130);
        *(int64_t*)((char*)(arg0) + 0x140) = *(int64_t*)((char*)(arg1) + 0x140);
        *(int64_t*)((char*)(arg1) + 0x138) = 0;
        *(int64_t*)((char*)(arg1) + 0x140) = 0;
        *(int64_t*)((char*)(arg1) + 0x130) = 0;
        *(uint8_t*)((char*)(arg0) + 0x148) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x148)));
        *(int64_t*)((char*)(arg0) + 0x160) = *(int64_t*)((char*)(arg1) + 0x160);
        *(__int128*)((char*)(arg0) + 0x150) = *(__int128*)((char*)(arg1) + 0x150);
        *(int64_t*)((char*)(arg1) + 0x150) = 0;
        *(int64_t*)((char*)(arg1) + 0x158) = 0;
        *(int64_t*)((char*)(arg1) + 0x160) = 0;
        return call_9_1;
        loc_14e2020:
        throw_length_error_0x5ac64c(arg0);
        // 0x14e1ef4..0x14e2028: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x153bbe4 (44 bytes, 11 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153bbe4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double d0 = 0.0;
        d0 = (double)(simd_neg_2s(1.69759663356e-313)); // 0x153bbf8
        d0 = (double)(simd_ushl_2s(simd_splat_gpr(((int32_t)(arg1))), d0)); // 0x153bbfc
        d0 = (double)(simd_and_8b(d0, simd_splat_imm(0xff000000ff))); // 0x153bc00
        *(double*)(arg0) = d0;
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)((((int32_t)(arg1)) & 255)));
        *(int32_t*)((char*)(arg0) + 0xc) = ((int32_t)(arg2));
        return;
        // 0x153bbe4..0x153bc10: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x153bee8 (36 bytes, 9 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153bee8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(double*)(sret_x8) = simd_splat_imm(0xff000000ff);
        *(int32_t*)((char*)(sret_x8) + 0x8) = 255;
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(((int32_t)((farg0 * 255.0f)))));
        return;
        // 0x153bee8..0x153bf0c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x163c980 (148 bytes, 37 instructions, role=helper_d6, classCallers=2535)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163c980(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_4 = 0;
        *(float*)(&local_0) = farg1;
        *(float*)(&local_4) = farg0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        s0 = (float)(farg0);
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            *(float*)(x8) = s0;
            *(int64_t*)((char*)(arg0) + 0x8) = (x8 + 0x4);
        } else {
            auto call_2_1 = sub_880aa0(arg0, &local_4);
            x0 = (int64_t)(call_2_1);
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (x8 != *(int64_t*)((char*)(arg0) + 0x28)) {
            *(int32_t*)(x8) = ((int32_t)(local_0));
            *(int64_t*)((char*)(arg0) + 0x20) = (x8 + 0x4);
        } else {
            auto call_5_1 = sub_880aa0((arg0 + 24), sp);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x163c980..0x163ca14: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x163ce58 (144 bytes, 36 instructions, role=helper_d6, classCallers=2535)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163ce58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        float s0 = 0.0f;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((int32_t)floorf(farg0)));
        s0 = (float)(farg0);
        if ((((int32_t)(((int32_t)floorf(fx0)))) & (1ULL << 31)) == 0) {
            x9 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2));
            x10 = (int64_t)((((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2))) - 1));
            if (((int32_t)((((int32_t)(x9)) - 1))) > ((int32_t)x8)) goto loc_163ce8c;
            x8 = (int64_t)((((int32_t)x9) - 2));
            s0 = (float)(((float)((int32_t)x10)));
            goto loc_163ce8c;
        }
        x8 = 0;
        s0 = (float)(0.0f);
        loc_163ce8c:
        float fv4_1 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x48)) + (((int64_t)(int32_t)(((int32_t)((((int32_t)x8) << 2))))) << 2));
        float fv4_2 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x48)) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(1) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x8)) & 0x3fffffffULL)) << 2)))))) << 2));
        float fv4_3 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x48)) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(2) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x8)) & 0x3fffffffULL)) << 2)))))) << 2));
        float fv4_4 = ((s0 - ((float)((int32_t)x8))) * ((s0 - ((float)((int32_t)x8))) * (s0 - ((float)((int32_t)x8)))));
        float fv4_5 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x48)) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(3) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x8)) & 0x3fffffffULL)) << 2)))))) << 2));
        float fv4_6 = ((fv4_1 * fv4_4) + (((s0 - ((float)((int32_t)x8))) * (s0 - ((float)((int32_t)x8)))) * fv4_2));
        return (fv4_5 + (fv4_6 + ((s0 - ((float)((int32_t)x8))) * fv4_3)));
        // 0x163ce58..0x163cee8: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x163cee8 (144 bytes, 36 instructions, role=helper_d6, classCallers=2535)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163cee8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        float s0 = 0.0f;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((int32_t)floorf(farg0)));
        s0 = (float)(farg0);
        if ((((int32_t)(((int32_t)floorf(fx0)))) & (1ULL << 31)) == 0) {
            x9 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2));
            x10 = (int64_t)((((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2))) - 1));
            if (((int32_t)((((int32_t)(x9)) - 1))) > ((int32_t)x8)) goto loc_163cf1c;
            x8 = (int64_t)((((int32_t)x9) - 2));
            s0 = (float)(((float)((int32_t)x10)));
            goto loc_163cf1c;
        }
        x8 = 0;
        s0 = (float)(0.0f);
        loc_163cf1c:
        float fv4_1 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x60)) + (((int64_t)(int32_t)(((int32_t)((((int32_t)x8) << 2))))) << 2));
        float fv4_2 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x60)) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(1) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x8)) & 0x3fffffffULL)) << 2)))))) << 2));
        float fv4_3 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x60)) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(2) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x8)) & 0x3fffffffULL)) << 2)))))) << 2));
        float fv4_4 = ((s0 - ((float)((int32_t)x8))) * ((s0 - ((float)((int32_t)x8))) * (s0 - ((float)((int32_t)x8)))));
        float fv4_5 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x60)) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(3) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x8)) & 0x3fffffffULL)) << 2)))))) << 2));
        float fv4_6 = ((fv4_1 * fv4_4) + (((s0 - ((float)((int32_t)x8))) * (s0 - ((float)((int32_t)x8)))) * fv4_2));
        return (fv4_5 + (fv4_6 + ((s0 - ((float)((int32_t)x8))) * fv4_3)));
        // 0x163cee8..0x163cf78: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x163cf78 (212 bytes, 53 instructions, role=helper_d8, classCallers=2535)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163cf78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0;
        *(__int128*)((char*)(arg0) + 0x10) = 0.0;
        *(__int128*)((char*)(arg0) + 0x20) = 0.0;
        *(__int128*)(arg0) = 0.0;
        *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)((((int32_t)(((int32_t)(arg1)))) + 1)));
        *(int32_t*)((char*)(arg0) + 0x34) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)((((int32_t)(((int32_t)(arg1)))) + 1))) * ((int32_t)(((int32_t)(arg1))))));
        x20 = (int64_t)((arg0 + 24));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x8)) != 0) {
            auto call_1_1 = sub_5fdcf8(arg0, ((int32_t)(x8)));
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        } else {
            x8 = 0;
            x10 = 0;
        }
        x9 = (int64_t)(((int32_t)(x21)));
        x10 = (int64_t)(((int64_t)((x10 - x8)) >> 2));
        if ((uint64_t)(x10) < (uint64_t)(x9)) {
            auto call_4_1 = sub_5fdcf8(x20, (x9 - x10));
            x0 = (int64_t)(call_4_1);
        } else {
            if ((nzcv & 6u) == 2u) {
                *(int64_t*)((char*)(arg0) + 0x20) = (x8 + (x9 << 2));
            }
        }
        return x0;
        // 0x163cf78..0x163d04c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x163d078 (1140 bytes, 285 instructions, role=helper_d8, classCallers=2535)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163d078(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0, x29 = 0, x30 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0, d5 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x5 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x30));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x30))) >= 2) {
            local_40 = (int64_t)(x0);
            local_48 = (int64_t)((x5 & 0xfffffff8));
            local_18 = (int64_t)(((((int32_t)(x5)) << 1) - 1));
            local_20 = (int64_t)((((int32_t)(x5)) << 1));
            local_30 = (int64_t)(*(int64_t*)(x0));
            local_38 = (int64_t)(x5);
            local_28 = (int64_t)((((int32_t)(x5)) - 1));
            x1 = (int64_t)(((int32_t)((((int32_t)(x5)) - 1))));
            x4 = (int64_t)(((((int32_t)(x5)) << 1) - 4));
            x6 = (int64_t)(*(int64_t*)(x0));
            x7 = (int64_t)((((int32_t)(x5)) - 1));
            x8 = (int64_t)(((int32_t)(x5)));
            x10 = 0;
            x11 = 0;
            x12 = (int64_t)((((int32_t)(x5)) << 2));
            x13 = 1;
            x16 = 0xffffffffffffffff;
            x18 = (int64_t)((((int32_t)(x5)) - 4));
            x19 = (int64_t)(((((int32_t)(x5)) << 2) + 4));
            x20 = 0;
            x21 = (int64_t)((((int32_t)(x5)) - 1));
            x22 = (int64_t)(((int32_t)(x5)));
            x23 = (int64_t)((*(int64_t*)(x0) + 16));
            do {
                x14 = (int64_t)(((int32_t)x20));
                x24 = (int64_t)((x20 + 1));
                if (x24 < x7) {
                    x9 = (int64_t)(*(int64_t*)(x0));
                    x14 = (int64_t)(((int32_t)x20));
                    x15 = (int64_t)(((*(int64_t*)(x0) + (x8 << 2)) + x11));
                    x17 = (int64_t)(x13);
                    do {
                        float fv8_1 = *(float*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((((int32_t)x20) + (((int32_t)x14) * ((int32_t)x8))))))) << 2));
                        nzcv = arm64_fcmp_nzcv(fabsf(*(float*)(x15)), fabsf(fv8_1)); // 0x163d18c
                        x14 = (int64_t)(((fabsf(*(float*)(x15)) > fabsf(fv8_1)) ? ((int32_t)x17) : ((int32_t)x14)));
                        x15 = (int64_t)((x15 + x12));
                        x17 = (int64_t)((x17 + 1));
                    } while (x1 != x17);
                }
                x9 = (int64_t)((x20 * x8));
                x14 = (int64_t)(((int32_t)((((int32_t)x14) * ((int32_t)x8)))));
                if ((uint64_t)(((int32_t)x5)) >= (uint64_t)(8)) {
                    x15 = (int64_t)((x14 << 2));
                    if ((uint64_t)((x6 + (x9 << 2))) >= (uint64_t)((local_8 + x15))) goto loc_163d10c;
                    if ((uint64_t)((x6 + x15)) >= (uint64_t)((x6 + ((x9 + x5) << 2)))) goto loc_163d10c;
                }
                x17 = 0;
                loc_163d1e4:
                int64_t prev_x14_13 = x14;
                x14 = (int64_t)((x6 + ((x17 + x10) << 2)));
                x15 = (int64_t)((x6 + ((x17 + prev_x14_13) << 2)));
                x17 = (int64_t)((x5 - x17));
                do {
                    *(int32_t*)(x14) = ((int32_t)(*(int32_t*)(x15)));
                    *(int32_t*)(x15) = ((int32_t)(*(int32_t*)(x14)));
                    x14 = (int64_t)((x14 + 0x4));
                    x15 = (int64_t)((x15 + 0x4));
                    x17 = (int64_t)((x17 - 1));
                } while (x17 != 0);
                loc_163d210:
                if (x24 < x7) {
                    local_68 = (int64_t)((x22 & 0xfffffffffffffff8));
                    local_78 = (int64_t)((local_20 + x9));
                    local_60 = (int64_t)(((x8 - x20) & 0xfffffffffffffff8));
                    local_70 = (int64_t)((*(int64_t*)(x0) + (x19 * x20)));
                    local_58 = (int64_t)((x8 - ((x8 - x20) & 0xfffffffffffffff8)));
                    auto v16_1 = (0 != ((uint64_t)(((unsigned __int128)(uint64_t)((x7 - x20)) * (unsigned __int128)(uint64_t)(4)) >> 64)));
                    auto v16_2 = ((uint64_t)(((*(int64_t*)(x0) + ((x7 + x9) << 2)) - ((x7 - x20) << 2))) > (uint64_t)((*(int64_t*)(x0) + ((x7 + x9) << 2))));
                    int64_t prev_x0_16 = x0;
                    x0 = (int64_t)((*(int64_t*)(x0) + ((x9 + x8) << 2)));
                    x2 = (int64_t)(((x7 - x20) << 2));
                    x5 = (int64_t)((*(int64_t*)(prev_x0_16) + (x4 << 2)));
                    x6 = (int64_t)(((int32_t)((((int32_t)x20) + (((int32_t)x20) * ((int32_t)x8))))));
                    x7 = (int64_t)(x13);
                    x14 = (int64_t)((*(int64_t*)(prev_x0_16) + (x21 << 2)));
                    x15 = (int64_t)(v16_1);
                    x17 = (int64_t)((*(int64_t*)(prev_x0_16) + (x16 << 2)));
                    int64_t prev_x19_16 = x19;
                    x19 = (int64_t)(*(int64_t*)(prev_x0_16));
                    x25 = 0;
                    x26 = (int64_t)((((int32_t)(v16_2)) | ((int32_t)(v16_1))));
                    x27 = (int64_t)((prev_x19_16 * x20));
                    x29 = (int64_t)((local_18 + x9));
                    x30 = (int64_t)((x8 - x20));
                    do {
                        nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x19) + ((x20 + (x7 * x8)) << 2)) / *(float*)((char*)(x19) + (x6 << 2))), 0.0f); // 0x163d2c0
                        s0 = (float)((*(float*)((char*)(x19) + ((x20 + (x7 * x8)) << 2)) / *(float*)((char*)(x19) + (x6 << 2))));
                        if (s0 != 0.0f) {
                            if (x20 < x8) {
                                x9 = (int64_t)(x8);
                                if ((uint64_t)(x30) >= (uint64_t)(8)) {
                                    auto v20_1 = (((int32_t)(((uint64_t)(((x19 + ((x29 + (x25 * x8)) << 2)) - x2)) > (uint64_t)((x19 + ((x29 + (x25 * x8)) << 2)))))) | ((int32_t)x15));
                                    x3 = (int64_t)((x25 * x8));
                                    x9 = (int64_t)(x8);
                                    x28 = (int64_t)((((int32_t)(v20_1)) | ((int32_t)x26)));
                                    if (((x28) & 1) == 0) {
                                        if ((uint64_t)(((x19 + ((x3 + x8) << 2)) + x27)) < (uint64_t)(x0)) {
                                            x9 = (int64_t)(x8);
                                            if ((uint64_t)(local_70) < (uint64_t)((x19 + ((local_78 + x3) << 2)))) goto loc_163d3b0;
                                        }
                                        x3 = (int64_t)(local_68);
                                        x9 = (int64_t)(x5);
                                        d1 = (double)(simd_splat_f32x4(s0));
                                        do {
                                            d2 = (double)(simd_rev64_4s(*(__int128*)(x28))); // 0x163d354
                                            d3 = (double)(simd_rev64_4s(*(__int128*)((char*)(x28) - 0x10))); // 0x163d358
                                            d4 = (double)(simd_rev64_4s(*(__int128*)(x9))); // 0x163d35c
                                            d5 = (double)(simd_rev64_4s(*(__int128*)((char*)(x9) - 0x10))); // 0x163d360
                                            d2 = (double)(simd_ext_16b(d2, d2, 8)); // 0x163d364
                                            d3 = (double)(simd_ext_16b(d3, d3, 8)); // 0x163d368
                                            d4 = (double)(simd_ext_16b(d4, d4, 8)); // 0x163d36c
                                            d5 = (double)(simd_ext_16b(d5, d5, 8)); // 0x163d370
                                            double fv24_1 = simd_f32x4((s1 * simd_lane_f32(d2, 0)), (simd_lane_f32(d1, 1) * simd_lane_f32(d2, 1)), (simd_lane_f32(d1, 2) * simd_lane_f32(d2, 2)), (simd_lane_f32(d1, 3) * simd_lane_f32(d2, 3)));
                                            double fv24_2 = simd_f32x4((s1 * simd_lane_f32(d3, 0)), (simd_lane_f32(d1, 1) * simd_lane_f32(d3, 1)), (simd_lane_f32(d1, 2) * simd_lane_f32(d3, 2)), (simd_lane_f32(d1, 3) * simd_lane_f32(d3, 3)));
                                            double fv24_3 = simd_f32x4((simd_lane_f32(d4, 0) - (s1 * simd_lane_f32(d2, 0))), (simd_lane_f32(d4, 1) - (simd_lane_f32(d1, 1) * simd_lane_f32(d2, 1))), (simd_lane_f32(d4, 2) - (simd_lane_f32(d1, 2) * simd_lane_f32(d2, 2))), (simd_lane_f32(d4, 3) - (simd_lane_f32(d1, 3) * simd_lane_f32(d2, 3))));
                                            double fv24_4 = simd_f32x4((simd_lane_f32(d5, 0) - (s1 * simd_lane_f32(d3, 0))), (simd_lane_f32(d5, 1) - (simd_lane_f32(d1, 1) * simd_lane_f32(d3, 1))), (simd_lane_f32(d5, 2) - (simd_lane_f32(d1, 2) * simd_lane_f32(d3, 2))), (simd_lane_f32(d5, 3) - (simd_lane_f32(d1, 3) * simd_lane_f32(d3, 3))));
                                            d2 = (double)(simd_rev64_4s(fv24_3)); // 0x163d384
                                            d3 = (double)(simd_rev64_4s(fv24_4)); // 0x163d388
                                            d2 = (double)(simd_ext_16b(d2, d2, 8)); // 0x163d38c
                                            d3 = (double)(simd_ext_16b(d3, d3, 8)); // 0x163d390
                                            *(__int128*)((char*)(x9) - 0x10) = d3;
                                            *(__int128*)(x9) = d2;
                                            x3 = (int64_t)((x3 - 8));
                                            x9 = (int64_t)((x9 - 32));
                                            x28 = (int64_t)((x28 - 32));
                                        } while (x3 != 0);
                                        x9 = (int64_t)(local_58);
                                        if (x30 == local_60) goto loc_163d3d4;
                                    }
                                }
                                loc_163d3b0: // loop header
                                *(float*)((char*)(x14) + (x9 << 2)) = (*(float*)((char*)(x14) + (x9 << 2)) - (s0 * *(float*)((char*)(x17) + (x9 << 2))));
                                x9 = (int64_t)((x9 - 1));
                                if (x9 > x20) goto loc_163d3b0;
                            }
                        }
                        loc_163d3d4:
                        x5 = (int64_t)((x5 + x12));
                        x7 = (int64_t)((x7 + 1));
                        x14 = (int64_t)((x14 + x12));
                        x25 = (int64_t)((x25 + 1));
                    } while (x7 != x1);
                    x0 = (int64_t)(local_40);
                    x5 = (int64_t)(local_38);
                    x6 = (int64_t)(local_30);
                    x7 = (int64_t)(local_28);
                }
                x4 = (int64_t)((x4 + x8));
                x10 = (int64_t)((x10 + x8));
                x11 = (int64_t)((x11 + x19));
                x13 = (int64_t)((x13 + 1));
                x16 = (int64_t)((x16 + x8));
                x18 = (int64_t)((x18 + x8));
                x20 = (int64_t)(x24);
                x21 = (int64_t)((x21 + x8));
                x22 = (int64_t)((x22 - 1));
                x23 = (int64_t)((x23 + x12));
            } while (x20 != x1);
            if (((int32_t)x8) >= 2) {
                x9 = (int64_t)(*(int64_t*)(x0));
                x10 = (int64_t)((x8 - 2));
                x11 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
                int64_t prev_x12_31 = x12;
                x12 = (int64_t)((*(int64_t*)((char*)(x0) + 0x18) + x12));
                x13 = (int64_t)(((int32_t)(x7)));
                x14 = (int64_t)((0xfffffffffffffffc - prev_x12_31));
                x15 = (int64_t)(((*(int64_t*)(x0) + ((x7 * x8) << 2)) - 4));
                x16 = 0xffffffffffffffff;
                do {
                    x0 = (int64_t)((x10 + 1));
                    x17 = (int64_t)((((int32_t)x10) * ((int32_t)x8)));
                    x18 = (int64_t)((x10 * x8));
                    s0 = (float)(0.0f);
                    if (x0 < x13) {
                        x0 = (int64_t)(x15);
                        x1 = (int64_t)(x16);
                        s0 = (float)(0.0f);
                        do {
                            int64_t prev_x0_34 = x0;
                            x0 = (int64_t)((x0 + 0x4));
                            int64_t prev_x1_34 = x1;
                            x1 = (int64_t)((x1 + 1));
                            s0 = (float)((s0 + (*(float*)(prev_x0_34) * *(float*)((char*)(x12) + (prev_x1_34 << 2)))));
                        } while (((int32_t)(x1)) != -1);
                    }
                    float fv35_1 = ((*(float*)((char*)(x9) + ((x18 + x13) << 2)) - s0) / *(float*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((((int32_t)x17) + ((int32_t)x10)))))) << 2)));
                    *(float*)((char*)(x11) + (x10 << 2)) = fv35_1;
                    bool cond_35 = (x10 > 0);
                    x10 = (int64_t)((x10 - 1));
                    x15 = (int64_t)((x15 + x14));
                    x16 = (int64_t)((x16 - 1));
                } while (cond_35);
            }
        }
        return x0;
        loc_163d10c: // loop header
        x2 = (int64_t)(x23);
        x15 = (int64_t)((local_0 + (x14 << 2)));
        x17 = (int64_t)(local_48);
        do {
            *(__int128*)((char*)(x2) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
            *(__int128*)(x2) = *(__int128*)(x15);
            *(__int128*)((char*)(x15) - 0x10) = *(__int128*)((char*)(x2) - 0x10);
            *(__int128*)(x15) = *(__int128*)(x2);
            x2 = (int64_t)((x2 + 32));
            x15 = (int64_t)((x15 + 32));
            x17 = (int64_t)((x17 - 8));
        } while (x17 != 0);
        x17 = (int64_t)(local_48);
        if (x17 != x5) {
            goto loc_163d1e4;
        }
        goto loc_163d210;
        // 0x163d078..0x163d4ec: 285 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 37 basic blocks (0 unwind)
    }

    // helper @ 0x163d4ec (552 bytes, 138 instructions, role=helper_d7, classCallers=2535)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163d4ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_34 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x23 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - *(int64_t*)(x20))) >> 2)) >= (uint64_t)(2)) {
            sub_163cf78(sp, (((int32_t)((((int32_t)(((uint64_t)(x23) >> 2))) - 1))) << 2));
            *(int32_t*)((char*)(local_0) + (((int64_t)(int32_t)(((int32_t)((2 + (((int32_t)(local_30)) * ((int32_t)(local_34)))))))) << 2)) = 0x3f800000;
            local_34 = (int64_t)(((int32_t)((((int32_t)(local_34)) + 1))));
            x8 = (int64_t)(local_30);
            x9 = (int64_t)(local_0);
            x10 = 0x3f800000;
            x13 = (int64_t)((((int32_t)(local_34)) + 1));
            x22 = (int64_t)(sp);
            x24 = (int64_t)((((int32_t)(((uint64_t)(x23) >> 2))) - 1));
            if (((int32_t)(((uint64_t)(x23) >> 2))) >= 2) {
                x0 = (int64_t)(((int64_t)((0xfffffffe00000000 + (x23 << 30))) >> 32));
                x1 = 0x40c00000;
                x2 = 0xc0000000;
                x3 = 0;
                x11 = 0;
                x12 = (int64_t)(*(int64_t*)(arg1));
                x14 = (int64_t)((((int32_t)x8) - 1));
                x15 = (int64_t)(((int32_t)x24));
                x16 = 0x40400000;
                x17 = 0x40000000;
                x18 = 0xbf800000;
                do {
                    *(int32_t*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((((int32_t)((((int32_t)x11) + ((int32_t)((((int32_t)x13) * ((int32_t)x8))))))) + 3))))) << 2)) = ((int32_t)x10);
                    *(int32_t*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((((int32_t)((((int32_t)x13) * ((int32_t)x8)))) + ((int32_t)x14)))))) << 2)) = ((int32_t)(*(int32_t*)((x12 + x11))));
                    *(int32_t*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((x11 + (((int32_t)((((int32_t)x13) + 1))) * ((int32_t)x8))))))) << 2)) = ((int32_t)x10);
                    *(int32_t*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((((int32_t)((x11 + (((int32_t)((((int32_t)x13) + 1))) * ((int32_t)x8))))) + 1))))) << 2)) = ((int32_t)x10);
                    *(int32_t*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((((int32_t)((x11 + (((int32_t)((((int32_t)x13) + 1))) * ((int32_t)x8))))) + 2))))) << 2)) = ((int32_t)x10);
                    *(float*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((((int32_t)((((int32_t)((((int32_t)x13) + 1))) * ((int32_t)x8)))) + ((int32_t)x14)))))) << 2)) = (*(float*)((char*)((x12 + x11)) + 0x4) - *(float*)((x12 + x11)));
                    *(int32_t*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((x11 + (((int32_t)((((int32_t)x13) + 2))) * ((int32_t)x8))))))) << 2)) = ((int32_t)x16);
                    *(int32_t*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((((int32_t)((x11 + (((int32_t)((((int32_t)x13) + 2))) * ((int32_t)x8))))) + 1))))) << 2)) = ((int32_t)x17);
                    *(int32_t*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((((int32_t)((x11 + (((int32_t)((((int32_t)x13) + 2))) * ((int32_t)x8))))) + 2))))) << 2)) = ((int32_t)x10);
                    bool cond_3 = (x3 >= x0);
                    int64_t prev_x3_3 = x3;
                    x3 = (int64_t)((((int32_t)x13) + 2));
                    x4 = (int64_t)((prev_x3_3 + 1));
                    x5 = (int64_t)((((int32_t)((((int32_t)x13) + 2))) * ((int32_t)x8)));
                    if (!cond_3) {
                        *(int32_t*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((((int32_t)((((int32_t)x11) + ((int32_t)x5)))) + 6))))) << 2)) = ((int32_t)x18);
                        *(int32_t*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((x11 + (((int32_t)((((int32_t)x13) + 3))) * ((int32_t)x8))))))) << 2)) = ((int32_t)x1);
                        *(int32_t*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((((int32_t)((x11 + (((int32_t)((((int32_t)x13) + 3))) * ((int32_t)x8))))) + 1))))) << 2)) = ((int32_t)x17);
                        *(int32_t*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((((int32_t)((x11 + (((int32_t)((((int32_t)x13) + 3))) * ((int32_t)x8))))) + 5))))) << 2)) = ((int32_t)x2);
                        x3 = (int64_t)((((int32_t)x13) + 3));
                    }
                    int64_t prev_x3_5 = x3;
                    x3 = (int64_t)(x4);
                    x11 = (int64_t)((x11 + 4));
                    x13 = (int64_t)((((int32_t)prev_x3_5) + 1));
                } while (x15 != x3);
                local_34 = (int64_t)(((int32_t)x13));
            }
            sub_163d078(sp);
            if ((x22 + 24) != arg2) {
                sub_9e8130(arg2, local_18, local_20);
            }
            x0 = (int64_t)(local_18);
            if (x0 != 0) {
                local_20 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_0);
            if (x0 != 0) {
                auto call_12_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_12_1);
            }
        }
        return x0;
        // 0x163d4ec..0x163d714: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x163db60 (996 bytes, 249 instructions, role=helper_d6, classCallers=2535)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163db60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_4 = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = *(int64_t*)((arg0 + 0x30));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2));
        x20 = (int64_t)((arg0 + 0x30));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2))) >= 2) {
            x23 = 0;
            x24 = (int64_t)(((((int32_t)x9) - 1) - 1));
            loc_163dbc4:
            float fv3_1 = ((*(float*)((char*)((x8 + (x23 << 2))) + 0x4) - *(float*)((x8 + (x23 << 2)))) * (*(float*)((char*)((x8 + (x23 << 2))) + 0x4) - *(float*)((x8 + (x23 << 2)))));
            float fv3_2 = (*(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x23 << 2))) + 0x4) - *(float*)((*(int64_t*)((char*)(arg0) + 0x18) + (x23 << 2))));
            nzcv = arm64_fcmp_nzcv(sqrtf((fv3_1 + (fv3_2 * fv3_2))), sqrtf((fv3_1 + (fv3_2 * fv3_2)))); // 0x163dbf4
            s0 = (float)(sqrtf((fv3_1 + (fv3_2 * fv3_2))));
            s1 = (float)((fv3_1 + (fv3_2 * fv3_2)));
            if __overflow(s0, s0) {
                auto call_4_1 = sqrtf@plt(d1);
                x0 = (int64_t)(call_4_1);
                s0 = (float)(call_4_1);
            }
            *(float*)(&local_4) = s0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            if (x8 != *(int64_t*)((char*)(arg0) + 0x40)) {
                *(float*)(x8) = s0;
                *(int64_t*)((char*)(arg0) + 0x38) = (x8 + 0x4);
                if (x24 != x23) goto loc_163dbbc;
                goto loc_163dc3c;
            }
            auto call_8_1 = sub_880aa0(x20, &local_4);
            x0 = (int64_t)(call_8_1);
            if (x24 != x23) goto loc_163dbbc;
        }
        loc_163dc3c:
        x2 = (int64_t)((arg0 + 72));
        if ((((int32_t)x21) & 1) != 0) {
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
            if ((uint64_t)(((int64_t)(x8) >> 2)) < (uint64_t)(2)) goto loc_163dd28;
            bool cond_11 = ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x50) - *(int64_t*)((char*)(arg0) + 0x48))) >> 2)) >= (uint64_t)(((int32_t)((((int32_t)((((int32_t)(((uint64_t)(x8) >> 2))) - 1))) << 2)))));
            int64_t prev_x8_11 = x8;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
            x9 = (int64_t)(((int32_t)((((int32_t)((((int32_t)(((uint64_t)(prev_x8_11) >> 2))) - 1))) << 2))));
            x10 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x50) - *(int64_t*)((char*)(arg0) + 0x48))) >> 2));
            x21 = (int64_t)((((int32_t)(((uint64_t)(prev_x8_11) >> 2))) - 1));
            x23 = (int64_t)(((uint64_t)(prev_x8_11) >> 2));
            if (cond_11) goto loc_163dcac;
            auto call_12_1 = sub_5fdcf8(x2, (x9 - x10));
            x0 = (int64_t)(call_12_1);
            if (((int32_t)x23) >= 2) goto loc_163dcc0;
            goto loc_163dd28;
        }
        auto call_14_1 = sub_163d4ec(x0, arg0);
        auto call_14_2 = sub_163d4ec(call_14_1, (arg0 + 24), (arg0 + 96));
        x0 = (int64_t)(call_14_2);
        loc_163ddf4: // loop header
        *(int64_t*)((char*)(arg0) + 0x38) = *(int64_t*)((char*)(arg0) + 0x30);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2));
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 2))) >= 2) {
            x21 = 0;
            x23 = (int64_t)(((((int32_t)x9) - 1) - 1));
            loc_163de28:
            float fv40_1 = ((*(float*)((char*)((x8 + (x21 << 2))) + 0x4) - *(float*)((x8 + (x21 << 2)))) * (*(float*)((char*)((x8 + (x21 << 2))) + 0x4) - *(float*)((x8 + (x21 << 2)))));
            float fv40_2 = (*(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 << 2))) + 0x4) - *(float*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 << 2))));
            nzcv = arm64_fcmp_nzcv(sqrtf((fv40_1 + (fv40_2 * fv40_2))), sqrtf((fv40_1 + (fv40_2 * fv40_2)))); // 0x163de58
            s0 = (float)(sqrtf((fv40_1 + (fv40_2 * fv40_2))));
            s1 = (float)((fv40_1 + (fv40_2 * fv40_2)));
            if __overflow(s0, s0) {
                auto call_41_1 = sqrtf@plt(d1);
                x0 = (int64_t)(call_41_1);
                s0 = (float)(call_41_1);
            }
            *(float*)(&local_4) = s0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            if (x8 != *(int64_t*)((char*)(arg0) + 0x40)) {
                *(float*)(x8) = s0;
                *(int64_t*)((char*)(arg0) + 0x38) = (x8 + 0x4);
                if (x23 != x21) goto loc_163de20;
                goto loc_163dea0;
            }
            auto call_45_1 = sub_880aa0(x20, &local_4);
            x0 = (int64_t)(call_45_1);
            if (x23 != x21) goto loc_163de20;
        }
        loc_163dea0:
        return x0;
        loc_163dbbc: // loop header
        x8 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((x23 + 1));
        goto loc_163dbc4;
        loc_163dcac:
        if ((nzcv & 6u) == 2u) {
            *(int64_t*)((char*)(arg0) + 0x50) = (x8 + (x9 << 2));
        }
        if (((int32_t)x23) >= 2) {
            loc_163dcc0:
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
            x10 = (int64_t)(((int32_t)x21));
            if ((uint64_t)(x10) >= (uint64_t)(4)) {
                if ((uint64_t)(x9) >= (uint64_t)(((x8 + (x10 << 2)) + 4))) goto loc_163dec8;
                if ((uint64_t)(x8) >= (uint64_t)((x9 + (x10 << 4)))) goto loc_163dec8;
            }
            x11 = 0;
            loc_163dcf4: // loop header
            int64_t prev_x8_22 = x8;
            x8 = (int64_t)(((x9 + (x11 << 4)) + 12));
            x9 = (int64_t)(((prev_x8_22 + (x11 << 2)) + 4));
            x10 = (int64_t)((x10 - x11));
            do {
                *(int64_t*)((char*)(x8) - 0xc) = 0;
                *(float*)((char*)(x8) - 0x4) = (*(float*)(x9) - *(float*)((char*)(x9) - 0x4));
                *(float*)(x8) = *(float*)((char*)(x9) - 0x4);
                x8 = (int64_t)((x8 + 16));
                x9 = (int64_t)((x9 + 4));
                x10 = (int64_t)((x10 - 1));
            } while (x10 != 0);
        }
        loc_163dd28: // loop header
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x20) - *(int64_t*)((char*)(arg0) + 0x18)));
        if ((uint64_t)(((int64_t)(x8) >> 2)) >= (uint64_t)(2)) {
            int64_t prev_x8_25 = x8;
            x8 = (int64_t)(((int32_t)((((int32_t)((((int32_t)(((uint64_t)(x8) >> 2))) - 1))) << 2))));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
            x10 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x68) - *(int64_t*)((char*)(arg0) + 0x60))) >> 2));
            x21 = (int64_t)((((int32_t)(((uint64_t)(prev_x8_25) >> 2))) - 1));
            x23 = (int64_t)(((uint64_t)(prev_x8_25) >> 2));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x68) - x9)) >> 2)) < (uint64_t)(x8)) {
                auto call_26_1 = sub_5fdcf8((arg0 + 96), (x8 - x10));
                x0 = (int64_t)(call_26_1);
                if (((int32_t)x23) >= 2) goto loc_163dd8c;
                goto loc_163ddf4;
            }
            if ((nzcv & 6u) == 2u) {
                *(int64_t*)((char*)(arg0) + 0x68) = (x9 + (x8 << 2));
            }
            if (((int32_t)x23) >= 2) {
                loc_163dd8c:
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
                x10 = (int64_t)(((int32_t)x21));
                if ((uint64_t)(x10) >= (uint64_t)(4)) {
                    if ((uint64_t)(x9) >= (uint64_t)(((x8 + (x10 << 2)) + 4))) goto loc_163df04;
                    if ((uint64_t)(x8) >= (uint64_t)((x9 + (x10 << 4)))) goto loc_163df04;
                }
                x11 = 0;
                loc_163ddc0: // loop header
                int64_t prev_x8_35 = x8;
                x8 = (int64_t)(((x9 + (x11 << 4)) + 12));
                x9 = (int64_t)(((prev_x8_35 + (x11 << 2)) + 4));
                x10 = (int64_t)((x10 - x11));
                do {
                    *(int64_t*)((char*)(x8) - 0xc) = 0;
                    *(float*)((char*)(x8) - 0x4) = (*(float*)(x9) - *(float*)((char*)(x9) - 0x4));
                    *(float*)(x8) = *(float*)((char*)(x9) - 0x4);
                    x8 = (int64_t)((x8 + 16));
                    x9 = (int64_t)((x9 + 4));
                    x10 = (int64_t)((x10 - 1));
                } while (x10 != 0);
            }
        }
        goto loc_163ddf4;
        loc_163de20: // loop header
        x8 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((x21 + 1));
        goto loc_163de28;
        loc_163dec8:
        x11 = (int64_t)((x10 & 0xfffffffc));
        x12 = (int64_t)((x8 + 4));
        x13 = (int64_t)((x10 & 0xfffffffc));
        x14 = (int64_t)(x9);
        d0 = (double)(0.0);
        do {
            double fv49_1 = simd_f32x4((*(float*)(x12) - *(float*)((char*)(x12) - 0x4)), (*(float*)((char*)(x12) + 0x4) - *(float*)(x12)), (*(float*)((char*)(x12) + 0x8) - *(float*)((char*)(x12) + 0x4)), (*(float*)((char*)(x12) + 0xc) - *(float*)((char*)(x12) + 0x8)));
            simd_st4_store((char*)(x14) + 0, d0);
            simd_st4_store((char*)(x14) + 16, d0);
            simd_st4_store((char*)(x14) + 32, fv49_1);
            simd_st4_store((char*)(x14) + 48, *(__int128*)((char*)(x12) - 0x4));
            x12 = (int64_t)((x12 + 0x10));
            x13 = (int64_t)((x13 - 4));
            x14 = (int64_t)((x14 + 0x40));
        } while (x13 != 0);
        if (x11 == x10) goto loc_163dd28;
        goto loc_163dcf4;
        loc_163df04:
        x11 = (int64_t)((x10 & 0xfffffffc));
        x12 = (int64_t)((x8 + 4));
        x13 = (int64_t)((x10 & 0xfffffffc));
        x14 = (int64_t)(x9);
        d0 = (double)(0.0);
        do {
            double fv53_1 = simd_f32x4((*(float*)(x12) - *(float*)((char*)(x12) - 0x4)), (*(float*)((char*)(x12) + 0x4) - *(float*)(x12)), (*(float*)((char*)(x12) + 0x8) - *(float*)((char*)(x12) + 0x4)), (*(float*)((char*)(x12) + 0xc) - *(float*)((char*)(x12) + 0x8)));
            simd_st4_store((char*)(x14) + 0, d0);
            simd_st4_store((char*)(x14) + 16, d0);
            simd_st4_store((char*)(x14) + 32, fv53_1);
            simd_st4_store((char*)(x14) + 48, *(__int128*)((char*)(x12) - 0x4));
            x12 = (int64_t)((x12 + 0x10));
            x13 = (int64_t)((x13 - 4));
            x14 = (int64_t)((x14 + 0x40));
        } while (x13 != 0);
        if (x11 == x10) goto loc_163ddf4;
        goto loc_163ddc0;
        // 0x163db60..0x163df44: 249 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 57 basic blocks (0 unwind)
    }

    // helper @ 0x16b3700 (36 bytes, 9 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b3700(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_4();
        return vcall_0_1;
        // 0x16b3700..0x16b3724: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x16b5404 (108 bytes, 27 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b5404(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        memset@plt(sp, 0, 68);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_13(sp);
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x16b5404..0x16b5470: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (95 slots of 0x23aa5a0) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x8b1cb4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x8b1ebc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x8b5dc4  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x8b2f44  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [92] 0x8b3ebc  own implementation (rendered above); introduced by CommandConsole
    //   [93] 0x8b65ac  own implementation (rendered above); introduced by CommandConsole
    //   [94] 0x8b6290  own implementation (rendered above); introduced by CommandConsole
};
