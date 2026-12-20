// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorMarket | VTable: 0x23be790 (107 virtual slots) | type_info 0x23bebb0
// C++ name: AdaptorMarket
// Inheritance (RTTI primary bases): AdaptorMarket -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// All direct bases: HotUIAdaptor@+0x0, Sexy::ScrollWidgetListener@+0x110
// Secondary vtable 0x23beaf8 (offset_to_top -184, 9 slots): 0x9fce10, 0x9fce4c, 0x5afa00, 0x5afa04, 0xa00480, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x23beb50 (offset_to_top -192, 4 slots): 0x9fce18, 0x9fce74, 0x5afa20, 0x5afa24
// Secondary vtable 0x23beb80 (offset_to_top -272, 5 slots): 0x9fce20, 0x9fce9c, 0xa01998, 0x8026a4, 0x8026a8
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorMarket : public HotUIAdaptor {
public:
    // Member Fields (43 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    int64_t ptr_110; // +0x110
    int64_t ptr_118; // +0x118
    int64_t ptr_120; // +0x120
    int64_t ptr_128; // +0x128
    int64_t ptr_130; // +0x130
    int64_t ptr_138; // +0x138
    int64_t ptr_148; // +0x148
    int64_t ptr_150; // +0x150
    int64_t ptr_160; // +0x160
    int64_t ptr_168; // +0x168
    int32_t i32_178; // +0x178
    int64_t ptr_180; // +0x180
    int64_t ptr_188; // +0x188
    int64_t ptr_190; // +0x190
    uint8_t u8_198; // +0x198
    int64_t ptr_1a0; // +0x1a0
    int64_t ptr_1a8; // +0x1a8
    int64_t ptr_1b0; // +0x1b0
    int64_t ptr_1b8; // +0x1b8
    int64_t ptr_1c0; // +0x1c0
    int64_t ptr_1c8; // +0x1c8
    uint16_t u16_1d0; // +0x1d0
    uint8_t u8_1d1; // +0x1d1
    uint8_t u8_1d2; // +0x1d2
    uint8_t u8_1d3; // +0x1d3
    int32_t i32_1d4; // +0x1d4
    uint8_t u8_1d8; // +0x1d8
    int64_t ptr_1e8; // +0x1e8
    uint8_t u8_1f0; // +0x1f0
    uint8_t u8_1f8; // +0x1f8
    int64_t ptr_200; // +0x200
    int64_t ptr_208; // +0x208
    uint8_t u8_210; // +0x210
    int64_t ptr_218; // +0x218
    int64_t ptr_220; // +0x220
    uint8_t u8_228; // +0x228
    int64_t ptr_238; // +0x238
    uint8_t u8_240; // +0x240
    int64_t ptr_248; // +0x248
    int64_t ptr_250; // +0x250
    int32_t i32_258; // +0x258

    // vtable[0] @ 0x9fbfcc (104 bytes, 26 instructions)
    // strings: ["AdaptorMarket"]
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25768f0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25768f0) = call_1_1;
            auto call_1_2 = sub_81bcec();
            call_1_1->vfunc_8("AdaptorMarket", call_1_2, g_data_0x9fc034);
            sub_9fc074();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25768f0));
        }
        return x0;
        // 0x9fbfcc..0x9fc034: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x9fc13c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x9fc13c..0x9fc144: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x9fca4c (744 bytes, 186 instructions) - deleting destructor (calls operator delete)
    // strings: [" Ο","UI_StorePinataPSD"]
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorMarket + 888)), 1, (&vtable_AdaptorMarket + 976));
        this->vtable = &vtable_AdaptorMarket;
        this->u8_b8 = fv0_1;
        this->ptr_110 = (&vtable_AdaptorMarket + 1024);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(232);
            sub_9ea554(call_1_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        sub_118397c(*(int64_t*)((char*)(x8) + 0xa8));
        sub_9fcd34(this);
        sub_96cad4(*(int64_t*)(0x2513070), this);
        this->vfunc_16(1, 1) /* Sexy::WidgetContainer::vfunc_16 */;
        x20 = (int64_t)(this->ptr_180);
        x22 = (int64_t)(this->ptr_188);
        if (x20 != x22) {
            do {
                if (*(int64_t*)(x20) != 0) {
                    sub_8aeb28();
                }
                x20 = (int64_t)((x20 + 8));
            } while (x22 != x20);
            x20 = (int64_t)(this->ptr_180);
        }
        this->ptr_188 = x20;
        std::string sso_0 = "UI_StorePinataPSD";
        sub_ce41dc(sp);
        if (((local_0) & 1) == 0) {
            if (((this->u8_240) & 1) != 0) goto loc_9fcc14;
            loc_9fcb68: // loop header
            if (((this->u8_228) & 1) != 0) goto loc_9fcc24;
            loc_9fcb70: // loop header
            if (((this->u8_210) & 1) != 0) goto loc_9fcc34;
            loc_9fcb78: // loop header
            if (((this->u8_1f8) & 1) != 0) goto loc_9fcc44;
            loc_9fcb80: // loop header
            if (((this->u8_1d8) & 1) != 0) goto loc_9fcc54;
            loc_9fcb88: // loop header
            x0 = (int64_t)(this->ptr_180);
            if (x0 != 0) {
                loc_9fcb90: // loop header
                this->ptr_188 = x0;
                operator_delete@plt(x0);
            }
            loc_9fcb98: // loop header
            x0 = (int64_t)(this->ptr_160);
            if (x0 != 0) {
                this->ptr_168 = x0;
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(this->ptr_148);
            if (x0 != 0) {
                this->ptr_150 = x0;
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(this->ptr_130);
            if (x0 != 0) {
                this->ptr_138 = x0;
                operator_delete@plt(x0);
            }
            x20 = (int64_t)(this->ptr_118);
            if (x20 == 0) goto loc_9fcc74;
            x8 = (int64_t)(this->ptr_120);
            if (x8 == x20) goto loc_9fcc68;
            x22 = (int64_t)(x8);
            do {
                x0 = (int64_t)(*(int64_t*)((x22 - 0x18)));
                x22 = (int64_t)((x22 - 0x18));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x8) - 0x10) = x0;
                    operator_delete@plt(x0);
                }
                x8 = (int64_t)(x22);
            } while (x20 != x8);
            x0 = (int64_t)(this->ptr_118);
            goto loc_9fcc6c;
        }
        operator_delete@plt(local_10);
        if (((this->u8_240) & 1) == 0) goto loc_9fcb68;
        loc_9fcc14:
        operator_delete@plt(this->ptr_250);
        if (((this->u8_228) & 1) == 0) goto loc_9fcb70;
        loc_9fcc24:
        operator_delete@plt(this->ptr_238);
        if (((this->u8_210) & 1) == 0) goto loc_9fcb78;
        loc_9fcc34:
        operator_delete@plt(this->ptr_220);
        if (((this->u8_1f8) & 1) == 0) goto loc_9fcb80;
        loc_9fcc44:
        operator_delete@plt(this->ptr_208);
        if (((this->u8_1d8) & 1) == 0) goto loc_9fcb88;
        loc_9fcc54:
        operator_delete@plt(this->ptr_1e8);
        x0 = (int64_t)(this->ptr_180);
        if (x0 != 0) goto loc_9fcb90;
        goto loc_9fcb98;
        loc_9fcc68:
        x0 = (int64_t)(x20);
        loc_9fcc6c:
        this->ptr_120 = x20;
        operator_delete@plt(x0);
        loc_9fcc74:
        auto call_37_1 = HotUIAdaptor_vfunc_2_0x81c200(this);
        x0 = (int64_t)(call_37_1);
        return x0;
        // 0x9fca4c..0x9fcd34: 186 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 46 basic blocks (2 unwind)
    }

    // vtable[3] @ 0x9fce28 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorMarket_vfunc_2_0x9fca4c(this);
        return operator_delete@plt(this);
        // 0x9fce28..0x9fce4c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0xa01140 (736 bytes, 184 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_5c05bc(this);
        if (((int32_t)(this->u8_198)) == 0) {
            auto call_1_1 = sub_5c07e4();
            if (((call_1_1) & 1) != 0) {
                this->u8_198 = 1;
            }
        }
        x8 = (int64_t)(this->i32_1d4);
        if (((int32_t)(x8)) != 0) {
            sub_9fec10(this, (this + 472), (((int32_t)x8) == 2));
            this->i32_1d4 = 0;
        }
        if (((int32_t)(this->u8_1d1)) != 0) {
            auto call_6_1 = sub_c5e294();
            auto vcall_6_2 = call_6_1->vfunc_9();
            if (((vcall_6_2) & 1) != 0) {
                this->u16_1d0 = 1;
            }
        }
        if (((int32_t)(this->u8_1d0)) != 0) {
            if (((int32_t)(this->u8_1d2)) == 0) {
                x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                if (x8 == 0) {
                    operator_new@plt(232);
                    sub_9ea554();
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
                }
                if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + 0xa8)) + 0xc4))) == 0) {
                    this->u8_1d0 = 0;
                    x0 = (int64_t)(*(int64_t*)(&g_data_0x25768f8));
                    if (x0 == 0) {
                        auto call_14_1 = operator_new@plt(32);
                        *(int64_t*)((char*)(x20) + 0x8f8) = call_14_1;
                        *(int64_t*)((char*)(call_14_1) + 0x10) = 0;
                        *(int64_t*)((char*)(call_14_1) + 0x18) = 0;
                        *(int64_t*)(call_14_1) = &vtable_MarketSchedulePromotionCache;
                        *(int64_t*)((char*)(call_14_1) + 0x8) = 0;
                        x0 = (int64_t)(call_14_1);
                    }
                    sub_1409584(x0, (this + 504));
                    sub_9fee1c(this);
                    sub_9fff44(this);
                }
            }
        }
        x24 = (int64_t)(this->ptr_118);
        x25 = (int64_t)(this->ptr_120);
        if (x24 == x25) {
        } else {
            loc_a01270:
            x26 = (int64_t)(*(int64_t*)(x24));
            x27 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
            if (x26 == x27) {
                goto loc_a01264;
            }
            loc_a0128c:
            ((RtObject*)(*(int64_t*)(x26)))->vfunc_33();
            x20 = (int64_t)(*(int64_t*)(x26));
            if (x20 == 0) goto loc_a01280;
            auto call_23_1 = sub_12ae6cc();
            auto vcall_23_2 = x20->vfunc_4(call_23_1);
            if (((vcall_23_2) & 1) == 0) goto loc_a01280;
            local_8 = 0;
            local_10 = 0;
            x21 = (int64_t)((*(int64_t*)((char*)(x20) + 0x200) - *(int64_t*)((char*)(x20) + 0x1f8)));
            x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x1f8));
            if (x21 == 0) goto loc_a01280;
            x28 = (int64_t)(((int64_t)(x21) >> 3));
            if (((uint64_t)(x28) >> 61) != 0) goto loc_a013e4;
            auto call_26_1 = operator_new@plt(x21);
            local_10 = (int64_t)((call_26_1 + (x28 << 3)));
            x20 = (int64_t)(call_26_1);
            if (x21 > 0) {
                memcpy@plt(x20, x22, x21);
                local_8 = (int64_t)((x20 + x21));
                if (x21 != 0) {
                    x21 = (int64_t)((((uint64_t)(x21) >> 3) << 3));
                    do {
                        x0 = (int64_t)(*(int64_t*)(x20));
                        if (x0 != 0) {
                            x0->vfunc_33();
                        }
                        x20 = (int64_t)((x20 + 8));
                        x21 = (int64_t)((x21 - 8));
                    } while (x21 != 0);
                    if (x20 == 0) goto loc_a01280;
                }
            }
            operator_delete@plt(x20);
            goto loc_a01280;
        }
        do {
            x20 = (int64_t)(this->ptr_148);
            x21 = (int64_t)(this->ptr_150);
            if (x20 != x21) {
                do {
                    ((RtObject*)(*(int64_t*)(x20)))->vfunc_33();
                    x20 = (int64_t)((x20 + 0x8));
                } while (x21 != x20);
            }
            x20 = (int64_t)(this->ptr_130);
            x21 = (int64_t)(this->ptr_138);
            if (x20 != x21) {
                do {
                    ((RtObject*)(*(int64_t*)(x20)))->vfunc_33();
                    x20 = (int64_t)((x20 + 0x8));
                } while (x21 != x20);
            }
            sub_a01458(this);
            auto call_38_2 = HotUIAdaptor_vfunc_33_0x81c60c(this);
            x0 = (int64_t)(call_38_2);
            return x0;
            loc_a01264: // loop header
            x24 = (int64_t)((x24 + 24));
        } while (x24 == x25);
        goto loc_a01270;
        loc_a01280: // loop header
        x26 = (int64_t)((x26 + 8));
        if (x26 == x27) goto loc_a01264;
        goto loc_a0128c;
        loc_a013e4:
        throw_length_error_0x5ac8b8(sp);
        // 0xa01140..0xa01420: 184 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 47 basic blocks (2 unwind)
    }

    // vtable[37] @ 0xa00d50 (564 bytes, 141 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0;
        Sexy_Widget_vfunc_37_0x14cc070(this);
        sub_154e9ac(arg1);
        sub_1551be4(arg1);
        sub_a00f84(this, arg1);
        sub_a01064(this, arg1);
        x20 = (int64_t)(this);
        x25 = (int64_t)(this->ptr_118);
        x26 = (int64_t)(this->ptr_120);
        if (x20->ptr_118 == x20->ptr_120) {
        } else {
            loc_a00dd0:
            x27 = (int64_t)(*(int64_t*)(x25));
            x28 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
            if (x27 == x28) {
                goto loc_a00dc4;
            }
            loc_a00dec:
            x21 = (int64_t)(*(int64_t*)(x27));
            if (x21 == 0) goto loc_a00de0;
            x21->vfunc_37(arg1);
            auto call_7_2 = sub_12ae6cc();
            auto vcall_7_3 = x21->vfunc_4(call_7_2);
            if (((vcall_7_3) & 1) == 0) goto loc_a00de0;
            local_18 = 0;
            local_20 = 0;
            local_10 = 0;
            x22 = (int64_t)((*(int64_t*)((char*)(x21) + 0x200) - *(int64_t*)((char*)(x21) + 0x1f8)));
            x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x1f8));
            if (x22 == 0) goto loc_a00de0;
            x24 = (int64_t)(((int64_t)(x22) >> 3));
            if (((uint64_t)(x24) >> 61) != 0) goto loc_a00f30;
            auto call_10_1 = operator_new@plt(x22);
            local_20 = (int64_t)((call_10_1 + (x24 << 3)));
            x21 = (int64_t)(call_10_1);
            if (x22 > 0) {
                memcpy@plt(x21, x23, x22);
                local_18 = (int64_t)((x21 + x22));
                if (x22 != 0) {
                    x22 = (int64_t)((((uint64_t)(x22) >> 3) << 3));
                    do {
                        x0 = (int64_t)(*(int64_t*)(x21));
                        if (x0 != 0) {
                            x0->vfunc_37(arg1);
                        }
                        x21 = (int64_t)((x21 + 8));
                        x22 = (int64_t)((x22 - 8));
                    } while (x22 != 0);
                    if (x21 == 0) goto loc_a00de0;
                }
            }
            operator_delete@plt(x21);
            goto loc_a00de0;
        }
        do {
            bool cond_18 = (*(int64_t*)((char*)(x20) + 0x180) == *(int64_t*)((char*)(x20) + 0x188));
            int64_t prev_x20_18 = x20;
            x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x188));
            x21 = (int64_t)(*(int64_t*)((char*)(prev_x20_18) + 0x180));
            if (!cond_18) {
                do {
                    x0 = (int64_t)(*(int64_t*)(x21));
                    if (x0 != 0) {
                        x0->vfunc_14(arg1);
                    }
                    x21 = (int64_t)((x21 + 8));
                } while (x20 != x21);
            }
            auto call_22_1 = sub_154eb48(arg1);
            x0 = (int64_t)(call_22_1);
            return x0;
            loc_a00dc4: // loop header
            x25 = (int64_t)((x25 + 24));
        } while (x25 == x26);
        goto loc_a00dd0;
        loc_a00de0: // loop header
        x27 = (int64_t)((x27 + 8));
        if (x27 == x28) goto loc_a00dc4;
        goto loc_a00dec;
        loc_a00f30:
        throw_length_error_0x5ac8b8(&local_10);
        // 0xa00d50..0xa00f84: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 33 basic blocks (4 unwind)
    }

    // vtable[41] @ 0xa00150 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vfunc_94(0) /* AdaptorMarket::vfunc_94 */;
        return 1;
        // 0xa00150..0xa00174: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0xa00174 (780 bytes, 195 instructions)
    // strings: ["SelectTab"]
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(this);
        if (((int32_t)(x0->u8_1d2)) != 0) {
            loc_a001a8: // loop header
            return x0;
        }
        if (((int32_t)x1) != 0) {
            x1 = (int64_t)((((int32_t)x1) - 1));
            if (x1 < 0) goto loc_a001a8;
            sub_9fe2f4(this, x1, 1);
            auto call_5_2 = sub_dd34c4((this + 528));
            x0 = (int64_t)(call_5_2);
            x20 = (int64_t)((this + 528));
            if (x0 == 0) goto loc_a001a8;
            local_50 = 12;
            local_38 = 0;
            local_38 = 18;
            local_60 = 0;
            local_48 = 0;
            local_20 = 0;
            std::string sso_38 = "SelectTab";
            local_30 = 0;
            if ((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) goto loc_a00280;
            local_30 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x0);
            goto loc_a002e4;
        }
        auto vcall_8_1 = this->vfunc_103() /* AdaptorMarket::vfunc_103 */;
        x0 = (int64_t)(vcall_8_1);
        goto loc_a001a8;
        loc_a00280:
        x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_a002d0;
                goto loc_a002e0;
            }
            auto call_13_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_13_1);
            loc_a002d0:
            memcpy@plt(x23, x22, x21);
            loc_a002e0:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            loc_a002e4:
            local_10 = 0;
            local_0 = 0;
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                local_10 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)(x20);
            } else {
                x20 = (int64_t)(this->ptr_218);
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_a003ec;
                x19 = (int64_t)(this->ptr_220);
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x20 << 1))));
                    x21 = (int64_t)((sp | 1));
                    if (x20 != 0) goto loc_a00358;
                    goto loc_a00368;
                }
                auto call_22_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x21 = (int64_t)(call_22_1);
                loc_a00358:
                memcpy@plt(x21, x19, x20);
                loc_a00368:
                *(uint8_t*)((char*)(x21) + x20) = 0;
            }
            auto call_25_1 = sub_115f60c(&local_50, &sso_38, &local_20, sp);
            x0 = (int64_t)(call_25_1);
            if (((local_0) & 1) == 0) {
                if (((local_20) & 1) != 0) goto loc_a003b4;
                loc_a00390: // loop header
                if (((local_38) & 1) != 0) goto loc_a003c4;
                loc_a00398: // loop header
                if (((local_50) & 1) == 0) goto loc_a001a8;
                goto loc_a003d4;
            }
            auto call_30_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_30_1);
            if (((local_20) & 1) == 0) goto loc_a00390;
            loc_a003b4:
            auto call_31_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_31_1);
            if (((local_38) & 1) == 0) goto loc_a00398;
            loc_a003c4:
            auto call_32_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_32_1);
            if (((local_50) & 1) == 0) goto loc_a001a8;
            loc_a003d4:
            auto call_33_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_33_1);
            goto loc_a001a8;
        }
        throw_length_error_0x5ac64c(&local_20);
        loc_a003ec:
        throw_length_error_0x5ac64c(sp);
        // 0xa00174..0xa00480: 195 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 49 basic blocks (3 unwind)
    }

    // vtable[98] @ 0x9fd02c (272 bytes, 68 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        local_28 = 0;
        local_20 = (int64_t)(((char*)(&local_20) + 8));
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(40);
            sub_d1b8a0(call_1_1);
            x20 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        }
        this->vfunc_102(/* sret_x8= */ &local_8) /* AdaptorMarket::vfunc_102 */;
        auto call_2_2 = sub_d1c45c(x20, &local_8, &local_20);
        x20 = (int64_t)(call_2_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_81c5cc(this, x20);
        auto call_4_2 = sub_5afb78(&local_20, local_28);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x9fd02c..0x9fd13c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // vtable[99] @ 0x9fd170 (460 bytes, 115 instructions)
    // strings: ["BackButton","ScrollAreaWidget"]
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        std::string sso_0 = "BackButton";
        sub_81ccc0(this, sp, 0, 0, 0);
        sub_9fd33c(this);
        this->vfunc_105() /* AdaptorMarket::vfunc_105 */;
        x8 = (int64_t)(this->u8_1f8);
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : this->ptr_200) == 4) {
            if (((int32_t)(*(int32_t*)((((((int32_t)x8) & 1) != 0) ? this->ptr_208 : ((this + 504) + 1))))) == 0x6e69614d) {
                this->vfunc_106() /* AdaptorMarket::vfunc_106 */;
            }
        }
        sso_0 = "ScrollAreaWidget";
        auto call_5_1 = sub_125bf1c(this->ptr_e8, sp);
        x20 = (int64_t)(call_5_1);
        sub_113e9fc(x20, (this + 272));
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        auto vcall_9_1 = x0->vfunc_3();
        x0 = (int64_t)(vcall_9_1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) == 22) {
            sub_9fd4c8(this, 1);
            auto call_10_2 = sub_8c538c(40);
            x0 = (int64_t)(call_10_2);
        }
        return x0;
        // 0x9fd170..0x9fd33c: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // vtable[101] @ 0xa017f8 (416 bytes, 104 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_101(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x0->u8_1d3)) == 0) {
            auto call_1_1 = sub_1693080(x1, /* sret_x8= */ sp);
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)(((int32_t)((-*(float*)(&local_0)))));
            if (((int32_t)(this->i32_258)) != ((int32_t)(x8))) {
                x9 = (int64_t)(this->ptr_160);
                x10 = (int64_t)(((int64_t)((this->ptr_168 - this->ptr_160)) >> 2));
                if ((uint64_t)(((int64_t)((this->ptr_168 - x9)) >> 2)) >= (uint64_t)(2)) {
                    x11 = 1;
                    x20 = 0;
                    do {
                        int64_t prev_x11_4 = x11;
                        x11 = (int64_t)((x11 + 1));
                        x20 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(x9) + (prev_x11_4 << 2)))) > ((int32_t)x8)) ? ((int32_t)x20) : ((int32_t)prev_x11_4)));
                    } while ((uint64_t)(x10) > (uint64_t)(x11));
                    goto loc_a01888;
                }
                x20 = 0;
                loc_a01888:
                auto call_7_1 = sub_dd34c4((this + 528));
                x0 = (int64_t)(call_7_1);
                x21 = (int64_t)((this + 528));
                if (x0 != 0) {
                    sub_dd36b8(x0, ((int32_t)x20), /* sret_x8= */ sp);
                    x2 = (int64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                    x9 = (int64_t)(local_0);
                    x10 = (int64_t)(((uint64_t)(local_0) >> 1));
                    x11 = (int64_t)(this->u8_210);
                    x23 = (int64_t)(sp);
                    if (x2 == ((((x11) & 1) == 0) ? ((uint64_t)(x11) >> 1) : this->ptr_218)) {
                        x0 = (int64_t)((((((int32_t)x9) & 1) == 0) ? (x23 | 1) : local_10));
                        x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? this->ptr_220 : (x21 + 1)));
                        x8 = (int64_t)((x23 | 1));
                        if ((((int32_t)x9) & 1) == 0) {
                            if (x2 == 0) goto loc_a01950;
                            x9 = (int64_t)((-x10));
                            do {
                                if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_a01930;
                                x1 = (int64_t)((x1 + 1));
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                            } while (x9 != 0);
                            goto loc_a01950;
                        }
                        if (x2 == 0) goto loc_a01948;
                        auto call_16_1 = memcmp@plt();
                        if (((int32_t)(call_16_1)) == 0) goto loc_a01948;
                    }
                    loc_a01930:
                    auto call_17_1 = sub_9fe17c(this, sp, 0);
                    x0 = (int64_t)(call_17_1);
                    if (((local_0) & 1) != 0) {
                        loc_a01948:
                        auto call_18_1 = operator_delete@plt(local_10);
                        x0 = (int64_t)(call_18_1);
                    }
                }
            }
        }
        loc_a01950:
        return x0;
        // 0xa017f8..0xa01998: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // vtable[102] @ 0x9fd13c (52 bytes, 13 instructions)
    // strings: ["MarketDialog"]
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_102(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 24;
        *(int32_t*)((char*)(sret_x8) + 0x9) = 0x676f6c61;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("MarketDialog");
        *(uint8_t*)((char*)(sret_x8) + 0xd) = 0;
        return;
        // 0x9fd13c..0x9fd170: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[103] @ 0xa00488 (892 bytes, 223 instructions)
    // strings: ["Play_UI_Button_X_Close_Release"]
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_103(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0;
        local_50 = 12;
        local_38 = 0;
        local_38 = 10;
        local_60 = 0;
        local_48 = 0;
        local_20 = 0;
        local_30 = 0;
        if (((this->u8_1f8) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)((this + 504)) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)((this + 504));
        } else {
            x20 = (int64_t)(this->ptr_200);
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_a00758;
            x21 = (int64_t)(this->ptr_208);
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_20 | 1));
                if (x20 != 0) goto loc_a00570;
                goto loc_a00580;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_a00570:
            memcpy@plt(x22, x21, x20);
            loc_a00580:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        local_10 = 0;
        local_0 = 0;
        if (((this->u8_210) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)((this + 528)) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)((this + 528));
        } else {
            x20 = (int64_t)(this->ptr_218);
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_a00760;
            x21 = (int64_t)(this->ptr_220);
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_a005fc;
                goto loc_a0060c;
            }
            auto call_15_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_15_1);
            loc_a005fc:
            memcpy@plt(x22, x21, x20);
            loc_a0060c:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        sub_115f60c(&local_50, &local_38, &local_20, sp);
        if (((local_0) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_a00730;
            loc_a00634: // loop header
            if (((local_38) & 1) != 0) goto loc_a00740;
            loc_a0063c: // loop header
            if (((local_50) & 1) != 0) {
                loc_a00644: // loop header
                operator_delete@plt(local_60);
            }
            loc_a0064c: // loop header
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_24_1 = operator_new@plt(72);
                memset@plt(call_24_1, 0, 72);
                *(int64_t*)(call_24_1) = &vtable_AudioMgr;
                *(int64_t*)((call_24_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_24_1;
                *(int64_t*)((char*)(call_24_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_24_1) + 0x10) = (call_24_1 + 0x18);
                auto call_24_3 = operator_new@plt(16);
                *(int32_t*)(call_24_3) = 0;
                *(int64_t*)((char*)(call_24_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_24_1 + 56)), call_24_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_24_1 + 48)), call_24_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_24_1) + 0x28) = call_24_3;
                *(int64_t*)((char*)(call_24_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            sub_a38d18(x8, "Play_UI_Button_X_Close_Release", 0);
            sub_96cad4(*(int64_t*)(0x2513070), this);
            auto call_25_3 = sub_ce4dc8();
            auto call_25_4 = sub_cadbf0(call_25_3, 5, 5);
            x0 = (int64_t)(call_25_4);
            return x0;
        }
        operator_delete@plt(local_10);
        if (((local_20) & 1) == 0) goto loc_a00634;
        loc_a00730:
        operator_delete@plt(local_30);
        if (((local_38) & 1) == 0) goto loc_a0063c;
        loc_a00740:
        operator_delete@plt(local_48);
        if (((local_50) & 1) != 0) goto loc_a00644;
        goto loc_a0064c;
        loc_a00758:
        throw_length_error_0x5ac64c(&local_20);
        loc_a00760:
        throw_length_error_0x5ac64c(sp);
        // 0xa00488..0xa00804: 223 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 48 basic blocks (4 unwind)
    }

    // vtable[104] @ 0xa01eec (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_104(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xa01eec..0xa01ef4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[105] @ 0xa00858 (1272 bytes, 318 instructions)
    // strings: ["UIWorldMapCoinBank","UIWorldMapGemBank","UIWorldMapMintBank","UIWorldMapTicketBank","Market","UIWorldMapMintBank","UIWorldMapTicketBank"]
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_105(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_79 = 0, local_80 = 0, local_88 = 0, local_89 = 0, local_90 = 0, local_a0 = 0;
        auto call_0_1 = sub_74afa4(this);
        sub_5bf5f8();
        local_78 = 0;
        local_80 = 0;
        local_78 = 36;
        local_88 = 0;
        local_90 = 0;
        local_89 = 27502;
        local_90 = 34;
        local_60 = 0;
        local_70 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 0;
        local_28 = 0;
        local_30 = 0;
        local_58 = 0;
        *(__int128*)(&local_0) = *(__int128*)("UIWorldMapCoinBank");
        *(__int128*)(&local_10) = *(__int128*)("UIWorldMapGemBank");
        std::string sso_78 = "UIWorldMapCoinBank";
        std::string sso_90 = "UIWorldMapGemBank";
        sub_6de860(((char*)(&local_28) + 24), &sso_78, ((char*)(&sso_78) + 48));
        x20 = (int64_t)(((int32_t)(call_0_1)));
        x21 = (int64_t)(((char*)(&local_28) + 24));
        x23 = (int64_t)(&local_28);
        if (((local_90) & 1) == 0) {
            if (((local_78) & 1) != 0) goto loc_a00940;
            loc_a00928: // loop header
            if ((((int32_t)x20) & 1) != 0) goto loc_a0094c;
            goto loc_a00a48;
        }
        operator_delete@plt(local_a0);
        if (((local_78) & 1) == 0) goto loc_a00928;
        loc_a00940:
        operator_delete@plt(local_88);
        if ((((int32_t)x20) & 1) != 0) {
            loc_a0094c:
            sso_78 = "UIWorldMapMintBank";
            x8 = (int64_t)(local_48);
            if ((uint64_t)(x8) < (uint64_t)(local_50)) {
                *(int64_t*)((char*)(x8) + 0x10) = local_88;
                *(__int128*)(x8) = *(__int128*)(&sso_78);
                local_78 = 0;
                local_80 = 0;
                local_88 = 0;
                local_48 = (int64_t)((local_48 + 24));
            } else {
                sub_5b102c(x21, &local_78);
                if (((local_78) & 1) != 0) {
                    operator_delete@plt(local_88);
                }
            }
            sso_78 = "UIWorldMapTicketBank";
            x8 = (int64_t)(local_48);
            if ((uint64_t)(x8) < (uint64_t)(local_50)) {
                *(int64_t*)((char*)(x8) + 0x10) = local_88;
                *(__int128*)(x8) = *(__int128*)(&sso_78);
                local_78 = 0;
                local_80 = 0;
                local_88 = 0;
                local_48 = (int64_t)((local_48 + 24));
            } else {
                sub_5b102c(x21, &local_78);
                if (((local_78) & 1) != 0) {
                    operator_delete@plt(local_88);
                }
            }
        }
        loc_a00a48:
        local_58 = 0;
        sub_5afa28((x23 + 56), "Market", 6);
        sub_7d97d4(&local_20, &local_28);
        local_78 = 0;
        local_80 = 0;
        local_88 = 0;
        local_78 = 34;
        *(__int128*)(&local_79) = *(__int128*)(&local_10);
        local_89 = 107;
        auto call_14_3 = sub_5beb44(&local_78);
        this->ptr_1a0 = call_14_3;
        if (((local_78) & 1) != 0) {
            operator_delete@plt(local_88);
        }
        local_78 = 0;
        local_80 = 0;
        local_88 = 0;
        local_78 = 36;
        local_89 = 27502;
        *(__int128*)(&local_79) = *(__int128*)(&local_0);
        auto call_16_1 = sub_5beb44(&local_78);
        this->ptr_1a8 = call_16_1;
        x0 = (int64_t)(call_16_1);
        if (((local_78) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_88);
            x0 = (int64_t)(call_17_1);
        }
        if ((((int32_t)x20) & 1) != 0) {
            sso_78 = "UIWorldMapMintBank";
            auto call_19_1 = sub_5beb44(&sso_78);
            this->ptr_1b8 = call_19_1;
            sso_78 = "UIWorldMapTicketBank";
            auto call_21_1 = sub_5beb44(&sso_78);
            this->ptr_1b0 = call_21_1;
            x0 = (int64_t)(call_21_1);
        }
        if (((local_60) & 1) != 0) {
            auto call_24_1 = operator_delete@plt(local_70);
            x0 = (int64_t)(call_24_1);
        }
        if (this != 0) {
            x8 = (int64_t)(local_48);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_40);
                goto loc_a00bd0;
            }
            x0 = (int64_t)(this);
            loc_a00bd0:
            auto call_33_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_33_1);
        }
        if (this != 0) {
            x8 = (int64_t)(local_30);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_28);
                goto loc_a00c18;
            }
            x0 = (int64_t)(this);
            loc_a00c18:
            auto call_42_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_42_1);
        }
        return x0;
        // 0xa00858..0xa00d50: 318 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 80 basic blocks (6 unwind)
    }

    // vtable[106] @ 0xa0153c (332 bytes, 83 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_106(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        sub_ce6d84(this, /* sret_x8= */ &local_18);
        auto call_0_2 = sub_c5e294();
        auto vcall_0_3 = call_0_2->vfunc_16();
        auto call_0_4 = operator_new@plt(728);
        sub_8f3f10(call_0_4, ((int32_t)(((int32_t)(vcall_0_3)))));
        this->ptr_1c0 = call_0_4;
        auto call_0_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 60);
        local_10 = (int64_t)(((int32_t)((((int32_t)(local_18)) + ((int32_t)(call_0_6))))));
        sub_8f4b54(call_0_4, &local_10);
        this->vfunc_11(this->ptr_1c0) /* Sexy::WidgetContainer::vfunc_11 */;
        auto call_0_9 = sub_c5e294();
        auto vcall_0_10 = call_0_9->vfunc_17();
        auto call_0_11 = operator_new@plt(728);
        sub_8f45e4(call_0_11, ((int32_t)(((int32_t)(vcall_0_10)))));
        this->ptr_1c8 = call_0_11;
        auto call_0_13 = sub_6d0e74(*(int64_t*)(0x25a4618), 180);
        local_8 = (int64_t)(((int32_t)((((int32_t)(local_18)) + ((int32_t)(call_0_13))))));
        sub_8f4b54(call_0_11, &local_8);
        auto vcall_0_15 = this->vfunc_11(this->ptr_1c8) /* Sexy::WidgetContainer::vfunc_11 */;
        x0 = (int64_t)(vcall_0_15);
        return x0;
        // 0xa0153c..0xa01688: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5be3c0 (304 bytes, 76 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5be3c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        if (arg1 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
            auto call_1_3 = sub_5ab660(&local_8, (arg0 + 112));
            auto call_1_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_1_4);
            x21 = (int64_t)((arg1 + 8));
            if ((((int32_t)(((int32_t)(call_1_3)))) & 1) != 0) goto loc_5be488;
            sub_5bdf20(arg0);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, x21);
            sub_14d90fc(&local_10, sp);
            sub_14d91c8((arg0 + 112), &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(sp);
            sub_5be288(arg1, arg0);
            auto call_2_9 = sub_5bd7b0(arg0);
            x0 = (int64_t)(call_2_9);
            goto loc_5be488;
        }
        auto call_3_1 = sub_5bdf20(arg0);
        x0 = (int64_t)(call_3_1);
        loc_5be488:
        return x0;
        // 0x5be3c0..0x5be4f0: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x5bf5f8 (668 bytes, 167 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5bf5f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        sub_14d91c8(g_data_0x256a050, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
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
        sub_11beef0(x19, 62, /* sret_x8= */ &local_18);
        loc_5bf6c8: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x19 != 0) {
                sub_8aeb28(x19);
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_5bf6c8;
        }
        sub_14ea1fc(&local_18);
        x19 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd8));
        if (x19 == 0) {
            auto call_12_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_12_1;
            *(int32_t*)((char*)(call_12_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_12_1) + 0x88) = 0;
            *(int64_t*)(call_12_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_12_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_12_1 + 0x80)) = 0;
            memset@plt((call_12_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_12_1) + 0x78) = (call_12_1 + 0x80);
            *(int64_t*)((call_12_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_12_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_12_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x90) = (call_12_1 + 0x98);
            *(int32_t*)((char*)(call_12_1) + 0xa8) = 141;
            x19 = (int64_t)(call_12_1);
        }
        auto call_13_1 = sub_11bf240(x19);
        x0 = (int64_t)(call_13_1);
        return x0;
        // 0x5bf5f8..0x5bf894: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (5 unwind)
    }

    // helper @ 0x5c05bc (552 bytes, 138 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c05bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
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
        sub_11beef0(x19, 62, /* sret_x8= */ &local_18);
        loc_5c066c: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            x20 = (int64_t)((x19 + 280));
            x22 = (int64_t)(*(int32_t*)((char*)(x19) + 0xe0));
            do {
                if (*(int64_t*)((char*)(x19) + 0x130) == 0) {
                    if (*(int64_t*)((char*)(x19) + 0x120) == 0) goto loc_5c072c;
                }
                x20->vfunc_40();
                bool cond_11 = (((int32_t)(*(int32_t*)((char*)(x19) + 0xe0))) != ((int32_t)x22));
                x22 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x19) + 0xe0))));
            } while (cond_11);
            loc_5c072c:
            x19->vfunc_25();
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_5c066c;
        }
        auto call_13_1 = sub_14ea1fc(&local_18);
        x0 = (int64_t)(call_13_1);
        return x0;
        // 0x5c05bc..0x5c07e4: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (6 unwind)
    }

    // helper @ 0x5c07e4 (608 bytes, 152 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c07e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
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
        sub_11beef0(x19, 62, /* sret_x8= */ &local_18);
        x22 = 0x2593760;
        loc_5c089c: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            x20 = (int64_t)((x19 + 0xb0));
            if (*(int64_t*)(x20) != *(int64_t*)((char*)(x20) + 0x8)) {
                auto call_9_1 = sub_9572e8(*(int64_t*)(x22), x20);
                if (((call_9_1) & 1) == 0) goto loc_5c09ac;
            }
            if (((int32_t)(*(int32_t*)((char*)(x19) + 0xe0))) == 0) {
                if (*(int64_t*)((char*)(x19) + 0xb0) != *(int64_t*)((char*)(x19) + 0xb8)) {
                    sub_956fec(*(int64_t*)(x22), x20);
                }
                x19->vfunc_24();
                x19->vfunc_26(1);
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_5c089c;
        }
        x19 = 1;
        loc_5c09b8:
        sub_14ea1fc(&local_18);
        return ((int32_t)x19);
        loc_5c09ac:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = 0;
        goto loc_5c09b8;
        // 0x5c07e4..0x5c0a44: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 30 basic blocks (5 unwind)
    }

    // helper @ 0x6de860 (788 bytes, 197 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6de860(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((((int64_t)((arg2 - arg1)) >> 3) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)((((int64_t)((x20 - x21)) >> 3) * x9)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * x9))) {
            if (x22 == 0) goto loc_6dea44;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 == x22) goto loc_6dea2c;
            x24 = (int64_t)(x8);
            do {
                x24 = (int64_t)((x24 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x24);
            } while (x22 != x8);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_6dea30;
        }
        auto v8_1 = (((uint64_t)(x23) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3) * x9))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x24 = (int64_t)(v8_1);
        x25 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)));
        x26 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3) * x9));
        if (x24 != arg1) {
            do {
                if (x21 != x22) {
                    auto v10_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                    auto call_10_2 = sub_5afa28(x22, (((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)), v10_1);
                    x0 = (int64_t)(call_10_2);
                }
                x21 = (int64_t)((x21 + 24));
                x22 = (int64_t)((x22 + 24));
            } while (x24 != x21);
        }
        if ((uint64_t)(x23) > (uint64_t)(x26)) {
            if (x24 == arg2) {
                loc_6deb44:
                return x0;
            }
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                *(int64_t*)((char*)(x21) + 0x8) = 0;
                *(int64_t*)((char*)(x21) + 0x10) = 0;
                *(int64_t*)(x21) = 0;
                if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                    *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x25) + 0x10);
                    *(__int128*)(x21) = *(__int128*)(x25);
                } else {
                    x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_6deb64;
                    x23 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                        x21 = (int64_t)((x21 + 0x1));
                        if (x22 != 0) goto loc_6de9c8;
                        goto loc_6de9d8;
                    }
                    auto call_21_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    *(int64_t*)((char*)(x21) + 0x8) = x22;
                    *(int64_t*)((char*)(x21) + 0x10) = call_21_1;
                    *(int64_t*)(x21) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                    x21 = (int64_t)(call_21_1);
                    loc_6de9c8:
                    auto call_22_1 = memcpy@plt(x21, x23, x22);
                    x0 = (int64_t)(call_22_1);
                    loc_6de9d8:
                    *(uint8_t*)((char*)(x21) + x22) = 0;
                }
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                x25 = (int64_t)((x25 + 24));
            } while (arg2 != x25);
            goto loc_6deb44;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x8 != x22) {
            x20 = (int64_t)(x8);
            do {
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    auto call_29_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    x0 = (int64_t)(call_29_1);
                }
                x8 = (int64_t)(x20);
            } while (x22 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        goto loc_6deb44;
        loc_6dea2c:
        x0 = (int64_t)(x22);
        loc_6dea30:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_6dea44:
        x9 = 0xaaaaaaaaaaaaaaa;
        if ((uint64_t)(x23) <= (uint64_t)(x9)) {
            x8 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0x555555555555554)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x23)) ? x23 : (x8 << 1)));
            }
            auto call_37_1 = operator_new@plt(((x9 + (x9 << 1)) << 3));
            *(int64_t*)(arg0) = call_37_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_37_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_37_1 + ((x9 + (x9 << 1)) << 3));
            x0 = (int64_t)(call_37_1);
            x22 = (int64_t)(call_37_1);
            if (arg1 != arg2) {
                do {
                    *(int64_t*)((char*)(x22) + 0x8) = 0;
                    *(int64_t*)((char*)(x22) + 0x10) = 0;
                    *(int64_t*)(x22) = 0;
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
                        *(__int128*)(x22) = *(__int128*)(x21);
                    } else {
                        x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                        if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_6deb5c;
                        x24 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                        if ((uint64_t)(x23) < (uint64_t)(23)) {
                            *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                            x22 = (int64_t)((x22 + 0x1));
                            if (x23 != 0) goto loc_6deb18;
                            goto loc_6deb28;
                        }
                        auto call_44_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                        *(int64_t*)((char*)(x22) + 0x8) = x23;
                        *(int64_t*)((char*)(x22) + 0x10) = call_44_1;
                        *(int64_t*)(x22) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
                        x22 = (int64_t)(call_44_1);
                        loc_6deb18:
                        auto call_45_1 = memcpy@plt(x22, x24, x23);
                        x0 = (int64_t)(call_45_1);
                        loc_6deb28:
                        *(uint8_t*)((char*)(x22) + x23) = 0;
                    }
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                    x21 = (int64_t)((x21 + 24));
                    x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                } while (arg2 != x21);
            }
            goto loc_6deb44;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_6deb5c:
        throw_length_error_0x5ac64c(x22);
        loc_6deb64:
        throw_length_error_0x5ac64c(x21);
        // 0x6de860..0x6deb74: 197 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 52 basic blocks (0 unwind)
    }

    // helper @ 0x726f28 (24 bytes, 6 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_726f28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x726f28..0x726f40: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x732718 (324 bytes, 81 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_732718(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_732838;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_7327c4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_7327c4:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_7327d0: // loop header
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
        loc_732838:
        x23 = 0;
        goto loc_7327d0;
        // 0x732718..0x73285c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x74afa4 (36 bytes, 9 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74afa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4214();
        if (((call_0_1) & 1) != 0) {
            return sub_74afc8();
        }
        return 0;
        // 0x74afa4..0x74afc8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x74afc8 (288 bytes, 72 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74afc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_141cb38();
        if (((call_0_1) & 1) != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            auto vcall_3_1 = x0->vfunc_3();
            local_0 = 0;
            local_10 = 0;
            local_0 = 16;
            auto call_3_2 = sub_1241534(vcall_3_1, sp);
            x19 = (int64_t)(((int32_t)(call_3_2)));
            if (((local_0) & 1) == 0) goto loc_74b074;
            operator_delete@plt(local_10);
            goto loc_74b074;
        }
        auto call_5_1 = sub_74b0e8();
        if (((int32_t)(call_5_1)) > 0) {
            x19 = 0;
            loc_74b074:
                loc_74b0b8:
            x0 = (int64_t)((((int32_t)x19) & 1));
            loc_74b088: // loop header
            return x0;
        }
        auto call_10_1 = sub_8a5258();
        x0 = (int64_t)(call_10_1);
            x0 = (int64_t)((((int32_t)x0) & 1));
            goto loc_74b088;
        }
        goto loc_74b0b8;
        // 0x74afc8..0x74b0e8: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x74b0e8 (640 bytes, 160 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74b0e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_715bf0();
        sub_8bf6fc();
        sub_1242b3c(/* sret_x8= */ sp);
        x20 = (int64_t)(call_0_1);
        if (x19 != x25) {
            x24 = 0;
            x27 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
            x28 = -1;
            do {
                x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x18));
                if (x21 == 0) {
                    auto call_3_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
                    *(int64_t*)((call_3_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(x26) + 0x18) = call_3_1;
                    *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_3_1) + 0x38) = 0;
                    *(int64_t*)(call_3_1) = x27;
                    *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
                    *(int32_t*)((char*)(call_3_1) + 0x3c) = ((int32_t)x28);
                    x21 = (int64_t)(call_3_1);
                }
                auto call_4_1 = sub_5badac((x21 + 8), x19);
                x22 = (int64_t)(call_4_1);
                if ((x21 + 16) != x22) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x22 + 56));
                } else {
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                }
                auto call_7_1 = sub_5d8abc(&local_18);
                if (((call_7_1) & 1) != 0) {
                    auto call_8_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_1, &local_18, /* sret_x8= */ &local_20);
                    auto call_8_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                    x21 = (int64_t)(call_8_1);
                    if (((call_8_3) & 1) != 0) goto loc_74b21c;
                    auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                    auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_9_1)));
                    x0 = (int64_t)(call_9_2);
                    if (x0 == 0) goto loc_74b21c;
                    auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                    x21 = (int64_t)(call_10_1);
                    goto loc_74b220;
                }
                x21 = 0;
                loc_74b234:
                RtWeakPtr_Reset_0x14d9154(&local_18);
                x19 = (int64_t)((x19 + 24));
                x24 = (int64_t)((x24 + (((int32_t)x21) & 1)));
            } while (x25 != x19);
            x20 = (int64_t)(*(int32_t*)((char*)(x20) + 0x130));
            if (x19 != 0) goto loc_74b26c;
            goto loc_74b2ac;
        }
        x20 = (int64_t)(*(int32_t*)((char*)(x20) + 0x130));
        x24 = 0;
        if (x19 != 0) {
            loc_74b26c:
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
                goto loc_74b2a4;
            }
            x0 = (int64_t)(x19);
            loc_74b2a4:
            operator_delete@plt(x0);
        }
        loc_74b2ac:
        return (((int32_t)x20) - ((int32_t)x24));
        loc_74b21c:
        x21 = 0;
        loc_74b220:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_13_2 = sub_c6e200(x21);
        x21 = (int64_t)(((int32_t)(call_13_2)));
        goto loc_74b234;
        // 0x74b0e8..0x74b368: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 44 basic blocks (3 unwind)
    }

    // helper @ 0x7d97d4 (308 bytes, 77 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d97d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        auto call_0_1 = sub_7d9908();
        auto call_0_2 = sub_7d9b88(call_0_1, (arg1 + 24));
        x0 = (int64_t)(call_0_2);
        if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x30))) != 0) {
            sub_7d9e08(x0, *(uint8_t*)((char*)(arg1) + 0x31));
            if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x32))) != 0) goto loc_7d985c;
            goto loc_7d98b0;
        }
        x20 = (int64_t)(*(int64_t*)(g_data_0x2570d20));
        x22 = (int64_t)(*(int64_t*)((char*)(g_data_0x2570d20) + 0x8));
        if (x20 != x22) {
            do {
                auto call_4_1 = sub_5beb44(x20);
                x0 = (int64_t)(call_4_1);
                if (x0 != 0) {
                    sub_5bfbbc(x0, 0);
                }
                x20 = (int64_t)((x20 + 24));
            } while (x22 != x20);
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x32))) != 0) {
            loc_7d985c:
            std::string sso_0 = "UIWorldMapEventBar";
            auto call_8_1 = sub_7da2dc(sp);
            x20 = (int64_t)(call_8_1);
            sub_5bfbbc(x20, 1);
        }
        loc_7d98b0:
        auto call_11_1 = sub_94259c(*(int64_t*)(0x2593760), (arg1 + 56));
        x0 = (int64_t)(call_11_1);
        return x0;
        // 0x7d97d4..0x7d9908: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x7d9908 (640 bytes, 160 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d9908(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0;
        local_30 = 0;
        local_40 = 0;
        local_30 = 16;
        auto call_0_1 = sub_7da07c(&local_30);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_2_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        x0 = (int64_t)(call_2_1);
        x20 = (int64_t)(((int32_t)(call_2_1)));
        x26 = 0x25a4618;
        x27 = (int64_t)(*(int64_t*)(arg1));
        x28 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x27 != x28) {
            x25 = 1;
            do {
                local_20 = 0;
                local_10 = 0;
                if ((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) {
                    local_20 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(x27);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_7d9b4c;
                    x22 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x21 << 1))));
                        if (x21 != 0) goto loc_7d9a28;
                        goto loc_7d9a38;
                    }
                    auto call_10_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_10_1);
                    loc_7d9a28:
                    memcpy@plt(x23, x22, x21);
                    loc_7d9a38:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                auto call_13_1 = sub_7da07c(&local_10);
                x21 = (int64_t)(call_13_1);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                sub_5be3c0(x21, x19);
                *(int32_t*)((char*)(x21) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x90))) | 8)));
                sub_5bfbbc(x21, 1);
                *(int32_t*)((char*)(x21) + 0x6c) = ((int32_t)x25);
                sub_5bd7b0(x21);
                *(int32_t*)((char*)(x21) + 0x68) = ((int32_t)x25);
                sub_5bd7b0(x21);
                auto call_15_5 = sub_5bdc04(x21);
                auto call_15_6 = sub_6d0e88(*(int64_t*)(x26), *(float*)(call_15_5));
                auto call_15_7 = sub_6d0e88(*(int64_t*)(x26), *(float*)((char*)(call_15_5) + 0x4), *(float*)((char*)(call_15_5) + 0x4));
                sub_5c1a08(x21, (call_15_6 + ((float)((int32_t)x20))), call_15_7);
                s8 = (float)(simd_scvtf(*(float*)((char*)(x21) + 0x60))); // 0x7d9ae0
                auto call_15_9 = sub_6d0e88(*(int64_t*)(x26), *(float*)(call_15_5), *(float*)((char*)(x21) + 0x60));
                auto call_15_10 = sub_6d0e74(*(int64_t*)(x26), 9);
                float fv15_11 = (((call_15_9 + s8) + ((float)((int32_t)(((int32_t)(call_15_10)))))) + ((float)((int32_t)x20)));
                x0 = (int64_t)(call_15_10);
                x20 = (int64_t)(((int32_t)(fv15_11)));
                x27 = (int64_t)((x27 + 24));
            } while (x28 != x27);
        }
        return x0;
        loc_7d9b4c:
        throw_length_error_0x5ac64c(&local_10);
        // 0x7d9908..0x7d9b88: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0x7d9b88 (640 bytes, 160 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d9b88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0;
        local_30 = 0;
        local_40 = 0;
        local_30 = 16;
        auto call_0_1 = sub_7da07c(&local_30);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_2_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        x0 = (int64_t)(call_2_1);
        x25 = 0x25a4618;
        x26 = (int64_t)(*(int64_t*)(arg1));
        x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x26 != x27) {
            x24 = 3;
            x28 = (int64_t)((-((int32_t)x0)));
            do {
                local_20 = 0;
                local_10 = 0;
                if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                    local_20 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(x26);
                } else {
                    x20 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_7d9dcc;
                    x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    if ((uint64_t)(x20) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x20 << 1))));
                        if (x20 != 0) goto loc_7d9ca8;
                        goto loc_7d9cb8;
                    }
                    auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                    x22 = (int64_t)(call_10_1);
                    loc_7d9ca8:
                    memcpy@plt(x22, x21, x20);
                    loc_7d9cb8:
                    *(uint8_t*)((char*)(x22) + x20) = 0;
                }
                auto call_13_1 = sub_7da07c(&local_10);
                x20 = (int64_t)(call_13_1);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                sub_5be3c0(x20, x19);
                *(int32_t*)((char*)(x20) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x90))) | 8)));
                sub_5bfbbc(x20, 1);
                *(int32_t*)((char*)(x20) + 0x6c) = ((int32_t)x24);
                sub_5bd7b0(x20);
                *(int32_t*)((char*)(x20) + 0x68) = ((int32_t)x24);
                sub_5bd7b0(x20);
                auto call_15_5 = sub_5bdc04(x20);
                auto call_15_6 = sub_6d0e88(*(int64_t*)(x25), *(float*)(call_15_5));
                auto call_15_7 = sub_6d0e88(*(int64_t*)(x25), *(float*)((char*)(call_15_5) + 0x4), *(float*)((char*)(call_15_5) + 0x4));
                sub_5c1a08(x20, (call_15_6 + ((float)((int32_t)x28))), call_15_7);
                s8 = (float)(simd_scvtf(*(float*)((char*)(x20) + 0x60))); // 0x7d9d60
                auto call_15_9 = sub_6d0e88(*(int64_t*)(x25), *(float*)(call_15_5), *(float*)((char*)(x20) + 0x60));
                auto call_15_10 = sub_6d0e74(*(int64_t*)(x25), 5);
                float fv15_11 = (((float)((int32_t)x28)) - ((call_15_9 + s8) + ((float)((int32_t)(((int32_t)(call_15_10)))))));
                x0 = (int64_t)(call_15_10);
                x26 = (int64_t)((x26 + 24));
                x28 = (int64_t)(((int32_t)(fv15_11)));
            } while (x27 != x26);
        }
        return x0;
        loc_7d9dcc:
        throw_length_error_0x5ac64c(&local_10);
        // 0x7d9b88..0x7d9e08: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0x7d9e08 (360 bytes, 90 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d9e08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        x24 = (int64_t)(*(int64_t*)(((((arg1) & 1) != 0) ? g_data_0x2570d38 : g_data_0x2570d20)));
        x25 = (int64_t)(*(int64_t*)((char*)(((((arg1) & 1) != 0) ? g_data_0x2570d38 : g_data_0x2570d20)) + 0x8));
        if (x24 != x25) {
            x26 = (int64_t)((sp | 1));
            do {
                local_10 = 0;
                local_0 = 0;
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x24);
                } else {
                    x19 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
                    if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_7d9f48;
                    x20 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                    if ((uint64_t)(x19) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x19 << 1))));
                        x21 = (int64_t)(x26);
                        if (x19 != 0) goto loc_7d9ecc;
                        goto loc_7d9edc;
                    }
                    auto call_8_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
                    x21 = (int64_t)(call_8_1);
                    loc_7d9ecc:
                    memcpy@plt(x21, x20, x19);
                    loc_7d9edc:
                    *(uint8_t*)((char*)(x21) + x19) = 0;
                }
                auto call_11_1 = sub_7da1ac(sp);
                x19 = (int64_t)(call_11_1);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                auto call_13_1 = sub_a3e2d8(x19);
                *(int32_t*)((char*)(x19) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x90))) & 0xfffffff7)));
                x0 = (int64_t)(call_13_1);
                x24 = (int64_t)((x24 + 24));
            } while (x25 != x24);
        }
        return x0;
        loc_7d9f48:
        throw_length_error_0x5ac64c(sp);
        // 0x7d9e08..0x7d9f70: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x7da07c (304 bytes, 76 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7da07c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        auto call_0_1 = sub_5beb44(arg0);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        if (x19 == 0) {
            sub_14cfa34(arg0, /* sret_x8= */ sp);
            auto call_1_2 = sub_14d8788();
            auto call_1_3 = sub_14d8934(call_1_2, ((((local_0) & 1) == 0) ? (sp | 4) : x22));
            local_18 = (int64_t)(((int32_t)(((int32_t)(call_1_3)))));
            auto call_1_4 = sub_14d8788();
            sub_14d89c4(call_1_4, ((int32_t)(((int32_t)(call_1_3)))));
            auto call_1_6 = sub_14d8788();
            auto call_1_7 = sub_14d896c(call_1_6, ((int32_t)(((int32_t)(call_1_3)))));
            local_20 = (int64_t)(call_1_7);
            auto call_1_8 = sub_5beed8(&local_18, 1);
            auto call_1_9 = sub_14d8788();
            sub_14d89ec(call_1_9, local_18);
            local_20 = (int64_t)(g_data_0x1c48058);
            x19 = (int64_t)(call_1_8);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        return x19;
        // 0x7da07c..0x7da1ac: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (3 unwind)
    }

    // helper @ 0x7da1ac (304 bytes, 76 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7da1ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        auto call_0_1 = sub_5beb44(arg0);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        if (x19 == 0) {
            sub_14cfa34(arg0, /* sret_x8= */ sp);
            auto call_1_2 = sub_14d8788();
            auto call_1_3 = sub_14d8934(call_1_2, ((((local_0) & 1) == 0) ? (sp | 4) : x22));
            local_18 = (int64_t)(((int32_t)(((int32_t)(call_1_3)))));
            auto call_1_4 = sub_14d8788();
            sub_14d89c4(call_1_4, ((int32_t)(((int32_t)(call_1_3)))));
            auto call_1_6 = sub_14d8788();
            auto call_1_7 = sub_14d896c(call_1_6, ((int32_t)(((int32_t)(call_1_3)))));
            local_20 = (int64_t)(call_1_7);
            auto call_1_8 = sub_5beed8(&local_18, 1);
            auto call_1_9 = sub_14d8788();
            sub_14d89ec(call_1_9, local_18);
            local_20 = (int64_t)(g_data_0x1c48058);
            x19 = (int64_t)(call_1_8);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        return x19;
        // 0x7da1ac..0x7da2dc: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (3 unwind)
    }

    // helper @ 0x7da2dc (304 bytes, 76 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7da2dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        auto call_0_1 = sub_5beb44(arg0);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        if (x19 == 0) {
            sub_14cfa34(arg0, /* sret_x8= */ sp);
            auto call_1_2 = sub_14d8788();
            auto call_1_3 = sub_14d8934(call_1_2, ((((local_0) & 1) == 0) ? (sp | 4) : x22));
            local_18 = (int64_t)(((int32_t)(((int32_t)(call_1_3)))));
            auto call_1_4 = sub_14d8788();
            sub_14d89c4(call_1_4, ((int32_t)(((int32_t)(call_1_3)))));
            auto call_1_6 = sub_14d8788();
            auto call_1_7 = sub_14d896c(call_1_6, ((int32_t)(((int32_t)(call_1_3)))));
            local_20 = (int64_t)(call_1_7);
            auto call_1_8 = sub_5beed8(&local_18, 1);
            auto call_1_9 = sub_14d8788();
            sub_14d89ec(call_1_9, local_18);
            local_20 = (int64_t)(g_data_0x1c48058);
            x19 = (int64_t)(call_1_8);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        return x19;
        // 0x7da2dc..0x7da40c: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (3 unwind)
    }

    // helper @ 0x81c668 (16 bytes, 4 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81c668(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        if (x0 != 0) {
            return sub_125c314();
        }
        return x0;
        // 0x81c668..0x81c678: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x81ce20 (396 bytes, 99 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81ce20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
        if (*(int64_t*)((char*)(x0) + 0xf8) != *(int64_t*)((char*)(x0) + 0x100)) {
            x20 = (int64_t)((((int32_t)((((int32_t)x1) ^ 1))) & 1));
            x28 = (int64_t)((sp | 1));
            do {
                local_10 = 0;
                local_0 = 0;
                if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x26);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_81cf80;
                    x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x28);
                        if (x21 != 0) goto loc_81cedc;
                        goto loc_81ceec;
                    }
                    auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_8_1);
                    loc_81cedc:
                    memcpy@plt(x23, x22, x21);
                    loc_81ceec:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                auto call_11_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
                x0 = (int64_t)(call_11_1);
                x21 = (int64_t)(call_11_1);
                if (x0 != 0) {
                    auto call_12_1 = sub_a39dc0();
                    auto vcall_12_2 = x21->vfunc_4(call_12_1);
                    x0 = (int64_t)(vcall_12_2);
                    if (((x0) & 1) != 0) {
                        auto vcall_13_1 = x21->vfunc_18(((int32_t)x20));
                        x0 = (int64_t)(vcall_13_1);
                    }
                }
                if (((local_0) & 1) != 0) {
                    auto call_15_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_15_1);
                }
                x26 = (int64_t)((x26 + 24));
            } while (x27 != x26);
        }
        return x0;
        loc_81cf80:
        throw_length_error_0x5ac64c(sp);
        // 0x81ce20..0x81cfac: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x81cfac (56 bytes, 14 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81cfac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg2)));
        if (x0 != 0) {
            *(uint8_t*)((char*)(x0) + 0x71) = ((int32_t)((((int32_t)((~((int32_t)x19)))) & 1)));
            x0 = 1;
        }
        return x0;
        // 0x81cfac..0x81cfe4: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8683ec (476 bytes, 119 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_8683ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x8 = (int64_t)((arg0 + 8));
        if ((x0 + 8) != x1) {
            x9 = (int64_t)(*(int32_t*)(x4));
            x10 = (int64_t)(*(int32_t*)((char*)(x1) + 0x1c));
            if (((int32_t)(x9)) >= ((int32_t)(x10))) goto loc_868434;
        }
        x10 = (int64_t)(*(int64_t*)(x1));
        x11 = (int64_t)(x1);
        if (*(int64_t*)(x0) != x11) {
            if (x10 != 0) {
                x9 = (int64_t)(x10);
                do {
                    int64_t prev_x9_5 = x9;
                    x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
                    x11 = (int64_t)(prev_x9_5);
                } while (x11 != 0);
                goto loc_868470;
            }
            x9 = (int64_t)(x1);
            do {
                bool cond_12 = (*(int64_t*)(*(int64_t*)((char*)(x9) + 0x10)) == x9);
                int64_t prev_x9_12 = x9;
                x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                x11 = (int64_t)(*(int64_t*)((char*)(prev_x9_12) + 0x10));
            } while (cond_12);
            loc_868470:
            x9 = (int64_t)(*(int32_t*)(x4));
            if (((int32_t)(*(int32_t*)((char*)(x11) + 0x1c))) >= ((int32_t)(x9))) goto loc_868494;
        }
        if (x10 != 0) {
            *(int64_t*)(x2) = x11;
            return (x11 + 8);
        }
        *(int64_t*)(x2) = x1;
        return x1;
        loc_868434:
        if (((int32_t)x10) < ((int32_t)x9)) {
            x3 = (int64_t)((x1 + 0x8));
            x11 = (int64_t)(*(int64_t*)((x1 + 0x8)));
            if (*(int64_t*)(x3) == 0) goto loc_868504;
            do {
                x10 = (int64_t)(x11);
                x11 = (int64_t)(*(int64_t*)(x11));
            } while (*(int64_t*)(x10) != 0);
            goto loc_868530;
        }
        *(int64_t*)(x2) = x1;
        *(int64_t*)(x3) = x1;
        return x3;
        loc_868494:
        x10 = (int64_t)(*(int64_t*)(x8));
        if (x10 != 0) {
            x3 = (int64_t)((x0 + 8));
            loc_8684a8:
            x8 = (int64_t)(*(int32_t*)((char*)(x10) + 0x1c));
            if (((int32_t)x9) < ((int32_t)(x8))) {
                x8 = (int64_t)(*(int64_t*)(x10));
                if (x8 == 0) {
                    loc_86854c:
                    *(int64_t*)(x2) = x10;
                    return x10;
                }
                x3 = (int64_t)(x10);
                goto loc_8684a4;
            }
            if (((int32_t)x8) < ((int32_t)x9)) {
                x3 = (int64_t)((x10 + 0x8));
                x8 = (int64_t)(*(int64_t*)((x10 + 0x8)));
                if (*(int64_t*)(x3) != 0) goto loc_8684a4;
            }
            *(int64_t*)(x2) = x10;
            return x3;
        }
        loc_8685ac:
        *(int64_t*)(x2) = x8;
        return x8;
        loc_8684a4: // loop header
        x10 = (int64_t)(x8);
        goto loc_8684a8;
        loc_868504:
        x10 = (int64_t)(*(int64_t*)((x1 + 0x10)));
        x11 = (int64_t)((x1 + 0x10));
        if (*(int64_t*)(x10) != x1) {
            do {
                bool cond_28 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x11) + 0x10))) != *(int64_t*)(x11));
                x10 = (int64_t)(*(int64_t*)((*(int64_t*)(x11) + 0x10)));
                x11 = (int64_t)((*(int64_t*)(x11) + 0x10));
            } while (cond_28);
        }
        loc_868530:
        if (x10 != x8) {
            if (((int32_t)x9) >= ((int32_t)(*(int32_t*)((char*)(x10) + 0x1c)))) goto loc_86855c;
        }
        if (*(int64_t*)((char*)(x1) + 0x8) == 0) {
            *(int64_t*)(x2) = x1;
            return x3;
        }
        goto loc_86854c;
        loc_86855c:
        x10 = (int64_t)(*(int64_t*)(x8));
        if (x10 != 0) {
            x3 = (int64_t)((x0 + 8));
            loc_868570:
            x8 = (int64_t)(*(int32_t*)((char*)(x10) + 0x1c));
            if (((int32_t)x9) < ((int32_t)(x8))) {
                x8 = (int64_t)(*(int64_t*)(x10));
                if (x8 == 0) goto loc_86854c;
                x3 = (int64_t)(x10);
                goto loc_86856c;
            }
            if (((int32_t)x8) < ((int32_t)x9)) {
                x3 = (int64_t)((x10 + 0x8));
                x8 = (int64_t)(*(int64_t*)((x10 + 0x8)));
                if (*(int64_t*)(x3) != 0) goto loc_86856c;
            }
            *(int64_t*)(x2) = x10;
            return x3;
        }
        goto loc_8685ac;
        loc_86856c: // loop header
        x10 = (int64_t)(x8);
        goto loc_868570;
        // 0x8683ec..0x8685c8: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 44 basic blocks (0 unwind)
    }

    // helper @ 0x8685c8 (76 bytes, 19 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_8685c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_8685c8(arg0, *(int64_t*)(arg1));
            sub_8685c8(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x8685c8..0x868614: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8a5258 (148 bytes, 37 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a5258(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x0->vfunc_3();
        auto call_2_2 = sub_147d6e4();
        x19 = (int64_t)(vcall_2_1);
        if (((call_2_2) & 1) != 0) {
            auto call_3_1 = sub_1245b9c(x19, 20);
            if (((call_3_1) & 1) == 0) {
                return 0;
            }
            goto loc_8a52b8;
        }
        loc_8a52b8:
        return sub_1245b9c(x19);
        // 0x8a5258..0x8a52ec: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x8b1c2c (24 bytes, 6 instructions, role=helper_d1, classCallers=3)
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

    // helper @ 0x8c538c (380 bytes, 95 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c538c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_141cb38(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg0)));
        if ((uint64_t)(((int32_t)((((int32_t)(x19)) - 42)))) <= (uint64_t)(14)) {
            if ((((int32_t)x0) & 1) == 0) goto loc_8c54c4;
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        auto vcall_4_1 = x0->vfunc_3();
        auto call_4_2 = sub_1244e00(vcall_4_1, ((int32_t)x19));
        x0 = (int64_t)(call_4_2);
        x20 = (int64_t)(vcall_4_1);
        if (((x0) & 1) == 0) {
            auto vcall_5_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe6cc);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x21 = (int64_t)(*(int64_t*)(0x2513070));
            x22 = (int64_t)(*(int64_t*)(vcall_5_1));
            x25 = (int64_t)(*(int64_t*)((char*)(vcall_5_1) + 0x8));
            if (x22 != x25) {
                x23 = (int64_t)(((int32_t)x19));
                do {
                    x22->vfunc_5(x23);
                    x22 = (int64_t)((x22 + 48));
                } while (x25 != x22);
                x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
            }
            *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x21);
            }
            sub_1244d54(x20, ((int32_t)x19));
            gettimeofday@plt(&local_8, 0);
            auto v11_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_10) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
            auto call_11_4 = sub_1244d04(x20, ((local_8 * 1000) + ((uint64_t)(v11_3) >> 4)));
            x0 = (int64_t)(call_11_4);
        }
        loc_8c54c4:
        return x0;
        // 0x8c538c..0x8c5508: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x8f3f10 (404 bytes, 101 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8f3f10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xf) = *(__int128*)((char*)("[EA_SQUARED_BUTTON_LABEL_SHORT]") + 0xf);
        *(__int128*)(call_0_1) = *(__int128*)("[EA_SQUARED_BUTTON_LABEL_SHORT]");
        *(uint8_t*)((char*)(call_0_1) + 0x1f) = 0;
        sub_14cfd1c(sp, /* sret_x8= */ &local_20);
        *(int64_t*)(arg0) = &vtable_EASquaredButton;
        *(int64_t*)((char*)(arg0) + 0x180) = (&vtable_EASquaredButton + 872);
        *(int64_t*)((char*)(arg0) + 0x2c8) = (&vtable_EASquaredButton + 912);
        sub_153bc90(&local_38, 1);
        auto call_0_4 = sub_78dc64(*(int64_t*)(0x2575a10));
        auto call_0_5 = sub_12b9e5c(arg0, 0, (arg0 + 712), &local_20, &local_38, call_0_4);
        *(int64_t*)(arg0) = &vtable_EASquaredButton;
        *(int64_t*)((char*)(arg0) + 0x180) = (&vtable_EASquaredButton + 872);
        *(int64_t*)((char*)(arg0) + 0x2c8) = (&vtable_EASquaredButton + 912);
        *(uint8_t*)((char*)(arg0) + 0x2d0) = 0;
        x0 = (int64_t)(call_0_5);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((local_20) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_1_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        *(int32_t*)((char*)(arg0) + 0x2d4) = ((int32_t)x20);
        *(int64_t*)(arg0) = &vtable_EASquaredCoinsButton;
        *(int64_t*)((char*)(arg0) + 0x180) = (&vtable_EASquaredCoinsButton + 880);
        *(int64_t*)((char*)(arg0) + 0x2c8) = (&vtable_EASquaredCoinsButton + 920);
        return x0;
        // 0x8f3f10..0x8f40a4: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x8f45e4 (404 bytes, 101 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8f45e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xf) = *(__int128*)((char*)("[EA_SQUARED_BUTTON_LABEL_SHORT]") + 0xf);
        *(__int128*)(call_0_1) = *(__int128*)("[EA_SQUARED_BUTTON_LABEL_SHORT]");
        *(uint8_t*)((char*)(call_0_1) + 0x1f) = 0;
        sub_14cfd1c(sp, /* sret_x8= */ &local_20);
        *(int64_t*)(arg0) = &vtable_EASquaredButton;
        *(int64_t*)((char*)(arg0) + 0x180) = (&vtable_EASquaredButton + 872);
        *(int64_t*)((char*)(arg0) + 0x2c8) = (&vtable_EASquaredButton + 912);
        sub_153bc90(&local_38, 1);
        auto call_0_4 = sub_78dc64(*(int64_t*)(0x2575a10));
        auto call_0_5 = sub_12b9e5c(arg0, 0, (arg0 + 712), &local_20, &local_38, call_0_4);
        *(int64_t*)(arg0) = &vtable_EASquaredButton;
        *(int64_t*)((char*)(arg0) + 0x180) = (&vtable_EASquaredButton + 872);
        *(int64_t*)((char*)(arg0) + 0x2c8) = (&vtable_EASquaredButton + 912);
        *(uint8_t*)((char*)(arg0) + 0x2d0) = 0;
        x0 = (int64_t)(call_0_5);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((local_20) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_1_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        *(int32_t*)((char*)(arg0) + 0x2d4) = ((int32_t)x20);
        *(int64_t*)(arg0) = &vtable_EASquaredGemsButton;
        *(int64_t*)((char*)(arg0) + 0x180) = (&vtable_EASquaredGemsButton + 880);
        *(int64_t*)((char*)(arg0) + 0x2c8) = (&vtable_EASquaredGemsButton + 920);
        return x0;
        // 0x8f45e4..0x8f4778: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x8f4b54 (540 bytes, 135 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8f4b54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        sub_5d7904(g_data_0x2573210);
        auto call_0_2 = sub_1523624();
        sub_5d7904(g_data_0x2573210);
        auto call_0_4 = sub_152362c();
        arg0->vfunc_52(*(int32_t*)(arg1), *(int32_t*)((char*)(arg1) + 0x4), ((int32_t)(((int32_t)(call_0_2)))), ((int32_t)(((int32_t)(call_0_4)))));
        sub_12bae4c(arg0, 0);
        sub_12ba800(arg0, "Play_UI_Button_Click_Press", "Play_UI_Button_Click_Release");
        arg0->vfunc_104();
        double fv0_9 = simd_insert_u32(std::bit_cast<float>(((int32_t)(((int32_t)(call_0_2))))), 1, ((int32_t)(((int32_t)(call_0_4)))));
        d0 = (double)(simd_scvtf_2s(fv0_9)); // 0x8f4c14
        d1 = (double)(simd_fcvtzs_2s(simd_pack_f32x2((0.44f * simd_lane_f32(d0, 0)), (simd_lane_f32(d0, 1) * 0.12f)))); // 0x8f4c24
        double fv0_10 = simd_pack_f32x2((simd_lane_f32(d0, 0) - (simd_lane_f32(d0, 0) * 0.03f)), (simd_lane_f32(d0, 1) - (simd_lane_f32(d0, 1) * 0.12f)));
        d2 = (double)(simd_scvtf_2s(d1)); // 0x8f4c2c
        float vl0_11_x = ((simd_lane_f32(d0, 0) - (simd_lane_f32(d0, 0) * 0.03f)) - simd_lane_f32(d2, 0));
        float vl0_12_y = ((simd_lane_f32(d0, 1) - (simd_lane_f32(d0, 1) * 0.12f)) - simd_lane_f32(d2, 1));
        d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2(vl0_11_x, vl0_12_y))); // 0x8f4c34
        *(double*)(&local_8) = d1;
        *(double*)(&local_10) = d0;
        sub_12ba960(arg0, &local_8, d0, d1, d2);
        auto call_0_14 = sub_c5e294();
        auto vcall_0_15 = call_0_14->vfunc_6();
        arg0->vfunc_44((((int32_t)(vcall_0_15)) & 1));
        auto vcall_0_17 = arg0->vfunc_103();
        arg0->vfunc_50((((int32_t)((~((int32_t)(vcall_0_17))))) & 1));
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x70));
        if (((int32_t)(x8)) != 0) {
            x8 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb4))) ^ 1));
        }
        *(uint8_t*)((char*)(arg0) + 0x2d0) = ((int32_t)x8);
        sub_8f4d70(arg0);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x8f4e84);
        sub_96c3ec(*(int64_t*)(0x2513070), 0xd21c60, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x8f4e84);
        auto call_2_3 = sub_96c3ec(*(int64_t*)(0x2513070), 0xd21c64, &local_8);
        x0 = (int64_t)(call_2_3);
        return x0;
        // 0x8f4b54..0x8f4d70: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x8f4d70 (276 bytes, 69 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8f4d70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_c5e294(arg0);
        auto vcall_0_2 = call_0_1->vfunc_13();
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(((int32_t)(vcall_0_2)));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2d0))) != 0) {
            auto vcall_1_1 = x19->vfunc_3(0xd21c78);
            auto call_1_2 = sub_8f5670(x19, 0xd21c78, vcall_1_1, "EASQStore", ((int32_t)x20), "ButtonShowing");
            x0 = (int64_t)(call_1_2);
        } else {
            auto call_2_1 = sub_c5e294();
            call_2_1->vfunc_12(/* sret_x8= */ sp);
            auto call_2_3 = sub_8f5008(x19, 0xd21c78, "EASQStore", ((int32_t)x20), sp);
            x0 = (int64_t)(call_2_3);
            if (((local_0) & 1) != 0) {
                auto call_3_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_3_1);
            }
        }
        return x0;
        // 0x8f4d70..0x8f4e84: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x8f5008 (348 bytes, 87 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8f5008(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        local_10 = 0;
        local_0 = 0;
        x19 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(vcall_0_1);
        x25 = (int64_t)(arg4);
        if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg4);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x8));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_8f5140;
            x25 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x10));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x24 << 1))));
                x26 = (int64_t)((sp | 1));
                if (x24 != 0) goto loc_8f50cc;
                goto loc_8f50dc;
            }
            auto call_6_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_6_1);
            loc_8f50cc:
            memcpy@plt(x26, x25, x24);
            loc_8f50dc:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        auto call_9_1 = sub_8f589c(arg0, arg1, x23, arg2, ((int32_t)x19), sp);
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_8f5140:
        throw_length_error_0x5ac64c(sp);
        // 0x8f5008..0x8f5164: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x8f5670 (556 bytes, 139 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8f5670(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        x19 = (int64_t)(__tp_idr_el0());
        x21 = (int64_t)(((int32_t)(arg4)));
        x22 = (int64_t)(*(int64_t*)(arg2));
        x28 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x22 != x28) {
            local_8 = (int64_t)(x0);
            local_10 = (int64_t)(x19);
            x19 = (int64_t)((&local_18 | 1));
            x27 = (int64_t)((&local_30 | 1));
            do {
                local_30 = 0;
                local_40 = 0;
                auto call_2_1 = strlen@plt(arg3);
                x24 = (int64_t)(call_2_1);
                if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_8f5838;
                if ((uint64_t)(x24) < (uint64_t)(23)) {
                    local_30 = (int64_t)(((int32_t)((x24 << 1))));
                    x25 = (int64_t)(x27);
                    if (x24 != 0) goto loc_8f572c;
                    goto loc_8f573c;
                }
                auto call_6_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                local_30 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                x25 = (int64_t)(call_6_1);
                loc_8f572c:
                memcpy@plt(x25, arg3, x24);
                loc_8f573c:
                *(uint8_t*)((char*)(x25) + x24) = 0;
                local_18 = 0;
                local_28 = 0;
                auto call_8_1 = strlen@plt(arg5);
                x24 = (int64_t)(call_8_1);
                if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_8f5840;
                if ((uint64_t)(x24) < (uint64_t)(23)) {
                    local_18 = (int64_t)(((int32_t)((x24 << 1))));
                    x25 = (int64_t)(x19);
                    if (x24 != 0) goto loc_8f5798;
                    goto loc_8f57a8;
                }
                auto call_12_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                local_18 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                x25 = (int64_t)(call_12_1);
                loc_8f5798:
                memcpy@plt(x25, arg5, x24);
                loc_8f57a8:
                *(uint8_t*)((char*)(x25) + x24) = 0;
                x22->vfunc_5(&local_30, ((int32_t)x21), &local_18);
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
                if (((local_30) & 1) != 0) {
                    operator_delete@plt(local_40);
                }
                x22 = (int64_t)((x22 + 48));
            } while (x28 != x22);
            x0 = (int64_t)(local_8);
            x8 = (int64_t)(*(int32_t*)((char*)(local_8) + 0x50));
            x19 = (int64_t)(local_10);
        }
        *(int32_t*)((char*)(x0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_21_1 = sub_96c98c();
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        loc_8f5838:
        throw_length_error_0x5ac64c(&local_30);
        loc_8f5840:
        throw_length_error_0x5ac64c(&local_18);
        // 0x8f5670..0x8f589c: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // helper @ 0x94259c (56 bytes, 14 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_94259c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 3264));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            auto call_1_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0x94259c..0x9425d4: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x956e24 (456 bytes, 114 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_956e24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_956a84(arg0);
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg1);
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_5abaf8((arg0 + 2528), arg1);
            *(int32_t*)(call_1_1) = ((int32_t)((((int32_t)(*(int32_t*)(call_1_1))) - 1)));
            auto call_1_2 = sub_5abaf8((arg0 + 2528), arg1);
            x20 = (int64_t)((arg0 + 2528));
            if ((((int32_t)(*(int32_t*)(call_1_2))) & (1ULL << 31)) != 0) {
                auto call_2_1 = sub_5abaf8(x20, arg1);
                auto call_2_2 = sub_5abaf8((arg0 + 2504), arg1);
                sub_14d5764("[Resources][ERROR] FinalizeGroupLoad on %s dropped preload refcount below 0!!! {preload refcount: %d, refcount %d}", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), ((int32_t)(*(int32_t*)(call_2_1))), *(int32_t*)(call_2_2), /* sret_x8= */ sp);
                sub_1687d10(sp);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
            auto call_4_1 = sub_5abaf8(x20, arg1);
            if (((int32_t)(*(int32_t*)(call_4_1))) == 0) {
                auto call_5_1 = sub_5ad1ac(x20, arg1);
                x21 = (int64_t)(call_5_1);
                if ((arg0 + 2536) != x21) {
                    x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                    if (x9 != 0) {
                        do {
                            x8 = (int64_t)(x9);
                            x9 = (int64_t)(*(int64_t*)(x9));
                        } while (*(int64_t*)(x8) != 0);
                        goto loc_956f5c;
                    }
                    x8 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                    x9 = (int64_t)((x21 + 0x10));
                    if (*(int64_t*)(x8) != x21) {
                        do {
                            bool cond_10 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x9) + 0x10))) != *(int64_t*)(x9));
                            x8 = (int64_t)(*(int64_t*)((*(int64_t*)(x9) + 0x10)));
                            x9 = (int64_t)((*(int64_t*)(x9) + 0x10));
                        } while (cond_10);
                    }
                    loc_956f5c:
                    if (*(int64_t*)(x20) == x21) {
                        *(int64_t*)(x20) = x8;
                    }
                    *(int64_t*)((char*)(arg0) + 0x9f0) = (*(int64_t*)((char*)(arg0) + 0x9f0) - 1);
                    sub_6ab0c0(*(int64_t*)((char*)(arg0) + 0x9e8), x21);
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) + 0x30));
                    }
                    operator_delete@plt(x21);
                }
            }
            auto call_16_1 = sub_95659c(arg0);
            x0 = (int64_t)(call_16_1);
        }
        return x0;
        // 0x956e24..0x956fec: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x9fc074 (200 bytes, 50 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9fc074(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "AdaptorMarket";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x9fc144, 608, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x9fc074..0x9fc13c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x9fc9a4 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9fc9a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x9fc9a4..0x9fc9bc: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9fc9bc (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9fc9bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x9fc9bc..0x9fc9d4: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9fc9d4 (120 bytes, 30 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9fc9d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 == x20) goto loc_9fca34;
            x21 = (int64_t)(x8);
            do {
                x0 = (int64_t)(*(int64_t*)((x21 - 0x18)));
                x21 = (int64_t)((x21 - 0x18));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x8) - 0x10) = x0;
                    operator_delete@plt(x0);
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_9fca38;
        }
        return x0;
        loc_9fca34:
        x0 = (int64_t)(x20);
        loc_9fca38:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x9fc9d4..0x9fca4c: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x9fcd34 (220 bytes, 55 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9fcd34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = sub_9fcec4(arg0);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x118));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x120));
        if (x20 != x21) {
            do {
                x22 = (int64_t)(*(int64_t*)(x20));
                x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                if (x22 != x23) {
                    do {
                        auto call_2_1 = sub_81c4d8(*(int64_t*)(x22));
                        x0 = (int64_t)(call_2_1);
                        x22 = (int64_t)((x22 + 0x8));
                    } while (x23 != x22);
                }
                x20 = (int64_t)((x20 + 24));
            } while (x20 != x21);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x120));
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x118));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x0 = (int64_t)(*(int64_t*)((x21 - 0x18)));
                    x21 = (int64_t)((x21 - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x8) - 0x10) = x0;
                        auto call_7_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_7_1);
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x120) = x20;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x148));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x150));
        if (x21 != x22) {
            do {
                auto call_10_1 = sub_81c4d8(*(int64_t*)(x21));
                x0 = (int64_t)(call_10_1);
                x21 = (int64_t)((x21 + 0x8));
            } while (x22 != x21);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x148));
        }
        *(int64_t*)((char*)(arg0) + 0x150) = x21;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x138));
        if (x20 != x22) {
            do {
                auto call_13_1 = sub_81c4d8(*(int64_t*)(x20));
                x0 = (int64_t)(call_13_1);
                x20 = (int64_t)((x20 + 0x8));
            } while (x22 != x20);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
        }
        *(int64_t*)((char*)(arg0) + 0x138) = x20;
        return x0;
        // 0x9fcd34..0x9fce10: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x9fcec4 (216 bytes, 54 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9fcec4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_0_1) + 0x9) = *(__int128*)((char*)("StorePanelsHorizontalList") + 0x9);
        *(__int128*)(call_0_1) = *(__int128*)("StorePanelsHorizontalList");
        *(uint8_t*)((char*)(call_0_1) + 0x19) = 0;
        auto call_0_2 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        auto vcall_0_3 = call_0_2->vfunc_16(0, 0);
        x0 = (int64_t)(vcall_0_3);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        *(int64_t*)((char*)(arg0) + 0x168) = *(int64_t*)((char*)(arg0) + 0x160);
        return x0;
        // 0x9fcec4..0x9fcf9c: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x9fd33c (388 bytes, 97 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    auto sub_9fd33c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0;
        sub_dd2e94((this + 504));
        sub_dd3290(/* sret_x8= */ sp);
        if (x23 != x24) {
            x20 = 0;
            x25 = (int64_t)((this + 529));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(*(int64_t*)(x23)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(*(int64_t*)(x23))) >> 1) : *(int64_t*)((char*)(*(int64_t*)(x23)) + 0x8));
                x2 = (int64_t)(v2_1);
                x8 = (int64_t)(*(uint8_t*)(*(int64_t*)(x23)));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(*(int64_t*)(x23))) >> 1));
                x10 = (int64_t)(this->u8_210);
                x21 = (int64_t)(*(int64_t*)(x23));
                if (x2 == ((((x10) & 1) == 0) ? ((uint64_t)(x10) >> 1) : this->ptr_218)) {
                    x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x25 : this->ptr_220));
                    if ((((int32_t)x8) & 1) != 0) goto loc_9fd414;
                    if (x2 == 0) goto loc_9fd428;
                    x8 = (int64_t)((x21 + 1));
                    x9 = (int64_t)((-x9));
                    loc_9fd3e8: // loop header
                    if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                        if (x9 != 0) goto loc_9fd3e8;
                        goto loc_9fd428;
                    }
                }
                loc_9fd42c:
                sub_9fdbf8(this, ((int32_t)x20), x21);
                x20 = (int64_t)((((int32_t)x20) + 1));
                x23 = (int64_t)((x23 + 8));
            } while (x23 != x24);
            goto loc_9fd454;
        }
        x20 = 0;
        loc_9fd454:
        sub_9fdeac(this, ((int32_t)x20));
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        loc_9fd414:
        if (x2 != 0) {
            memcmp@plt();
        } else {
            loc_9fd428:
        }
        goto loc_9fd42c;
        // 0x9fd33c..0x9fd4c0: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x9fd4c8 (1572 bytes, 393 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    auto sub_9fd4c8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        double d0 = 0.0;
        int64_t local_10 = 0, local_11 = 0, local_14 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_9 = 0, local_b8 = 0;
        this->i32_178 = ((int32_t)(arg1));
        x0 = (int64_t)(this);
        x8 = (int64_t)((((int32_t)(arg1)) - 1));
        x19 = (int64_t)(this);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
            x20 = (int64_t)(&local_88);
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bc3668) + (x8 << 2)) + g_data_0x1bc3668)))))) { // jump table @ 0x1bc3668
                case 0: goto loc_9fd518;
                case 1: goto loc_9fd78c;
                case 2: goto loc_9fd76c;
                case 3: goto loc_9fd908;
                case 4: goto loc_9fd63c;
                default: goto loc_9fda30;
            }
            loc_9fd518:
            std::string sso_8 = "MarketScreen";
            sub_81cfac(this, &sso_8, 0);
            sso_8 = "TouchTranslationLayer";
            sub_81cfac(this, &sso_8, 1);
            sub_81ce20(this, 0);
            auto call_6_2 = sub_ce4db4();
            local_8 = 0;
            local_10 = 0;
            local_8 = 36;
            *(__int128*)((char*)(x20) + 0x38) = simd_insert_u64(0.0, 0, g_data_0xa019a0);
            local_18 = 0;
            local_19 = 16724;
            local_b8 = (int64_t)(&vtable_Sexy_Delegate0);
            sso_8 = "STORE_EGYPT_PINATA";
            auto call_6_3 = sub_11fb838(call_6_2, &sso_8, &local_b8);
            x0 = (int64_t)(call_6_3);
            loc_9fd758:
        }
        loc_9fda30:
        return x0;
        loc_9fd63c:
        sso_8 = "MarketScreen";
        sub_81cfac(this, &sso_8, 0);
        sso_8 = "TouchTranslationLayer";
        sub_81cfac(this, &sso_8, 1);
        sub_81ce20(this, 0);
        auto call_11_2 = sub_ce4db4();
        local_8 = 0;
        local_10 = 0;
        local_8 = 34;
        *(__int128*)((char*)(x20) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xa019a0);
        local_18 = 0;
        local_19 = 83;
        local_88 = (int64_t)(&vtable_Sexy_Delegate0);
        sso_8 = "STORE_EGYPT_COINS";
        auto call_11_3 = sub_11fb838(call_11_2, &sso_8, &sso_88);
        x0 = (int64_t)(call_11_3);
        goto loc_9fd758;
        loc_9fd76c:
        x19 = (int64_t)(this->ptr_188);
        x20 = (int64_t)(this->ptr_180);
        if (x20 != x19) {
            do {
                auto call_15_1 = sub_13dda1c(*(int64_t*)(x20));
                x0 = (int64_t)(call_15_1);
                x20 = (int64_t)((x20 + 0x8));
            } while (x19 != x20);
        }
        goto loc_9fda30;
        loc_9fd78c:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_18_1 = operator_new@plt(72);
            memset@plt(call_18_1, 0, 72);
            *(int64_t*)(call_18_1) = &vtable_AudioMgr;
            *(int64_t*)((call_18_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_18_1;
            *(int64_t*)((char*)(call_18_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_18_1) + 0x10) = (call_18_1 + 0x18);
            auto call_18_3 = operator_new@plt(16);
            *(int32_t*)(call_18_3) = 0;
            *(int64_t*)((char*)(call_18_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_18_1 + 56)), call_18_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_18_1 + 48)), call_18_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_18_1) + 0x28) = call_18_3;
            *(int64_t*)((char*)(call_18_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        sub_a38d18(x8, "Play_UI_Game_Give_Gems", 0);
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 16;
        local_9 = 0x6c6169726f747554;
        local_11 = 0;
        auto call_19_2 = sub_dd37e8(&local_8);
        x0 = (int64_t)(call_19_2);
        x20 = (int64_t)(((int32_t)(call_19_2)));
        if (((local_8) & 1) != 0) {
            auto call_20_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_20_1);
        }
        auto v21_1 = *(int64_t*)((char*)((this->ptr_118 + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(24)))) + 0x8);
        x8 = (int64_t)(*(int64_t*)((this->ptr_118 + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(24)))));
        if (v21_1 != x8) {
            x20 = (int64_t)(*(int64_t*)(x8));
            if (x20 != 0) {
                auto call_23_1 = sub_81c668(x20);
                call_23_1->vfunc_26(/* sret_x8= */ &local_80);
                auto call_23_3 = sub_81c668(x20);
                call_23_3->vfunc_8(/* sret_x8= */ &local_70);
                d0 = (double)(simd_add_2s(*(double*)(&local_78), *(double*)(&local_80))); // 0x9fd8b8
                d0 = (double)(simd_scvtf_2s(d0)); // 0x9fd8bc
                sub_13dbecc(5, 26, 1, -1, d0, simd_lane_f32(d0, 1), /* sret_x8= */ &local_8);
                x0 = (int64_t)(this->ptr_180);
                if (x0 != 0) {
                    this->ptr_188 = x0;
                    auto call_24_1 = operator_delete@plt(x0);
                    *(int64_t*)((this + 384)) = 0;
                    *(int64_t*)((char*)((this + 384)) + 0x8) = 0;
                    *(int64_t*)((char*)((this + 384)) + 0x10) = 0;
                    x0 = (int64_t)(call_24_1);
                }
                this->ptr_180 = local_8;
                this->ptr_188 = local_10;
                this->ptr_190 = local_18;
            }
        }
        goto loc_9fda30;
        loc_9fd908:
        x20 = (int64_t)(this->ptr_180);
        x21 = (int64_t)(this->ptr_188);
        if (x20 != x21) {
            do {
                sub_8aeb28(*(int64_t*)(x20));
                x20 = (int64_t)((x20 + 0x8));
            } while (x21 != x20);
            x20 = (int64_t)(this->ptr_180);
        }
        this->ptr_188 = x20;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        auto vcall_31_1 = x0->vfunc_3();
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 16;
        local_9 = 0x6c6169726f747554;
        local_11 = 0;
        auto call_31_2 = sub_dd37e8(&local_8);
        x0 = (int64_t)(call_31_2);
        x20 = (int64_t)(((int32_t)(call_31_2)));
        x21 = (int64_t)(vcall_31_1);
        if (((local_8) & 1) != 0) {
            auto call_32_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_32_1);
        }
        auto v33_1 = *(int64_t*)((char*)((this->ptr_118 + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(24)))) + 0x8);
        x8 = (int64_t)(*(int64_t*)((this->ptr_118 + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(24)))));
        if (v33_1 != x8) {
            x20 = (int64_t)(*(int64_t*)(x8));
            if (x20 != 0) {
                auto call_35_1 = sub_124050c(x21);
                sub_a01ef4(&local_8, (x20 + 272));
                sub_1091250(this->ptr_1a0, (((int32_t)(local_14)) + ((int32_t)(((int32_t)(call_35_1))))));
                sub_8685c8(((char*)(&local_8) + 80), local_60);
                if (((local_38) & 1) != 0) {
                    operator_delete@plt(local_48);
                }
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
                RtWeakPtr_Reset_0x14d9154(&local_8);
                auto call_39_2 = sub_12ae26c(x20, 1);
                x0 = (int64_t)(call_39_2);
            }
        }
        goto loc_9fda30;
        // 0x9fd4c8..0x9fdaec: 393 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 60 basic blocks (9 unwind)
    }

    // helper @ 0x9fdbf8 (692 bytes, 173 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9fdbf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        std::string sso_50 = "CategoryButtonList";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &sso_50);
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(((int32_t)(arg1)));
        auto call_2_1 = sub_11ff794(x19, ((int32_t)x23));
        x0 = (int64_t)(call_2_1);
        x19 = (int64_t)(call_2_1);
        if (x0 != 0) {
            sub_14cfa34((arg2 + 24), /* sret_x8= */ &local_38);
            sub_14a2e4c(&local_38, /* sret_x8= */ &local_50);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            local_20 = 0;
            local_30 = 0;
            if (((local_50) & 1) == 0) {
                local_30 = (int64_t)(local_60);
                *(__int128*)(&local_20) = *(__int128*)(&local_50);
            } else {
                sub_5b5b84(&local_20, local_60, local_58);
            }
            sub_a3b33c(x19, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            sub_a3b324(x19, (((int32_t)x23) + 1), (arg0 + 184));
            if ((((int32_t)x21) & 1) != 0) {
                sub_5b3d24((arg2 + 72), /* sret_x8= */ &local_18);
                RtWeakPtr_CopyAssign_0x14d920c((x19 + 600), &local_18);
                sub_a3a864(x19);
                sub_a3a9c4(x19);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                sub_5b3d24((arg2 + 48), /* sret_x8= */ &local_10);
                RtWeakPtr_CopyAssign_0x14d920c((x19 + 608), &local_10);
                sub_a3a864(x19);
                sub_a3a9c4(x19);
            } else {
                sub_5b3d24((arg2 + 48), /* sret_x8= */ &local_8);
                RtWeakPtr_CopyAssign_0x14d920c((x19 + 600), &local_8);
                sub_a3a864(x19);
                sub_a3a9c4(x19);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                sub_5b3d24((arg2 + 72), /* sret_x8= */ sp);
                RtWeakPtr_CopyAssign_0x14d920c((x19 + 608), sp);
                sub_a3a864(x19);
                sub_a3a9c4(x19);
            }
            auto call_13_1 = RtWeakPtr_Reset_0x14d9154();
            x0 = (int64_t)(call_13_1);
            if (((local_50) & 1) != 0) {
                auto call_14_1 = operator_delete@plt(local_60);
                x0 = (int64_t)(call_14_1);
            }
        }
        return x0;
        // 0x9fdbf8..0x9fdeac: 173 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (8 unwind)
    }

    // helper @ 0x9fdeac (292 bytes, 73 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9fdeac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_8 = 0;
        std::string sso_0 = "CategoryButtonList";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg1)));
        sub_11ff69c(x19, /* sret_x8= */ sp);
        x0 = (int64_t)(local_0);
        x8 = (int64_t)(local_8);
        x20 = (int64_t)(((int32_t)(x20)));
        loc_9fdf3c:
        if ((uint64_t)(((int64_t)((x8 - x0)) >> 3)) > (uint64_t)(x20)) {
            auto call_5_1 = sub_6b0520(*(int64_t*)((char*)(x0) + (x20 << 3)));
            sub_11ff49c(x19, (call_5_1 + 40), 0);
            goto loc_9fdf34;
        }
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            auto call_7_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        loc_9fdf34: // loop header
        x0 = (int64_t)(local_0);
        x8 = (int64_t)(local_8);
        x20 = (int64_t)((x20 + 1));
        goto loc_9fdf3c;
        // 0x9fdeac..0x9fdfd0: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x9fe020 (348 bytes, 87 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9fe020(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        local_30 = 0;
        local_30 = 8;
        local_40 = 0;
        local_18 = 0;
        local_28 = 0;
        local_0 = 0;
        local_10 = 0;
        auto call_2_1 = sub_118349c(*(int64_t*)((char*)(x8) + 0xa8), &local_30, (arg0 + 504), (arg0 + 528), &local_18, sp);
        x0 = (int64_t)(call_2_1);
        if (((local_0) & 1) == 0) {
            if (((local_18) & 1) != 0) goto loc_9fe104;
            loc_9fe0c0: // loop header
            if (((local_30) & 1) != 0) {
                loc_9fe0c8: // loop header
                auto call_5_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_5_1);
            }
            loc_9fe0d0: // loop header
            return x0;
        }
        auto call_8_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_8_1);
        if (((local_18) & 1) == 0) goto loc_9fe0c0;
        loc_9fe104:
        auto call_9_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_9_1);
        if (((local_30) & 1) != 0) goto loc_9fe0c8;
        goto loc_9fe0d0;
        // 0x9fe020..0x9fe17c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x9fe17c (376 bytes, 94 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9fe17c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        sub_dd2e94((arg0 + 504));
        auto call_0_2 = sub_dd3290(/* sret_x8= */ sp);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg2)));
        x24 = (int64_t)(arg1);
        if (x21 != x26) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x22 = 0;
            x23 = (int64_t)(v1_1);
            x24 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x27 = (int64_t)(x21);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(*(int64_t*)(x27)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(*(int64_t*)(x27))) >> 1) : *(int64_t*)((char*)(*(int64_t*)(x27)) + 0x8));
                x8 = (int64_t)(*(int64_t*)(x27));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(*(int64_t*)(x27))) >> 1));
                x10 = (int64_t)(*(uint8_t*)(*(int64_t*)(x27)));
                if (v2_1 == x23) {
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x23 == 0) goto loc_9fe27c;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x24);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_9fe268;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_9fe27c;
                    }
                    if (x23 == 0) goto loc_9fe27c;
                    auto call_10_1 = memcmp@plt(x0, x24, x23);
                    x0 = (int64_t)(call_10_1);
                    if (((int32_t)(x0)) == 0) goto loc_9fe27c;
                }
                loc_9fe268:
                x22 = (int64_t)((((int32_t)x22) + 1));
                x27 = (int64_t)((x27 + 8));
            } while (x27 != x26);
        }
        loc_9fe290:
        if (x21 != 0) {
            auto call_15_1 = operator_delete@plt(x21);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        loc_9fe27c:
        auto call_13_1 = sub_9fe2f4(arg0, ((int32_t)x22), (((int32_t)x19) & 1));
        x0 = (int64_t)(call_13_1);
        goto loc_9fe290;
        // 0x9fe17c..0x9fe2f4: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x9fe2f4 (436 bytes, 109 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9fe2f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_8 = 0;
        sub_dd2e94((arg0 + 504));
        sub_dd3290(/* sret_x8= */ sp);
        x20 = (int64_t)((arg0 + 504));
        x21 = (int64_t)(((int32_t)(arg2)));
        x24 = (int64_t)(((int32_t)(((int32_t)(arg1)))));
        if ((uint64_t)(((int64_t)((local_8 - local_0)) >> 3)) > (uint64_t)(x24)) {
            auto call_1_1 = sub_dd34c4((arg0 + 528));
            x8 = (int64_t)(*(int64_t*)((char*)(local_0) + (x24 << 3)));
            x22 = (int64_t)((arg0 + 528));
            x23 = (int64_t)(call_1_1);
            if (x22 != x8) {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x8)) >> 1) : *(int64_t*)((char*)(x8) + 0x8));
                sub_5afa28(x22, (((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), v2_1);
            }
            sub_9fe020(arg0);
            auto call_3_2 = sub_dd34c4(x22);
            sub_9fd33c(arg0);
            if (x23 != call_3_2) {
                x0 = (int64_t)(*(int64_t*)(&g_data_0x25768f8));
                if (x0 == 0) {
                    auto call_5_1 = operator_new@plt(32);
                    *(int64_t*)((char*)(x21) + 0x8f8) = call_5_1;
                    *(int64_t*)((char*)(call_5_1) + 0x10) = 0;
                    *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
                    *(int64_t*)(call_5_1) = &vtable_MarketSchedulePromotionCache;
                    *(int64_t*)((char*)(call_5_1) + 0x8) = 0;
                    x0 = (int64_t)(call_5_1);
                }
                sub_1409584(x0, x20);
                sub_9fee1c(arg0);
                sub_9fff44(arg0);
                *(uint8_t*)((char*)(arg0) + 0x1d3) = 1;
                x0 = (int64_t)(local_0);
                if (x0 != 0) goto loc_9fe450;
                goto loc_9fe458;
            }
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1d3))) == 0) {
                if ((((int32_t)x21) & 1) != 0) {
                    *(int32_t*)((char*)(arg0) + 0x1d4) = 2;
                    auto v10_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x210))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x220) : (x22 + 1));
                    auto v10_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x210))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x210)) >> 1) : *(int64_t*)((char*)(arg0) + 0x218));
                    sub_5afa28((arg0 + 472), v10_1, v10_2);
                }
            }
        }
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            loc_9fe450:
            local_8 = (int64_t)(x0);
            auto call_12_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_12_1);
        }
        loc_9fe458:
        return x0;
        // 0x9fe2f4..0x9fe4a8: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x9fe808 (932 bytes, 233 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9fe808(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        sub_dd2e94((arg0 + 504));
        sub_dd3290(/* sret_x8= */ &local_20);
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        sub_5afa28(arg1, g_data_0x1c7dc30, 0);
        x9 = (int64_t)(local_20);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg0);
        if (local_28 != x9) {
            local_0 = (int64_t)((&local_8 | 1));
            x8 = 0;
            x22 = (int64_t)((arg0 + 528));
            x26 = 0;
            x27 = (int64_t)((arg0 + 529));
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x9) + (x26 << 3)));
                if ((((int32_t)x8) & 1) != 0) {
                    auto call_3_1 = sub_dd34c4();
                    x23 = (int64_t)(call_3_1);
                    if (x23 == 0) goto loc_9fea1c;
                    x28 = (int64_t)(*(int64_t*)((char*)(x23) + 0x18));
                    if (*(int64_t*)((char*)(x23) + 0x20) == x28) goto loc_9fea1c;
                    auto v5_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                    x8 = (int64_t)(*(uint8_t*)(x23));
                    x9 = (int64_t)(((((int32_t)(*(uint8_t*)(x23))) & 1) == 0));
                    x10 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                    x11 = (int64_t)(local_8);
                    x24 = (int64_t)(v5_1);
                    if (x24 != ((((x11) & 1) == 0) ? ((uint64_t)(x11) >> 1) : local_10)) goto loc_9fea94;
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                    x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? local_0 : local_18));
                    if ((((int32_t)x8) & 1) != 0) goto loc_9fea0c;
                    if (x24 == 0) goto loc_9fea1c;
                    x9 = (int64_t)((x23 + 1));
                    x10 = (int64_t)((-x10));
                    do {
                        if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_9fea90;
                        x1 = (int64_t)((x1 + 1));
                        x8 = 1;
                        x9 = (int64_t)((x9 + 1));
                        x10 = (int64_t)((x10 + 1));
                    } while (x10 != 0);
                    goto loc_9fea20;
                }
                auto v12_1 = (((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x0)) >> 1) : *(int64_t*)((char*)(x0) + 0x8));
                auto v12_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x210))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x210)) >> 1) : *(int64_t*)((char*)(arg0) + 0x218));
                x2 = (int64_t)(v12_1);
                x9 = (int64_t)(*(uint8_t*)(x0));
                x10 = (int64_t)(((uint64_t)(*(uint8_t*)(x0)) >> 1));
                x11 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x210));
                if (x2 == v12_2) {
                    x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? x27 : *(int64_t*)((char*)(arg0) + 0x220)));
                    x8 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x2 == 0) goto loc_9fe9c8;
                        x8 = (int64_t)((x0 + 1));
                        x9 = (int64_t)((-x10));
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_9fea04;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x9 != 0);
                        goto loc_9fe9c8;
                    }
                    if (x2 != 0) {
                        auto call_20_1 = memcmp@plt(x8);
                        if (((int32_t)(call_20_1)) != 0) goto loc_9fea04;
                    }
                    loc_9fe9c8:
                    auto call_21_1 = sub_dd34c4(x22);
                    x0 = (int64_t)(call_21_1);
                    if (x0 != 0) {
                        if (&local_8 == x0) goto loc_9fea1c;
                        auto v23_1 = (((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x0)) >> 1) : *(int64_t*)((char*)(x0) + 0x8));
                        sub_5afa28(&local_8, (((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), v23_1);
                        goto loc_9fea1c;
                    }
                }
                loc_9fea04:
                x8 = 0;
                loc_9fea20:
                x9 = (int64_t)(local_20);
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(((int64_t)((local_28 - x9)) >> 3)) > (uint64_t)(x26));
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        if (((local_8) & 1) != 0) {
            loc_9fea48: // loop header
            operator_delete@plt(local_18);
        }
        loc_9fea50: // loop header
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            auto call_32_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_32_1);
        }
        return x0;
        loc_9fea0c:
        if (x24 != 0) {
            auto call_26_1 = memcmp@plt(x0, x1, x24);
            if (((int32_t)(call_26_1)) != 0) goto loc_9feb4c;
        }
        loc_9fea1c:
        x8 = 1;
        goto loc_9fea20;
        loc_9fea90:
        x9 = 1;
        loc_9fea94:
        if (x23 != arg1) {
            loc_9fea9c: // loop header
            sub_5afa28(arg1, ((((int32_t)x9) == 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)), x24);
            x28 = (int64_t)(*(int64_t*)((char*)(x23) + 0x18));
        }
        loc_9feab8: // loop header
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        if ((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x28) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x28);
            if (((local_8) & 1) != 0) goto loc_9fea48;
            goto loc_9fea50;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_9feb2c;
                goto loc_9feb3c;
            }
            auto call_45_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_45_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_45_1);
            loc_9feb2c:
            memcpy@plt(x19, x21, x20);
            loc_9feb3c:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            if (((local_8) & 1) != 0) goto loc_9fea48;
            goto loc_9fea50;
        }
        throw_length_error_0x5ac64c(sret_x8);
        loc_9feb4c:
        x9 = 0;
        if (x23 != arg1) goto loc_9fea9c;
        goto loc_9feab8;
        // 0x9fe808..0x9febac: 233 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 59 basic blocks (1 unwind)
    }

    // helper @ 0x9fec10 (208 bytes, 52 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    auto sub_9fec10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_20 = 0;
        sub_9fece0(this, /* sret_x8= */ &local_20);
        std::string sso_8 = "ScrollAreaWidget";
        auto call_0_2 = sub_125bf1c(this->ptr_e8, &sso_8);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(call_0_2);
        auto call_2_1 = sub_1692be8(*(int64_t*)((char*)(x21) + 0x218), &local_20, (((int32_t)x20) & 1));
        this->i32_258 = 0x7fffffff;
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x9fec10..0x9fece0: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x9fece0 (316 bytes, 79 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9fece0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0;
        float s0 = 0.0f;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x118) != *(int64_t*)((char*)(x0) + 0x120)) {
            auto call_1_1 = sub_dd37e8(x1);
            auto v1_2 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x120) - *(int64_t*)((char*)(arg0) + 0x118))) >> 3) * 0xaaaaaaaaaaaaaaab);
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x118));
            x9 = (int64_t)(v1_2);
            x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x120) - *(int64_t*)((char*)(arg0) + 0x118)));
            if ((uint64_t)(x9) < (uint64_t)(((int64_t)(int32_t)(((int32_t)(x0)))))) {
                x0 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x150) - *(int64_t*)((char*)(arg0) + 0x148))) >> 3));
            }
            if (((int32_t)x0) >= 1) {
                x10 = (int64_t)((((int32_t)(x0)) - 1));
                x12 = (int64_t)(((x8 + ((int64_t)(int32_t)(((int32_t)x0)) * (int64_t)(int32_t)(24))) + 8));
                loc_9fed50: // loop header
                x10 = (int64_t)((x10 + 1));
                if ((uint64_t)(x9) > (uint64_t)(x10)) {
                    bool cond_6 = (*(int64_t*)((char*)(x12) - 0x8) == *(int64_t*)(x12));
                    x12 = (int64_t)((x12 + 24));
                    if (cond_6) goto loc_9fed50;
                }
                if ((uint64_t)(x9) <= (uint64_t)(x10)) {
                    if (x11 != 0) {
                        x11 = 0;
                        x12 = (int64_t)((x8 + 8));
                        do {
                            x10 = (int64_t)(((*(int64_t*)(x12) == *(int64_t*)((char*)(x12) - 0x8)) ? ((int32_t)x10) : ((int32_t)x11)));
                            x11 = (int64_t)((x11 + 1));
                            x12 = (int64_t)((x12 + 24));
                        } while ((uint64_t)(x9) > (uint64_t)(x11));
                    }
                }
                if (((int32_t)x10) >= 1) {
                    x10 = (int64_t)(((int32_t)(x10)));
                    if ((uint64_t)(x9) > (uint64_t)(x10)) {
                        bool cond_13 = (*(int64_t*)((char*)((x8 + (x10 * 24))) + 0x8) == *(int64_t*)((x8 + (x10 * 24))));
                        x8 = (int64_t)(*(int64_t*)((x8 + (x10 * 24))));
                        if (!cond_13) {
                            auto call_14_1 = sub_81c668(*(int64_t*)(x8));
                            x0 = (int64_t)(call_14_1);
                            x20 = (int64_t)(call_14_1);
                            if (x0 != 0) {
                                auto call_15_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 5);
                                s0 = (float)(simd_scvtf(*(float*)((char*)(x20) + 0x44))); // 0x9fedf4
                                x0 = (int64_t)(call_15_1);
                                x8 = (int64_t)(((int32_t)((s0 - ((float)((int32_t)(((int32_t)(call_15_1)))))))));
                                x9 = (int64_t)(*(int32_t*)((char*)(x20) + 0x48));
                                goto loc_9fee0c;
                            }
                        }
                    }
                }
            }
        }
        x8 = 0;
        x9 = 0;
        loc_9fee0c:
        *(int32_t*)(sret_x8) = ((int32_t)x8);
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)x9);
        return x0;
        // 0x9fece0..0x9fee1c: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x9fee1c (1332 bytes, 333 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    auto sub_9fee1c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_20 = 0, local_38 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_84 = 0;
        auto call_0_1 = sub_dd2e94((this + 504));
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_dd34c4((this + 528));
            x0 = (int64_t)(call_1_1);
            x20 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x20)) >> 1) : *(int64_t*)((char*)(x20) + 0x8));
                x2 = (int64_t)(((((this->u8_240) & 1) == 0) ? ((uint64_t)(this->u8_240) >> 1) : this->ptr_248));
                x8 = (int64_t)(this->u8_240);
                x9 = (int64_t)(((uint64_t)(this->u8_240) >> 1));
                x21 = (int64_t)(v2_1);
                x22 = (int64_t)((this + 576));
                x23 = (int64_t)(*(uint8_t*)(x20));
                if (x2 == x21) {
                    x1 = (int64_t)((((((int32_t)x23) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x10) : (x20 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x2 == 0) goto loc_9fef20;
                        x8 = (int64_t)((x22 + 1));
                        x9 = (int64_t)((-x9));
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_9feef4;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x9 != 0);
                        goto loc_9fef20;
                    }
                    if (x2 == 0) goto loc_9fef20;
                    auto call_10_1 = memcmp@plt();
                    if (((int32_t)(call_10_1)) == 0) goto loc_9fef20;
                }
                loc_9feef4:
                if (x22 != x20) {
                    sub_5afa28(x22, (((((int32_t)x23) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x10) : (x20 + 1)), x21);
                }
                sub_9fcd34(this);
                loc_9fef70:
                sub_dd35c0(x20, /* sret_x8= */ &local_38);
                *(__int128*)(&local_60) = 0.0;
                *(__int128*)(&local_70) = 0.0;
                *(__int128*)(&local_50) = 0.0;
                if (x26 != x27) {
                    local_0 = (int64_t)(&vtable_MarketSchedulePromotionCache);
                    x20 = (int64_t)(&local_50);
                    x21 = (int64_t)(((char*)(&local_50) + 24));
                    x23 = 0xaaaaaaaaaaaaaaab;
                    x24 = (int64_t)((this + 280));
                    x28 = 0;
                    do {
                        x0 = (int64_t)(*(int64_t*)(x26));
                        if (x0 != 0) {
                            auto v24_1 = (((uint64_t)(((int32_t)(*(int32_t*)((char*)(x0) + 0x48)))) < (uint64_t)(0x7fffffff)) ? ((int32_t)(*(int32_t*)((char*)(x0) + 0x48))) : 0x7fffffff);
                            x8 = (int64_t)(this->ptr_118);
                            if ((uint64_t)((((int64_t)((this->ptr_120 - x8)) >> 3) * x23)) > (uint64_t)(x28)) {
                                x9 = (int64_t)((x8 + (x28 * 24)));
                                if (x21 != x9) {
                                    sub_a022a0(x21, *(int64_t*)(x9), *(int64_t*)((char*)((x8 + (x28 * 24))) + 0x8));
                                }
                            }
                            sub_1099d04(/* sret_x8= */ &local_20);
                            sub_9ff350(this, &local_20, 1, &local_50);
                            auto call_27_3 = sub_13d8028(*(int64_t*)(x26));
                            if (((call_27_3) & 1) != 0) {
                                x0 = (int64_t)(*(int64_t*)(&g_data_0x2571570));
                                if (x0 == 0) {
                                    auto call_29_1 = operator_new@plt(40);
                                    sub_109f36c(call_29_1);
                                    x0 = (int64_t)(*(int64_t*)(&g_data_0x2571570));
                                }
                                sub_1099814(x0, *(int64_t*)(x26), /* sret_x8= */ &local_8);
                                x0 = (int64_t)(*(int64_t*)(&g_data_0x25768f8));
                                if (x0 == 0) {
                                    auto call_31_1 = operator_new@plt(32);
                                    *(int64_t*)(&g_data_0x25768f8) = call_31_1;
                                    *(int64_t*)((char*)(call_31_1) + 0x10) = 0;
                                    *(int64_t*)((char*)(call_31_1) + 0x18) = 0;
                                    *(int64_t*)(call_31_1) = local_0;
                                    *(int64_t*)((char*)(call_31_1) + 0x8) = 0;
                                    x0 = (int64_t)(call_31_1);
                                }
                                sub_1409804(x0, &local_8);
                                sub_1099f60(&local_8);
                                sub_9ff350(this, &local_8, 0, &local_50);
                                x0 = (int64_t)(local_8);
                                if (x0 != 0) {
                                    operator_delete@plt(x0);
                                }
                            }
                            x8 = (int64_t)(this->ptr_118);
                            x22 = (int64_t)(this->ptr_120);
                            if ((uint64_t)((((int64_t)((x22 - x8)) >> 3) * x23)) > (uint64_t)(x28)) {
                                x0 = (int64_t)((x8 + (x28 * 24)));
                                if (x0 == x20) goto loc_9ff198;
                                sub_a022a0(x0, local_50, local_58);
                                goto loc_9ff198;
                            }
                            if (this->ptr_128 != x22) {
                                *(int64_t*)((char*)(x22) + 0x8) = 0;
                                *(int64_t*)((char*)(x22) + 0x10) = 0;
                                *(int64_t*)(x22) = 0;
                                x0 = (int64_t)((local_58 - local_50));
                                x20 = (int64_t)(x24);
                                if (x0 != 0) {
                                    x24 = (int64_t)(((int64_t)(x0) >> 3));
                                    if (((uint64_t)(x24) >> 61) != 0) goto loc_9ff278;
                                    auto call_40_1 = operator_new@plt(x0);
                                    *(int64_t*)(x22) = call_40_1;
                                    *(int64_t*)((char*)(x22) + 0x8) = call_40_1;
                                    *(int64_t*)((char*)(x22) + 0x10) = (call_40_1 + (x24 << 3));
                                    x1 = (int64_t)(local_50);
                                    x23 = (int64_t)(call_40_1);
                                    x24 = (int64_t)((local_58 - local_50));
                                    if ((local_58 - x1) >= 1) {
                                        memcpy@plt(x23, x1, x24);
                                        *(int64_t*)((char*)(x22) + 0x8) = (x23 + x24);
                                    }
                                }
                                this->ptr_120 = (this->ptr_120 + 24);
                                int64_t prev_x20_42 = x20;
                                x20 = (int64_t)(&local_50);
                                x24 = (int64_t)(prev_x20_42);
                                goto loc_9ff198;
                            }
                            sub_a0255c(x24, &local_50);
                            loc_9ff198:
                            if (x22 != x23) {
                                do {
                                    sub_81c4d8(*(int64_t*)(x22));
                                    x22 = (int64_t)((x22 + 8));
                                } while (x23 != x22);
                            }
                            local_84 = (int64_t)(((int32_t)((((int32_t)(local_84)) | ((int32_t)((local_50 != local_58)))))));
                            local_58 = (int64_t)(local_50);
                            x0 = (int64_t)(local_20);
                            x23 = 0xaaaaaaaaaaaaaaab;
                            if (x0 != 0) {
                                operator_delete@plt(x0);
                            }
                        }
                        x26 = (int64_t)((x26 + 8));
                        x28 = (int64_t)((x28 + 1));
                    } while (x26 != x27);
                }
                sub_9ff488(this);
                this->u8_1f0 = 1;
                x0 = (int64_t)(local_68);
                if (x0 != 0) {
                    local_70 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_50);
                if (x0 != 0) {
                    local_58 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_38);
                if (x0 != 0) {
                    auto call_55_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_55_1);
                }
            }
        }
        return x0;
        loc_9fef20:
        x21 = (int64_t)(this->ptr_148);
        x22 = (int64_t)(this->ptr_150);
        if (x21 != x22) {
            do {
                sub_81c4d8(*(int64_t*)(x21));
                x21 = (int64_t)((x21 + 0x8));
            } while (x22 != x21);
            x21 = (int64_t)(this->ptr_148);
        }
        this->ptr_150 = x21;
        x22 = (int64_t)(this->ptr_130);
        x23 = (int64_t)(this->ptr_138);
        if (x22 != x23) {
            do {
                sub_81c4d8(*(int64_t*)(x22));
                x22 = (int64_t)((x22 + 0x8));
            } while (x23 != x22);
            x22 = (int64_t)(this->ptr_130);
        }
        this->ptr_138 = x22;
        sub_9fcec4(this);
        goto loc_9fef70;
        loc_9ff278:
        throw_length_error_0x5ac8b8(x22);
        // 0x9fee1c..0x9ff350: 333 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 81 basic blocks (6 unwind)
    }

    // helper @ 0x9ff350 (312 bytes, 78 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9ff350(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x21) + 0x8) != *(int64_t*)(x21)) {
            if (((int32_t)(*(uint8_t*)((char*)(arg3) + 0x34))) != 0) {
                *(uint8_t*)((char*)(arg3) + 0x34) = 0;
                sub_9ff658(arg0);
            }
            auto call_3_1 = operator_new@plt(32);
            local_10 = (int64_t)(call_3_1);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
            *(__int128*)((char*)(call_3_1) + 0x9) = *(__int128*)((char*)("StorePanelsHorizontalList") + 0x9);
            *(__int128*)(call_3_1) = *(__int128*)("StorePanelsHorizontalList");
            *(uint8_t*)((char*)(call_3_1) + 0x19) = 0;
            auto call_3_2 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
            x0 = (int64_t)(call_3_2);
            x22 = (int64_t)(call_3_2);
            if (((local_0) & 1) != 0) {
                auto call_4_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_4_1);
            }
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x24 = (int64_t)(*(int64_t*)(arg1));
            if (x24 != x21) {
                do {
                    auto call_6_1 = sub_9ff7a0(x0, *(int64_t*)(x24), (((int32_t)x20) & 1), arg3, x22);
                    x0 = (int64_t)(call_6_1);
                    if ((((int32_t)x20) & 1) == 0) {
                        *(int32_t*)((char*)(arg3) + 0x30) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg3) + 0x30))) - 1)));
                        if (((int32_t)(*(int32_t*)((char*)(arg3) + 0x30))) < 2) goto loc_9ff440;
                    }
                    x24 = (int64_t)((x24 + 8));
                } while (x21 != x24);
            }
        }
        loc_9ff440:
        return x0;
        // 0x9ff350..0x9ff488: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x9ff488 (464 bytes, 116 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9ff488(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        local_20 = 0;
        local_30 = 0;
        auto call_0_1 = sub_9fe808(arg0, &local_20, /* sret_x8= */ sp);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(local_0);
        if (((x8) & 1) == 0) {
            if ((uint64_t)(((int32_t)x8)) >= (uint64_t)(2)) goto loc_9ff4e0;
            goto loc_9ff5c0;
        }
        auto call_3_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_3_1);
        if (x20 != 0) {
            loc_9ff4e0:
            local_0 = 0;
            local_10 = 0;
            auto call_4_1 = operator_new@plt(32);
            local_10 = (int64_t)(call_4_1);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
            *(__int128*)((char*)(call_4_1) + 0x9) = *(__int128*)((char*)("StorePanelsHorizontalList") + 0x9);
            *(__int128*)(call_4_1) = *(__int128*)("StorePanelsHorizontalList");
            *(uint8_t*)((char*)(call_4_1) + 0x19) = 0;
            auto call_4_2 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
            x20 = (int64_t)(call_4_2);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            auto call_6_1 = operator_new@plt(280);
            sub_81c094(call_6_1);
            *(int64_t*)((char*)(call_6_1) + 0x110) = 0;
            double fv6_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorMarketItemNavigationButton + 840)), 1, (&vtable_AdaptorMarketItemNavigationButton + 928));
            *(int64_t*)(call_6_1) = &vtable_AdaptorMarketItemNavigationButton;
            *(__int128*)((char*)(call_6_1) + 0xb8) = fv6_3;
            sub_12b06f8(call_6_1, x20);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x138));
            x21 = (int64_t)(call_6_1);
            if (x8 != *(int64_t*)((char*)(arg0) + 0x140)) {
                *(int64_t*)(x8) = x21;
                *(int64_t*)((char*)(arg0) + 0x138) = (*(int64_t*)((char*)(arg0) + 0x138) + 8);
            } else {
                sub_a02790((arg0 + 304), sp);
            }
            auto call_9_1 = sub_81c3a0(local_0);
            x0 = (int64_t)(call_9_1);
        }
        loc_9ff5c0:
        if (((local_20) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x9ff488..0x9ff658: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (3 unwind)
    }

    // helper @ 0x9ff658 (328 bytes, 82 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9ff658(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_0_1) + 0x9) = *(__int128*)((char*)("StorePanelsHorizontalList") + 0x9);
        *(__int128*)(call_0_1) = *(__int128*)("StorePanelsHorizontalList");
        *(uint8_t*)((char*)(call_0_1) + 0x19) = 0;
        auto call_0_2 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        x20 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_2_1 = operator_new@plt(280);
        sub_81c094();
        *(int64_t*)((char*)(call_2_1) + 0x110) = 0;
        double fv2_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorMarketItemSpacer + 840)), 1, (&vtable_AdaptorMarketItemSpacer + 928));
        *(int64_t*)(call_2_1) = &vtable_AdaptorMarketItemSpacer;
        *(__int128*)((char*)(call_2_1) + 0xb8) = fv2_3;
        sub_12b022c(call_2_1, x20);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x150));
        x21 = (int64_t)(call_2_1);
        if (x8 != *(int64_t*)((char*)(arg0) + 0x158)) {
            *(int64_t*)(x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x150) = (*(int64_t*)((char*)(arg0) + 0x150) + 8);
        } else {
            sub_a02cd0((arg0 + 328), sp);
        }
        auto call_5_1 = sub_81c3a0(local_0);
        x0 = (int64_t)(call_5_1);
        return x0;
        // 0x9ff658..0x9ff7a0: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x9ff7a0 (1624 bytes, 406 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9ff7a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0;
        x0 = (int64_t)(arg0);
        x22 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(arg1);
        if (x23 != 0) {
            sub_1064884(arg1, /* sret_x8= */ &local_a8);
            auto call_1_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_a8);
            if (((call_1_2) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_a8);
                if (x21 != 0) {
                    x21 = (int64_t)(*(int64_t*)(&g_data_0x2571570));
                    if (x21 == 0) {
                        auto call_8_1 = operator_new@plt(40);
                        sub_109f36c(call_8_1);
                        x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0x570));
                    }
                    x24 = (int64_t)RtWeakPtr_Resolve(&local_a8);
                    x24->vfunc_21(/* sret_x8= */ &local_38);
                    auto call_13_3 = sub_109aa68(x21, &local_38);
                    x24 = (int64_t)(call_13_3);
                    if (((local_38) & 1) != 0) {
                        operator_delete@plt(local_48);
                    }
                    RtWeakPtr_InitNull_0x14d90dc(&local_38);
                    *(double*)(&local_40) = simd_splat_imm(0xffffffff00000000);
                    local_48 = 0;
                    local_90 = 0;
                    local_78 = 0;
                    local_68 = 0;
                    local_60 = 0;
                    local_50 = 0;
                    RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_a8, /* sret_x8= */ ((char*)(&local_38) + 88));
                    local_40 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0xa0))));
                    auto call_15_3 = sub_109a5e0(arg1);
                    x8 = (int64_t)((arg1 + 8));
                    x21 = (int64_t)(((char*)(&local_38) + 48));
                    x26 = (int64_t)(&local_38);
                    x27 = (int64_t)(&local_38);
                    if (x21 != x8) {
                        auto v16_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : (x8 + 1));
                        auto v16_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
                        sub_5afa28(x21, v16_1, v16_2);
                    }
                    x0 = (int64_t)((x27 + 80));
                    if (x0 != (arg1 + 136)) {
                        sub_a028d4(x0, *(int64_t*)((char*)(arg1) + 0x88), (arg1 + 144));
                    }
                    x0 = (int64_t)((x26 + 24));
                    x8 = (int64_t)((x24 + 96));
                    if (x0 != x8) {
                        auto v20_1 = (((((int32_t)(*(uint8_t*)((char*)(x24) + 0x60))) & 1) != 0) ? *(int64_t*)((char*)(x24) + 0x70) : (x8 + 1));
                        auto v20_2 = (((((int32_t)(*(uint8_t*)((char*)(x24) + 0x60))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x24) + 0x60)) >> 1) : *(int64_t*)((char*)(x24) + 0x68));
                        sub_5afa28(x0, v20_1, v20_2);
                    }
                    x23 = (int64_t)RtWeakPtr_Resolve(&local_38);
                    x23->vfunc_22(/* sret_x8= */ &local_20);
                    x23 = (int64_t)(local_20);
                    if (((((x23) & 1) == 0) ? ((uint64_t)(x23) >> 1) : local_28) == 6) {
                        auto call_26_1 = memcmp@plt((((((int32_t)x23) & 1) == 0) ? (&local_20 | 1) : local_30), "bundle", 6);
                        x24 = (int64_t)((((int32_t)(call_26_1)) == 0));
                        if ((((int32_t)x23) & 1) != 0) goto loc_9ffaac;
                        goto loc_9ffab4;
                    }
                    x24 = 0;
                    if ((((int32_t)x23) & 1) != 0) {
                        loc_9ffaac:
                        operator_delete@plt(local_30);
                    }
                    loc_9ffab4:
                    x23 = (int64_t)RtWeakPtr_Resolve(&local_38);
                    auto vcall_34_2 = x23->vfunc_30();
                    auto v34_4 = ((((int32_t)x24) != 0) ? ((int32_t)((((((int32_t)x22) & 1) != 0) ? 3 : (3 + 1)))) : ((int32_t)((((((int32_t)x22) & 1) != 0) ? 2 : ((int32_t)((((int32_t)(((int32_t)(vcall_34_2)))) & 1)))))));
                    local_48 = (int64_t)(((int32_t)(v34_4)));
                    auto call_34_5 = sub_9ffdf8(arg3, &local_38);
                    local_a0 = (int64_t)(call_34_5);
                    if (call_34_5 != 0) {
                        auto call_35_1 = sub_81c668();
                        arg4->vfunc_11(call_35_1);
                        sub_12a8bd4(local_a0, arg4, &local_38);
                        sub_12a9138(local_a0);
                    } else {
                        if (((int32_t)x24) != 0) {
                            auto call_37_1 = operator_new@plt(528);
                            sub_12a862c(call_37_1);
                            *(int64_t*)((char*)(call_37_1) + 0x208) = 0;
                            *(int64_t*)((char*)(call_37_1) + 0x1f8) = 0;
                            *(int64_t*)((char*)(call_37_1) + 0x200) = 0;
                            double fv37_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorMarketItemBundle + 888)), 1, (&vtable_AdaptorMarketItemBundle + 976));
                            *(int64_t*)(call_37_1) = &vtable_AdaptorMarketItemBundle;
                            *(__int128*)((char*)(call_37_1) + 0xb8) = fv37_3;
                            x22 = (int64_t)(call_37_1);
                        } else {
                            auto call_38_1 = operator_new@plt(0x1f8);
                            sub_12a862c(call_38_1);
                            x22 = (int64_t)(call_38_1);
                        }
                        local_a0 = (int64_t)(x22);
                        sub_12a8bd4(x22, arg4, &local_38);
                        sub_81c3a0(local_a0);
                    }
                    x8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
                    if (x8 != *(int64_t*)((char*)(arg3) + 0x10)) {
                        *(int64_t*)(x8) = local_a0;
                        *(int64_t*)((char*)(arg3) + 0x8) = (*(int64_t*)((char*)(arg3) + 0x8) + 8);
                    } else {
                        sub_a02b8c(arg3, &local_a0);
                    }
                    sub_8685c8(((char*)(&local_38) + 80), local_90, /* sret_x8= */ &local_38);
                    if (((local_68) & 1) != 0) {
                        operator_delete@plt(local_78);
                    }
                    if (((local_50) & 1) != 0) {
                        operator_delete@plt(local_60);
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_38);
                }
            }
            auto call_48_1 = RtWeakPtr_Reset_0x14d9154(&local_a8);
            x0 = (int64_t)(call_48_1);
        }
        return x0;
        // 0x9ff7a0..0x9ffdf8: 406 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 83 basic blocks (15 unwind)
    }

    // helper @ 0x9fff44 (524 bytes, 131 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    auto sub_9fff44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0;
        auto vcall_0_1 = this->vfunc_104() /* AdaptorMarket::vfunc_104 */;
        x0 = (int64_t)(vcall_0_1);
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_dd34c4((this + 528));
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                sub_dd35c0(/* sret_x8= */ &local_30);
                x0 = (int64_t)(local_30);
                if (local_38 != x0) goto loc_9fffd0;
                loc_9fff9c: // loop header
                if (x0 != 0) {
                    local_38 = (int64_t)(x0);
                    auto call_4_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_4_1);
                }
            }
        }
        return x0;
        loc_9fffd0:
        x8 = (int64_t)(this->ptr_118);
        x22 = 0;
        x23 = 0xaaaaaaaaaaaaaaab;
        x24 = 24;
        do {
            if ((uint64_t)((((int64_t)((this->ptr_120 - x8)) >> 3) * x23)) > (uint64_t)(x22)) {
                x9 = (int64_t)(*(int64_t*)((x8 + (x22 * x24))));
                if (*(int64_t*)((char*)((x8 + (x22 * x24))) + 0x8) != x9) {
                    sub_14cfa34((*(int64_t*)((char*)(x0) + (x22 << 3)) + 24), /* sret_x8= */ sp);
                    sub_14a2e4c(sp, /* sret_x8= */ &local_18);
                    sub_12ae070(*(int64_t*)(x9), &local_18, *(uint8_t*)((char*)(*(int64_t*)((char*)(local_30) + (x22 << 3))) + 0x4c));
                    if (((local_18) & 1) != 0) {
                        operator_delete@plt(local_28);
                    }
                    if (((local_0) & 1) != 0) {
                        operator_delete@plt(local_10);
                    }
                    x8 = (int64_t)(this->ptr_118);
                }
            }
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)((x8 + (x22 * x24))) + 0x8) - *(int64_t*)((x8 + (x22 * x24))))) >> 3)) >= (uint64_t)(2)) {
                x20 = 1;
                do {
                    sub_12ae1a8(*(int64_t*)((char*)(*(int64_t*)((char*)(x8) + (x22 * x24))) + (x20 << 3)));
                    auto v17_2 = ((int64_t)((*(int64_t*)((char*)((this->ptr_118 + (x22 * x24))) + 0x8) - *(int64_t*)((this->ptr_118 + (x22 * x24))))) >> 3);
                    x8 = (int64_t)(this->ptr_118);
                    x20 = (int64_t)((x20 + 1));
                } while ((uint64_t)(v17_2) > (uint64_t)(x20));
            }
            x0 = (int64_t)(local_30);
            x22 = (int64_t)((x22 + 1));
        } while ((uint64_t)(((int64_t)((local_38 - x0)) >> 3)) > (uint64_t)(x22));
        goto loc_9fff9c;
        // 0x9fff44..0xa00150: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (3 unwind)
    }

    // helper @ 0xa00f84 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    auto sub_a00f84(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_198)) != 0) {
            x0 = (int64_t)(this->ptr_1a0);
            if (x0 != 0) {
                auto vcall_2_1 = x0->vfunc_21();
                if (((vcall_2_1) & 1) != 0) {
                    ((RtObject*)(this->ptr_1a0))->vfunc_13(arg1);
                }
            }
            x0 = (int64_t)(this->ptr_1a8);
            if (x0 != 0) {
                auto vcall_5_1 = x0->vfunc_21();
                if (((vcall_5_1) & 1) != 0) {
                    ((RtObject*)(this->ptr_1a8))->vfunc_13(arg1);
                }
            }
            x0 = (int64_t)(this->ptr_1b0);
            if (x0 != 0) {
                auto vcall_8_1 = x0->vfunc_21();
                if (((vcall_8_1) & 1) != 0) {
                    ((RtObject*)(this->ptr_1b0))->vfunc_13(arg1);
                }
            }
            x0 = (int64_t)(this->ptr_1b8);
            if (x0 != 0) {
                auto vcall_11_1 = x0->vfunc_21();
                x0 = (int64_t)(vcall_11_1);
                if (((x0) & 1) != 0) {
                    return ((RtObject*)(this->ptr_1b8))->vfunc_13(arg1);
                }
            }
        }
        return x0;
        // 0xa00f84..0xa01064: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xa01064 (220 bytes, 55 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    auto sub_a01064(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double d0 = 0.0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_198)) != 0) {
            if (this->ptr_1c0 != 0) {
                sub_154e9ac(arg1);
                d0 = (double)(simd_scvtf_2s(*(double*)((char*)(this->ptr_1c0) + 0x44))); // 0xa0109c
                double fv2_2 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1)));
                *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0));
                *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1));
                ((RtObject*)(this->ptr_1c0))->vfunc_37(arg1, fv2_2, *(double*)((char*)(arg1) + 0x10));
                auto call_2_4 = sub_154eb48(arg1);
                x0 = (int64_t)(call_2_4);
            }
            if (this->ptr_1c8 != 0) {
                sub_154e9ac(arg1);
                d0 = (double)(simd_scvtf_2s(*(double*)((char*)(this->ptr_1c8) + 0x44))); // 0xa010dc
                double fv4_2 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1)));
                *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0));
                *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1));
                ((RtObject*)(this->ptr_1c8))->vfunc_37(arg1, fv4_2, *(double*)((char*)(arg1) + 0x10));
                auto call_4_4 = sub_154eb48(arg1);
                x0 = (int64_t)(call_4_4);
            }
        }
        return x0;
        // 0xa01064..0xa01140: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (3 unwind)
    }

    // helper @ 0xa01458 (228 bytes, 57 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    auto sub_a01458(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->i32_178);
        if (((int32_t)(x0->i32_178)) != 3) {
            if (((int32_t)x8) != 2) {
                loc_a01514:
                return x0;
            }
            x21 = (int64_t)(this->ptr_180);
            x22 = (int64_t)(this->ptr_188);
            if (x21 == x22) goto loc_a01514;
            do {
                ((RtObject*)(*(int64_t*)(x21)))->vfunc_15();
                auto call_3_2 = sub_13dd678(*(int64_t*)(x21));
                x0 = (int64_t)(call_3_2);
                x21 = (int64_t)((x21 + 0x8));
                if (((x0) & 1) != 0) goto loc_a014f0;
            } while (x22 != x21);
            goto loc_a01514;
        }
        x21 = (int64_t)(this->ptr_180);
        x22 = (int64_t)(this->ptr_188);
        if (x21 != x22) {
            do {
                ((RtObject*)(*(int64_t*)(x21)))->vfunc_15();
                auto call_7_2 = sub_13dd678(*(int64_t*)(x21));
                x0 = (int64_t)(call_7_2);
                x21 = (int64_t)((x21 + 0x8));
                if (((x0) & 1) != 0) goto loc_a01524;
            } while (x22 != x21);
        }
        goto loc_a01514;
        loc_a014f0:
        this->i32_178 = 3;
        x20 = (int64_t)(this->ptr_180);
        x21 = (int64_t)(this->ptr_188);
        if (x20 != x21) {
            do {
                auto call_11_1 = sub_13dda1c(*(int64_t*)(x20));
                x0 = (int64_t)(call_11_1);
                x20 = (int64_t)((x20 + 0x8));
            } while (x21 != x20);
        }
        goto loc_a01514;
        loc_a01524:
        return sub_9fd4c8(this, 4);
        // 0xa01458..0xa0153c: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xa01ef4 (792 bytes, 198 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a01ef4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(arg0);
        auto call_0_2 = RtWeakPtr_CopyAssign_0x14d920c(arg0, arg1);
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) + 0x8);
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x10) = 0;
        *(int32_t*)((char*)((arg0 + 0x18)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)));
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)((arg1 + 0x18));
        x20 = (int64_t)((arg0 + 0x18));
        x22 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_a0219c;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x24 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_a01fc0;
                goto loc_a01fd0;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x20) = x21;
            *(int64_t*)((char*)(arg0) + 0x28) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_a01fc0:
            auto call_7_1 = memcpy@plt(x24, x23, x21);
            x0 = (int64_t)(call_7_1);
            loc_a01fd0:
            *(uint8_t*)((char*)(x24) + x21) = 0;
        }
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x30));
        x21 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_a021a4;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x21 + 0x1));
                if (x23 != 0) goto loc_a0204c;
                goto loc_a0205c;
            }
            auto call_15_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x38) = x23;
            *(int64_t*)((char*)(arg0) + 0x40) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_15_1);
            loc_a0204c:
            auto call_16_1 = memcpy@plt(x25, x24, x23);
            x0 = (int64_t)(call_16_1);
            loc_a0205c:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)((arg0 + 0x58)) = 0;
        *(int64_t*)((char*)((arg0 + 0x58)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x58)) - 0x10) = *(int64_t*)((char*)(arg1) + 0x48);
        *(int64_t*)((char*)((arg0 + 0x58)) - 0x8) = (arg0 + 0x58);
        x23 = (int64_t)((arg0 + 0x58));
        x26 = (int64_t)((arg1 + 88));
        x28 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
        if (x28 != x26) {
            x22 = (int64_t)((x23 - 8));
            loc_a02088: // loop header
            auto call_20_1 = sub_8683ec(x22, x23, &local_10, &local_8, (x28 + 28));
            x0 = (int64_t)(call_20_1);
            x24 = (int64_t)(call_20_1);
            x25 = (int64_t)((x28 + 28));
            if (*(int64_t*)(x0) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
                if (x8 != 0) goto loc_a02114;
                goto loc_a02124;
            }
            auto call_23_1 = operator_new@plt(32);
            *(int64_t*)(call_23_1) = 0;
            *(int64_t*)((char*)(call_23_1) + 0x8) = 0;
            *(int32_t*)((char*)(call_23_1) + 0x1c) = ((int32_t)(*(int32_t*)(x25)));
            *(int64_t*)((char*)(call_23_1) + 0x10) = local_10;
            *(int64_t*)(x24) = call_23_1;
            x8 = (int64_t)(call_23_1);
            x9 = (int64_t)(*(int64_t*)(*(int64_t*)(x22)));
            if (x9 != 0) {
                *(int64_t*)(x22) = x9;
                x8 = (int64_t)(*(int64_t*)(x24));
            }
            auto call_25_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x58), x8);
            *(int64_t*)((char*)(arg0) + 0x60) = (*(int64_t*)((char*)(arg0) + 0x60) + 1);
            x0 = (int64_t)(call_25_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
            if (x8 != 0) {
                loc_a02114: // loop header
                int64_t prev_x8_26 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x28 = (int64_t)(prev_x8_26);
                if (x28 != 0) goto loc_a02114;
                goto loc_a02150;
            }
            loc_a02124:
            x8 = (int64_t)((x28 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x28 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x28) {
                do {
                    bool cond_29 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_29 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x28 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_29) + 0x10)));
                } while (cond_29);
                loc_a02150:
                if (x28 != x26) goto loc_a02088;
                goto loc_a02168;
            }
            x28 = (int64_t)(x9);
            if (x28 != x26) goto loc_a02088;
        }
        loc_a02168:
        return x0;
        loc_a0219c:
        throw_length_error_0x5ac64c(arg0);
        loc_a021a4:
        throw_length_error_0x5ac64c(x21);
        // 0xa01ef4..0xa0220c: 198 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 46 basic blocks (4 unwind)
    }

    // helper @ 0xa022a0 (344 bytes, 86 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a022a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg2 - arg1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(arg2);
        x25 = (int64_t)(((int64_t)((arg2 - arg1)) >> 3));
        if ((uint64_t)(((int64_t)((x23 - x20)) >> 3)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            if (((uint64_t)(x25) >> 61) == 0) {
                if ((uint64_t)(((int64_t)(x8) >> 3)) > (uint64_t)(0xffffffffffffffe)) goto loc_a023a0;
                x8 = (int64_t)(((int64_t)(x8) >> 2));
                if ((uint64_t)(x8) < (uint64_t)(x25)) goto loc_a023a4;
                x25 = (int64_t)(x8);
                if (((uint64_t)(x25) >> 61) == 0) goto loc_a023a4;
            }
            throw_length_error_0x5ac8b8(arg0);
        }
        auto v8_1 = (((uint64_t)(x25) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x21 = (int64_t)(v8_1);
        x24 = (int64_t)((v8_1 - arg1));
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3));
        if ((x21 - arg1) != 0) {
            auto call_9_1 = memmove@plt(x22, arg1, x24);
            x0 = (int64_t)(call_9_1);
        }
        if ((uint64_t)(x25) > (uint64_t)(x26)) {
            x20 = (int64_t)((arg2 - x21));
            if (x20 < 1) {
                loc_a023e0:
                return x0;
            }
            auto call_12_1 = memcpy@plt(*(int64_t*)((char*)(arg0) + 0x8), x21, x20);
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + x20));
            goto loc_a023dc;
        }
        x8 = (int64_t)((x22 + (((int64_t)(x24) >> 3) << 3)));
        loc_a023dc:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_a023e0;
        loc_a023a0:
        x25 = 0x1fffffffffffffff;
        loc_a023a4:
        auto call_15_1 = operator_new@plt((x25 << 3));
        *(int64_t*)(arg0) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_15_1 + (x25 << 3));
        x0 = (int64_t)(call_15_1);
        x22 = (int64_t)(call_15_1);
        if (x21 >= 1) {
            auto call_16_1 = memcpy@plt(x22, arg1, x21);
            x0 = (int64_t)(call_16_1);
            x8 = (int64_t)((x22 + x21));
            goto loc_a023dc;
        }
        goto loc_a023e0;
        // 0xa022a0..0xa023f8: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0xa0255c (564 bytes, 141 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a0255c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(arg0);
        x23 = (int64_t)(arg1);
        x25 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x28 = 0xaaaaaaaaaaaaaaa;
        if ((uint64_t)(((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) * x9) + 1)) <= (uint64_t)(x28)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x19)) >> 3) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0x555555555555554)) {
                x28 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x28 == 0) goto loc_a02744;
            }
            auto call_3_1 = operator_new@plt(((x28 + (x28 << 1)) << 3));
            x0 = (int64_t)(call_3_1);
            x22 = (int64_t)(call_3_1);
            loc_a025f4: // loop header
            *(int64_t*)((char*)((x22 + (x25 * 24))) + 0x8) = 0;
            *(int64_t*)((char*)((x22 + (x25 * 24))) + 0x10) = 0;
            *(int64_t*)((x22 + (x25 * 24))) = 0;
            x21 = (int64_t)((x22 + (x25 * 24)));
            x23 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
            x24 = (int64_t)(*(int64_t*)(arg1));
            if (x23 != 0) {
                x27 = (int64_t)(((int64_t)(x23) >> 3));
                if (((uint64_t)(x27) >> 61) != 0) goto loc_a02754;
                auto call_6_1 = operator_new@plt(x23);
                *(int64_t*)(((x22 + (local_8 * 24)) + 0x8)) = call_6_1;
                *(int64_t*)(x21) = call_6_1;
                *(int64_t*)((char*)(((x22 + (local_8 * 24)) + 0x8)) + 0x8) = (call_6_1 + (x27 << 3));
                x0 = (int64_t)(call_6_1);
                x25 = (int64_t)(call_6_1);
                x27 = (int64_t)(((x22 + (local_8 * 24)) + 0x8));
                if (x23 >= 1) {
                    auto call_7_1 = memcpy@plt(x25, x24, x23);
                    *(int64_t*)(x27) = (x25 + x23);
                    x0 = (int64_t)(call_7_1);
                }
            }
            x8 = (int64_t)((x22 + (x28 * 24)));
            x9 = (int64_t)((x21 + 24));
            if (x26 != x19) {
                x10 = 0;
                x11 = (int64_t)((x19 - x26));
                do {
                    *(int64_t*)((char*)((x21 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x21 + x10)) - 0x8) = 0;
                    *(int64_t*)((char*)((x21 + x10)) - 0x18) = 0;
                    *(__int128*)((char*)((x21 + x10)) - 0x18) = *(__int128*)((char*)((x26 + x10)) - 0x18);
                    *(int64_t*)((char*)((x21 + x10)) - 0x8) = *(int64_t*)((char*)((x26 + x10)) - 0x8);
                    *(int64_t*)((char*)((x26 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x26 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x26 + x10)) - 0x8) = 0;
                    x10 = (int64_t)((x10 - 24));
                } while (x11 != x10);
                *(int64_t*)(arg0) = (x21 + x10);
                *(int64_t*)((char*)(arg0) + 0x8) = x9;
                *(int64_t*)((char*)(arg0) + 0x10) = x8;
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x19 = (int64_t)(*(int64_t*)(arg0));
                if (x11 != x19) {
                    x20 = (int64_t)(x11);
                    do {
                        x0 = (int64_t)(*(int64_t*)((x20 - 0x18)));
                        x20 = (int64_t)((x20 - 0x18));
                        if (x0 != 0) {
                            *(int64_t*)((char*)(x11) - 0x10) = x0;
                            auto call_14_1 = operator_delete@plt(x0);
                            x0 = (int64_t)(call_14_1);
                        }
                        x11 = (int64_t)(x20);
                    } while (x19 != x11);
                }
                if (x19 == 0) {
                    loc_a02724:
                    return x0;
                }
                loc_a026f4: // loop header
                return operator_delete@plt(x19);
            }
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x19 != 0) goto loc_a026f4;
            goto loc_a02724;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_a02744:
        x22 = 0;
        goto loc_a025f4;
        loc_a02754:
        throw_length_error_0x5ac8b8(x21);
        // 0xa0255c..0xa02790: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0xa02790 (324 bytes, 81 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a02790(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_a028b0;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_a0283c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_a0283c:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_a02848: // loop header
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
        loc_a028b0:
        x23 = 0;
        goto loc_a02848;
        // 0xa02790..0xa028d4: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xa28e84 (104 bytes, 26 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a28e84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577180));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2577180) = call_1_1;
            auto call_1_2 = sub_7cbc14();
            call_1_1->vfunc_8("ZenGardenPopAnimEntity", call_1_2, g_data_0xa28f54);
            sub_a28fe0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577180));
        }
        return x0;
        // 0xa28e84..0xa28eec: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa3a864 (336 bytes, 84 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3a864(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_30 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 600), /* sret_x8= */ &local_30);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x248));
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x21 = (int64_t)(call_2_1);
                goto loc_a3a8d8;
            }
        }
        x21 = 0;
        loc_a3a8d8:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        sub_63773c(&local_30, x21, *(int32_t*)((char*)(arg0) + 0x250));
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 608));
        sub_63773c(&local_8, x21, *(int32_t*)((char*)(arg0) + 0x250));
        auto call_8_3 = sub_12ba628(x19, &local_30, &local_8);
        x0 = (int64_t)(call_8_3);
        return x0;
        // 0xa3a864..0xa3a9b4: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xa3a9c4 (340 bytes, 85 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3a9c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0;
        local_34 = 0;
        local_30 = 0;
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x4c))); // 0xa3a9f4
        *(float*)(&local_2c) = s0;
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x50))); // 0xa3aa00
        *(float*)(&local_28) = s0;
        auto call_0_1 = sub_6b0520(arg0);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (arg0 + 600));
        sub_a3ab1c(arg0, ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x324))), &local_20, &local_2c, &local_28, &local_34, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x248)))->vfunc_52(((int32_t)(*(float*)(&local_34))), ((int32_t)(*(float*)(&local_30))), ((int32_t)(*(float*)(&local_2c))), ((int32_t)(*(float*)(&local_28))), *(float*)(&local_34), *(float*)(&local_30), *(float*)(&local_2c), *(float*)(&local_28));
        auto call_0_7 = sub_6b0520(arg0);
        sub_5b3490((call_0_7 + 560), /* sret_x8= */ &local_10);
        d0 = (double)(simd_add_4s(*(__int128*)(&local_10), *(__int128*)((arg0 + 616)))); // 0xa3aa9c
        *(__int128*)(&local_10) = d0;
        auto v0_9 = (((int32_t)(std::bit_cast<uint32_t>(simd_lane_f32(d0, 3)))) + ((int32_t)(std::bit_cast<uint32_t>(simd_lane_f32(d0, 1)))));
        auto v0_10 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)((((int32_t)(std::bit_cast<uint32_t>(simd_lane_f32(d0, 2)))) + ((int32_t)(std::bit_cast<uint32_t>(d0)))))));
        *(double*)(&local_0) = d0;
        auto call_0_11 = sub_12ba960(*(int64_t*)((char*)(arg0) + 0x248), sp, d0, *(__int128*)((arg0 + 616)));
        x0 = (int64_t)(call_0_11);
        return x0;
        // 0xa3a9c4..0xa3ab18: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xa3e2d8 (88 bytes, 22 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3e2d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        sub_a3e330(arg0);
        auto vcall_0_2 = arg0->vfunc_53();
        if (((vcall_0_2) & 1) != 0) {
            sub_13f7a84(arg0);
            x8 = 1;
        } else {
            sub_13f7ae4(arg0);
            x8 = 0;
        }
        *(uint8_t*)((char*)(arg0) + 0x209) = ((int32_t)x8);
        return sub_a3e444(arg0);
        // 0xa3e2d8..0xa3e330: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xcad11c (752 bytes, 188 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cad11c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0;
        *(int32_t*)((char*)(arg0) + 0x13d0) = ((int32_t)(arg3));
        auto call_0_1 = sub_75c2b8(arg0);
        auto call_0_2 = operator_new@plt(32);
        local_40 = (int64_t)(call_0_2);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_0_2) + 0x9) = *(__int128*)((char*)("ShowWorldMapInterstitials") + 0x9);
        *(__int128*)(call_0_2) = *(__int128*)("ShowWorldMapInterstitials");
        *(uint8_t*)((char*)(call_0_2) + 0x19) = 0;
        auto call_0_3 = sub_75c7c0(call_0_1, &local_30);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(((int32_t)(call_0_3)));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_18 = 0;
        local_28 = 0;
        local_18 = 10;
        sub_1430728(&local_18, /* sret_x8= */ &local_30);
        x24 = (int64_t)(local_30);
        if (((local_50) & 1) == 0) {
            if (((local_38) & 1) != 0) goto loc_cad260;
            loc_cad1f4: // loop header
            if (((local_18) & 1) != 0) {
                loc_cad1fc: // loop header
                operator_delete@plt(local_28);
            }
            loc_cad204: // loop header
            local_0 = 0;
            local_10 = 0;
            local_0 = 10;
            sub_1431320(sp, /* sret_x8= */ &local_30);
            x25 = (int64_t)(local_30);
            if (((local_38) & 1) != 0) goto loc_cad274;
            if (((local_0) & 1) != 0) goto loc_cad284;
            loc_cad248: // loop header
            if ((((int32_t)x22) & 1) != 0) goto loc_cad290;
            goto loc_cad340;
        }
        operator_delete@plt(local_60);
        if (((local_38) & 1) == 0) goto loc_cad1f4;
        loc_cad260:
        operator_delete@plt(local_48);
        if (((local_18) & 1) != 0) goto loc_cad1fc;
        goto loc_cad204;
        loc_cad274:
        operator_delete@plt(local_48);
        if (((local_0) & 1) == 0) goto loc_cad248;
        loc_cad284:
        operator_delete@plt(local_10);
        if ((((int32_t)x22) & 1) != 0) {
            loc_cad290:
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b0));
            x22 = 0x2593760;
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x10c))) != 0) {
                loc_cad2a8: // loop header
                if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
                    auto call_17_1 = operator_new@plt(64);
                    *(int64_t*)(call_17_1) = &vtable_CheatManager;
                    *(int64_t*)((call_17_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(call_17_1) + 0x8) = (call_17_1 + 0x10);
                    *(int64_t*)((call_17_1 + 0x28)) = 0;
                    *(int64_t*)((char*)(x26) + 0xd0) = call_17_1;
                    *(int32_t*)((char*)(call_17_1) + 0x38) = 1;
                    *(int64_t*)((char*)(call_17_1) + 0x30) = 0;
                    *(int64_t*)((char*)(call_17_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_17_1) + 0x20) = (call_17_1 + 0x28);
                    *(uint8_t*)((char*)(call_17_1) + 0x3c) = 0;
                }
                if ((((int32_t)((((int32_t)((((int32_t)x25) | ((int32_t)x24)))) | ((int32_t)(*(uint8_t*)((char*)(arg0) + 5063)))))) & 255) != 0) goto loc_cad340;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9b0));
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x10c))) == 0) goto loc_cad388;
                loc_cad320: // loop header
                goto loc_cad3a4;
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x238));
            if (x0 != 0) {
                auto vcall_22_1 = x0->vfunc_3();
                if (((vcall_22_1) & 1) != 0) goto loc_cad2a8;
            }
        }
        loc_cad340:
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        loc_cad358: // loop header
        auto call_24_1 = sub_665140();
        x0 = (int64_t)(call_24_1);
        return x0;
        loc_cad388:
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x238));
        if (x0 != 0) {
            auto vcall_27_1 = x0->vfunc_3();
            if (((vcall_27_1) & 1) != 0) goto loc_cad320;
        }
        loc_cad3a4:
        *(int32_t*)((char*)(arg0) + 0x12d0) = 11;
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        goto loc_cad358;
        // 0xcad11c..0xcad40c: 188 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 38 basic blocks (3 unwind)
    }

    // helper @ 0xcadbf0 (296 bytes, 74 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cadbf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x12c4));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(((int32_t)((((int32_t)(x8)) - 17)))) <= (uint64_t)(1)) {
            *(int32_t*)((char*)(arg0) + 0x12c4) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x12d0)));
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x12d0));
        }
        if (((int32_t)x8) != 11) {
            if (((int32_t)x8) != -1) goto loc_cadcb0;
        }
        auto call_4_1 = operator_new@plt(64);
        local_10 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"A") /* rodata 0x1be7900: i32x4={65, 0, 61, 0} */;
        *(__int128*)((char*)(call_4_1) + 0x2d) = *(__int128*)((char*)("[#43966] GameStateMgr::ReturnToLastState - Showing world map.") + 0x2d);
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("[#43966] GameStateMgr::ReturnToLastState - Showing world map.") + 0x10);
        *(__int128*)((char*)(call_4_1) + 0x20) = *(__int128*)((char*)("[#43966] GameStateMgr::ReturnToLastState - Showing world map.") + 0x20);
        *(__int128*)(call_4_1) = *(__int128*)("[#43966] GameStateMgr::ReturnToLastState - Showing world map.");
        *(uint8_t*)((char*)(call_4_1) + 0x3d) = 0;
        sub_1687d10(sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_6_1 = sub_cad11c(arg0, ((int32_t)x21), ((int32_t)x20), 0);
        x0 = (int64_t)(call_6_1);
        loc_cadcd4:
        return x0;
        loc_cadcb0:
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        auto call_7_1 = sub_665140(*(int64_t*)((char*)(arg0) + 0x8), ((int32_t)x8), ((int32_t)x21), ((int32_t)x20));
        *(int32_t*)((char*)(arg0) + 0x12c4) = -1;
        x0 = (int64_t)(call_7_1);
        goto loc_cadcd4;
        // 0xcadbf0..0xcadd18: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xce4db4 (20 bytes, 5 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4db4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf0);
        // 0xce4db4..0xce4dc8: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce6d84 (76 bytes, 19 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce6d84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72();
        *(__int128*)((char*)(sret_x8) + 0x10) = *(__int128*)((char*)(vcall_0_1) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(vcall_0_1);
        *(__int128*)((char*)(sret_x8) + 0x20) = *(__int128*)((char*)(vcall_0_1) + 0x20);
        return vcall_0_1;
        // 0xce6d84..0xce6dd0: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xdd29e4 (460 bytes, 115 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd29e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        auto call_2_2 = sub_14d8934(call_2_1, "M");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        sub_dd2bb0(x19, 45, &local_8, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_8);
        return x19;
        // 0xdd29e4..0xdd2bb0: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0xdd2bb0 (280 bytes, 70 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd2bb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, ((int32_t)(*(int32_t*)(arg2))));
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d896c(call_0_3, ((int32_t)(*(int32_t*)(arg2))));
        local_8 = (int64_t)(call_0_4);
        sub_11bedc4(arg0, ((int32_t)(((int32_t)(arg1)))), sp, /* sret_x8= */ &local_10);
        auto call_0_6 = sub_14d8788();
        sub_14d89ec(call_0_6, local_0);
        local_8 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0xdd2bb0..0xdd2cc8: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0xdd2f60 (204 bytes, 51 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd2f60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_dd29e4(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x40));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x48));
        if (x19 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)(v1_1);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x19)) >> 1) : *(int64_t*)((char*)(x19) + 0x8));
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x19)) >> 1));
                x9 = (int64_t)(*(uint8_t*)(x19));
                if (v2_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0x10) : (x19 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x20 == 0) {
                            loc_dd3018:
                            return x19;
                        }
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x19 + x9)) + 0x1))) != ((int32_t)(*(uint8_t*)((char*)(x21) + x9)))) goto loc_dd3008;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_dd3018;
                    }
                    if (x20 == 0) goto loc_dd3018;
                    auto call_10_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_10_1)) == 0) goto loc_dd3018;
                }
                loc_dd3008:
                x19 = (int64_t)((x19 + 48));
            } while (x19 != x22);
        }
        x19 = 0;
        goto loc_dd3018;
        // 0xdd2f60..0xdd302c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xdd302c (204 bytes, 51 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd302c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_dd29e4(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x58));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x60));
        if (x19 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)(v1_1);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x19)) >> 1) : *(int64_t*)((char*)(x19) + 0x8));
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x19)) >> 1));
                x9 = (int64_t)(*(uint8_t*)(x19));
                if (v2_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0x10) : (x19 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x20 == 0) {
                            loc_dd30e4:
                            return x19;
                        }
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x19 + x9)) + 0x1))) != ((int32_t)(*(uint8_t*)((char*)(x21) + x9)))) goto loc_dd30d4;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_dd30e4;
                    }
                    if (x20 == 0) goto loc_dd30e4;
                    auto call_10_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_10_1)) == 0) goto loc_dd30e4;
                }
                loc_dd30d4:
                x19 = (int64_t)((x19 + 120));
            } while (x19 != x22);
        }
        x19 = 0;
        goto loc_dd30e4;
        // 0xdd302c..0xdd30f8: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xdd30f8 (204 bytes, 51 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd30f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_dd29e4(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x70));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x78));
        if (x19 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)(v1_1);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x19)) >> 1) : *(int64_t*)((char*)(x19) + 0x8));
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x19)) >> 1));
                x9 = (int64_t)(*(uint8_t*)(x19));
                if (v2_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0x10) : (x19 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x20 == 0) {
                            loc_dd31b0:
                            return x19;
                        }
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x19 + x9)) + 0x1))) != ((int32_t)(*(uint8_t*)((char*)(x21) + x9)))) goto loc_dd31a0;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_dd31b0;
                    }
                    if (x20 == 0) goto loc_dd31b0;
                    auto call_10_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_10_1)) == 0) goto loc_dd31b0;
                }
                loc_dd31a0:
                x19 = (int64_t)((x19 + 104));
            } while (x19 != x22);
        }
        x19 = 0;
        goto loc_dd31b0;
        // 0xdd30f8..0xdd31c4: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xdd3290 (252 bytes, 63 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd3290(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        if (*(int64_t*)((char*)(x0) + 0x38) == *(int64_t*)((char*)(x0) + 0x40)) {
        } else {
            loc_dd32dc:
            auto call_3_1 = sub_dd2f60(x20);
            x0 = (int64_t)(call_3_1);
            if (x0 == 0) goto loc_dd32d0;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
            x24 = (int64_t)(*(int64_t*)((char*)(x0) + 0x20));
            if (x21 == x24) goto loc_dd32d0;
            do {
                auto call_5_1 = sub_dd302c(x21);
                x0 = (int64_t)(call_5_1);
                if (x0 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                    if (x8 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                        *(int64_t*)(x8) = x0;
                        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                    } else {
                        auto call_8_1 = sub_dd6658(sret_x8, sp);
                        x0 = (int64_t)(call_8_1);
                    }
                }
                x21 = (int64_t)((x21 + 24));
            } while (x24 != x21);
            goto loc_dd32d0;
        }
        do {
            return x0;
            loc_dd32d0: // loop header
            x20 = (int64_t)((x20 + 24));
        } while (x20 == x23);
        goto loc_dd32dc;
        // 0xdd3290..0xdd338c: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0xdd338c (312 bytes, 78 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd338c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = sub_dd3290(/* sret_x8= */ &local_10);
        x0 = (int64_t)(call_0_1);
        if (x20 != x23) {
            do {
                x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x60));
                x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x68));
                if (x21 != x24) {
                    do {
                        auto call_2_1 = sub_dd30f8(x21);
                        local_8 = (int64_t)(call_2_1);
                        x0 = (int64_t)(call_2_1);
                        if (x0 != 0) {
                            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                            if (x8 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                                *(int64_t*)(x8) = x0;
                                *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                            } else {
                                auto call_5_1 = sub_dd679c(sret_x8, &local_8);
                                x0 = (int64_t)(call_5_1);
                            }
                        }
                        x21 = (int64_t)((x21 + 24));
                    } while (x24 != x21);
                }
                x20 = (int64_t)((x20 + 8));
            } while (x20 != x23);
        }
        if (x20 != 0) {
            auto call_10_1 = operator_delete@plt(x20);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        // 0xdd338c..0xdd34c4: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0xdd34c4 (252 bytes, 63 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd34c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = sub_dd29e4(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x40));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x48));
        if (x19 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)(v1_1);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            do {
                x23 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
                x24 = (int64_t)(*(int64_t*)((char*)(x19) + 0x20));
                if (x24 != x23) {
                    do {
                        auto v3_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                        x8 = (int64_t)(*(uint8_t*)(x23));
                        x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                        if (v3_1 == x20) {
                            x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                            if ((((int32_t)x8) & 1) == 0) {
                                if (x20 == 0) goto loc_dd3590;
                                x8 = (int64_t)((x23 + 1));
                                x9 = (int64_t)((-x9));
                                x10 = (int64_t)(x21);
                                do {
                                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_dd3584;
                                    x8 = (int64_t)((x8 + 1));
                                    x9 = (int64_t)((x9 + 1));
                                    x10 = (int64_t)((x10 + 1));
                                } while (x9 != 0);
                                goto loc_dd3590;
                            }
                            if (x20 == 0) goto loc_dd3590;
                            auto call_11_1 = memcmp@plt(x0, x21, x20);
                            if (((int32_t)(call_11_1)) == 0) goto loc_dd3590;
                        }
                        loc_dd3584:
                        x23 = (int64_t)((x23 + 24));
                    } while (x23 != x24);
                }
                loc_dd3590:
                if (x24 != x23) {
                    loc_dd35a8:
                    return x19;
                }
                x19 = (int64_t)((x19 + 48));
            } while (x19 != x22);
        }
        x19 = 0;
        goto loc_dd35a8;
        // 0xdd34c4..0xdd35c0: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0xdd35c0 (248 bytes, 62 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd35c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (*(int64_t*)((char*)(x0) + 0x18) == *(int64_t*)((char*)(x0) + 0x20)) {
        } else {
            loc_dd360c:
            auto call_3_1 = sub_dd302c(x20);
            x0 = (int64_t)(call_3_1);
            if (x0 == 0) goto loc_dd3600;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x60));
            x24 = (int64_t)(*(int64_t*)((char*)(x0) + 0x68));
            if (x21 == x24) goto loc_dd3600;
            do {
                auto call_5_1 = sub_dd30f8(x21);
                x0 = (int64_t)(call_5_1);
                x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                if (x8 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                    *(int64_t*)(x8) = x0;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                } else {
                    auto call_7_1 = sub_dd679c(sret_x8, sp);
                    x0 = (int64_t)(call_7_1);
                }
                x21 = (int64_t)((x21 + 24));
            } while (x24 != x21);
            goto loc_dd3600;
        }
        do {
            return x0;
            loc_dd3600: // loop header
            x20 = (int64_t)((x20 + 24));
        } while (x20 == x23);
        goto loc_dd360c;
        // 0xdd35c0..0xdd36b8: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0xdd36b8 (260 bytes, 65 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd36b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (*(int64_t*)((char*)(x0) + 0x18) != *(int64_t*)((char*)(x0) + 0x20)) {
            x23 = 0xaaaaaaab;
            do {
                auto call_2_1 = sub_dd302c(x20);
                x0 = (int64_t)(call_2_1);
                if (x0 != 0) {
                    auto v3_1 = (((int32_t)x21) - (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x68) - *(int64_t*)((char*)(x0) + 0x60))) >> 3))) * ((int32_t)x23)));
                    x21 = (int64_t)(v3_1);
                    if ((((int32_t)(x21)) & (1ULL << 31)) != 0) goto loc_dd3730;
                }
                x20 = (int64_t)((x20 + 24));
            } while (x22 != x20);
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_dd371c: // loop header
        return x0;
        loc_dd3730:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x20) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x20);
            goto loc_dd371c;
        }
        x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x21 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x21 != 0) goto loc_dd379c;
                goto loc_dd37ac;
            }
            auto call_13_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x21;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_13_1;
            *(int64_t*)(sret_x8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_13_1);
            loc_dd379c:
            auto call_14_1 = memcpy@plt(x19, x20, x21);
            x0 = (int64_t)(call_14_1);
            loc_dd37ac:
            *(uint8_t*)((char*)(x19) + x21) = 0;
            goto loc_dd371c;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0xdd36b8..0xdd37bc: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0xdd37e8 (252 bytes, 63 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd37e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = sub_dd34c4(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x18));
        x22 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x20));
        if (x21 != x22) {
            x19 = 0;
            x23 = (int64_t)((arg0 + 1));
            x24 = 0xaaaaaaab;
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                auto v2_2 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                x2 = (int64_t)(v2_1);
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x21)) >> 1));
                x9 = (int64_t)(*(uint8_t*)(x21));
                x10 = (int64_t)(*(uint8_t*)(arg0));
                if (x2 == v2_2) {
                    x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x23 : *(int64_t*)((char*)(arg0) + 0x10)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x2 == 0) {
                            loc_dd38cc:
                            return ((int32_t)x19);
                        }
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x21 + x9)) + 0x1))) != ((int32_t)(*(uint8_t*)((char*)(x1) + x9)))) goto loc_dd38a4;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_dd38cc;
                    }
                    if (x2 == 0) goto loc_dd38cc;
                    auto call_10_1 = memcmp@plt();
                    if (((int32_t)(call_10_1)) == 0) goto loc_dd38cc;
                }
                loc_dd38a4:
                auto call_11_1 = sub_dd302c(x21);
                auto v11_2 = (((int32_t)x19) + (((int32_t)(((uint64_t)((*(int64_t*)((char*)(call_11_1) + 0x68) - *(int64_t*)((char*)(call_11_1) + 0x60))) >> 3))) * ((int32_t)x24)));
                x19 = (int64_t)(v11_2);
                x21 = (int64_t)((x21 + 24));
            } while (x21 != x22);
        }
        x19 = -1;
        goto loc_dd38cc;
        // 0xdd37e8..0xdd38e4: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xdd6658 (324 bytes, 81 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd6658(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_dd6778;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_dd6704;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_dd6704:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_dd6710: // loop header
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
        loc_dd6778:
        x23 = 0;
        goto loc_dd6710;
        // 0xdd6658..0xdd679c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xdd679c (324 bytes, 81 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd679c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_dd68bc;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_dd6848;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_dd6848:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_dd6854: // loop header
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
        loc_dd68bc:
        x23 = 0;
        goto loc_dd6854;
        // 0xdd679c..0xdd68e0: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1041708 (8 bytes, 2 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1041708(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0xbc) = farg0;
        return;
        // 0x1041708..0x1041710: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1041718 (80 bytes, 20 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1041718(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_6d0dd4(*(int64_t*)(0x25a4618));
        *(float*)((char*)(arg0) + 0xc0) = call_0_1;
        auto call_0_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), farg1);
        *(float*)((char*)(arg0) + 0xc4) = call_0_2;
        return call_0_2;
        // 0x1041718..0x1041768: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1064de0 (496 bytes, 124 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1064de0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0;
        auto call_0_1 = sub_dd30f8((arg0 + 8));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x4d))) != 0) goto loc_1064f90;
        }
        sub_1064888(arg0, /* sret_x8= */ &local_30);
        auto call_2_2 = sub_13d73b8(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        if ((((int32_t)(((int32_t)(call_2_2)))) & 1) != 0) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x2 = (int64_t)(v3_1);
            x8 = (int64_t)(*(uint8_t*)(arg1));
            x9 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
            if (x2 != 0) {
                auto v4_1 = (((((int32_t)(*(uint8_t*)((arg0 + 0x70)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 0x70))) >> 1) : *(int64_t*)((char*)((arg0 + 0x70)) + 0x8));
                x10 = (int64_t)(*(uint8_t*)((arg0 + 0x70)));
                x21 = (int64_t)((arg0 + 0x70));
                if (x2 == v4_1) {
                    x1 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x80) : (x21 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        x8 = (int64_t)((arg1 + 1));
                        x9 = (int64_t)((-x9));
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_1064ec0;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x9 != 0);
                        goto loc_1064ee4;
                    }
                    auto call_10_1 = memcmp@plt(*(int64_t*)((char*)(arg1) + 0x10));
                    if (((int32_t)(call_10_1)) == 0) goto loc_1064ee4;
                }
                loc_1064ec0:
                sub_695840("Smart Key ", x21, /* sret_x8= */ &local_18);
                if (((local_18) & 1) == 0) goto loc_1064f90;
                x0 = (int64_t)(local_28);
                goto loc_1064f8c;
            }
            loc_1064ee4:
            x8 = (int64_t)(*(uint8_t*)((arg0 + 0x58)));
            x20 = (int64_t)((arg0 + 0x58));
            if (((x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) != 0) goto loc_1064f04;
                goto loc_1064f64;
            }
            if (*(int64_t*)((char*)(arg0) + 0x60) != 0) {
                loc_1064f04:
                x19 = (int64_t)(*(int64_t*)(&g_data_0x256b650));
                if (x19 == 0) {
                    auto call_18_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(x21) + 0x650) = call_18_1;
                    *(int64_t*)((char*)(call_18_1) + 0x30) = 0;
                    *(int64_t*)((char*)(call_18_1) + 0x38) = 0;
                    *(int64_t*)((char*)(call_18_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_18_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_18_1) + 0x10) = 0;
                    *(int64_t*)((char*)(call_18_1) + 0x18) = 0;
                    *(int64_t*)(call_18_1) = &vtable_PlayerSegmentationFilter;
                    *(uint8_t*)((char*)(call_18_1) + 0x8) = 1;
                    x19 = (int64_t)(call_18_1);
                }
                if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x8))) != 0) {
                    sub_778c0c(x19);
                }
                auto call_21_1 = sub_778948((x19 + 16), x20);
                if (((call_21_1) & 1) == 0) goto loc_1064f6c;
            }
            loc_1064f64:
            x0 = 1;
            goto loc_1064f94;
        }
        loc_1064f90:
        x0 = 0;
        loc_1064f94:
        return x0;
        loc_1064f6c:
        sub_695840("Additional Segment ", x20, /* sret_x8= */ sp);
        if (((local_0) & 1) != 0) {
            x0 = (int64_t)(local_10);
            loc_1064f8c:
            operator_delete@plt(x0);
        }
        goto loc_1064f90;
        // 0x1064de0..0x1064fd0: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // helper @ 0x106501c (220 bytes, 55 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106501c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x48) - *(int64_t*)((char*)(arg0) + 0x40))) >> 3) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        x19 = (int64_t)(sret_x8);
        if ((uint64_t)(v0_1) >= (uint64_t)(2)) {
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            x8 = (int64_t)((x9 + 0x18));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_1065084;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
            goto loc_10650e0;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_10650e0:
        return x0;
        loc_1065084:
        x20 = (int64_t)(*(int64_t*)((char*)(x9) + 0x20));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x9) + 0x28));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_10650cc;
                goto loc_10650dc;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_8_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_8_1);
            loc_10650cc:
            auto call_9_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_9_1);
            loc_10650dc:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_10650e0;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x106501c..0x10650f8: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x1091250 (180 bytes, 45 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1091250(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f;
        *(int32_t*)((char*)(arg0) + 0x1a0) = ((int32_t)(arg1));
        auto v0_1 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a4))) - ((int32_t)(*(int32_t*)(((((int32_t)(arg1)) >= 0) ? (arg0 + 416) : (arg0 + 412))))));
        auto v0_2 = (((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a4))) - ((int32_t)(*(int32_t*)(((((int32_t)(arg1)) >= 0) ? (arg0 + 416) : (arg0 + 412)))))) >= 0) ? ((int32_t)(v0_1)) : (-((int32_t)(v0_1))));
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)((((float)((int32_t)(((int32_t)(v0_2))))) * 0.02f));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            auto call_1_2 = memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_1_2);
            x20 = (int64_t)(call_1_1);
        }
        *(float*)((char*)(arg0) + 0x1a8) = (fminf(s8, 0.5f) + *(float*)((char*)(x20) + 0x24));
        *(int32_t*)((char*)(arg0) + 0x1ac) = 1;
        return (fminf(s8, 0.5f) + *(float*)((char*)(x20) + 0x24));
        // 0x1091250..0x1091304: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1099814 (520 bytes, 130 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1099814(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x22 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x20))) != 0) {
            auto call_1_1 = sub_109f888(arg0);
            x0 = (int64_t)(call_1_1);
        }
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x21 != x24) {
            x25 = (int64_t)((arg1 + 1));
            loc_1099870: // loop header
            auto call_4_1 = sub_11a4fec(x21, /* sret_x8= */ &local_10);
            x0 = (int64_t)(call_4_1);
            x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x40));
            x26 = (int64_t)(*(int64_t*)((char*)(x21) + 0x48));
            if (x22 == x26) {
                loc_1099888: // loop header
                if (((local_10) & 1) != 0) {
                    auto call_6_1 = operator_delete@plt(local_20);
                    x0 = (int64_t)(call_6_1);
                }
                x21 = (int64_t)((x21 + 136));
                if (x21 != x24) goto loc_1099870;
                goto loc_109999c;
            }
            loc_10998b4: // loop header
            auto v10_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x8))) >> 1) : *(int64_t*)((char*)((x22 + 0x8)) + 0x8));
            auto v10_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x2 = (int64_t)(v10_1);
            x8 = (int64_t)(((uint64_t)(*(uint8_t*)((x22 + 0x8))) >> 1));
            x9 = (int64_t)(*(uint8_t*)((x22 + 0x8)));
            x10 = (int64_t)((x22 + 0x8));
            x11 = (int64_t)(*(uint8_t*)(arg1));
            if (x2 != v10_2) goto loc_10998a8;
            x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x18) : (x10 + 1)));
            x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? x25 : *(int64_t*)((char*)(arg1) + 0x10)));
            if ((((int32_t)x9) & 1) == 0) {
                if (x2 == 0) goto loc_109993c;
                x9 = 0;
                do {
                    if (((int32_t)(*(uint8_t*)((char*)((x22 + x9)) + 0x9))) != ((int32_t)(*(uint8_t*)((char*)(x1) + x9)))) goto loc_10998a8;
                    x9 = (int64_t)((x9 + 1));
                } while (x8 != x9);
                goto loc_109993c;
            }
            if (x2 != 0) {
                auto call_18_1 = memcmp@plt();
                x0 = (int64_t)(call_18_1);
                if (((int32_t)(x0)) != 0) goto loc_10998a8;
            }
            loc_109993c:
            auto call_19_1 = sub_10a1eac(x0, x21, x22);
            x0 = (int64_t)(call_19_1);
            if (((x0) & 1) != 0) goto loc_10998a8;
            auto call_20_1 = sub_1064de0(x22, &local_10);
            x0 = (int64_t)(call_20_1);
            if (((x0) & 1) == 0) goto loc_10998a8;
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                *(int64_t*)(x8) = x22;
                *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                x22 = (int64_t)((x22 + 176));
                if (x22 != x26) goto loc_10998b4;
                goto loc_1099888;
            }
            auto call_24_1 = sub_10a4a6c(sret_x8, &local_8);
            x0 = (int64_t)(call_24_1);
            goto loc_10998a8;
        }
        loc_109999c:
        return x0;
        loc_10998a8: // loop header
        x22 = (int64_t)((x22 + 176));
        if (x22 == x26) goto loc_1099888;
        goto loc_10998b4;
        // 0x1099814..0x1099a1c: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 35 basic blocks (2 unwind)
    }

    // helper @ 0x1099a1c (328 bytes, 82 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1099a1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
        x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x58));
        if (x19 != x22) {
            do {
                sub_1099b64(x19, /* sret_x8= */ sp);
                x0 = (int64_t)(local_0);
                if (local_8 != x0) {
                    x23 = 0;
                    loc_1099a6c: // loop header
                    x1 = (int64_t)((x0 + (x23 << 3)));
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                    x9 = (int64_t)(*(int64_t*)(arg0));
                    if (x8 != x9) {
                        x10 = (int64_t)(*(int64_t*)(x1));
                        loc_1099a80: // loop header
                        if (*(int64_t*)(x9) != x10) {
                            x9 = (int64_t)((x9 + 8));
                            if (x8 != x9) goto loc_1099a80;
                        }
                    }
                    if (x8 != x9) {
                        x0 = (int64_t)(local_0);
                        if ((0 & 1) == 0) goto loc_1099ae8;
                        goto loc_1099b00;
                    }
                    if (x8 != *(int64_t*)((char*)(arg0) + 0x10)) {
                        *(int64_t*)(x8) = *(int64_t*)(x1);
                        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    } else {
                        sub_10a2ed4(arg0);
                    }
                    x0 = (int64_t)(local_0);
                    if ((1 & 1) == 0) {
                        loc_1099ae8:
                        x23 = (int64_t)((x23 + 1));
                        if ((uint64_t)(((int64_t)((local_8 - x0)) >> 3)) > (uint64_t)(x23)) goto loc_1099a6c;
                    }
                }
                loc_1099b00:
                if (x0 != 0) {
                    local_8 = (int64_t)(x0);
                    auto call_16_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_16_1);
                }
                x19 = (int64_t)((x19 + 24));
            } while (x19 != x22);
        }
        return x0;
        // 0x1099a1c..0x1099b64: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x1099d04 (84 bytes, 21 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1099d04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = sub_1099a1c(sret_x8, arg0);
        return call_0_1;
        // 0x1099d04..0x1099d58: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1099f60 (12 bytes, 3 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1099f60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_10a3018(*(int64_t*)(arg0), *(int64_t*)((char*)(arg0) + 0x8));
        // 0x1099f60..0x1099f6c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x109b078 (216 bytes, 54 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_109b078(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x60))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x70));
            x0 = (int64_t)(call_1_1);
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        if (x21 != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0xb0)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0xb0));
                } while (x21 != x20);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
                goto loc_109b0d4;
            }
            x0 = (int64_t)(x21);
            loc_109b0d4:
            *(int64_t*)((char*)(arg0) + 0x48) = x21;
            auto call_7_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_7_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                goto loc_109b11c;
            }
            x0 = (int64_t)(x20);
            loc_109b11c:
            *(int64_t*)((char*)(arg0) + 0x30) = x20;
            auto call_16_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_16_1);
        }
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        // 0x109b078..0x109b150: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x109f36c (396 bytes, 99 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_109f36c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        *(int64_t*)(&g_data_0x2571570) = arg0;
        *(int64_t*)(arg0) = &vtable_MarketScheduleSystem;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(uint8_t*)((char*)(arg0) + 0x20) = 1;
        auto call_0_1 = sub_1683f70(arg0);
        local_38 = (int64_t)(&vtable_Sexy_Delegate1_bool);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x109f4f8);
        call_0_1->vfunc_4(&local_38);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x109f564);
        auto call_0_3 = sub_96c3ec(*(int64_t*)(0x2513070), 0x111ae8c, &local_8);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x109f36c..0x109f4f8: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x109f888 (640 bytes, 160 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_109f888(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0;
        sub_109f5d0(arg0, /* sret_x8= */ &local_18);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        auto call_0_3 = sub_5ab660(&local_18, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x19 = (int64_t)(arg0);
        if ((((int32_t)(((int32_t)(call_0_3)))) & 1) == 0) {
            *(uint8_t*)((char*)(arg0) + 0x20) = 0;
            x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
            x20->vfunc_14();
            x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
            x22 = (int64_t)TimeMgr::GetInstance();
            auto call_15_1 = sub_111b408(x22);
            sub_10a4040(x20, (x21 + 112), call_15_1, /* sret_x8= */ sp);
            sub_109fb08(arg0, sp);
            x0 = (int64_t)(local_0);
            if (x0 != 0) {
                operator_delete@plt(x0);
                x19 = (int64_t)(&local_18);
                goto loc_109fa78;
            }
        }
        x19 = (int64_t)(&local_18);
        loc_109fa78:
        auto call_18_1 = RtWeakPtr_Reset_0x14d9154(x19);
        x0 = (int64_t)(call_18_1);
        return x0;
        // 0x109f888..0x109fb08: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (8 unwind)
    }

    // helper @ 0x10a1eac (360 bytes, 90 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10a1eac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_8 = 0;
        sub_1064884(arg2, /* sret_x8= */ &local_8);
        auto call_0_2 = sub_5d8abc(&local_8);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(arg2);
        if (((x0) & 1) != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x58));
            if (((int32_t)(x8)) != 4) {
                if (((int32_t)x8) != 1) goto loc_10a1f90;
            }
            sub_1064884(arg2, /* sret_x8= */ sp);
            x21 = (int64_t)RtWeakPtr_Resolve(sp);
            auto vcall_7_2 = x21->vfunc_11();
            auto call_7_3 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_7_3);
            if (((int32_t)(((int32_t)(vcall_7_2)))) != 5) goto loc_10a1f90;
        }
        x19 = 0;
        loc_10a1fa0:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return (((int32_t)x19) & 1);
        loc_10a1f90:
        auto call_9_1 = sub_10a104c(x0, arg1, arg2);
        x19 = (int64_t)(((int32_t)(call_9_1)));
        goto loc_10a1fa0;
        // 0x10a1eac..0x10a2014: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // helper @ 0x10a3018 (1632 bytes, 408 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10a3018(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x25 = 7993;
        x26 = 1;
        x27 = 21;
        loc_10a305c: // loop header
        x21 = (int64_t)((x20 - 8));
        x28 = (int64_t)((x20 - 16));
        loc_10a3078:
        x8 = (int64_t)(((int64_t)((x20 - x19)) >> 3));
        x9 = (int64_t)((x20 - x19));
        if ((uint64_t)(x8) > (uint64_t)(5)) {
            if (x9 <= 247) goto loc_10a3450;
            x22 = (int64_t)((x19 + ((((x8 >= 0) ? x8 : (x8 + 1)) << 2) & 0xfffffffffffffff8)));
            if (x9 >= x25) {
                auto call_7_1 = sub_10a3678(x19, (x19 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x22, (x22 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)));
                auto v7_2 = *(int32_t*)((char*)(*(int64_t*)((x22 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)))) + 0x20);
                x0 = (int64_t)(call_7_1);
                int64_t prev_x8_7 = x8;
                x8 = (int64_t)(*(int64_t*)(x21));
                x9 = (int64_t)(*(int64_t*)((x22 + ((((prev_x8_7 < 0) ? (prev_x8_7 + 3) : prev_x8_7) << 1) & 0xfffffffffffffff8))));
                x23 = (int64_t)((x19 + ((((prev_x8_7 < 0) ? (prev_x8_7 + 3) : prev_x8_7) << 1) & 0xfffffffffffffff8)));
                x24 = (int64_t)((x22 + ((((prev_x8_7 < 0) ? (prev_x8_7 + 3) : prev_x8_7) << 1) & 0xfffffffffffffff8)));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x20))) <= ((int32_t)(v7_2))) goto loc_10a321c;
                *(int64_t*)(x24) = x8;
                *(int64_t*)(x21) = x9;
                x8 = (int64_t)(*(int64_t*)(x24));
                x9 = (int64_t)(*(int64_t*)(x22));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x20))) <= ((int32_t)(*(int32_t*)((char*)(x9) + 0x20)))) goto loc_10a31d0;
                *(int64_t*)(x22) = x8;
                *(int64_t*)(x24) = x9;
                x8 = (int64_t)(*(int64_t*)(x22));
                x9 = (int64_t)(*(int64_t*)(x23));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x20))) <= ((int32_t)(*(int32_t*)((char*)(x9) + 0x20)))) goto loc_10a3210;
                *(int64_t*)(x23) = x8;
                *(int64_t*)(x22) = x9;
                x8 = (int64_t)(*(int64_t*)(x23));
                x9 = (int64_t)(*(int64_t*)(x19));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x20))) <= ((int32_t)(*(int32_t*)((char*)(x9) + 0x20)))) goto loc_10a3218;
                *(int64_t*)(x19) = x8;
                *(int64_t*)(x23) = x9;
                x0 = (int64_t)((((int32_t)x0) + 4));
                goto loc_10a321c;
            }
            x8 = (int64_t)(*(int64_t*)(x19));
            x9 = (int64_t)(*(int64_t*)(x22));
            x10 = (int64_t)(*(int64_t*)(x21));
            x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x19)) + 0x20));
            x12 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x22)) + 0x20));
            x13 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x21)) + 0x20));
            if (((int32_t)(*(int32_t*)((char*)(x9) + 0x20))) > ((int32_t)(*(int32_t*)((char*)(x8) + 0x20)))) {
                if (((int32_t)x13) <= ((int32_t)x12)) goto loc_10a31d8;
                *(int64_t*)(x19) = x10;
                *(int64_t*)(x21) = x8;
                x0 = 1;
                goto loc_10a321c;
            }
            if (((int32_t)x13) > ((int32_t)x12)) {
                *(int64_t*)(x22) = x10;
                *(int64_t*)(x21) = x9;
                x8 = (int64_t)(*(int64_t*)(x22));
                x9 = (int64_t)(*(int64_t*)(x19));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x20))) <= ((int32_t)(*(int32_t*)((char*)(x9) + 0x20)))) goto loc_10a3208;
                *(int64_t*)(x19) = x8;
                *(int64_t*)(x22) = x9;
                loc_10a31f8:
                x0 = 2;
                goto loc_10a321c;
            }
            x0 = 0;
            loc_10a321c:
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x19)) + 0x20));
            x10 = (int64_t)(*(int64_t*)(x19));
            x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x22)) + 0x20));
            if (((int32_t)(x9)) > ((int32_t)(x11))) {
                x8 = (int64_t)(x21);
            } else {
                x8 = (int64_t)(x28);
                if (x19 == x8) goto loc_10a3348;
                loc_10a3248: // loop header
                x12 = (int64_t)(*(int64_t*)(x8));
                if (((int32_t)(*(int32_t*)((char*)(x12) + 0x20))) <= ((int32_t)x11)) {
                    x8 = (int64_t)((x8 - 8));
                    if (x19 != x8) goto loc_10a3248;
                    goto loc_10a3348;
                }
                *(int64_t*)(x19) = x12;
                *(int64_t*)(x8) = x10;
                x0 = (int64_t)((((int32_t)x0) + 1));
            }
            x23 = (int64_t)((x19 + 8));
            if ((uint64_t)(x23) >= (uint64_t)(x8)) {
                if (x23 != x22) goto loc_10a32e4;
                goto loc_10a3308;
            }
            loc_10a32a0:
            x9 = (int64_t)((x23 - 8));
            x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x22)) + 0x20));
            do {
                int64_t prev_x9_38 = x9;
                x9 = (int64_t)((x9 + 0x8));
                x11 = (int64_t)(*(int64_t*)((prev_x9_38 + 0x8)));
            } while (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x9)) + 0x20))) > ((int32_t)x10));
            x23 = (int64_t)((x9 + 8));
            do {
                int64_t prev_x8_40 = x8;
                x8 = (int64_t)((x8 - 0x8));
                x12 = (int64_t)(*(int64_t*)((prev_x8_40 - 0x8)));
            } while (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x8)) + 0x20))) <= ((int32_t)x10));
            if ((uint64_t)(x9) <= (uint64_t)(x8)) goto loc_10a328c;
            x23 = (int64_t)(x9);
            if (x23 != x22) {
                loc_10a32e4:
                x8 = (int64_t)(*(int64_t*)(x22));
                x9 = (int64_t)(*(int64_t*)(x23));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x20))) > ((int32_t)(*(int32_t*)((char*)(x9) + 0x20)))) {
                    *(int64_t*)(x23) = x8;
                    *(int64_t*)(x22) = x9;
                    x0 = (int64_t)((((int32_t)x0) + 1));
                }
            }
            loc_10a3308:
            if (((int32_t)x0) == 0) {
                auto call_46_1 = sub_10a37d0(x19, x23);
                auto call_46_2 = sub_10a37d0((x23 + 8), x20);
                x0 = (int64_t)(call_46_2);
                x22 = (int64_t)((x23 + 8));
                x24 = (int64_t)(((int32_t)(call_46_1)));
                if (((x0) & 1) != 0) goto loc_10a33fc;
                if ((((int32_t)x24) & 1) != 0) goto loc_10a340c;
            }
            if ((x23 - x19) < (x20 - x23)) goto loc_10a3068;
            goto loc_10a304c;
        }
        switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c0ff30) + (x8 << 2)) + g_data_0x1c0ff30)))))) { // jump table @ 0x1c0ff30
            case 0: case 1: goto loc_10a3528;
            case 2: goto loc_10a342c;
            case 3: goto loc_10a3544;
            case 4: goto loc_10a3574;
            default: goto loc_10a3528;
        }
        loc_10a3528: // loop header
        return x0;
        loc_10a304c: // loop header
        auto call_1_1 = sub_10a3018((x23 + 8), x20);
        x0 = (int64_t)(call_1_1);
        x20 = (int64_t)(x23);
        goto loc_10a305c;
        loc_10a3068: // loop header
        auto call_3_1 = sub_10a3018(x19, x23);
        x0 = (int64_t)(call_3_1);
        x19 = (int64_t)((x23 + 8));
        goto loc_10a3078;
        loc_10a31d0:
        x0 = (int64_t)((((int32_t)x0) + 1));
        goto loc_10a321c;
        loc_10a31d8:
        *(int64_t*)(x19) = x9;
        *(int64_t*)(x22) = x8;
        x9 = (int64_t)(*(int64_t*)(x21));
        if (((int32_t)(*(int32_t*)((char*)(x9) + 0x20))) > ((int32_t)x11)) {
            *(int64_t*)(x22) = x9;
            *(int64_t*)(x21) = x8;
            goto loc_10a31f8;
        }
        loc_10a3208:
        x0 = 1;
        goto loc_10a321c;
        loc_10a3210:
        x0 = (int64_t)((((int32_t)x0) + 2));
        goto loc_10a321c;
        loc_10a3218:
        x0 = (int64_t)((((int32_t)x0) + 3));
        goto loc_10a321c;
        loc_10a328c: // loop header
        *(int64_t*)(x9) = x12;
        *(int64_t*)(x8) = x11;
        x0 = (int64_t)((((int32_t)x0) + 1));
        x22 = (int64_t)(((x22 == x9) ? x8 : x22));
        goto loc_10a32a0;
        loc_10a3348:
        x8 = (int64_t)((x19 + 8));
        x10 = (int64_t)(*(int64_t*)(x21));
        if (((int32_t)x9) <= ((int32_t)(*(int32_t*)((char*)(x10) + 0x20)))) {
            if (x8 == x21) goto loc_10a3528;
            x8 = (int64_t)((x19 + 16));
            loc_10a3368: // loop header
            x11 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if (((int32_t)x9) <= ((int32_t)(*(int32_t*)((char*)(x11) + 0x20)))) {
                x8 = (int64_t)((x8 + 8));
                if (x20 != x8) goto loc_10a3368;
                goto loc_10a3528;
            }
            *(int64_t*)((char*)(x8) - 0x8) = x10;
            *(int64_t*)(x21) = x11;
        }
        if (x8 == x21) {
        } else {
            loc_10a33a4:
            x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x19)) + 0x20));
            do {
                bool cond_61 = (((int32_t)x10) <= ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x8)) + 0x20))));
                int64_t prev_x8_61 = x8;
                x8 = (int64_t)((x8 + 0x8));
                x9 = (int64_t)(*(int64_t*)(prev_x8_61));
            } while (cond_61);
            x11 = (int64_t)((x8 - 8));
            do {
                x12 = (int64_t)(*(int64_t*)((x21 - 0x8)));
                x21 = (int64_t)((x21 - 0x8));
            } while (((int32_t)x10) > ((int32_t)(*(int32_t*)((char*)(x12) + 0x20))));
            if ((uint64_t)(x11) < (uint64_t)(x21)) goto loc_10a339c;
            x8 = 4;
            x19 = (int64_t)(x11);
            loc_10a33e0: // loop header
            x8 = (int64_t)((((int32_t)x8) & 7));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
                if ((((int32_t)((((int32_t)x26) << (((int32_t)x8) & 31)))) & ((int32_t)x27)) != 0) goto loc_10a305c;
            }
        }
        goto loc_10a3528;
        loc_10a339c: // loop header
        *(int64_t*)((char*)(x8) - 0x8) = x12;
        *(int64_t*)(x21) = x9;
        goto loc_10a33a4;
        loc_10a33fc:
        x8 = (int64_t)((((((int32_t)x24) & 1) != 0) ? ((int32_t)x26) : (((int32_t)x26) + 1)));
        x20 = (int64_t)((((((int32_t)x24) & 1) != 0) ? x20 : x23));
        goto loc_10a33e0;
        loc_10a340c:
        x8 = 2;
        x19 = (int64_t)(x22);
        goto loc_10a33e0;
        loc_10a342c:
        x8 = (int64_t)(*(int64_t*)((char*)(x20) - 0x8));
        x9 = (int64_t)(*(int64_t*)(x19));
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x20))) > ((int32_t)(*(int32_t*)((char*)(x9) + 0x20)))) {
            *(int64_t*)(x19) = x8;
            *(int64_t*)((char*)(x20) - 0x8) = x9;
        }
        goto loc_10a3528;
        loc_10a3450:
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
        x9 = (int64_t)(*(int64_t*)(x19));
        x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x19)) + 0x20));
        x12 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + 0x20));
        x13 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x20));
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x20))) > ((int32_t)(*(int32_t*)((char*)(x9) + 0x20)))) {
            if (((int32_t)x12) <= ((int32_t)x13)) goto loc_10a3498;
            *(int64_t*)(x19) = x10;
            goto loc_10a34a8;
        }
        if (((int32_t)x12) > ((int32_t)x13)) {
            *(int64_t*)((char*)(x19) + 0x8) = x10;
            *(int64_t*)((char*)(x19) + 0x10) = x8;
            if (((int32_t)x12) <= ((int32_t)x11)) goto loc_10a34b8;
            *(int64_t*)(x19) = x10;
            *(int64_t*)((char*)(x19) + 0x8) = x9;
            goto loc_10a34b8;
        }
        loc_10a34b4:
        x8 = (int64_t)(x10);
        loc_10a34b8:
        x9 = (int64_t)((x19 + 24));
        if (x9 != x20) {
            x10 = 0;
            loc_10a34d8:
            x11 = (int64_t)(*(int64_t*)(x9));
            x12 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x9)) + 0x20));
            if (((int32_t)(*(int32_t*)((char*)(x11) + 0x20))) > ((int32_t)(*(int32_t*)((char*)(x8) + 0x20)))) {
                x8 = (int64_t)(x10);
                loc_10a34f0: // loop header
                *(int64_t*)((char*)((x19 + x8)) + 0x18) = *(int64_t*)((char*)((x19 + x8)) + 0x10);
                x13 = (int64_t)((x19 + x8));
                if (x8 != -16) {
                    x8 = (int64_t)((x8 - 8));
                    if (((int32_t)x12) > ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x13) + 0x8)) + 0x20)))) goto loc_10a34f0;
                }
                *(int64_t*)((char*)(x13) + 0x10) = x11;
            }
            x11 = (int64_t)((x9 + 8));
            if (x11 != x20) goto loc_10a34cc;
        }
        goto loc_10a3528;
        loc_10a3498:
        *(int64_t*)(x19) = x8;
        *(int64_t*)((char*)(x19) + 0x8) = x9;
        if (((int32_t)x12) > ((int32_t)x11)) {
            *(int64_t*)((char*)(x19) + 0x8) = x10;
            loc_10a34a8:
            *(int64_t*)((char*)(x19) + 0x10) = x9;
            x8 = (int64_t)(x9);
            goto loc_10a34b8;
        }
        goto loc_10a34b4;
        loc_10a34cc: // loop header
        x8 = (int64_t)(*(int64_t*)(x9));
        x9 = (int64_t)(x11);
        x10 = (int64_t)((x10 + 8));
        goto loc_10a34d8;
        loc_10a3544:
        x8 = (int64_t)(*(int64_t*)(x19));
        x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)(x20) - 0x8));
        x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x19)) + 0x20));
        x12 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x20));
        x13 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x20) - 0x8)) + 0x20));
        if (((int32_t)(*(int32_t*)((char*)(x9) + 0x20))) > ((int32_t)(*(int32_t*)((char*)(x8) + 0x20)))) {
            if (((int32_t)x13) <= ((int32_t)x12)) goto loc_10a3658;
            *(int64_t*)(x19) = x10;
            *(int64_t*)((char*)(x20) - 0x8) = x8;
            goto loc_10a3528;
        }
        if (((int32_t)x13) <= ((int32_t)x12)) goto loc_10a3528;
        *(int64_t*)((char*)(x19) + 0x8) = x10;
        *(int64_t*)((char*)(x20) - 0x8) = x9;
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
        x9 = (int64_t)(*(int64_t*)(x19));
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x20))) <= ((int32_t)(*(int32_t*)((char*)(x9) + 0x20)))) goto loc_10a3528;
        *(int64_t*)(x19) = x8;
        *(int64_t*)((char*)(x19) + 0x8) = x9;
        goto loc_10a3528;
        loc_10a3574:
        return sub_10a3678(x19, (x19 + 8), (x19 + 16), x21);
        loc_10a3658:
        *(int64_t*)(x19) = x9;
        *(int64_t*)((char*)(x19) + 0x8) = x8;
        x9 = (int64_t)(*(int64_t*)((char*)(x20) - 0x8));
        if (((int32_t)(*(int32_t*)((char*)(x9) + 0x20))) <= ((int32_t)x11)) goto loc_10a3528;
        *(int64_t*)((char*)(x19) + 0x8) = x9;
        *(int64_t*)((char*)(x20) - 0x8) = x8;
        goto loc_10a3528;
        // 0x10a3018..0x10a3678: 408 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 108 basic blocks (1 unwind)
    }

    // helper @ 0x10a4a6c (324 bytes, 81 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10a4a6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_10a4b8c;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_10a4b18;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_10a4b18:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_10a4b24: // loop header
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
        loc_10a4b8c:
        x23 = 0;
        goto loc_10a4b24;
        // 0x10a4a6c..0x10a4bb0: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x113e9fc (8 bytes, 2 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_113e9fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x220) = arg1;
        return;
        // 0x113e9fc..0x113ea04: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x118349c (1248 bytes, 312 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_118349c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_88 = 0, local_a0 = 0;
        x22 = (int64_t)(arg5);
        x23 = (int64_t)(arg4);
        x24 = (int64_t)(arg3);
        x25 = (int64_t)(arg2);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xba))) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb8))) == 0) {
                auto vcall_2_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x6380f8);
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x19 = (int64_t)(*(int64_t*)(0x2513070));
                x21 = (int64_t)(*(int64_t*)(vcall_2_1));
                x27 = (int64_t)(*(int64_t*)((char*)(vcall_2_1) + 0x8));
                if (x21 != x27) {
                    do {
                        x21->vfunc_5(0);
                        x21 = (int64_t)((x21 + 48));
                    } while (x27 != x21);
                    x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
                }
                *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    sub_96c98c(x19);
                }
            }
            *(uint8_t*)((char*)(arg0) + 0xba) = 0;
        }
        *(uint8_t*)((char*)(arg0) + 0xba) = 1;
        auto v8_1 = (ZTCNSt6_ndk119basic_ostringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_ostreamIcS2_EE + 24);
        auto v8_2 = (ZTCNSt6_ndk119basic_ostringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_ostreamIcS2_EE + 64);
        local_30 = (int64_t)(v8_1);
        local_a0 = (int64_t)(v8_2);
        std_ios_base_init@plt(((char*)(&local_30) + 112), (&local_30 | 8));
        double fv8_4 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_ostringstream_char + 24)), 1, (vtable_for_std_basic_streambuf_char + 16));
        local_a0 = (int64_t)((vtable_for_std_basic_ostringstream_char + 64));
        *(__int128*)(&local_30) = fv8_4;
        std_locale_locale_ctor@plt(((char*)(&local_30) + 16));
        local_18 = 0;
        local_20 = 0;
        *(__int128*)(&local_68) = 0.0;
        *(__int128*)(&local_58) = 0.0;
        *(__int128*)(&local_48) = 0.0;
        local_38 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        *(__int128*)(&local_88) = 0.0;
        *(__int128*)(&local_78) = 0.0;
        local_28 = 0;
        sub_637210((&local_30 | 8), &local_18);
        x19 = (int64_t)(((char*)(&local_30) + 112));
        x21 = (int64_t)(((char*)(&local_30) + 16));
        x27 = (int64_t)((&local_30 | 8));
        x28 = (int64_t)(vtable_for_std_basic_ostringstream_char);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        gettimeofday@plt(&local_18, 0);
        auto v10_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_20) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
        sub_84ffb8(&local_30, ((local_18 * 1000) + ((uint64_t)(v10_2) >> 4)));
        sub_637518(x27, /* sret_x8= */ &local_18);
        x27 = (int64_t)((arg0 + 0x10));
        if ((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) {
            *(uint16_t*)(x27) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x20)) = 0;
            *(int64_t*)((char*)(arg0) + 0x18) = 0;
        }
        sub_5c4644(x27, 0);
        *(int64_t*)((char*)(x27) + 0x10) = local_28;
        *(__int128*)(x27) = *(__int128*)(&local_18);
        x0 = (int64_t)((arg0 + 40));
        if (x0 != arg1) {
            auto v14_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v14_1);
        }
        x0 = (int64_t)((arg0 + 64));
        if (x0 != arg2) {
            auto v16_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v16_1);
        }
        x0 = (int64_t)((arg0 + 88));
        if (x0 != arg3) {
            auto v18_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)), v18_1);
        }
        x0 = (int64_t)((arg0 + 112));
        if (x0 != arg4) {
            auto v20_1 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg4))) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)), v20_1);
        }
        x0 = (int64_t)((arg0 + 136));
        if (x0 != arg5) {
            auto v22_1 = (((((int32_t)(*(uint8_t*)(arg5))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg5)) >> 1) : *(int64_t*)((char*)(arg5) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg5))) & 1) != 0) ? *(int64_t*)((char*)(arg5) + 0x10) : (arg5 + 1)), v22_1);
        }
        *(uint16_t*)((char*)(arg0) + 0xb8) = 0;
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256b650));
        if (x22 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x8))) != 0) goto loc_11837dc;
            goto loc_11837e4;
        }
        auto call_26_1 = operator_new@plt(64);
        *(int64_t*)((char*)(x23) + 0x650) = call_26_1;
        *(int64_t*)((char*)(call_26_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_26_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_26_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_26_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_26_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_26_1) + 0x18) = 0;
        *(int64_t*)(call_26_1) = &vtable_PlayerSegmentationFilter;
        *(uint8_t*)((char*)(call_26_1) + 0x8) = 1;
        x22 = (int64_t)(call_26_1);
        if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x8))) != 0) {
            loc_11837dc:
            sub_778c0c(x22);
        }
        loc_11837e4:
        sub_603560(&local_18, (x22 + 16));
        x23 = (int64_t)((arg0 + 0xa0));
        x24 = (int64_t)(*(int64_t*)((arg0 + 0xa0)));
        if (*(int64_t*)(x23) != 0) {
            x8 = (int64_t)(*(int64_t*)((arg0 + 0xa8)));
            x22 = (int64_t)((arg0 + 0xa8));
            if (x8 == x24) goto loc_118383c;
            x25 = (int64_t)(x8);
            do {
                x25 = (int64_t)((x25 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x25))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x25);
            } while (x24 != x8);
            x0 = (int64_t)(*(int64_t*)(x23));
            goto loc_1183840;
        }
        x22 = (int64_t)((arg0 + 168));
        loc_1183850:
        *(int64_t*)((char*)(arg0) + 0xa0) = local_18;
        *(int64_t*)(x22) = local_20;
        *(int64_t*)((char*)(arg0) + 0xb0) = local_28;
        local_30 = (int64_t)((x28 + 24));
        local_a0 = (int64_t)((x28 + 64));
        local_38 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        if (((local_78) & 1) != 0) {
            operator_delete@plt(local_88);
        }
        local_38 = (int64_t)((vtable_for_std_basic_streambuf_char + 16));
        std_locale_locale_dtor@plt(x21);
        auto call_40_2 = std_ios_base_ios_base_dtor@plt(x19);
        x0 = (int64_t)(call_40_2);
        return x0;
        loc_118383c:
        x0 = (int64_t)(x24);
        loc_1183840:
        *(int64_t*)(x22) = x24;
        operator_delete@plt(x0);
        *(int64_t*)(x23) = 0;
        *(int64_t*)((char*)(x23) + 0x8) = 0;
        *(int64_t*)((char*)(x23) + 0x10) = 0;
        goto loc_1183850;
        // 0x118349c..0x118397c: 312 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 53 basic blocks (3 unwind)
    }

    // helper @ 0x118397c (168 bytes, 42 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_118397c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xba))) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb8))) == 0) {
                auto vcall_2_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x6380f8);
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x0 = (int64_t)(vcall_2_1);
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x20 = (int64_t)(*(int64_t*)(0x2513070));
                x21 = (int64_t)(*(int64_t*)(vcall_2_1));
                x22 = (int64_t)(*(int64_t*)((char*)(vcall_2_1) + 0x8));
                if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                    do {
                        auto vcall_3_1 = x21->vfunc_5(0);
                        x0 = (int64_t)(vcall_3_1);
                        x21 = (int64_t)((x21 + 48));
                    } while (x22 != x21);
                    x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
                }
                *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    auto call_6_1 = sub_96c98c(x20);
                    x0 = (int64_t)(call_6_1);
                }
            }
            *(uint8_t*)((char*)(arg0) + 0xba) = 0;
        }
        return x0;
        // 0x118397c..0x1183a24: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x11a4fec (296 bytes, 74 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a4fec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x5c));
        x20 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x5c))) != 3) {
            if (((int32_t)x9) == 2) goto loc_11a5094;
            if (((int32_t)x9) != 1) {
                *(int64_t*)(sret_x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                return x0;
            }
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2575d38));
            if (x0 == 0) {
                operator_new@plt(24);
                sub_dd9274();
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd38));
            }
            return sub_ddc57c(x0, (*(int64_t*)((char*)(arg0) + 0x18) + 2), /* sret_x8= */ sret_x8);
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        x0->vfunc_3();
        loc_11a50c8:
        return sub_1454950();
        loc_11a5094:
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        x0->vfunc_3();
        goto loc_11a50c8;
        // 0x11a4fec..0x11a5114: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x11bf240 (216 bytes, 54 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11bf240(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (*(int64_t*)((char*)(x0) + 0x38) != *(int64_t*)((char*)(x0) + 0x30)) {
            x21 = 0;
            x22 = 0;
            do {
                auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_GetTable_0x14f31a4(call_2_1, ((int32_t)(*(int32_t*)((char*)(x8) + x21))));
                auto call_2_3 = sub_14ec6cc();
                x0 = (int64_t)(call_2_3);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                x21 = (int64_t)((x21 + 128));
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x38) - x8)) >> 7)) > (uint64_t)(x22));
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xa8));
        if (((int32_t)(x8)) >= 142) {
            x20 = 142;
            do {
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
                if (x9 == x10) goto loc_11bf2ac;
                loc_11bf2dc: // loop header
                if (((int32_t)(*(int32_t*)(x10))) != ((int32_t)x20)) {
                    x10 = (int64_t)((x10 + 4));
                    if (x9 != x10) goto loc_11bf2dc;
                }
                if (x9 == x10) goto loc_11bf2b8;
                loc_11bf2fc:
                bool cond_11 = (((int32_t)x20) < ((int32_t)x8));
                x20 = (int64_t)((((int32_t)x20) + 1));
            } while (cond_11);
        }
        return x0;
        loc_11bf2ac: // loop header
        if (x9 == x9) {
            loc_11bf2b8: // loop header
            auto call_6_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_GetTable_0x14f31a4(call_6_1, ((int32_t)x20));
            auto call_6_3 = sub_14ec6cc();
            x0 = (int64_t)(call_6_3);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xa8));
        }
        goto loc_11bf2fc;
        // 0x11bf240..0x11bf318: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x11ff49c (512 bytes, 128 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11ff49c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_c = 0;
        local_c = (int64_t)(((int32_t)(arg2)));
        x0 = (int64_t)(arg0);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x210));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
        if (*(int64_t*)((char*)(x0) + 0x210) != *(int64_t*)((char*)(x0) + 0x218)) {
            x26 = (int64_t)((arg1 + 1));
            x27 = (int64_t)((&local_20 | 1));
            x28 = (int64_t)((((int32_t)(local_c)) & 1));
            do {
                x22 = (int64_t)(*(int64_t*)(x24));
                if (x22 != 0) {
                    auto call_8_1 = sub_a39dc0();
                    auto vcall_8_2 = x22->vfunc_4(call_8_1);
                    x0 = (int64_t)(vcall_8_2);
                    if (((x0) & 1) != 0) {
                        auto call_9_1 = sub_8bdbb4(x22, /* sret_x8= */ &local_20);
                        auto v9_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                        x0 = (int64_t)(call_9_1);
                        x2 = (int64_t)(v9_2);
                        x8 = (int64_t)(*(uint8_t*)(arg1));
                        x9 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
                        x20 = (int64_t)(local_20);
                        if (x2 == ((((x20) & 1) == 0) ? ((uint64_t)(x20) >> 1) : local_28)) {
                            x0 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x26 : *(int64_t*)((char*)(arg1) + 0x10)));
                            x1 = (int64_t)((((((int32_t)x20) & 1) == 0) ? x27 : local_30));
                            if ((((int32_t)x8) & 1) != 0) goto loc_11ff500;
                            if (x2 == 0) goto loc_11ff518;
                            x8 = (int64_t)((-x9));
                            x9 = (int64_t)(x26);
                            loc_11ff5ac: // loop header
                            if (((int32_t)(*(uint8_t*)(x9))) == ((int32_t)(*(uint8_t*)(x1)))) {
                                x1 = (int64_t)((x1 + 1));
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                                if (x8 != 0) goto loc_11ff5ac;
                                goto loc_11ff518;
                            }
                        }
                        x23 = 0;
                        if ((((int32_t)x20) & 1) != 0) {
                            loc_11ff5d8:
                            auto call_17_1 = operator_delete@plt(local_30);
                            x0 = (int64_t)(call_17_1);
                        }
                        loc_11ff5e0:
                        if (((int32_t)x23) != 0) {
                            if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x70))) != ((int32_t)x28)) goto loc_11ff630;
                        }
                    }
                }
                x24 = (int64_t)((x24 + 8));
            } while (x24 != x25);
        }
        loc_11ff5fc: // loop header
        return x0;
        loc_11ff500: // loop header
        if (x2 != 0) {
            auto call_3_1 = memcmp@plt();
            x0 = (int64_t)(call_3_1);
            x23 = (int64_t)((((int32_t)(call_3_1)) == 0));
            if ((((int32_t)x20) & 1) != 0) goto loc_11ff5d8;
            goto loc_11ff5e0;
        }
        loc_11ff518: // loop header
        x23 = 1;
        if ((((int32_t)x20) & 1) == 0) {
            goto loc_11ff5e0;
        }
        goto loc_11ff5d8;
        loc_11ff630:
        x22->vfunc_44((((int32_t)(local_c)) & 1));
        sub_8bb01c(arg0);
        sub_8bbce4(arg0);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg0 + 184));
        sub_5b35e8(&local_18);
        auto call_23_7 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_23_7);
        goto loc_11ff5fc;
        // 0x11ff49c..0x11ff69c: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x11ff69c (248 bytes, 62 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11ff69c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x210));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
        if (*(int64_t*)((char*)(x0) + 0x210) != *(int64_t*)((char*)(x0) + 0x218)) {
            do {
                x20 = (int64_t)(*(int64_t*)(x22));
                if (x20 != 0) {
                    auto call_2_1 = sub_a39dc0();
                    auto vcall_2_2 = x20->vfunc_4(call_2_1);
                    x0 = (int64_t)(vcall_2_2);
                    if (((x0) & 1) != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                        if (x8 == *(int64_t*)((char*)(sret_x8) + 0x10)) goto loc_11ff738;
                        *(int64_t*)(x8) = x20;
                        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                        goto loc_11ff728;
                    }
                }
                loc_11ff728: // loop header
                x22 = (int64_t)((x22 + 8));
            } while (x23 != x22);
        }
        return x0;
        loc_11ff738:
        auto call_8_1 = sub_11ffa50(sret_x8, sp);
        x0 = (int64_t)(call_8_1);
        goto loc_11ff728;
        // 0x11ff69c..0x11ff794: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x11ff794 (132 bytes, 33 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11ff794(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_0 = 0, local_8 = 0;
        sub_11ff69c(/* sret_x8= */ sp);
        x0 = (int64_t)(local_0);
        x8 = (int64_t)(((int32_t)(((int32_t)(arg1)))));
        if ((uint64_t)(((int64_t)((local_8 - x0)) >> 3)) > (uint64_t)(x8)) {
            x19 = (int64_t)(*(int64_t*)((char*)(x0) + (x8 << 3)));
            if (x0 != 0) goto loc_11ff7e8;
            goto loc_11ff7f0;
        }
        x19 = 0;
        if (x0 != 0) {
            loc_11ff7e8:
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_11ff7f0:
        return x19;
        // 0x11ff794..0x11ff818: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1244d04 (80 bytes, 20 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1244d04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x118) = arg1;
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x1244d04..0x1244d54: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1244d54 (172 bytes, 43 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1244d54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        int64_t local_4 = 0;
        local_4 = (int64_t)(((int32_t)(arg1)));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x260));
        if (*(int64_t*)((char*)(x0) + 0x260) != *(int64_t*)((char*)(x0) + 0x268)) {
            *(int32_t*)(x8) = ((int32_t)x1);
            *(int64_t*)((char*)(x0) + 0x260) = (x8 + 0x4);
        } else {
            sub_1254a20((x0 + 600), &local_4);
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        auto call_5_1 = sub_9ebcec();
        x0 = (int64_t)(call_5_1);
        return x0;
        // 0x1244d54..0x1244e00: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1244e00 (84 bytes, 21 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1244e00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        sub_1244e54(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x258));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x260));
        x19 = (int64_t)(((int32_t)(arg1)));
        if (x8 != x9) {
            do {
                bool cond_1 = (((int32_t)(*(int32_t*)(x8))) == ((int32_t)x19));
                x8 = (int64_t)((x8 + 0x4));
                if (cond_1) goto loc_1244e44;
            } while (x9 != x8);
        }
        x0 = 0;
        loc_1244e48:
        return x0;
        loc_1244e44:
        x0 = 1;
        goto loc_1244e48;
        // 0x1244e00..0x1244e54: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1244e54 (236 bytes, 59 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1244e54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0;
        int64_t local_4 = 0;
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x260));
        x19 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x260) == *(int64_t*)((char*)(x0) + 0x258)) {
            x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x250));
            if (((int32_t)(x8)) != 0) {
                local_4 = 1;
                x10 = 1;
                x20 = (int64_t)((arg0 + 600));
                loc_1244ea4:
                if (x9 != *(int64_t*)((char*)(x19) + 0x268)) {
                    *(int32_t*)(x9) = ((int32_t)x10);
                    *(int64_t*)((char*)(x19) + 0x260) = (x9 + 0x4);
                } else {
                    sub_1254a20(x20, &local_4);
                    x8 = (int64_t)(*(uint8_t*)((char*)(x19) + 0x250));
                }
                local_4 = (int64_t)(((int32_t)((((int32_t)(local_4)) + 1))));
                x10 = (int64_t)((((int32_t)(local_4)) + 1));
                if (((int32_t)(local_4)) < ((uint8_t)(((int32_t)x8)))) goto loc_1244ea0;
                if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                    operator_new@plt(232);
                    sub_9ea554();
                }
                auto call_10_1 = sub_9ebcec();
                x0 = (int64_t)(call_10_1);
            }
        }
        return x0;
        loc_1244ea0: // loop header
        x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0x260));
        goto loc_1244ea4;
        // 0x1244e54..0x1244f40: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1254a20 (324 bytes, 81 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1254a20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_1254b40;
                if (((uint64_t)(x25) >> 62) == 0) goto loc_1254acc;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x3fffffffffffffff;
            loc_1254acc:
            auto call_6_1 = operator_new@plt((x25 << 2));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_1254ad8: // loop header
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
        loc_1254b40:
        x23 = 0;
        goto loc_1254ad8;
        // 0x1254a20..0x1254b64: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x12a83d8 (196 bytes, 49 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a83d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "AdaptorMarketItem";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x12a84a4, 0x1f8, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x12a83d8..0x12a849c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12ae070 (312 bytes, 78 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12ae070(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0, local_9 = 0, local_d = 0;
        x0 = (int64_t)((arg0 + 432));
        x22 = (int64_t)((((int32_t)(arg2)) & 1));
        if (x0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 4) : *(int64_t*)((char*)(arg1) + 0x10)), v1_1);
        }
        *(uint8_t*)((char*)(arg0) + 0x1e0) = ((int32_t)x22);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 24;
        local_9 = 0x74786554;
        local_d = 0;
        sub_81cc84(arg0, sp, 1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 24;
        local_9 = 0x74786554;
        local_d = 0;
        auto call_4_1 = sub_81c924(arg0, sp, arg1);
        x0 = (int64_t)(call_4_1);
        if (((local_0) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x12ae070..0x12ae1a8: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x12ae1a8 (196 bytes, 49 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12ae1a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_5ba964((arg0 + 432), g_data_0x1c48058, 0);
        std::string sso_0 = "CategoryText";
        auto call_0_2 = sub_81cc84(arg0, sp, 0);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0x12ae1a8..0x12ae26c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x12ae26c (1120 bytes, 280 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12ae26c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_14 = 0, local_4 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x168));
        x20 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x168) != 0) {
            x9 = (int64_t)((arg0 + 360));
            x10 = (int64_t)((arg0 + 360));
            do {
                int64_t prev_x8_2 = x8;
                x8 = (int64_t)(*(int64_t*)(((((int32_t)(*(int32_t*)((char*)(x8) + 0x1c))) < 17) ? (x8 + 8) : x8)));
                x9 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(prev_x8_2) + 0x1c))) < 17) ? x9 : prev_x8_2));
            } while (x8 != 0);
            if (x9 != x10) {
                if (((int32_t)(*(int32_t*)((char*)(x9) + 0x1c))) <= 17) {
                    if ((((int32_t)x1) & 1) != 0) {
                        auto call_6_1 = sub_81c668(arg0);
                        auto call_6_2 = sub_1040f64();
                        auto call_6_3 = sub_8ae4cc(call_6_2, 75, 1);
                        RtWeakPtr_InitNull_0x14d90dc(&local_8);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_6_3 + 8));
                        sub_14d90fc(&local_10, &local_8);
                        sub_14d91c8((arg0 + 496), &local_10);
                        RtWeakPtr_Reset_0x14d9154(&local_10);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                        auto call_6_10 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_10, (arg0 + 496), /* sret_x8= */ &local_10);
                        RtWeakPtr_IsNull_0x14d926c(&local_10);
                        x19 = (int64_t)(call_6_1);
                        x20 = (int64_t)((arg0 + 496));
                        x21 = (int64_t)(call_6_10);
                        if (((x192) & 1) != 0) goto loc_12ae3dc;
                        auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                        auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_7_1)));
                        x0 = (int64_t)(call_7_2);
                        if (x0 == 0) goto loc_12ae3dc;
                        auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                        x21 = (int64_t)(call_8_1);
                        goto loc_12ae3e0;
                    }
                    auto call_9_1 = sub_5d8abc((arg0 + 496));
                    x19 = (int64_t)((arg0 + 496));
                    if (((call_9_1) & 1) != 0) {
                        x20 = (int64_t)RtWeakPtr_Resolve(x19);
                        sub_8aeb28(x20);
                    }
                    sub_14d90e4(&local_10, 0);
                    sub_14d91c8(x19, &local_10);
                    auto call_33_3 = RtWeakPtr_Reset_0x14d9154(&local_10);
                    x0 = (int64_t)(call_33_3);
                }
            }
        }
        loc_12ae638:
        return x0;
        loc_12ae3dc:
        x21 = 0;
        loc_12ae3e0:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_1041718(x21, 5.0f, 25.0f);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_ac4638(x21, 1);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_1041708(x21, 3.1415927f);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        x19->vfunc_26(/* sret_x8= */ &local_8);
        auto v26_3 = ((((int32_t)(*(int32_t*)((char*)(x19) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(x19) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(x19) + 0x4c))) + 1));
        auto call_26_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        float fv26_5 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(local_8)) + ((int32_t)(((int32_t)(v26_3))) >> 1)))) + ((int32_t)(call_26_4))))))));
        x19->vfunc_26(/* sret_x8= */ sp);
        auto call_26_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        auto v26_8 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x50))) + ((int32_t)(local_4))))) + ((int32_t)(call_26_7)));
        *(float*)(&local_10) = fv26_5;
        *(float*)(&local_14) = ((float)((int32_t)(((int32_t)(v26_8)))));
        sub_ac46c4(x21, &local_10, 0xf4240);
        x19 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_30_2 = sub_ac4cb8(x19, 1);
        x0 = (int64_t)(call_30_2);
        goto loc_12ae638;
        // 0x12ae26c..0x12ae6cc: 280 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 54 basic blocks (13 unwind)
    }

    // helper @ 0x12ae6cc (176 bytes, 44 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12ae6cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258f5b0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258f5b0) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x258f5a8));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x5a8) = call_2_1;
                auto call_2_2 = sub_81bcec();
                call_2_1->vfunc_8("AdaptorMarketItem", call_2_2, g_data_0x12a8398);
                sub_12a83d8();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x5a8));
            }
            ((auto(*)(...))(x22))(x19, "AdaptorMarketItemBundle", x2, g_data_0x12ae780);
            sub_12ae7ec();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258f5b0));
        }
        return x0;
        // 0x12ae6cc..0x12ae77c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x12ae7ec (224 bytes, 56 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12ae7ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("AdaptorMarketItemBundle") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorMarketItemBundle");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x12ae8d4, 528, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x12ae7ec..0x12ae8cc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12b06f8 (8 bytes, 2 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12b06f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x110) = arg1;
        return;
        // 0x12b06f8..0x12b0700: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12ba058 (152 bytes, 38 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12ba058(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_12ba0d8;
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
                }
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
                }
                x22 = (int64_t)((x21 - 168));
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x88))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x78));
                }
                x21 = (int64_t)(x22);
            } while (x20 != x21);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_12ba0dc;
        }
        return x0;
        loc_12ba0d8:
        x0 = (int64_t)(x20);
        loc_12ba0dc:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x12ba058..0x12ba0f0: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x12ba800 (96 bytes, 24 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12ba800(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = strlen@plt(arg1);
        sub_5afa28((arg0 + 656), arg1, call_0_1);
        auto call_0_3 = strlen@plt(arg2);
        return sub_5afa28((arg0 + 680), arg2, call_0_3);
        // 0x12ba800..0x12ba860: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12bae4c (40 bytes, 10 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bae4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        *(int32_t*)((char*)(arg0) + 0x254) = ((int32_t)(arg1));
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x248));
        x1 = (int64_t)(arg1);
        if (x0 != 0) {
            return sub_16517a0(x0, (((uint64_t)(((int32_t)((((int32_t)x1) + 1)))) >= (uint64_t)(3)) ? 1 : (((int32_t)x1) + 1)));
        }
        return x0;
        // 0x12bae4c..0x12bae74: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13ab7b4 (344 bytes, 86 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13ab7b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_75c2b8();
        std::string sso_20 = "SproutStore";
        auto call_0_2 = sub_75c7c0(call_0_1, &sso_20);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = sub_75c2b8();
            std::string sso_8 = "ZenGarden";
            auto call_1_2 = sub_75c7c0(call_1_1, &sso_8);
            if (((call_1_2) & 1) == 0) goto loc_13ab874;
            auto call_2_1 = sub_8bf6fc();
            auto call_2_2 = sub_1246048(call_2_1, g_data_0x25931f0);
            x19 = (int64_t)(((int32_t)(call_2_2)));
            if (((local_8) & 1) != 0) goto loc_13ab880;
            goto loc_13ab888;
        }
        x19 = 0;
        if (((local_20) & 1) == 0) {
        } else {
            loc_13ab890:
            operator_delete@plt(local_30);
        }
        do {
            return (((int32_t)x19) & 1);
            loc_13ab874:
            x19 = 0;
            loc_13ab888:
        } while (((local_20) & 1) == 0);
        goto loc_13ab890;
        // 0x13ab7b4..0x13ab90c: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0x13d8028 (504 bytes, 126 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13d8028(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x22 = (int64_t)((((int32_t)(*(uint8_t*)(arg0))) & 1));
        x23 = (int64_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1));
        if (v0_1 == 7) {
            auto call_1_1 = memcmp@plt(((((int32_t)x22) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), "Sprouts", 7);
            if (((int32_t)(call_1_1)) == 0) {
                auto call_2_1 = sub_13ab7b4();
                if (((call_2_1) & 1) == 0) goto loc_13d81c8;
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x22 = (int64_t)((((int32_t)(*(uint8_t*)(arg0))) & 1));
                x23 = (int64_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1));
            }
        }
        if (((((int32_t)x22) == 0) ? x23 : x20) == 8) {
            if (*(int64_t*)(((((int32_t)x22) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1))) == 0x73656d7574736f43) {
                auto call_6_1 = sub_75c2b8();
                auto call_6_2 = operator_new@plt(32);
                local_10 = (int64_t)(call_6_2);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_6_2) + 0x10) = *(int64_t*)((char*)("PurchasablePlantCostumes") + 0x10);
                *(__int128*)(call_6_2) = *(__int128*)("PurchasablePlantCostumes");
                *(uint8_t*)((char*)(call_6_2) + 0x18) = 0;
                auto call_6_3 = sub_75c7c0(call_6_1, sp);
                x20 = (int64_t)(((int32_t)(call_6_3)));
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                if ((((int32_t)x20) & 1) == 0) goto loc_13d81c8;
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x22 = (int64_t)((((int32_t)(*(uint8_t*)(arg0))) & 1));
                x23 = (int64_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1));
            }
        }
        if (((((int32_t)x22) == 0) ? x23 : x20) == 7) {
            auto call_11_1 = memcmp@plt(((((int32_t)x22) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), "Pinatas", 7);
            if (((int32_t)(call_11_1)) == 0) {
                auto call_12_1 = sub_147d6e4();
                if (((call_12_1) & 1) == 0) {
                    x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                    if (x0 == 0) {
                        operator_new@plt(232);
                        sub_9ea554();
                        x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0xfa8));
                    }
                    auto vcall_15_1 = x0->vfunc_3();
                    if (((int32_t)(*(int32_t*)((char*)(vcall_15_1) + 0x8))) != 22) goto loc_13d81c8;
                }
            }
        }
        x0 = 1;
        loc_13d81cc:
        return x0;
        loc_13d81c8:
        x0 = 0;
        goto loc_13d81cc;
        // 0x13d8028..0x13d8220: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0x13db62c (200 bytes, 50 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13db62c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZenGardenDooberEntity";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x13db6fc, 344, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x13db62c..0x13db6f4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x13dbecc (616 bytes, 154 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13dbecc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s10 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f;
        double d10 = 0.0, d15 = 0.0;
        int64_t local_10 = 0, local_1c = 0, local_20 = 0;
        *(float*)(&local_1c) = farg1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        auto call_0_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), 125.0f);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(((int32_t)(arg0)));
        d10 = (double)(call_0_1);
        if (((int32_t)(x22)) >= 1) {
            local_10 = (int64_t)(&vtable_TimeMgr);
            x23 = 0x3f800000;
            x27 = 0;
            s12 = (float)(((float)((int32_t)(((int32_t)((((int32_t)x22) + 1)))))));
            s13 = (float)(3.1415927f);
            s14 = (float)(1.5707964f);
            d15 = (double)(simd_splat_imm(0x300000003));
            loc_13dbf8c: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(x28) + 0xbb0));
            if (x0 == 0) {
                auto call_3_1 = sub_163a068();
                *(int64_t*)((char*)(x28) + 0xbb0) = call_3_1;
                auto call_3_2 = sub_a28e84();
                call_3_1->vfunc_8("ZenGardenDooberEntity", call_3_2, g_data_0x13db5ec);
                sub_13db62c();
                x0 = (int64_t)(*(int64_t*)((char*)(x28) + 0xbb0));
                x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_3_1)) + 0x40));
            }
            auto call_4_1 = sub_8ae4cc(x0, 81, 1);
            local_20 = (int64_t)(call_4_1);
            sub_13dc134(call_4_1, ((int32_t)x21), ((int32_t)x20), -1, farg0, *(float*)(&local_1c));
            auto call_4_3 = sinf@plt((((((float)((int32_t)(((int32_t)((((int32_t)x27) + 1)))))) * s13) / s12) + s14));
            auto call_4_4 = cosf@plt((((((float)((int32_t)(((int32_t)((((int32_t)x27) + 1)))))) * s13) / s12) + s14));
            *(int32_t*)((char*)(x26) + 0x13c) = ((int32_t)x23);
            *(float*)((char*)(x26) + 0x128) = *(float*)((char*)(x26) + 0x38);
            *(float*)((char*)(x26) + 0x12c) = (*(float*)((char*)(x26) + 0x3c) - *(float*)((char*)(x26) + 0x40));
            *(float*)((char*)(x26) + 0x130) = ((s10 * call_4_3) + *(float*)((char*)(x26) + 0x38));
            *(float*)((char*)(x26) + 0x134) = ((s10 * call_4_4) + (*(float*)((char*)(x26) + 0x3c) - *(float*)((char*)(x26) + 0x40)));
            x0 = (int64_t)(call_4_4);
            x25 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
            x27 = (int64_t)((((int32_t)x27) + 1));
            if (x25 == 0) {
                auto call_5_1 = operator_new@plt(104);
                auto call_5_2 = memset@plt(call_5_1, 0, 104);
                *(int64_t*)((char*)(x24) + 0x10) = call_5_1;
                *(int64_t*)(call_5_1) = local_10;
                x0 = (int64_t)(call_5_2);
                x25 = (int64_t)(call_5_1);
            }
            *(double*)((char*)(x26) + 0x148) = d15;
            *(int32_t*)((char*)(x26) + 0x138) = ((int32_t)(*(int32_t*)((char*)(x25) + 0x24)));
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            if (x8 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                *(int64_t*)(x8) = x26;
                *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                if (((int32_t)x27) < ((int32_t)x22)) goto loc_13dbf8c;
                goto loc_13dc0c8;
            }
            auto call_9_1 = sub_732718(sret_x8, &local_20);
            x0 = (int64_t)(call_9_1);
            if (((int32_t)x27) < ((int32_t)x22)) goto loc_13dbf8c;
        }
        loc_13dc0c8:
        return x0;
        // 0x13dbecc..0x13dc134: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x13dc134 (1800 bytes, 450 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13dc134(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        double d8 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_20 = 0, local_21 = 0, local_25 = 0, local_28 = 0, local_30 = 0, local_8 = 0, local_c = 0;
        *(double*)((char*)(arg0) + 0x138) = simd_splat_gpr(0x7f7fffff);
        *(float*)((char*)(arg0) + 0x38) = farg0;
        *(float*)((char*)(arg0) + 0x3c) = farg1;
        *(__int128*)((char*)(arg0) + 0x140) = *(__int128*)(&g_data_0x1c3ecd0) /* rodata 0x1c3ecd0: i32x4={255, 255, 3, 3} */;
        sub_13dcb24(arg0);
        auto call_0_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), 0xfffffff1);
        local_10 = (int64_t)(((int32_t)(call_0_2)));
        auto call_0_3 = sub_6d0dc0(*(int64_t*)(0x25a4618), 0);
        local_c = (int64_t)(((int32_t)(call_0_3)));
        auto call_0_4 = sub_6d0dc0(*(int64_t*)(0x25a4618), -28);
        local_14 = (int64_t)(((int32_t)(call_0_4)));
        auto call_0_5 = sub_6d0dc0(*(int64_t*)(0x25a4618), -18);
        auto call_0_6 = sub_6d0e94(*(int64_t*)(0x25a4618), 7.9);
        auto call_0_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        local_8 = (int64_t)(((int32_t)(call_0_7)));
        auto call_0_8 = sub_6d0dc0(*(int64_t*)(0x25a4618), 0);
        auto call_0_9 = sub_6d0dc0(*(int64_t*)(0x25a4618), 0);
        auto call_0_10 = sub_6d0dc0(*(int64_t*)(0x25a4618), 0);
        auto call_0_11 = sub_6d0dc0(*(int64_t*)(0x25a4618), 0);
        auto call_0_12 = sub_6d0dc0(*(int64_t*)(0x25a4618), 0);
        auto call_0_13 = sub_6d0dc0(*(int64_t*)(0x25a4618), 0);
        x0 = (int64_t)(call_0_13);
        x8 = (int64_t)((((int32_t)(((int32_t)(arg1)))) - 11));
        x20 = (int64_t)(((int32_t)(call_0_9)));
        x21 = (int64_t)(((int32_t)(call_0_12)));
        x22 = (int64_t)(((int32_t)(call_0_10)));
        x23 = (int64_t)(((int32_t)(call_0_5)));
        x24 = (int64_t)(((int32_t)(call_0_11)));
        x25 = (int64_t)(((int32_t)(arg3)));
        x26 = (int64_t)(((int32_t)(arg2)));
        x28 = (int64_t)(((int32_t)(call_0_8)));
        d8 = (double)(call_0_6);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(19)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c3ecf0) + (x8 << 2)) + g_data_0x1c3ecf0)))))) { // jump table @ 0x1c3ecf0
                case 0: goto loc_13dc2b4;
                case 1: goto loc_13dc330;
                case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 11: case 12: case 13: case 14: case 18: goto loc_13dc300;
                case 9: goto loc_13dc3b0;
                case 10: goto loc_13dc484;
                case 15: goto loc_13dc4fc;
                case 16: goto loc_13dc310;
                case 17: goto loc_13dc44c;
                case 19: goto loc_13dc468;
                default: goto loc_13dc300;
            }
            loc_13dc2b4:
            x0 = 32;
            if (((intx0_t)x26) > 99) goto loc_13dc6dc;
            auto call_3_1 = operator_new@plt(x0);
            local_30 = (int64_t)(call_3_1);
            *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
            *(__int128*)((char*)(call_3_1) + 0xb) = *(__int128*)((char*)("POPANIM_EFFECTS_COIN_SILVER") + 0xb);
            *(__int128*)(call_3_1) = *(__int128*)("POPANIM_EFFECTS_COIN_SILVER");
            *(uint8_t*)((char*)(call_3_1) + 0x1b) = 0;
            sub_a29334(arg0, &local_20);
            goto loc_13dc718;
        }
        loc_13dc300:
        *(int32_t*)((char*)(arg0) + 0xfc) = 0;
        *(int32_t*)((char*)(arg0) + 0x100) = 0;
        *(int32_t*)((char*)(arg0) + 0xf8) = 0x3f800000;
        loc_13dc780:
        loc_13dc78c:
        loc_13dc790:
        auto call_43_1 = sub_5afa28();
        x0 = (int64_t)(call_43_1);
        loc_13dc794:
        return x0;
        loc_13dc310:
        *(int32_t*)((char*)(arg0) + 0xfc) = ((int32_t)x28);
        *(int32_t*)((char*)(arg0) + 0x100) = ((int32_t)x20);
        *(int32_t*)((char*)(arg0) + 0xf8) = 0x3f800000;
        goto loc_13dc790;
        loc_13dc330:
        auto call_6_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_6_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_6_1) + 0xc) = *(__int128*)((char*)("POPANIM_EFFECTS_COIN_DIAMOND") + 0xc);
        *(__int128*)(call_6_1) = *(__int128*)("POPANIM_EFFECTS_COIN_DIAMOND");
        *(uint8_t*)((char*)(call_6_1) + 0x1c) = 0;
        sub_a29334(arg0, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 8;
        local_21 = 0x656c6469;
        local_25 = 0;
        sub_a29b28(arg0, &local_20);
        loc_13dc570:
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        *(int32_t*)((char*)(arg0) + 0x100) = ((int32_t)x23);
        *(int32_t*)((char*)(arg0) + 0xf8) = ((int32_t)(0x3f333333 /* 0.7f */));
        *(int32_t*)((char*)(arg0) + 0xfc) = ((int32_t)(local_14));
        goto loc_13dc790;
        loc_13dc3b0:
        auto call_9_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_9_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_9_1) + 0xf) = *(__int128*)((char*)("POPANIM_ZEN_GARDEN_SPROUTDOOBER") + 0xf);
        *(__int128*)(call_9_1) = *(__int128*)("POPANIM_ZEN_GARDEN_SPROUTDOOBER");
        *(uint8_t*)((char*)(call_9_1) + 0x1f) = 0;
        sub_a29334(arg0, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 8;
        local_21 = 0x656c6469;
        local_25 = 0;
        auto call_11_1 = sub_a29b28(arg0, &local_20);
        x0 = (int64_t)(call_11_1);
        if (((local_20) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_12_1);
        }
        *(int32_t*)((char*)(arg0) + 0xfc) = 0;
        *(int32_t*)((char*)(arg0) + 0x100) = 0;
        *(int32_t*)((char*)(arg0) + 0xf8) = 0x3f800000;
        goto loc_13dc794;
        loc_13dc44c:
        *(int32_t*)((char*)(arg0) + 0xfc) = ((int32_t)x22);
        *(int32_t*)((char*)(arg0) + 0x100) = ((int32_t)x24);
        *(int32_t*)((char*)(arg0) + 0xf8) = 0x3f800000;
        goto loc_13dc78c;
        loc_13dc468:
        *(int32_t*)((char*)(arg0) + 0xfc) = ((int32_t)x21);
        *(int32_t*)((char*)(arg0) + 0x100) = ((int32_t)x0);
        *(int32_t*)((char*)(arg0) + 0xf8) = 0x3f800000;
        goto loc_13dc78c;
        loc_13dc484:
        sub_12c3144(((int32_t)x25), 5, farg0, farg1, /* sret_x8= */ &local_20);
        sub_14d91c8((arg0 + 288), &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x21 = (int64_t)((arg0 + 288));
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 288));
        *(uint8_t*)((char*)(x20) + 0x1d3) = 0;
        x20 = (int64_t)RtWeakPtr_Resolve(x21);
        *(int32_t*)((char*)(x20) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x90))) | 2)));
        auto call_30_2 = operator_new@plt(48);
        local_30 = (int64_t)(call_30_2);
        *(uint8_t*)((char*)(call_30_2) + 0x20) = 77;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_30_2) = *(__int128*)("POPANIM_ZEN_GARDEN_BOOSTCARD_ANIM");
        *(__int128*)((char*)(call_30_2) + 0x10) = *(__int128*)((char*)("POPANIM_ZEN_GARDEN_BOOSTCARD_ANIM") + 0x10);
        *(uint8_t*)((char*)(call_30_2) + 0x21) = 0;
        sub_a29334(arg0, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std::string sso_20 = "animation";
        sub_a29b28(arg0, &sso_20);
        x20 = (int64_t)(((int32_t)(d8)));
        *(int32_t*)((char*)(arg0) + 0xfc) = ((int32_t)x20);
        *(int32_t*)((char*)(arg0) + 0x100) = ((int32_t)(local_8));
        *(int32_t*)((char*)(arg0) + 0xf8) = ((int32_t)(0x3ecccccd /* 0.4f */));
        goto loc_13dc790;
        loc_13dc4fc:
        auto call_19_1 = operator_new@plt(48);
        local_30 = (int64_t)(call_19_1);
        *(uint8_t*)((char*)(call_19_1) + 0x20) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_19_1) = *(__int128*)("POPANIM_EFFECTS_TUTORIAL_DIAMOND");
        *(__int128*)((char*)(call_19_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_TUTORIAL_DIAMOND") + 0x10);
        sub_a29334(arg0, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 8;
        local_21 = 0x656c6469;
        local_25 = 0;
        sub_a29b28(arg0, &local_20);
        goto loc_13dc570;
        loc_13dc6dc:
        auto call_35_1 = operator_new@plt(x0);
        local_30 = (int64_t)(call_35_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_35_1) + 0x9) = *(__int128*)((char*)("POPANIM_EFFECTS_COIN_GOLD") + 0x9);
        *(__int128*)(call_35_1) = *(__int128*)("POPANIM_EFFECTS_COIN_GOLD");
        *(uint8_t*)((char*)(call_35_1) + 0x19) = 0;
        sub_a29334(arg0, &local_20);
        loc_13dc718:
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "animation";
        sub_a29b28(arg0, &sso_20);
        *(int32_t*)((char*)(arg0) + 0xf8) = 0x3f800000;
        *(int32_t*)((char*)(arg0) + 0xfc) = ((int32_t)(local_10));
        *(int32_t*)((char*)(arg0) + 0x100) = ((int32_t)(local_c));
        goto loc_13dc780;
        // 0x13dc134..0x13dc83c: 450 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 63 basic blocks (12 unwind)
    }

    // helper @ 0x13dd678 (116 bytes, 29 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13dd678(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x20 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, (*(float*)((char*)(arg0) + 0x138) + *(float*)((char*)(arg0) + 0x13c))); // 0x13dd6dc
        return (((TimeMgr*)(x20))->m_curTime > (*(float*)((char*)(arg0) + 0x138) + *(float*)((char*)(arg0) + 0x13c)));
        // 0x13dd678..0x13dd6ec: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13dda1c (276 bytes, 69 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13dda1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_4 = 0;
        auto call_0_1 = sub_5beb44((arg0 + 264));
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_20(/* sret_x8= */ sp);
            s0 = (float)(simd_scvtf(*(float*)(&local_4))); // 0x13dda64
            x0 = (int64_t)(vcall_1_1);
            x8 = (int64_t)(local_0);
        } else {
            auto call_2_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 160);
            x0 = (int64_t)(call_2_1);
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) - ((int32_t)(call_2_1))));
            s0 = (float)(0.0f);
        }
        *(float*)((char*)(arg0) + 0x134) = s0;
        *(float*)((char*)(arg0) + 0x130) = ((float)((int32_t)x8));
        *(int32_t*)((char*)(arg0) + 0x13c) = 0x3f800000;
        *(int32_t*)((char*)(arg0) + 0x128) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x38)));
        *(float*)((char*)(arg0) + 0x12c) = (*(float*)((char*)(arg0) + 0x3c) - *(float*)((char*)(arg0) + 0x40));
        x20 = (int64_t)TimeMgr::GetInstance();
        *(double*)((char*)(arg0) + 0x140) = simd_splat_imm(0xff);
        *(int32_t*)((char*)(arg0) + 0x138) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        return x0;
        // 0x13dda1c..0x13ddb30: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1409584 (324 bytes, 81 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1409584(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x8 != x22) {
            x23 = (int64_t)(x8);
            do {
                x23 = (int64_t)((x23 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x23);
            } while (x22 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x10) = x22;
        auto call_5_1 = sub_dd2e94(arg1);
        x0 = (int64_t)(call_5_1);
        if (x0 != 0) {
            auto call_6_1 = sub_dd338c(/* sret_x8= */ &local_20);
            x0 = (int64_t)(call_6_1);
            if (arg1 != x22) {
                do {
                    x0 = (int64_t)(*(int64_t*)(x20));
                    if (x0 != 0) {
                        sub_1099d04(/* sret_x8= */ &local_8);
                        sub_140971c(arg0, &local_8);
                        x0 = (int64_t)(local_8);
                        if (x0 != 0) {
                            auto call_9_1 = operator_delete@plt(x0);
                            x0 = (int64_t)(call_9_1);
                        }
                    }
                    x20 = (int64_t)((x20 + 8));
                } while (x22 != x20);
            }
            if (x20 != 0) {
                auto call_13_1 = operator_delete@plt(x20);
                x0 = (int64_t)(call_13_1);
            }
        }
        return x0;
        // 0x1409584..0x14096c8: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0x140971c (232 bytes, 58 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_140971c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)(arg1));
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x22 != x23) {
            x20 = (int64_t)((arg0 + 8));
            do {
                auto call_2_1 = sub_106501c(*(int64_t*)(x22), /* sret_x8= */ sp);
                x0 = (int64_t)(call_2_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x18))) {
                    *(int64_t*)((char*)(x8) + 0x10) = local_10;
                    *(__int128*)(x8) = *(__int128*)(&local_0);
                    local_10 = 0;
                    local_0 = 0;
                    *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 24);
                } else {
                    auto call_4_1 = sub_5b102c(x20, sp);
                    x0 = (int64_t)(call_4_1);
                    if (((local_0) & 1) != 0) {
                        auto call_5_1 = operator_delete@plt(local_10);
                        x0 = (int64_t)(call_5_1);
                    }
                }
                x22 = (int64_t)((x22 + 8));
            } while (x23 != x22);
        }
        return x0;
        // 0x140971c..0x1409804: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x1409804 (636 bytes, 159 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1409804(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg1));
        x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x25 != x20) {
            x26 = (int64_t)((&local_10 | 1));
            loc_1409850: // loop header
            auto call_2_1 = sub_106501c(*(int64_t*)(x20), /* sret_x8= */ &local_10);
            x0 = (int64_t)(call_2_1);
            x24 = (int64_t)(local_10);
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x28 != x27) {
                x22 = (int64_t)((((((int32_t)x24) & 1) == 0) ? ((uint64_t)(x24) >> 1) : local_18));
                x23 = (int64_t)((((((int32_t)x24) & 1) == 0) ? x26 : local_20));
                do {
                    auto v4_1 = (((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x27)) >> 1) : *(int64_t*)((char*)(x27) + 0x8));
                    x8 = (int64_t)(*(uint8_t*)(x27));
                    x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x27)) >> 1));
                    if (v4_1 == x22) {
                        x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x27) + 0x10) : (x27 + 1)));
                        if ((((int32_t)x8) & 1) == 0) {
                            if (x22 == 0) goto loc_1409900;
                            x8 = (int64_t)((x27 + 1));
                            x9 = (int64_t)((-x9));
                            x10 = (int64_t)(x23);
                            do {
                                if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_14098f4;
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                                x10 = (int64_t)((x10 + 1));
                            } while (x9 != 0);
                            goto loc_1409900;
                        }
                        if (x22 == 0) goto loc_1409900;
                        auto call_12_1 = memcmp@plt(x0, x23, x22);
                        x0 = (int64_t)(call_12_1);
                        if (((int32_t)(x0)) == 0) goto loc_1409900;
                    }
                    loc_14098f4:
                    x27 = (int64_t)((x27 + 24));
                } while (x27 != x28);
            }
            loc_1409900:
            if ((((int32_t)x24) & 1) != 0) {
                auto call_15_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_15_1);
            }
            if (x28 == x27) {
                x20 = (int64_t)((x20 + 8));
                if (x20 != x25) goto loc_1409850;
            }
            if (x25 != x20) {
                x26 = (int64_t)((x20 + 8));
                if (x26 != x25) {
                    x27 = (int64_t)((&local_10 | 1));
                    do {
                        auto call_21_1 = sub_106501c(*(int64_t*)(x26), /* sret_x8= */ &local_10);
                        x0 = (int64_t)(call_21_1);
                        x19 = (int64_t)(local_10);
                        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                        x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                        if (x24 != x28) {
                            x22 = (int64_t)((((((int32_t)x19) & 1) == 0) ? ((uint64_t)(x19) >> 1) : local_18));
                            x23 = (int64_t)((((((int32_t)x19) & 1) == 0) ? x27 : local_20));
                            do {
                                auto v23_1 = (((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x28)) >> 1) : *(int64_t*)((char*)(x28) + 0x8));
                                x8 = (int64_t)(*(uint8_t*)(x28));
                                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x28)) >> 1));
                                if (v23_1 == x22) {
                                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x28) + 0x10) : (x28 + 1)));
                                    if ((((int32_t)x8) & 1) == 0) {
                                        if (x22 == 0) goto loc_14099ec;
                                        x8 = (int64_t)((x28 + 1));
                                        x9 = (int64_t)((-x9));
                                        x10 = (int64_t)(x23);
                                        do {
                                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_14099e0;
                                            x8 = (int64_t)((x8 + 1));
                                            x9 = (int64_t)((x9 + 1));
                                            x10 = (int64_t)((x10 + 1));
                                        } while (x9 != 0);
                                        goto loc_14099ec;
                                    }
                                    if (x22 == 0) goto loc_14099ec;
                                    auto call_31_1 = memcmp@plt(x0, x23, x22);
                                    x0 = (int64_t)(call_31_1);
                                    if (((int32_t)(x0)) == 0) goto loc_14099ec;
                                }
                                loc_14099e0:
                                x28 = (int64_t)((x28 + 24));
                            } while (x28 != x24);
                        }
                        loc_14099ec:
                        if ((((int32_t)x19) & 1) != 0) {
                            auto call_34_1 = operator_delete@plt(local_20);
                            x0 = (int64_t)(call_34_1);
                        }
                        if (x24 == x28) {
                            *(int64_t*)(x20) = *(int64_t*)(x26);
                            x20 = (int64_t)((x20 + 0x8));
                        }
                        x26 = (int64_t)((x26 + 8));
                    } while (x26 != x25);
                }
            }
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != x8) {
            x19 = (int64_t)(((int64_t)((x8 - (x20 + (x8 - x20)))) >> 3));
            if ((x8 - (x20 + (x8 - x20))) != 0) {
                auto call_40_1 = memmove@plt(x20);
                x0 = (int64_t)(call_40_1);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = (x20 + (x19 << 3));
        }
        return x0;
        // 0x1409804..0x1409a80: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 45 basic blocks (0 unwind)
    }

    // helper @ 0x1430728 (3064 bytes, 766 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1430728(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_91 = 0, local_95 = 0, local_97 = 0, local_98 = 0, local_a0 = 0;
        *(uint8_t*)(sret_x8) = 0;
        *(int64_t*)((sret_x8 + 0x8)) = 0;
        local_58 = 0;
        local_80 = 0;
        local_88 = 0;
        local_70 = 0;
        local_78 = 0;
        local_60 = 0;
        local_68 = 0;
        local_50 = (int64_t)((sret_x8 + 0x8));
        *(int64_t*)((char*)(sret_x8) + 0x28) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x30) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x21 = (int64_t)(arg0);
        x25 = (int64_t)(__tp_idr_el0());
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(232);
            sub_9ea554(call_1_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
        }
        auto vcall_2_1 = x0->vfunc_3();
        x0 = (int64_t)(vcall_2_1);
        x22 = (int64_t)(vcall_2_1);
        if (x0 != 0) {
            auto call_3_1 = sub_1429ba8();
            auto call_3_2 = sub_d957c0(call_3_1, arg0);
            local_40 = (int64_t)(call_3_2);
            local_48 = (int64_t)((sret_x8 + 32));
            local_28 = (int64_t)(((char*)(&local_58) + 8));
            local_30 = (int64_t)(((char*)(&local_58) + 32));
            local_38 = (int64_t)((&local_90 | 1));
            local_18 = (int64_t)(((char*)(&local_58) + 33));
            local_20 = (int64_t)(((char*)(((char*)(&local_58) + 8)) + 1));
            x20 = 0xaaaaaaaaaaaaaaab;
            x23 = (int64_t)(call_3_1);
            x25 = 0;
            loc_1430824:
            auto call_5_1 = sub_d95300(x23);
            x0 = (int64_t)(call_5_1);
            if (((int32_t)x25) < ((int32_t)(x0))) {
                auto call_6_1 = sub_d95310(x23, ((int32_t)x25));
                x21 = (int64_t)(call_6_1);
                x26 = (int64_t)(*(int64_t*)((char*)(call_6_1) + 0x20));
                if (*(int64_t*)((char*)(x21) + 0x28) != *(int64_t*)((char*)(x21) + 0x20)) {
                    x27 = 0;
                    x28 = 0;
                    do {
                        auto call_8_1 = sub_142ad10((x26 + x27), x22);
                        x0 = (int64_t)(call_8_1);
                        if (((int32_t)(x0)) >= 3) {
                            x8 = (int64_t)(*(uint8_t*)((char*)((x26 + x27)) + 0xe8));
                            x24 = (int64_t)((x26 + x27));
                            if (((x8) & 1) != 0) goto loc_14308bc;
                            if (((uint64_t)(x8) >> 1) == 0) goto loc_1430b08;
                            loc_1430880: // loop header
                            if ((((int32_t)x8) & 1) != 0) goto loc_14308c8;
                            goto loc_14308d0;
                        }
                        if (((int32_t)x0) == 2) {
                            x8 = (int64_t)(*(uint8_t*)((char*)((x26 + x27)) + 0xd0));
                            x24 = (int64_t)((x26 + x27));
                            if (((x8) & 1) == 0) {
                                if (((uint64_t)(x8) >> 1) == 0) goto loc_1430b08;
                                loc_14308ac: // loop header
                                if ((((int32_t)x8) & 1) != 0) goto loc_1430980;
                                goto loc_1430988;
                            }
                            if (*(int64_t*)((char*)(x24) + 0xd8) != 0) goto loc_14308ac;
                        }
                        loc_1430b08:
                        x26 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
                        x27 = (int64_t)((x27 + 384));
                        x28 = (int64_t)((x28 + 1));
                    } while ((uint64_t)(x28) < (uint64_t)((((int64_t)((*(int64_t*)((char*)(x21) + 0x28) - x26)) >> 7) * x20)));
                }
                x8 = (int64_t)(local_58);
                if (((int32_t)(x8)) == 0) goto loc_1430820;
                *(uint8_t*)(sret_x8) = ((int32_t)x8);
                if (&local_58 == sret_x8) goto loc_1430820;
                sub_5afa28(local_50, ((((local_60) & 1) == 0) ? local_20 : local_70), ((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68));
                sub_5afa28(local_48, ((((local_78) & 1) == 0) ? local_18 : local_88), ((((local_78) & 1) == 0) ? ((uint64_t)(local_78) >> 1) : local_80));
                goto loc_1430820;
            }
            if (((int32_t)(*(uint8_t*)(sret_x8))) == 0) {
                auto call_49_1 = sub_141cb38();
                if (((call_49_1) & 1) == 0) {
                    auto call_50_1 = sub_75c2b8();
                    auto call_50_2 = operator_new@plt(32);
                    local_a0 = (int64_t)(call_50_2);
                    *(__int128*)(&local_90) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                    *(__int128*)((char*)(call_50_2) + 0x9) = *(__int128*)((char*)("ShowWorldMapQuestTutorial") + 0x9);
                    *(__int128*)(call_50_2) = *(__int128*)("ShowWorldMapQuestTutorial");
                    *(uint8_t*)((char*)(call_50_2) + 0x19) = 0;
                    auto call_50_3 = sub_75c7c0(call_50_1, &local_90);
                    x21 = (int64_t)(((int32_t)(call_50_3)));
                    if (((local_90) & 1) != 0) {
                        operator_delete@plt(local_a0);
                    }
                    if ((((int32_t)x21) & 1) == 0) goto loc_1430d60;
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
                if (x0 == 0) {
                    auto call_54_1 = operator_new@plt(232);
                    sub_9ea554(call_54_1);
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
                }
                auto vcall_55_1 = x0->vfunc_3();
                auto call_55_2 = sub_1245b9c(vcall_55_1, 17);
                x21 = (int64_t)(vcall_55_1);
                if (((call_55_2) & 1) != 0) {
                    x22 = 0;
                } else {
                    auto call_57_1 = sub_d6fb2c(0);
                    x22 = (int64_t)(((int32_t)(call_57_1)));
                }
                auto call_58_1 = sub_1245b9c(x21, 17);
                if (((call_58_1) & 1) != 0) {
                    auto call_59_1 = sub_1245b9c(x21, 18);
                    if (((call_59_1) & 1) == 0) goto loc_1430c80;
                }
                x23 = 0;
                loc_1430c88:
                local_98 = 0;
                local_a0 = 0;
                local_90 = 12;
                local_95 = 13940;
                local_91 = 0x70796765;
                local_97 = 0;
                auto call_62_1 = sub_1241534(x21, &local_90);
                x24 = (int64_t)(((int32_t)(call_62_1)));
                if (((local_90) & 1) != 0) {
                    operator_delete@plt(local_a0);
                }
                if ((((int32_t)x23) & 1) != 0) {
                    std::string sso_90 = "nar_quest_intro";
                    sub_1245f5c(x21, &sso_90);
                    sub_1245a78(x21, 17);
                }
                if ((((int32_t)((((int32_t)((((int32_t)x22) | ((int32_t)x23)))) & ((int32_t)x24)))) & 1) != 0) {
                    *(uint8_t*)(sret_x8) = 1;
                    sub_5afa28(local_50, "QUEST_INTRO", 11);
                    auto call_69_2 = sub_5afa28(local_48, "nar_quest_intro", 15);
                    x0 = (int64_t)(call_69_2);
                } else {
                    loc_1430d60:
                    auto call_70_1 = sub_141cb38();
                    if (((call_70_1) & 1) == 0) {
                        auto call_71_1 = sub_75c2b8();
                        auto call_71_2 = operator_new@plt(32);
                        local_a0 = (int64_t)(call_71_2);
                        *(__int128*)(&local_90) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                        *(__int128*)((char*)(call_71_2) + 0x9) = *(__int128*)((char*)("ShowWorldMapQuestTutorial") + 0x9);
                        *(__int128*)(call_71_2) = *(__int128*)("ShowWorldMapQuestTutorial");
                        *(uint8_t*)((char*)(call_71_2) + 0x19) = 0;
                        auto call_71_3 = sub_75c7c0(call_71_1, &local_90);
                        x0 = (int64_t)(call_71_3);
                        x21 = (int64_t)(((int32_t)(call_71_3)));
                        if (((local_90) & 1) != 0) {
                            auto call_72_1 = operator_delete@plt(local_a0);
                            x0 = (int64_t)(call_72_1);
                        }
                        if ((((int32_t)x21) & 1) == 0) goto loc_1430edc;
                    }
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
                    if (x0 == 0) {
                        auto call_75_1 = operator_new@plt(232);
                        sub_9ea554(call_75_1);
                        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
                    }
                    auto vcall_76_1 = x0->vfunc_3();
                    auto call_76_2 = sub_1245b9c(vcall_76_1, 17);
                    x21 = (int64_t)(vcall_76_1);
                    if (((call_76_2) & 1) != 0) {
                        auto call_77_1 = sub_1245b9c(x21, 19);
                        if (((call_77_1) & 1) == 0) goto loc_1430e20;
                    }
                    x22 = 0;
                    loc_1430e28:
                    auto call_80_1 = sub_1245b9c(x21, 19);
                    x0 = (int64_t)(call_80_1);
                    if (((x0) & 1) != 0) {
                        auto call_81_1 = sub_1245b9c(x21, 18);
                        x0 = (int64_t)(call_81_1);
                        if (((x0) & 1) == 0) {
                            auto call_82_1 = sub_147d6e4();
                            x0 = (int64_t)(call_82_1);
                            if (((x0) & 1) != 0) {
                                sso_90 = "nar_elder_quest_intro";
                                sub_1245f5c(x21, &sso_90);
                                sub_1245a78(x21, 19);
                                goto loc_1430eac;
                            }
                        }
                    }
                    if ((((int32_t)x22) & 1) != 0) {
                        loc_1430eac:
                        *(uint8_t*)(sret_x8) = 1;
                        sub_5afa28(local_50, "ELDER_QUEST_INTRO", 17);
                        auto call_87_2 = sub_5afa28(local_48, "nar_elder_quest_intro", 21);
                        x0 = (int64_t)(call_87_2);
                    }
                }
                loc_1430edc:
                if (((int32_t)(*(uint8_t*)(sret_x8))) == 0) {
                    auto call_89_1 = sub_8a5018();
                    if (((call_89_1) & 1) != 0) {
                        *(uint8_t*)(sret_x8) = 1;
                        sub_5afa28(local_50, "ALMANAC_INTRO", 13);
                        auto call_90_2 = sub_5afa28(local_48, "nar_almanac_intro", 17);
                        x0 = (int64_t)(call_90_2);
                    } else {
                        auto call_91_1 = sub_8a50b8();
                        if (((call_91_1) & 1) != 0) {
                            *(uint8_t*)(sret_x8) = 1;
                            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
                            if (x0 == 0) {
                                auto call_93_1 = operator_new@plt(232);
                                sub_9ea554(call_93_1);
                                x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
                            }
                            auto vcall_94_1 = x0->vfunc_3();
                            auto call_94_2 = sub_1245b9c(vcall_94_1, 2);
                            if (((call_94_2) & 1) == 0) goto loc_1430fd0;
                            sub_5afa28(local_50, "ELDER_ALMANAC_INTRO", 19);
                            auto call_95_2 = sub_5afa28(local_48, "nar_elder_almanac_intro", 23);
                            x0 = (int64_t)(call_95_2);
                            goto loc_1430ff8;
                        }
                        auto call_96_1 = sub_8a51c8();
                        x0 = (int64_t)(call_96_1);
                        if (((x0) & 1) != 0) {
                            *(uint8_t*)(sret_x8) = 1;
                            sub_5afa28(local_50, "ELDER_ALMANAC_OUTRO", 19);
                            auto call_97_2 = sub_5afa28(local_48, "nar_elder_almanac_outro", 23);
                            x0 = (int64_t)(call_97_2);
                        }
                    }
                    loc_1430ff8:
                    if (((int32_t)(*(uint8_t*)(sret_x8))) == 0) {
                        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
                        if (x0 == 0) {
                            auto call_101_1 = operator_new@plt(232);
                            sub_9ea554(call_101_1);
                            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
                        }
                        auto vcall_102_1 = x0->vfunc_3();
                        auto call_102_2 = sub_147d6e4();
                        x21 = (int64_t)(vcall_102_1);
                        if (((call_102_2) & 1) != 0) {
                            auto call_103_1 = sub_ce4dc8();
                            if (((int32_t)(*(uint8_t*)((char*)(call_103_1) + 5063))) == 0) {
                                auto call_104_1 = sub_1245b9c(x21, 22);
                                if (((call_104_1) & 1) == 0) {
                                    local_98 = 0;
                                    local_a0 = 0;
                                    local_90 = 12;
                                    local_95 = 13684;
                                    local_91 = 0x70796765;
                                    local_97 = 0;
                                    auto call_105_1 = sub_1241550(x21, &local_90);
                                    x21 = (int64_t)(((int32_t)(call_105_1)));
                                    if (((local_90) & 1) != 0) {
                                        operator_delete@plt(local_a0);
                                    }
                                    if (((int32_t)x21) == 3) {
                                        *(uint8_t*)(sret_x8) = 1;
                                        sub_5afa28(local_50, "STORE_OPEN_PINATAS", 18);
                                        auto call_108_2 = sub_5afa28(local_48, "nar_elder_store_intro", 21);
                                        x0 = (int64_t)(call_108_2);
                                        goto loc_1431160;
                                    }
                                }
                            }
                        }
                        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
                        if (x0 == 0) {
                            auto call_110_1 = operator_new@plt(232);
                            sub_9ea554(call_110_1);
                            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
                        }
                        auto vcall_111_1 = x0->vfunc_3();
                        auto call_111_2 = sub_147d6e4();
                        x0 = (int64_t)(call_111_2);
                        x21 = (int64_t)(vcall_111_1);
                        if (((x0) & 1) != 0) {
                            auto call_112_1 = sub_1245b9c(x21, 22);
                            x0 = (int64_t)(call_112_1);
                            if (((x0) & 1) != 0) {
                                auto call_113_1 = sub_1245b9c(x21, 23);
                                x0 = (int64_t)(call_113_1);
                                if (((x0) & 1) == 0) {
                                    *(uint8_t*)(sret_x8) = 1;
                                    sub_5afa28(local_50, "STORE_MORE_GEMS", 15);
                                    auto call_114_2 = sub_5afa28(local_48, "nar_elder_store_outro", 21);
                                    x0 = (int64_t)(call_114_2);
                                }
                            }
                        }
                    }
                }
            }
            loc_1431160:
            if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
                auto call_116_1 = operator_new@plt(64);
                *(int64_t*)((call_116_1 + 0x10)) = 0;
                *(int64_t*)(call_116_1) = &vtable_CheatManager;
                *(int64_t*)((char*)(call_116_1) + 0x8) = (call_116_1 + 0x10);
                *(int64_t*)((call_116_1 + 0x28)) = 0;
                *(int64_t*)((char*)(x20) + 0xd0) = call_116_1;
                *(int64_t*)((char*)(call_116_1) + 0x30) = 0;
                *(int32_t*)((char*)(call_116_1) + 0x38) = 1;
                *(int64_t*)((char*)(call_116_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_116_1) + 0x20) = (call_116_1 + 0x28);
                *(uint8_t*)((char*)(call_116_1) + 0x3c) = 0;
                x0 = (int64_t)(call_116_1);
            }
            if (((int32_t)(*(uint8_t*)(sret_x8))) == 0) {
                auto call_118_1 = sub_a2e018();
                x0 = (int64_t)(call_118_1);
                if (((x0) & 1) != 0) {
                    *(uint8_t*)(sret_x8) = 1;
                    sub_5afa28(local_50, "MINIGAME_INTRO", 14);
                    auto call_119_2 = sub_5afa28(local_48, "nar_minigame_intro", 18);
                    x0 = (int64_t)(call_119_2);
                }
            }
        }
        if (((local_78) & 1) != 0) {
            auto call_121_1 = operator_delete@plt(local_88);
            x0 = (int64_t)(call_121_1);
        }
        if (((local_60) & 1) != 0) {
            auto call_123_1 = operator_delete@plt(local_70);
            x0 = (int64_t)(call_123_1);
        }
        return x0;
        loc_1430820: // loop header
        x25 = (int64_t)((((int32_t)x25) + 1));
        goto loc_1430824;
        loc_14308bc:
        if (*(int64_t*)((char*)(x24) + 0xf0) != 0) goto loc_1430880;
        goto loc_1430b08;
        loc_14308c8:
        loc_14308d0:
        sub_14d5764("nar_%s", /* sret_x8= */ &local_90);
        auto call_21_2 = sub_1246048(x22, &local_90);
        if (((call_21_2) & 1) == 0) {
            if (local_40 != x21) {
                *(uint8_t*)(sret_x8) = 1;
                if (((sret_x8 - x26) - 224) != x27) {
                    auto v24_1 = (((((int32_t)(*(uint8_t*)((char*)(x24) + 0xe8))) & 1) == 0) ? ((x26 + x27) + 233) : *(int64_t*)((char*)((x26 + x27)) + 0xf8));
                    auto v24_2 = (((((int32_t)(*(uint8_t*)((char*)(x24) + 0xe8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x24) + 0xe8)) >> 1) : *(int64_t*)((char*)((x26 + x27)) + 0xf0));
                    sub_5afa28(local_50, v24_1, v24_2);
                }
                if (local_48 == &local_90) goto loc_1430af8;
                sub_5afa28(local_48, ((((local_90) & 1) == 0) ? local_38 : local_a0), ((((local_90) & 1) == 0) ? ((uint64_t)(local_90) >> 1) : local_98));
                goto loc_1430af8;
            }
            local_58 = 1;
            if (((char*)(((char*)(&local_58) - x26)) - 224) != x27) {
                auto v37_1 = (((((int32_t)(*(uint8_t*)((char*)(x24) + 0xe8))) & 1) == 0) ? ((x26 + x27) + 233) : *(int64_t*)((char*)((x26 + x27)) + 0xf8));
                auto v37_2 = (((((int32_t)(*(uint8_t*)((char*)(x24) + 0xe8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x24) + 0xe8)) >> 1) : *(int64_t*)((char*)((x26 + x27)) + 0xf0));
                sub_5afa28(local_28, v37_1, v37_2);
            }
            sub_5afa28(local_30, ((((local_90) & 1) == 0) ? local_38 : local_a0), ((((local_90) & 1) == 0) ? ((uint64_t)(local_90) >> 1) : local_98));
        }
        loc_1430af8:
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        goto loc_1430b08;
        loc_1430980:
        loc_1430988:
        sub_14d5764("nar_%s", /* sret_x8= */ &local_90);
        auto call_30_2 = sub_1246048(x22, &local_90);
        if (((call_30_2) & 1) == 0) {
            if (local_40 != x21) {
                *(uint8_t*)(sret_x8) = 1;
                if (((sret_x8 - x26) - 200) != x27) {
                    auto v33_1 = (((((int32_t)(*(uint8_t*)((char*)(x24) + 0xd0))) & 1) == 0) ? ((x26 + x27) + 209) : *(int64_t*)((char*)((x26 + x27)) + 0xe0));
                    auto v33_2 = (((((int32_t)(*(uint8_t*)((char*)(x24) + 0xd0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x24) + 0xd0)) >> 1) : *(int64_t*)((char*)((x26 + x27)) + 0xd8));
                    sub_5afa28(local_50, v33_1, v33_2);
                }
                if (local_48 == &local_90) goto loc_1430af8;
                sub_5afa28(local_48, ((((local_90) & 1) == 0) ? local_38 : local_a0), ((((local_90) & 1) == 0) ? ((uint64_t)(local_90) >> 1) : local_98));
                goto loc_1430af8;
            }
            local_58 = 1;
            if (((char*)(((char*)(&local_58) - x26)) - 200) != x27) {
                auto v40_1 = (((((int32_t)(*(uint8_t*)((char*)(x24) + 0xd0))) & 1) == 0) ? ((x26 + x27) + 209) : *(int64_t*)((char*)((x26 + x27)) + 0xe0));
                auto v40_2 = (((((int32_t)(*(uint8_t*)((char*)(x24) + 0xd0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x24) + 0xd0)) >> 1) : *(int64_t*)((char*)((x26 + x27)) + 0xd8));
                sub_5afa28(local_28, v40_1, v40_2);
            }
            sub_5afa28(local_30, ((((local_90) & 1) == 0) ? local_38 : local_a0), ((((local_90) & 1) == 0) ? ((uint64_t)(local_90) >> 1) : local_98));
        }
        goto loc_1430af8;
        loc_1430c80:
        auto call_61_1 = sub_147d6e4();
        x23 = (int64_t)(((int32_t)(call_61_1)));
        goto loc_1430c88;
        loc_1430e20:
        auto call_79_1 = sub_147d6e4();
        x22 = (int64_t)(((int32_t)(call_79_1)));
        goto loc_1430e28;
        loc_1430fd0:
        sub_5afa28(local_50, "ALMANAC_INTRO", 13);
        auto call_98_2 = sub_5afa28(local_48, "nar_almanac_intro", 17);
        x0 = (int64_t)(call_98_2);
        goto loc_1430ff8;
        // 0x1430728..0x1431320: 766 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 160 basic blocks (18 unwind)
    }

    // helper @ 0x1431320 (1956 bytes, 489 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1431320(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0;
        *(uint8_t*)(sret_x8) = 0;
        *(int64_t*)((sret_x8 + 0x8)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        *(int32_t*)((char*)(sret_x8) + 0x20) = 0;
        local_d0 = 0;
        local_e0 = 0;
        local_e8 = 0;
        local_f0 = 0;
        local_d8 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x21 = (int64_t)(arg0);
        x23 = (int64_t)((sret_x8 + 0x8));
        x24 = (int64_t)(__tp_idr_el0());
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(232);
            sub_9ea554(call_1_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
        }
        auto vcall_2_1 = x0->vfunc_3();
        x0 = (int64_t)(vcall_2_1);
        x22 = (int64_t)(vcall_2_1);
        if (x0 != 0) {
            auto call_3_1 = sub_1429ba8();
            auto call_3_2 = sub_d957c0(call_3_1, arg0);
            local_38 = (int64_t)(call_3_2);
            local_70 = 0;
            local_60 = 0;
            x20 = (int64_t)(call_3_1);
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
                local_70 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                *(__int128*)(&local_60) = *(__int128*)(arg0);
            } else {
                x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_14319e0;
                x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                if ((uint64_t)(x25) < (uint64_t)(23)) {
                    local_60 = (int64_t)(((int32_t)((x25 << 1))));
                    x27 = (int64_t)((&local_60 | 1));
                    if (x25 != 0) goto loc_143143c;
                    goto loc_143144c;
                }
                auto call_9_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
                local_60 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
                x27 = (int64_t)(call_9_1);
                loc_143143c:
                memcpy@plt(x27, x26, x25);
                loc_143144c:
                *(uint8_t*)((char*)(x27) + x25) = 0;
            }
            auto call_12_1 = sub_1430728(&local_60, /* sret_x8= */ &local_78);
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            local_c0 = (int64_t)(local_90);
            *(__int128*)(&local_b0) = *(__int128*)(&local_80);
            x0 = (int64_t)(call_12_1);
            if (((local_98) & 1) != 0) {
                auto call_13_1 = operator_delete@plt(local_a8);
                x0 = (int64_t)(call_13_1);
                if (((local_80) & 1) != 0) {
                    auto call_14_1 = operator_delete@plt(local_90);
                    x0 = (int64_t)(call_14_1);
                }
            }
            if (((local_60) & 1) != 0) {
                auto call_16_1 = operator_delete@plt(local_70);
                x0 = (int64_t)(call_16_1);
            }
            x8 = (int64_t)(local_b0);
            x9 = (int64_t)((((((local_b0) & 1) == 0) ? ((uint64_t)(local_b0) >> 1) : local_b8) - 11));
            if ((uint64_t)((((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_b8) - 11)) <= (uint64_t)(8)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c42784) + (x9 << 2)) + g_data_0x1c42784)))))) { // jump table @ 0x1c42784
                    case 0: goto loc_14314d8;
                    case 1: case 3: case 5: goto loc_143161c;
                    case 2: goto loc_1431584;
                    case 4: goto loc_1431508;
                    case 6: goto loc_14315c4;
                    case 7: goto loc_14315f4;
                    case 8: goto loc_1431538;
                    default: goto loc_143161c;
                }
                loc_14314d8:
                auto call_19_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (&local_b0 | 1) : local_c0), "QUEST_INTRO", 11);
                x0 = (int64_t)(call_19_1);
                if (((int32_t)(x0)) == 0) {
                    x8 = 17;
                    goto loc_1431790;
                }
            }
            loc_143161c:
            if (((int32_t)(*(uint8_t*)(sret_x8))) == 0) {
                local_18 = (int64_t)((sret_x8 - 24));
                local_8 = (int64_t)(((char*)(&local_d0) + 8));
                local_10 = (int64_t)(((char*)(&local_d0) - 24));
                x25 = 0xaaaaaaaaaaaaaaab;
                x26 = 0;
                loc_1431660:
                auto call_34_1 = sub_d95300(x20);
                x0 = (int64_t)(call_34_1);
                if (((int32_t)x26) >= ((int32_t)(x0))) goto loc_14317ec;
                auto call_35_1 = sub_d95310(x20, ((int32_t)x26));
                x23 = (int64_t)(*(int64_t*)((char*)(call_35_1) + 0x20));
                x27 = (int64_t)(call_35_1);
                if (*(int64_t*)((char*)(x27) + 0x28) == x23) goto loc_1431658;
                x20 = 0;
                x24 = 0;
                do {
                    auto call_37_1 = sub_142ad10((x23 + x24), x22);
                    x0 = (int64_t)(call_37_1);
                    if (((int32_t)(*(int32_t*)((char*)((x23 + x24)) + 0x100))) != 0) {
                        if (((int32_t)x0) >= ((int32_t)(*(int32_t*)((char*)((x23 + x24)) + 0x104)))) {
                            auto call_39_1 = sub_1245b9c(x22);
                            if (((call_39_1) & 1) == 0) {
                                if (local_38 != x27) {
                                    if ((local_18 - x23) == x24) goto loc_1431754;
                                    auto v42_1 = (((((int32_t)(*(uint8_t*)((char*)((x23 + x24)) + 0x20))) & 1) == 0) ? ((x23 + x24) + 33) : *(int64_t*)((char*)((x23 + x24)) + 0x30));
                                    auto v42_2 = (((((int32_t)(*(uint8_t*)((char*)((x23 + x24)) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)((x23 + x24)) + 0x20)) >> 1) : *(int64_t*)((char*)((x23 + x24)) + 0x28));
                                    sub_5afa28(local_30, v42_1, v42_2);
                                    x8 = (int64_t)(sret_x8);
                                    goto loc_1431758;
                                }
                                if ((local_10 - x23) != x24) {
                                    auto v44_1 = (((((int32_t)(*(uint8_t*)((char*)((x23 + x24)) + 0x20))) & 1) == 0) ? ((x23 + x24) + 33) : *(int64_t*)((char*)((x23 + x24)) + 0x30));
                                    auto v44_2 = (((((int32_t)(*(uint8_t*)((char*)((x23 + x24)) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)((x23 + x24)) + 0x20)) >> 1) : *(int64_t*)((char*)((x23 + x24)) + 0x28));
                                    sub_5afa28(local_8, v44_1, v44_2);
                                }
                                x8 = (int64_t)(&local_d0);
                                loc_1431758:
                                *(uint8_t*)(x8) = 1;
                            }
                        }
                    }
                    x20 = (int64_t)((x20 + 1));
                    x23 = (int64_t)(*(int64_t*)((char*)(x27) + 0x20));
                    x24 = (int64_t)((x24 + 384));
                } while ((uint64_t)(x20) < (uint64_t)((((int64_t)((*(int64_t*)((char*)(x27) + 0x28) - x23)) >> 7) * x25)));
                goto loc_1431658;
            }
            loc_143179c: // loop header
            if (((local_b0) & 1) != 0) {
                loc_14317a4: // loop header
                auto call_54_1 = operator_delete@plt(local_c0);
                x0 = (int64_t)(call_54_1);
            }
        }
        loc_14317ac: // loop header
        if (((local_d8) & 1) != 0) {
            auto call_56_1 = operator_delete@plt(local_e8);
            x0 = (int64_t)(call_56_1);
        }
        return x0;
        loc_1431508:
        auto call_21_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (&local_b0 | 1) : local_c0), "STORE_MORE_GEMS", 15);
        x0 = (int64_t)(call_21_1);
        if (((int32_t)(x0)) == 0) {
            x8 = 23;
            goto loc_1431790;
        }
        goto loc_143161c;
        loc_1431538:
        auto call_23_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (&local_b0 | 1) : local_c0), "ELDER_ALMANAC_INTRO", 19);
        x0 = (int64_t)(call_23_1);
        x25 = (int64_t)((((((int32_t)x8) & 1) == 0) ? (&local_b0 | 1) : local_c0));
        if (((int32_t)(x0)) != 0) {
            auto call_24_1 = memcmp@plt(x25, "ELDER_ALMANAC_OUTRO", 19);
            x0 = (int64_t)(call_24_1);
            if (((int32_t)(x0)) == 0) {
                x8 = 21;
                goto loc_1431790;
            }
            goto loc_143161c;
        }
        x8 = 20;
        loc_1431790:
        *(int32_t*)((char*)(sret_x8) + 0x20) = ((int32_t)x8);
        *(uint8_t*)(sret_x8) = 1;
        goto loc_143179c;
        loc_1431584:
        auto call_26_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (&local_b0 | 1) : local_c0), "ALMANAC_INTRO", 13);
        x0 = (int64_t)(call_26_1);
        if (((int32_t)(x0)) == 0) {
            auto call_27_1 = sub_147d6e4();
            x0 = (int64_t)(call_27_1);
            x8 = (int64_t)(((((call_27_1) & 1) != 0) ? 20 : 2));
            goto loc_1431790;
        }
        goto loc_143161c;
        loc_14315c4:
        auto call_28_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (&local_b0 | 1) : local_c0), "ELDER_QUEST_INTRO", 17);
        x0 = (int64_t)(call_28_1);
        if (((int32_t)(x0)) == 0) {
            x8 = 19;
            goto loc_1431790;
        }
        goto loc_143161c;
        loc_14315f4:
        auto call_30_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (&local_b0 | 1) : local_c0), "STORE_OPEN_PINATAS", 18);
        x0 = (int64_t)(call_30_1);
        if (((int32_t)(x0)) == 0) goto loc_143178c;
        goto loc_143161c;
        loc_1431658: // loop header
        x26 = (int64_t)((((int32_t)x26) + 1));
        goto loc_1431660;
        loc_1431754:
        x8 = (int64_t)(sret_x8);
        goto loc_1431758;
        loc_143178c:
        x8 = 22;
        goto loc_1431790;
        loc_14317ec:
        x8 = (int64_t)(local_d0);
        if (((int32_t)(x8)) != 0) {
            *(uint8_t*)(sret_x8) = ((int32_t)x8);
            if (&local_d0 != sret_x8) {
                auto call_61_1 = sub_5afa28(x23, ((((local_d8) & 1) != 0) ? local_e8 : (local_8 + 1)), ((((local_d8) & 1) == 0) ? ((uint64_t)(local_d8) >> 1) : local_e0));
                x0 = (int64_t)(call_61_1);
            }
            *(int32_t*)((char*)(sret_x8) + 0x20) = ((int32_t)(local_f0));
        }
        if (((int32_t)(*(uint8_t*)(sret_x8))) != 0) goto loc_143179c;
        local_50 = 0;
        local_40 = 0;
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            local_50 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(x21);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_14319e8;
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_40 | 1));
                if (x22 != 0) goto loc_14318b0;
                goto loc_14318c0;
            }
            auto call_70_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_70_1);
            loc_14318b0:
            memcpy@plt(x23, x21, x22);
            loc_14318c0:
            *(uint8_t*)((char*)(x23) + x22) = 0;
        }
        auto call_73_1 = sub_1430728(&local_40, /* sret_x8= */ &local_78);
        x0 = (int64_t)(call_73_1);
        x20 = (int64_t)(&local_78);
        x21 = (int64_t)((((int32_t)(local_80)) & 1));
        if (((x21 == 0) ? ((uint64_t)(local_80) >> 1) : local_88) == 14) {
            auto call_74_1 = memcmp@plt(((((int32_t)x21) != 0) ? local_90 : ((x20 + 8) + 1)), "MINIGAME_INTRO", 14);
            x0 = (int64_t)(call_74_1);
            x20 = (int64_t)((((int32_t)(call_74_1)) == 0));
            if (((local_98) & 1) != 0) {
                loc_1431928: // loop header
                auto call_75_1 = operator_delete@plt(local_a8);
                x0 = (int64_t)(call_75_1);
                x21 = (int64_t)((((int32_t)(local_80)) & 1));
            }
            loc_1431938: // loop header
            if (((int32_t)x21) != 0) {
                auto call_77_1 = operator_delete@plt(local_90);
                x0 = (int64_t)(call_77_1);
            }
            if (((local_40) & 1) != 0) {
                auto call_79_1 = operator_delete@plt(local_50);
                x0 = (int64_t)(call_79_1);
            }
            if (((int32_t)x20) == 0) goto loc_1431984;
            x8 = 16;
            loc_143195c: // loop header
            *(int32_t*)((char*)(sret_x8) + 0x20) = ((int32_t)x8);
            *(uint8_t*)(sret_x8) = 1;
            if (((local_b0) & 1) != 0) goto loc_14317a4;
            goto loc_14317ac;
        }
        x20 = 0;
        if (((local_98) & 1) == 0) goto loc_1431938;
        goto loc_1431928;
        loc_1431984:
        if (((int32_t)(*(uint8_t*)(sret_x8))) != 0) goto loc_143179c;
        auto call_87_1 = sub_690284();
        x0 = (int64_t)(call_87_1);
        if (((x0) & 1) != 0) {
            x8 = 13;
            goto loc_143195c;
        }
        auto call_89_1 = sub_6903fc();
        if (((call_89_1) & 1) != 0) {
            auto call_90_1 = sub_13ab944();
            if (((call_90_1) & 1) != 0) {
                auto call_91_1 = sub_13ab9b4();
                x0 = (int64_t)(call_91_1);
                if (((x0) & 1) == 0) goto loc_14319d4;
            }
        }
        auto call_92_1 = sub_6903fc();
        x0 = (int64_t)(call_92_1);
        if (((x0) & 1) == 0) goto loc_143179c;
        auto call_93_1 = sub_13ab998();
        x0 = (int64_t)(call_93_1);
        if (((x0) & 1) == 0) goto loc_143179c;
        auto call_94_1 = sub_13ab9d0();
        x0 = (int64_t)(call_94_1);
        if (((x0) & 1) != 0) goto loc_143179c;
        x8 = 14;
        goto loc_143195c;
        loc_14319d4:
        x8 = 15;
        goto loc_143195c;
        loc_14319e0:
        throw_length_error_0x5ac64c(&local_60);
        loc_14319e8:
        throw_length_error_0x5ac64c(&local_40);
        // 0x1431320..0x1431ac4: 489 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 125 basic blocks (9 unwind)
    }

    // helper @ 0x14829e8 (148 bytes, 37 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14829e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1babde0) /* rodata 0x1babde0: i32x4={16, 0, 1, 0} */;
        auto call_0_1 = sub_96c3ec(*(int64_t*)(0x2513070), 0x145e8e8, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x14829e8..0x1482a7c: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14ec6cc (116 bytes, 29 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ec6cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        x21 = (int64_t)((arg0 + 136));
        if (*(int64_t*)((char*)(x0) + 0x90) == (x0 + 136)) {
        } else {
            loc_14ec710:
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            if (x0 == 0) goto loc_14ec6f4;
            x0->vfunc_3();
            *(int64_t*)((char*)(x20) + 0x10) = 0;
            goto loc_14ec6f4;
        }
        do {
            *(int32_t*)((char*)(arg0) + 0xb8) = 0;
            return x0;
            loc_14ec6f4: // loop header
            auto call_2_1 = sub_14e9f2c(arg0, x20, 0);
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        } while (x20 == x21);
        goto loc_14ec710;
        // 0x14ec6cc..0x14ec740: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x16517a0 (16 bytes, 4 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16517a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (*(int64_t*)((char*)(x0) + 0xc0) != 0) {
            *(int32_t*)((char*)(x8) + 0x38) = ((int32_t)x1);
        }
        return x0;
        // 0x16517a0..0x16517b0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x165d8c0 (208 bytes, 52 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_165d8c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14cbe14(arg0);
        *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)(((int32_t)(arg1))));
        *(uint8_t*)((char*)(arg0) + 0x64) = 1;
        *(int64_t*)(arg0) = &vtable_Sexy_ButtonWidget;
        *(int64_t*)((char*)(arg0) + 0x168) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(uint16_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0xdc) = 0;
        *(int32_t*)((char*)(arg0) + 0xe4) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = arg2;
        *(__int128*)((char*)(arg0) + 0x170) = 0.0;
        *(__int128*)((char*)(arg0) + 0xf0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x100) = 0.0;
        *(__int128*)((char*)(arg0) + 0x110) = 0.0;
        *(__int128*)((char*)(arg0) + 0x120) = 0.0;
        *(__int128*)((char*)(arg0) + 0xcc) = 0.0;
        *(__int128*)((char*)(arg0) + 0xbc) = 0.0;
        *(__int128*)((arg0 + 344)) = 0.0;
        *(__int128*)((arg0 + 328)) = 0.0;
        auto call_0_2 = Sexy_Widget_vfunc_45_0x14cc084(arg0, g_data_0x2555588, 6);
        *(int32_t*)((char*)(arg0) + 0x140) = -1;
        return call_0_2;
        // 0x165d8c0..0x165d990: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1683f70 (88 bytes, 22 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1683f70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25a5098));
        if (x8 == 0) {
            operator_new@plt(240);
            sub_1684020();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25a5098));
        }
        return ((x8 == 0) ? 0 : (x8 - 8));
        // 0x1683f70..0x1683fc8: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1692be8 (192 bytes, 48 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692be8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x73))) == 0) {
            auto v1_1 = std::bit_cast<uint32_t>(((float)((int32_t)(((int32_t)((-((int32_t)(*(int32_t*)((char*)(x1) + 0x4))))))))));
            x8 = (int64_t)(v1_1);
            x9 = (int64_t)(((int32_t)(std::bit_cast<uint32_t>(((float)((int32_t)(((int32_t)((-((int32_t)(*(int32_t*)(x1)))))))))))));
            s0 = (float)(((float)((int32_t)(((int32_t)((-((int32_t)(*(int32_t*)((char*)(x1) + 0x4))))))))));
            s1 = (float)(((float)((int32_t)(((int32_t)((-((int32_t)(*(int32_t*)(x1))))))))));
            if ((((int32_t)x2) & 1) != 0) {
                *(int64_t*)((char*)(arg0) + 0x148) = (((uint64_t)(uint32_t)(((int32_t)x9))) | (((uint64_t)(uint32_t)(((int32_t)x8))) << 32));
                *(uint8_t*)((char*)(arg0) + 0x1a4) = 1;
            } else {
                *(int64_t*)((char*)(arg0) + 0x150) = (((uint64_t)(uint32_t)(((int32_t)x9))) | (((uint64_t)(uint32_t)(((int32_t)x8))) << 32));
                *(int64_t*)((char*)(arg0) + 0x158) = 0;
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
                if (x0 != 0) {
                    s2 = (float)(simd_scvtf(*(float*)((char*)(x0) + 0x44))); // 0x1692c4c
                    nzcv = arm64_fcmp_nzcv(s1, s2); // 0x1692c50
                    if (s1 == s2) {
                        s2 = (float)(simd_scvtf(*(float*)((char*)(x0) + 0x48))); // 0x1692c5c
                        nzcv = arm64_fcmp_nzcv(s0, s2); // 0x1692c60
                        if (s0 == s2) {
                            loc_1692c9c:
                            return x0;
                        }
                    }
                    x0->vfunc_54(((int32_t)(s1)), ((int32_t)(s0)));
                    x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
                    if (x0 != 0) {
                        return x0->vfunc_2(arg0);
                    }
                }
            }
        }
        goto loc_1692c9c;
        // 0x1692be8..0x1692ca8: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x1693080 (12 bytes, 3 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1693080(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = *(int64_t*)((char*)(arg0) + 0x150);
        return;
        // 0x1693080..0x169308c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (107 slots of 0x23be790) ---
    //   [0] 0x9fbfcc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x9fc13c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x9fca4c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x9fce28  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0xa01140  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0xa00d50  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0xa00150  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x81c678  inherited, implemented by HotUIAdaptor; introduced by Sexy::Widget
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
    //   [92] 0x5af9dc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [93] 0x5af9f0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [94] 0xa00174  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x9fd02c  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0x9fd170  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [101] 0xa017f8  own implementation (rendered above); introduced by AdaptorMarket
    //   [102] 0x9fd13c  own implementation (rendered above); introduced by AdaptorMarket
    //   [103] 0xa00488  own implementation (rendered above); introduced by AdaptorMarket
    //   [104] 0xa01eec  own implementation (rendered above); introduced by AdaptorMarket
    //   [105] 0xa00858  own implementation (rendered above); introduced by AdaptorMarket
    //   [106] 0xa0153c  own implementation (rendered above); introduced by AdaptorMarket
};
