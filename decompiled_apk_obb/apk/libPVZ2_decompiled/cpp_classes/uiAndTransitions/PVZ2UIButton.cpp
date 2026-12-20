// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PVZ2UIButton | VTable: 0x24ba740 (103 virtual slots) | type_info 0x24bb700
// C++ name: PVZ2UIButton
// Inheritance (RTTI primary bases): PVZ2UIButton -> Sexy::ButtonWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// All direct bases: Sexy::ButtonWidget@+0x0, TutorialInputStatusListener@+0x180
// Secondary vtable 0x24baa88 (offset_to_top -384, 3 slots): 0x12ba39c, 0x12ba3c8, 0x12ba8f8
#pragma once
#include "../../arm64_intrinsics.h"

class PVZ2UIButton : public Sexy_ButtonWidget {
public:
    // Member Fields (40 RtClass / accessed offsets):
    int64_t ptr_20; // +0x20
    int32_t i32_4c; // +0x4c
    int32_t i32_50; // +0x50
    uint8_t u8_74; // +0x74
    uint8_t u8_b4; // +0xb4
    int64_t ptr_138; // +0x138
    int64_t ptr_170; // +0x170
    int64_t ptr_178; // +0x178
    int64_t ptr_180; // +0x180
    uint8_t u8_188; // +0x188
    int64_t ptr_198; // +0x198
    uint8_t u8_1a0; // +0x1a0
    int32_t i32_1a4; // +0x1a4
    int64_t ptr_1b8; // +0x1b8
    int64_t ptr_1c0; // +0x1c0
    int32_t i32_1d0; // +0x1d0
    int32_t i32_1f8; // +0x1f8
    int64_t ptr_200; // +0x200
    int64_t ptr_228; // +0x228
    int64_t ptr_248; // +0x248
    int32_t i32_250; // +0x250
    int32_t i32_254; // +0x254
    double f64_258; // +0x258
    float f32_25c; // +0x25c
    int32_t i32_260; // +0x260
    int32_t i32_264; // +0x264
    int64_t ptr_268; // +0x268
    int64_t ptr_270; // +0x270
    int64_t ptr_280; // +0x280
    uint8_t u8_288; // +0x288
    uint8_t u8_289; // +0x289
    uint8_t u8_290; // +0x290
    int64_t ptr_298; // +0x298
    int64_t ptr_2a0; // +0x2a0
    uint8_t u8_2a8; // +0x2a8
    int64_t ptr_2b0; // +0x2b0
    int64_t ptr_2b8; // +0x2b8
    uint8_t u8_2c0; // +0x2c0
    uint8_t u8_2c1; // +0x2c1
    uint8_t u8_2c2; // +0x2c2

    // vtable[2] @ 0x12ba2a4 (248 bytes, 62 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        this->vtable = &vtable_PVZ2UIButton;
        this->ptr_180 = (&vtable_PVZ2UIButton + 856);
        x0 = (int64_t)(this->ptr_248);
        x20 = (int64_t)((this + 384));
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_248 = 0;
        }
        sub_1482a7c(x20);
        if (((this->u8_2a8) & 1) != 0) {
            operator_delete@plt(this->ptr_2b8);
        }
        if (((this->u8_290) & 1) != 0) {
            operator_delete@plt(this->ptr_2a0);
        }
        sub_12ba058((this + 616));
        x0 = (int64_t)(this->ptr_1b8);
        if (x0 != 0) {
            this->ptr_1c0 = x0;
            operator_delete@plt(x0);
        }
        this->ptr_180 = &vtable_TutorialInputStatusListener;
        if (((this->u8_188) & 1) != 0) {
            operator_delete@plt(this->ptr_198);
        }
        return Sexy_ButtonWidget_vfunc_2_0x165d990(this);
        // 0x12ba2a4..0x12ba39c: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x12ba3a4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PVZ2UIButton_vfunc_2_0x12ba2a4(this);
        return operator_delete@plt(this);
        // 0x12ba3a4..0x12ba3c8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x12bc0e0 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->i32_1a4)) == 1) {
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x1a0))) != 0) {
                auto call_2_1 = sub_152362c(*(int64_t*)((char*)(x0) + 0x228));
                *(int64_t*)(sret_x8) = 0;
                *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x0) + 0x4c)));
                *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(call_2_1));
                return call_2_1;
            }
        }
        return Sexy_WidgetContainer_vfunc_9_0x163e4bc(/* sret_x8= */ sret_x8);
        // 0x12bc0e0..0x12bc134: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x12bb7e4 (572 bytes, 143 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_40 = 0, local_50 = 0, local_80 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_f8 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->ptr_268);
        x26 = (int64_t)(this->ptr_270);
        if (x0->ptr_268 != x0->ptr_270) {
            local_10 = (int64_t)(&vtable_TimeMgr);
            local_18 = (int64_t)(((char*)(&local_20) + 144));
            x21 = (int64_t)(((char*)(&local_f8) + 8));
            x22 = (int64_t)(((char*)(&local_20) + 120));
            x25 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            x27 = (int64_t)(((char*)(&local_c8) + 8));
            do {
                sub_12bba20(&local_20, x20);
                x0 = (int64_t)(local_80);
                if (x0 != 0) {
                    if (((int32_t)(this->u8_288)) != 0) {
                        if (((int32_t)(this->u8_b4)) == 0) goto loc_12bb8e4;
                    }
                    auto call_8_1 = sub_9dcb30(x0, x22);
                    if (((call_8_1) & 1) == 0) {
                        *(int32_t*)((char*)(x27) + 0x18) = 0;
                        *(int64_t*)((char*)(x27) + 0x8) = 0;
                        *(int64_t*)((char*)(x27) + 0x10) = 0;
                        *(int64_t*)(x27) = 0;
                        local_c8 = (int64_t)(x25);
                        sub_9dbedc(local_80, x22, 0, &local_c8);
                    }
                    loc_12bb920:
                    x24 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                    if (x24 == 0) {
                        auto call_13_1 = operator_new@plt(104);
                        memset@plt(call_13_1, 0, 104);
                        *(int64_t*)((char*)(x28) + 0x10) = call_13_1;
                        *(int64_t*)(call_13_1) = local_10;
                        x24 = (int64_t)(call_13_1);
                    }
                    auto call_14_1 = sub_9dcc10(x23, *(float*)((char*)(x24) + 0x18), *(float*)((char*)(x24) + 0x1c));
                    x0 = (int64_t)(call_14_1);
                }
                if (((local_b0) & 1) != 0) goto loc_12bb868;
                if (((local_98) & 1) != 0) goto loc_12bb878;
                loc_12bb970:
                if (((local_40) & 1) != 0) {
                    loc_12bb978:
                    auto call_18_1 = operator_delete@plt(local_50);
                    x0 = (int64_t)(call_18_1);
                }
                loc_12bb980:
                x20 = (int64_t)((x20 + 168));
            } while (x26 != x20);
        }
        return x0;
        loc_12bb868: // loop header
        auto call_2_1 = operator_delete@plt(local_c0);
        x0 = (int64_t)(call_2_1);
        if (((local_98) & 1) != 0) {
            loc_12bb878: // loop header
            auto call_3_1 = operator_delete@plt(local_a8);
            x0 = (int64_t)(call_3_1);
            if (((local_40) & 1) != 0) goto loc_12bb978;
            goto loc_12bb980;
        }
        goto loc_12bb970;
        loc_12bb8e4:
        auto call_10_1 = sub_9dcb30(x0, local_18);
        if (((call_10_1) & 1) == 0) {
            *(int32_t*)((char*)(x21) + 0x18) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = 0;
            *(int64_t*)((char*)(x21) + 0x10) = 0;
            *(int64_t*)(x21) = 0;
            local_f8 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            sub_9dbedc(local_80, local_18, 0, &local_f8);
        }
        goto loc_12bb920;
        // 0x12bb7e4..0x12bba20: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // vtable[37] @ 0x12bbc34 (888 bytes, 222 instructions)
    // floats: [5e-324]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_1c = 0, local_20 = 0, local_8 = 0;
        sub_154e9ac(arg1);
        if (((int32_t)(this->u8_2c1)) == 0) {
            if (((int32_t)(this->u8_b4)) != 0) {
                if (((int32_t)(this->u8_289)) != 0) goto loc_12bbc88;
            }
            if (((int32_t)(this->u8_2c2)) != 0) {
                loc_12bbc88:
                auto call_4_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_GetInstance_0x6b05dc(g_data_0x258fa00, /* sret_x8= */ &local_20);
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_1, &local_20, /* sret_x8= */ &local_8);
                auto call_4_4 = RtWeakPtr_IsNull_0x14d926c(&local_8);
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x70));
                x22 = (int64_t)(call_4_1);
                if (((call_4_4) & 1) == 0) {
                    auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
                    auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_5_1)));
                    x0 = (int64_t)(call_5_2);
                    if (x0 != 0) {
                        auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                        x22 = (int64_t)(call_6_1);
                        goto loc_12bbcec;
                    }
                }
                x22 = 0;
                loc_12bbcec:
                RtWeakPtr_Reset_0x14d9154(&local_8);
                if (x22 != 0) {
                    auto call_9_1 = sub_15341b4();
                    auto vcall_9_2 = x22->vfunc_4(call_9_1);
                    x22 = (int64_t)(((((vcall_9_2) & 1) != 0) ? x22 : 0));
                }
                RtWeakPtr_Reset_0x14d9154(&local_20);
                auto call_10_2 = sub_1554b20(x21, x22);
                local_8 = 0;
                local_8 = 14;
                local_18 = 0;
                call_10_2->vfunc_7(&local_8, 1);
                x22 = (int64_t)(call_10_2);
                if (((local_8) & 1) != 0) {
                    operator_delete@plt(local_18);
                }
                *(double*)(&local_18) = 5e-324;
                local_20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x68));
                auto vcall_12_1 = x22->vfunc_9(((char*)(&local_8) + 8), &local_20);
                local_18 = (int64_t)(((int32_t)(vcall_12_1)));
                x0 = (int64_t)(vcall_12_1);
                x2 = (int64_t)(local_1c);
                x21 = (int64_t)(((char*)(&local_8) + 8));
                if (((int32_t)(x2)) < ((int32_t)(x0))) {
                    local_8->vfunc_10(x21);
                    x0 = (int64_t)(local_18);
                    x2 = (int64_t)(local_1c);
                }
                if (((int32_t)x2) < ((int32_t)x0)) {
                    do {
                        sub_12bbfac(this, arg1);
                        x0 = (int64_t)(local_8);
                        x2 = (int64_t)(local_1c);
                        if (x0 != 0) {
                            x8 = (int64_t)(local_18);
                            if (((int32_t)x2) >= ((int32_t)(x8))) goto loc_12bbe48;
                            x0->vfunc_11(x21);
                            local_1c = (int64_t)(((int32_t)((((int32_t)(local_1c)) + 1))));
                            x0 = (int64_t)(local_8);
                            x2 = (int64_t)((((int32_t)(local_1c)) + 1));
                            if (x0 == 0) goto loc_12bbe6c;
                            if (((int32_t)x2) < ((int32_t)(local_18))) goto loc_12bbe58;
                            goto loc_12bbe6c;
                        }
                        local_1c = (int64_t)(((int32_t)((((int32_t)x2) + 1))));
                        x2 = (int64_t)((((int32_t)x2) + 1));
                        loc_12bbe6c:
                    } while (((int32_t)x2) < ((int32_t)(local_18)));
                }
                x0 = (int64_t)(local_8);
                if (x0 != 0) {
                    x0->vfunc_12(x21);
                }
                this->vfunc_98(arg1) /* PVZ2UIButton::vfunc_98 */;
                goto loc_12bbec8;
            }
            sub_12bbfac(this, arg1);
            this->vfunc_98(arg1) /* PVZ2UIButton::vfunc_98 */;
        }
        loc_12bbec8:
        auto call_28_1 = sub_154eb48(arg1);
        x0 = (int64_t)(call_28_1);
        return x0;
        loc_12bbe48:
        local_1c = (int64_t)(((int32_t)((((int32_t)x2) + 1))));
        x2 = (int64_t)((((int32_t)x2) + 1));
        if (((int32_t)(x2)) < ((int32_t)x8)) {
            loc_12bbe58:
            x0->vfunc_10(x21);
            x2 = (int64_t)(local_1c);
        }
        goto loc_12bbe6c;
        // 0x12bbc34..0x12bbfac: 222 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 45 basic blocks (6 unwind)
    }

    // vtable[69] @ 0x5f8980 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_69(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5f8980..0x5f8984: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[72] @ 0x5f898c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_72(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5f898c..0x5f8990: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[76] @ 0x12bcb48 (336 bytes, 84 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1482b60((this + 384));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg1);
        if (((x0) & 1) == 0) {
            x8 = (int64_t)(this->u8_1a0);
            if (((int32_t)(x8)) != 0) {
                if (((int32_t)(this->i32_1a4)) != 4) {
                    loc_12bcb88:
                    return x0;
                }
            }
            if (this->ptr_280 == 0) goto loc_12bcb98;
        }
        goto loc_12bcb88;
        loc_12bcb98:
        this->u8_288 = 1;
        this->ptr_280 = *(int64_t*)(arg1);
        if (((int32_t)(this->i32_1a4)) == 4) {
            if (((int32_t)(this->u8_2c0)) != 0) {
                this->u8_1a0 = ((int32_t)((((int32_t)x8) ^ 1)));
            }
        }
        x8 = (int64_t)(this->u8_290);
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_12bcbe0;
            goto loc_12bcc64;
        }
        if (this->ptr_298 != 0) {
            loc_12bcbe0:
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_13_1 = operator_new@plt(72);
                memset@plt(call_13_1, 0, 72);
                *(int64_t*)(call_13_1) = &vtable_AudioMgr;
                *(int64_t*)((call_13_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_13_1;
                *(int64_t*)((char*)(call_13_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x10) = (call_13_1 + 0x18);
                auto call_13_3 = operator_new@plt(16);
                *(int32_t*)(call_13_3) = 0;
                *(int64_t*)((char*)(call_13_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_13_1 + 56)), call_13_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_13_1 + 48)), call_13_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_13_1) + 0x28) = call_13_3;
                *(int64_t*)((char*)(call_13_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            sub_a38b88(x8, (this + 656), 0);
        }
        loc_12bcc64:
        return this->vfunc_101() /* PVZ2UIButton::vfunc_101 */;
        // 0x12bcb48..0x12bcc98: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // vtable[77] @ 0x12bcd94 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (x0->ptr_280 == *(int64_t*)(x1)) {
            x8 = 0;
            x9 = (int64_t)(*(int32_t*)((char*)(x1) + 0x10));
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x4c))) > ((int32_t)(x9))) {
                x10 = (int64_t)(*(int32_t*)((char*)(x1) + 0x14));
                if ((((int32_t)((((int32_t)(x10)) | ((int32_t)x9)))) & (1ULL << 31)) == 0) {
                    x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x50))) > ((int32_t)x10)));
                }
            }
            *(uint8_t*)((char*)(x0) + 0x288) = ((int32_t)x8);
        }
        return x0;
        // 0x12bcd94..0x12bcdd8: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[78] @ 0x12bcdd8 (492 bytes, 123 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_78(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x21 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x0->u8_1a0)) != 0) {
            if (((int32_t)(this->i32_1a4)) != 4) {
                loc_12bce80:
                return x0;
            }
        }
        if (this->ptr_280 == *(int64_t*)(x1)) {
            if (((int32_t)(this->u8_288)) != 0) {
                auto call_4_1 = sub_1482b60((this + 384));
                this->ptr_280 = 0;
                this->u8_288 = 0;
                x0 = (int64_t)(call_4_1);
                if (((x0) & 1) != 0) goto loc_12bce80;
                if (((int32_t)(this->u8_74)) == 0) goto loc_12bcef0;
                x8 = (int64_t)(this->i32_1a4);
                if (((int32_t)(x8)) == 4) goto loc_12bce90;
                if (((int32_t)x8) != 1) goto loc_12bcef0;
                this->u8_1a0 = 1;
                x8 = (int64_t)(this->ptr_1b8);
                x9 = (int64_t)((this->ptr_1c0 - this->ptr_1b8));
                if ((this->ptr_1c0 - x8) == 0) goto loc_12bcef0;
                int64_t prev_x9_9 = x9;
                x9 = (int64_t)(((int64_t)(x9) >> 3));
                x11 = (int64_t)((((uint64_t)(((int64_t)(prev_x9_9) >> 3)) > (uint64_t)(1)) ? ((int64_t)(prev_x9_9) >> 3) : (0 + 1)));
                if ((uint64_t)((((uint64_t)(x9) > (uint64_t)(1)) ? x9 : (0 + 1))) >= (uint64_t)(2)) goto loc_12bceb0;
                x10 = 0;
                goto loc_12bcedc;
            }
            this->ptr_280 = 0;
            this->u8_288 = 0;
        }
        goto loc_12bce80;
        loc_12bce90:
        if (((int32_t)(this->u8_2c0)) == 0) {
            this->u8_1a0 = ((int32_t)((((int32_t)(this->u8_1a0)) ^ 1)));
            x8 = (int64_t)(this->u8_2a8);
            if (((x8) & 1) == 0) goto loc_12bcef8;
            goto loc_12bcf04;
        }
        loc_12bcef0:
        x8 = (int64_t)(this->u8_2a8);
        if (((x8) & 1) == 0) {
            loc_12bcef8:
            if (((uint64_t)(x8) >> 1) != 0) goto loc_12bcf0c;
            goto loc_12bcf90;
        }
        loc_12bcf04:
        if (this->ptr_2b0 != 0) {
            loc_12bcf0c:
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_25_1 = operator_new@plt(72);
                memset@plt(call_25_1, 0, 72);
                *(int64_t*)(call_25_1) = &vtable_AudioMgr;
                *(int64_t*)((call_25_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_25_1;
                *(int64_t*)((char*)(call_25_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_25_1) + 0x10) = (call_25_1 + 0x18);
                auto call_25_3 = operator_new@plt(16);
                *(int32_t*)(call_25_3) = 0;
                *(int64_t*)((char*)(call_25_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_25_1 + 56)), call_25_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_25_1 + 48)), call_25_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_25_1) + 0x28) = call_25_3;
                *(int64_t*)((char*)(call_25_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            sub_a38b88(x8, (this + 680), 0);
        }
        loc_12bcf90:
        return this->vfunc_102() /* PVZ2UIButton::vfunc_102 */;
        loc_12bceb0:
        x10 = (int64_t)((x11 & 0xfffffffffffffffe));
        x12 = (int64_t)((x8 + 8));
        x13 = (int64_t)((x11 & 0xfffffffffffffffe));
        do {
            *(uint8_t*)((char*)(*(int64_t*)((char*)(x12) - 0x8)) + 0x1a0) = 0;
            *(uint8_t*)((char*)(*(int64_t*)(x12)) + 0x1a0) = 0;
            x12 = (int64_t)((x12 + 16));
            x13 = (int64_t)((x13 - 2));
        } while (x13 != 0);
        if (x11 != x10) {
            loc_12bcedc: // loop header
            *(uint8_t*)((char*)(*(int64_t*)((char*)(x8) + (x10 << 3))) + 0x1a0) = 0;
            x10 = (int64_t)((x10 + 1));
            if ((uint64_t)(x9) > (uint64_t)(x10)) goto loc_12bcedc;
        }
        goto loc_12bcef0;
        // 0x12bcdd8..0x12bcfc4: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // vtable[79] @ 0x12bd048 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_79(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_280 = 0;
        this->u8_288 = 0;
        return;
        // 0x12bd048..0x12bd054: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x12bab80 (556 bytes, 139 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0;
        x19 = (int64_t)(arg1);
        x22 = (int64_t)((this + 360));
        if (x22 != x19) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5ba964(x22, (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 4) : *(int64_t*)((char*)(arg1) + 0x10)), v1_1);
        }
        x0 = (int64_t)(this->ptr_248);
        if (x0 != 0) {
            auto call_3_1 = sub_16515d0(x0, arg1);
            x0 = (int64_t)(call_3_1);
        } else {
            auto call_4_1 = operator_new@plt(208);
            auto call_4_2 = sub_78dc64(*(int64_t*)(0x2575a30));
            x8 = (int64_t)(this->i32_260);
            x19 = (int64_t)(call_4_1);
            x21 = (int64_t)(call_4_2);
            if ((((int32_t)(x8)) & (1ULL << 31)) == 0) {
                x9 = (int64_t)(this->i32_264);
                if ((((int32_t)(x9)) & (1ULL << 31)) == 0) {
                    d0 = (double)(this->f64_258);
                    goto loc_12bac34;
                }
            }
            x8 = (int64_t)(this->i32_4c);
            x9 = (int64_t)(this->i32_50);
            s0 = (float)(0.0f);
            loc_12bac34:
            *(double*)(&local_28) = d0;
            local_20 = 0;
            local_10 = 0;
            if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                local_20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                *(__int128*)(&local_10) = *(__int128*)(x22);
            } else {
                sub_5b5b84(&local_10, this->ptr_178, this->ptr_170);
            }
            auto v11_1 = (((uint64_t)(((int32_t)((((int32_t)(this->i32_254)) + 1)))) >= (uint64_t)(3)) ? 1 : (((int32_t)(this->i32_254)) + 1));
            x22 = (int64_t)(v11_1);
            if (((int32_t)(this->u8_b4)) != 0) {
                if (((int32_t)(this->u8_289)) != 0) goto loc_12bac9c;
            }
            if (((int32_t)(this->u8_2c2)) != 0) {
                loc_12bac9c:
                if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258fad8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_12bad28;
                loc_12bacac: // loop header
                goto loc_12bacbc;
            }
            loc_12bacbc:
            sub_153bb9c(sp);
            auto call_17_2 = sub_16b8dec(x21, &local_28, &local_10, ((int32_t)x22), 1, sp);
            auto call_17_3 = sub_1650ea0(x19, call_17_2);
            this->ptr_248 = x19;
            x0 = (int64_t)(call_17_3);
            if (((local_10) & 1) != 0) {
                auto call_18_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_18_1);
            }
        }
        return x0;
        loc_12bad28:
        auto call_21_1 = __cxa_guard_acquire@plt(g_data_0x258fad8);
        if (((int32_t)(call_21_1)) == 0) goto loc_12bacac;
        sub_153bc10(g_data_0x258fac8, 194, 194, 194);
        __cxa_guard_release@plt(g_data_0x258fad8);
        goto loc_12bacac;
        // 0x12bab80..0x12badac: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (3 unwind)
    }

    // vtable[95] @ 0x12bae84 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_95(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        Sexy_ButtonWidget_vfunc_95_0x165da18(this);
        x0 = (int64_t)(this->ptr_248);
        if (x0 != 0) {
            return sub_16514b8(x0, arg1);
        }
        return x0;
        // 0x12bae84..0x12baec0: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[98] @ 0x12bc134 (160 bytes, 40 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        int64_t local_8 = 0;
        x0 = (int64_t)(this->ptr_248);
        if (x0 != 0) {
            x8 = (int64_t)(this->i32_260);
            if ((((int32_t)(x8)) & (1ULL << 31)) == 0) {
                x9 = (int64_t)(this->i32_264);
                if ((((int32_t)(x9)) & (1ULL << 31)) == 0) {
                    d0 = (double)(this->f64_258);
                    goto loc_12bc184;
                }
            }
            x8 = (int64_t)(this->i32_4c);
            x9 = (int64_t)(this->i32_50);
            s0 = (float)(0.0f);
            loc_12bc184:
            *(double*)(&local_8) = d0;
            sub_1651700(x0, &local_8);
            auto vcall_5_2 = ((RtObject*)(this->ptr_248))->vfunc_37(arg1);
            x0 = (int64_t)(vcall_5_2);
        }
        return x0;
        // 0x12bc134..0x12bc1d4: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[99] @ 0x12bc1d4 (380 bytes, 95 instructions)
    // floats: [0,0.5]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        int64_t local_8 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this);
        if (((int32_t)(x0->i32_1f8)) != 0) {
            auto call_1_1 = sub_1523624(this->ptr_200);
            x8 = (int64_t)(this->i32_260);
            x24 = (int64_t)(this->i32_250);
            s0 = (float)((*(float*)((char*)(arg1) + 0x18) * ((float)((int32_t)(((int32_t)(call_1_1)))))));
            if ((((int32_t)(x8)) & (1ULL << 31)) == 0) {
                if ((((int32_t)(this->i32_264)) & (1ULL << 31)) == 0) {
                    x9 = (int64_t)(((int32_t)x8));
                    x23 = (int64_t)(this->i32_258);
                    goto loc_12bc248;
                }
            }
            x9 = (int64_t)(this->i32_4c);
            x23 = 0;
            loc_12bc248:
            x10 = (int64_t)(((int32_t)(s0)));
            x21 = (int64_t)((this + 504));
            if (((int32_t)x24) != 1) {
                if (((int32_t)x24) != 0) {
                    if (((int32_t)x24) != -1) {
                        x23 = 0;
                    }
                    if ((((int32_t)x8) & (1ULL << 31)) != 0) goto loc_12bc2a4;
                    loc_12bc26c: // loop header
                    x8 = (int64_t)(this->i32_264);
                    if ((((int32_t)(x8)) & (1ULL << 31)) != 0) goto loc_12bc2a4;
                    s8 = (float)(simd_scvtf(this->f32_25c)); // 0x12bc278
                    goto loc_12bc2ac;
                }
                auto v12_1 = ((((int32_t)((((int32_t)x9) - ((int32_t)x10)))) >= 0) ? ((int32_t)((((int32_t)x9) - ((int32_t)x10)))) : (((int32_t)((((int32_t)x9) - ((int32_t)x10)))) + 1));
                x23 = (int64_t)((((int32_t)x23) + ((int32_t)(((int32_t)(v12_1))) >> 1)));
                if ((((int32_t)x8) & (1ULL << 31)) == 0) goto loc_12bc26c;
                goto loc_12bc2a4;
            }
            x23 = (int64_t)((((int32_t)((((int32_t)x23) - ((int32_t)x10)))) + ((int32_t)x9)));
            if ((((int32_t)x8) & (1ULL << 31)) == 0) goto loc_12bc26c;
            loc_12bc2a4:
            x8 = (int64_t)(this->i32_50);
            s8 = (float)(0.0f);
            loc_12bc2ac:
            auto call_16_1 = sub_152362c(this->ptr_200);
            float fv16_2 = (((float)((int32_t)x8)) - (*(float*)((char*)(arg1) + 0x1c) * ((float)((int32_t)(((int32_t)(call_16_1)))))));
            float fv16_3 = (((float)((int32_t)(((int32_t)(((int32_t)((s8 + (fv16_2 * 0.5f))))))))) / *(float*)((char*)(arg1) + 0x1c));
            auto call_16_4 = sub_1523624(this->ptr_200, fv16_3, *(float*)((char*)(arg1) + 0x1c), fv16_2);
            auto call_16_5 = sub_152362c(this->ptr_200);
            local_8 = (int64_t)(((int32_t)(((int32_t)((((float)((int32_t)x23)) / *(float*)((char*)(arg1) + 0x18)))))));
            auto call_16_6 = sub_637880(x21, arg1, &local_8);
            x0 = (int64_t)(call_16_6);
        }
        return x0;
        // 0x12bc1d4..0x12bc350: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // vtable[100] @ 0x12ba8a0 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_100(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(this);
        if (x0->ptr_20 != 0) {
            auto call_1_1 = sub_1482b60((this + 384));
            x8 = (int64_t)(this->ptr_20);
            x9 = (int64_t)(*(int64_t*)(this->ptr_20));
            if (((call_1_1) & 1) == 0) goto loc_12ba8e0;
            x2 = (int64_t)(*(int64_t*)((char*)(x9) + 0x70));
            goto loc_12ba8e4;
        }
        return x0;
        loc_12ba8e0:
        x2 = (int64_t)(*(int64_t*)((char*)(x9) + 0x78));
        loc_12ba8e4:
        return ((auto(*)(...))(x2))(x8, this);
        // 0x12ba8a0..0x12ba8f8: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[101] @ 0x12bcd50 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_101(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_138);
        x8 = (int64_t)(this);
        if (x0 != 0) {
            return x0->vfunc_3(*(int32_t*)((char*)(x8) + 0xb8), 1);
        }
        return x0;
        // 0x12bcd50..0x12bcd74: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[102] @ 0x12bcd74 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_102(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_138);
        x8 = (int64_t)(this);
        if (x0 != 0) {
            return x0->vfunc_4(*(int32_t*)((char*)(x8) + 0xb8));
        }
        return x0;
        // 0x12bcd74..0x12bcd94: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x637880 (160 bytes, 40 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_637880(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)((((int32_t)(*(int32_t*)(arg0))) - 1));
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x0))) - 1)))) <= (uint64_t)(4)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1b943c8) + (x8 << 2)) + g_data_0x1b943c8)))))) { // jump table @ 0x1b943c8
                case 0: goto loc_6378a4;
                case 1: goto loc_6378c0;
                case 2: goto loc_6378dc;
                case 3: goto loc_6378f0;
                case 4: goto loc_63790c;
                default: goto loc_6378bc;
            }
            loc_6378a4:
            return sub_154fec4(x1, *(int64_t*)((char*)(x0) + 0x8), ((int32_t)(*(int32_t*)(x2))), *(int32_t*)((char*)(x2) + 0x4));
        }
        loc_6378bc:
        return x0;
        loc_6378c0:
        return sub_15506a8(x1, *(int64_t*)((char*)(x0) + 0x8), ((int32_t)(*(int32_t*)(x2))), *(int32_t*)((char*)(x2) + 0x4), *(int32_t*)((char*)(x2) + 0x8), *(int32_t*)((char*)(x2) + 0xc));
        loc_6378dc:
        return sub_155dfe8(x1, x2, *(int64_t*)((char*)(x0) + 0x8));
        loc_6378f0:
        return sub_155e3fc(x1, x2, *(int64_t*)((char*)(x0) + 0x10), *(int64_t*)((char*)(x0) + 0x18), *(int64_t*)((char*)(x0) + 0x20), 0);
        loc_63790c:
        return sub_155e748(x1, x2, *(int64_t*)((char*)(x0) + 0x8));
        // 0x637880..0x637920: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x8306b0 (24 bytes, 6 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_8306b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x8306b0..0x8306c8: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x96c5c4 (236 bytes, 59 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_96c5c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0;
        int64_t local_18 = 0, local_24 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x50))) != 0) {
            local_8 = 2;
            *(__int128*)(&local_24) = *(__int128*)((char*)(x2) + 0x14);
            *(__int128*)(&local_18) = *(__int128*)((char*)(x2) + 0x8);
            local_38 = (int64_t)(*(int64_t*)((char*)(x2) + 0x28));
            local_40 = (int64_t)(x1);
            x8 = (int64_t)(&vtable_Sexy_Delegate0);
            x9 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
            x10 = 2;
            if ((uint64_t)(x9) >= (uint64_t)(*(int64_t*)((char*)(x0) + 0x48))) goto loc_96c67c;
            *(int32_t*)(x9) = ((int32_t)x10);
            *(int64_t*)((char*)(x9) + 0x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x1c) = *(__int128*)((char*)(((char*)(&local_8) + 16)) + 0xc);
            *(int64_t*)((char*)(x9) + 0x8) = x8;
            *(__int128*)((char*)(x9) + 0x10) = *(__int128*)(((char*)(&local_8) + 16));
            *(int64_t*)((char*)(x9) + 0x30) = local_38;
            *(int64_t*)((char*)(x9) + 0x38) = local_40;
            *(int64_t*)((char*)(x0) + 0x40) = (*(int64_t*)((char*)(x0) + 0x40) + 64);
            goto loc_96c688;
        }
        auto call_3_1 = sub_96d264();
        x0 = (int64_t)(call_3_1);
        loc_96c688:
        return x0;
        loc_96c67c:
        auto call_4_1 = sub_96de78((x0 + 56), &local_8);
        x0 = (int64_t)(call_4_1);
        goto loc_96c688;
        // 0x96c5c4..0x96c6b0: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x12ba058 (152 bytes, 38 instructions, role=helper_d1, classCallers=12)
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

    // helper @ 0x12bba20 (532 bytes, 133 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bba20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        *(__int128*)(arg0) = *(__int128*)(arg1);
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)));
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) - 0xc) = *(int64_t*)((char*)(arg1) + 0x14);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg1 + 0x20));
        x20 = (int64_t)((arg0 + 0x20));
        x21 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
        } else {
            auto call_2_1 = sub_5b5b84(x20, *(int64_t*)((char*)(arg1) + 0x30), *(int64_t*)((char*)(arg1) + 0x28));
            x0 = (int64_t)(call_2_1);
        }
        *(int64_t*)((arg0 + 0x78)) = 0;
        *(__int128*)((char*)((arg0 + 0x78)) - 0x14) = *(__int128*)((char*)(arg1) + 0x64);
        *(__int128*)((char*)((arg0 + 0x78)) - 0x30) = *(__int128*)((char*)(arg1) + 0x48);
        *(__int128*)((char*)((arg0 + 0x78)) - 0x20) = *(__int128*)((char*)(arg1) + 0x58);
        *(__int128*)((char*)((arg0 + 0x78)) - 0x40) = *(__int128*)((char*)(arg1) + 0x38);
        *(int64_t*)((char*)((arg0 + 0x78)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x78));
        x22 = (int64_t)((arg0 + 0x78));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_12bbbd8;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x88));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_12bbb24;
                goto loc_12bbb34;
            }
            auto call_9_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x80) = x23;
            *(int64_t*)((char*)(arg0) + 0x88) = call_9_1;
            *(int64_t*)((char*)(arg0) + 0x78) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_9_1);
            loc_12bbb24:
            auto call_10_1 = memcpy@plt(x25, x24, x23);
            x0 = (int64_t)(call_10_1);
            loc_12bbb34:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)((arg0 + 0x90)) = 0;
        *(int64_t*)((char*)((arg0 + 0x90)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x90)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x90));
        x23 = (int64_t)((arg0 + 0x90));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x23) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x98));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_12bbbe0;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x23 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_12bbbac;
                goto loc_12bbbbc;
            }
            auto call_18_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x98) = x24;
            *(int64_t*)((char*)(arg0) + 0xa0) = call_18_1;
            *(int64_t*)((char*)(arg0) + 0x90) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_18_1);
            loc_12bbbac:
            auto call_19_1 = memcpy@plt(x23, x21, x24);
            x0 = (int64_t)(call_19_1);
            loc_12bbbbc:
            *(uint8_t*)((char*)(x23) + x24) = 0;
        }
        return x0;
        loc_12bbbd8:
        throw_length_error_0x5ac64c(x22);
        loc_12bbbe0:
        throw_length_error_0x5ac64c(x23);
        // 0x12bba20..0x12bbc34: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // helper @ 0x12bbfac (308 bytes, 77 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto sub_12bbfac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x8 = (int64_t)((((int32_t)(this->i32_1a4)) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(3)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c30834) + (x8 << 2)) + g_data_0x1c30834)))))) { // jump table @ 0x1c30834
                case 0: case 3: goto loc_12bbffc;
                case 1: goto loc_12bc028;
                case 2: goto loc_12bc044;
                default: goto loc_12bc094;
            }
            loc_12bbffc:
            if (((int32_t)(this->u8_1a0)) != 0) {
                auto call_3_1 = sub_152362c(this->ptr_228);
                x0 = (int64_t)((this + 544));
            } else {
                x0 = (int64_t)((this + 464));
            }
            loc_12bc08c:
            sub_637880(x0, arg1);
        }
        loc_12bc094:
        this->vfunc_99(arg1) /* PVZ2UIButton::vfunc_99 */;
        auto call_12_2 = sub_12bc3c0(this, arg1);
        x0 = (int64_t)(call_12_2);
        return x0;
        loc_12bc028:
        if (((int32_t)(this->i32_1d0)) != 0) {
            x0 = (int64_t)((this + 464));
            goto loc_12bc08c;
        }
        goto loc_12bc094;
        loc_12bc044:
        if (((int32_t)(this->u8_288)) != 0) {
            if (((int32_t)(this->u8_b4)) == 0) goto loc_12bc07c;
        }
        x0 = (int64_t)((this + 464));
        goto loc_12bc08c;
        loc_12bc07c:
        x0 = (int64_t)((this + 544));
        goto loc_12bc08c;
        // 0x12bbfac..0x12bc0e0: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x12bc3c0 (1676 bytes, 419 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bc3c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_100 = 0, local_110 = 0, local_118 = 0, local_124 = 0, local_2c = 0, local_30 = 0, local_3c = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0, local_f0 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x268));
        x24 = (int64_t)(arg0);
        x25 = (int64_t)(arg1);
        if (*(int64_t*)((char*)(x0) + 0x270) != *(int64_t*)((char*)(x0) + 0x268)) {
            x27 = 0;
            x28 = 0;
            s8 = (float)(0.5f);
            do {
                x9 = (int64_t)(*(int32_t*)((char*)((x21 + x27)) + 0x10));
                x19 = (int64_t)((x21 + x27));
                x20 = (int64_t)(*(int32_t*)((char*)((x21 + x27)) + 0x4));
                x22 = (int64_t)(*(int32_t*)((char*)((x21 + x27)) + 0xc));
                x26 = (int64_t)(*(int32_t*)((char*)((x21 + x27)) + 0x8));
                if (((int32_t)(*(int32_t*)((char*)(x19) + 0x4))) == 0) {
                    if (((int32_t)x26) != 0) {
                        x20 = 0;
                    } else {
                        if (((int32_t)x22) != 0) {
                            loc_12bc4ec:
                            x20 = 0;
                            x26 = 0;
                        } else {
                            if (((int32_t)x9) == 0) goto loc_12bc428;
                            x20 = 0;
                            x22 = 0;
                            x26 = 0;
                        }
                    }
                }
                loc_12bc508:
                x8 = (int64_t)(*(int32_t*)((char*)(x21) + x27));
                if (((int32_t)(x8)) != 3) {
                    if (((int32_t)x8) != 1) {
                        if (((int32_t)x8) != 0) goto loc_12bc618;
                        x0 = (int64_t)(*(int64_t*)((char*)((x21 + x27)) + 0x68));
                        x19 = (int64_t)((x21 + x27));
                        if (x0 == 0) goto loc_12bc6ac;
                        sub_16515d0(x0, (x19 + 32));
                        x23 = (int64_t)(*(int64_t*)((char*)(x19) + 0x68));
                        goto loc_12bc810;
                    }
                    local_2c = (int64_t)(((int32_t)x9));
                    auto call_24_1 = sub_1523624(*(int64_t*)((char*)((x21 + x27)) + 0x40));
                    local_c0 = 0;
                    local_b0 = 0;
                    auto v24_2 = (((int32_t)((((int32_t)x22) - ((int32_t)(*(int32_t*)((char*)((x21 + x27)) + 0x70)))))) - ((int32_t)(((int32_t)((*(float*)((char*)((x21 + x27)) + 0x14) * ((float)((int32_t)(((int32_t)(call_24_1)))))))))));
                    local_3c = (int64_t)(((int32_t)(((int32_t)((*(float*)((char*)((x21 + x27)) + 0x14) * ((float)((int32_t)(((int32_t)(call_24_1)))))))))));
                    x19 = (int64_t)((x21 + x27));
                    x23 = (int64_t)(*(int64_t*)((char*)(x24) + 0x128));
                    x24 = (int64_t)(((x21 + x27) + 0x20));
                    x25 = (int64_t)(v24_2);
                    if ((((int32_t)(*(uint8_t*)((x19 + 0x20)))) & 1) != 0) goto loc_12bc638;
                    local_c0 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                    *(__int128*)(&local_b0) = *(__int128*)(x24);
                    goto loc_12bc644;
                }
                sub_154e9ac(x25);
                sub_14cd32c(&local_110);
                sub_14cd340(&local_110);
                s0 = (float)(simd_scvtf(*(float*)((char*)(x19) + 0x4))); // 0x12bc5b8
                *(float*)(&local_118) = (*(float*)(&local_118) + s0);
                s1 = (float)(simd_scvtf(*(float*)((char*)(x19) + 0x8))); // 0x12bc5c8
                *(float*)(&local_124) = (*(float*)(&local_124) + s1);
                sub_1551be4(x25, (*(float*)(&local_124) + s1), s1, *(float*)((char*)(x19) + 0x8));
                sub_153bc90(&local_50, 1);
                sub_9e06dc(*(int64_t*)((char*)((x21 + x27)) + 0x60), &local_50);
                sub_9dd6b0(*(int64_t*)((char*)((x21 + x27)) + 0x60), x25, &local_110);
                auto call_26_8 = sub_154eb48(x25);
                x0 = (int64_t)(call_26_8);
                loc_12bc928:
                auto v60_1 = (((int64_t)((*(int64_t*)((char*)(x24) + 0x270) - *(int64_t*)((char*)(x24) + 0x268))) >> 3) * 0xcf3cf3cf3cf3cf3d);
                x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0x268));
                x27 = (int64_t)((x27 + 168));
                x28 = (int64_t)((x28 + 1));
            } while ((uint64_t)(v60_1) > (uint64_t)(x28));
        }
        return x0;
        loc_12bc428: // loop header
        x22 = (int64_t)(*(int32_t*)((char*)(x24) + 0x260));
        if ((((int32_t)(x22)) & (1ULL << 31)) == 0) {
            x9 = (int64_t)(*(int32_t*)((char*)(x24) + 0x264));
            if ((((int32_t)(x9)) & (1ULL << 31)) == 0) {
                x20 = (int64_t)(*(int32_t*)((char*)(x24) + 0x258));
                x26 = (int64_t)(*(int32_t*)((char*)(x24) + 0x25c));
                goto loc_12bc508;
            }
        }
        x9 = (int64_t)(*(int32_t*)((char*)(x24) + 0x50));
        x22 = (int64_t)(*(int32_t*)((char*)(x24) + 0x4c));
        goto loc_12bc4ec;
        loc_12bc44c: // loop header
        auto call_6_1 = __cxa_guard_acquire@plt(g_data_0x258fad8);
        if (((int32_t)(call_6_1)) != 0) {
            sub_153bc10(g_data_0x258fac8, 194, 194, 194);
            __cxa_guard_release@plt(g_data_0x258fad8);
        }
        loc_12bc7b8:
        sub_153bb9c(&local_d0);
        auto call_47_2 = sub_16b8dec(x23, &local_100, &local_e0, ((int32_t)x24), 1, &local_d0);
        x24 = (int64_t)(call_47_2);
        if (((local_e0) & 1) != 0) {
            operator_delete@plt(local_f0);
        }
        auto call_49_1 = operator_new@plt(208);
        sub_1650ea0(call_49_1, x24);
        *(int64_t*)((char*)((x21 + x27)) + 0x68) = call_49_1;
        x23 = (int64_t)(call_49_1);
        loc_12bc810:
        auto vcall_50_1 = x23->vfunc_37(x25);
        x0 = (int64_t)(vcall_50_1);
        goto loc_12bc928;
        loc_12bc48c: // loop header
        auto call_9_1 = __cxa_guard_acquire@plt(g_data_0x258fad8);
        if (((int32_t)(call_9_1)) != 0) {
            sub_153bc10(g_data_0x258fac8, 194, 194, 194);
            __cxa_guard_release@plt(g_data_0x258fad8);
        }
        loc_12bc870:
        sub_153bb9c(&local_70);
        auto call_56_2 = sub_16b8dec(x20, &local_a0, &local_80, 1, 1, &local_70);
        x25 = (int64_t)(call_56_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_58_1 = operator_new@plt(208);
        sub_1650ea0(call_58_1, x25);
        *(int64_t*)((char*)((x21 + x27)) + 0x68) = call_58_1;
        x24 = (int64_t)(call_58_1);
        loc_12bc8c4:
        float fv59_1 = ((float)((int32_t)(((int32_t)((((int32_t)(local_2c)) - ((int32_t)(((int32_t)((s9 * ((float)((int32_t)x23)))))))))))));
        x24->vfunc_37(x25, ((fv59_1 * s8) + ((float)((int32_t)x26))), ((float)((int32_t)x26)));
        local_60 = (int64_t)(((int32_t)x22));
        auto call_59_3 = sub_637880((x19 + 56), x25, &local_60);
        x0 = (int64_t)(call_59_3);
        goto loc_12bc928;
        loc_12bc618:
        local_40 = (int64_t)(((int32_t)x20));
        auto call_27_1 = sub_637880(((x21 + x27) + 56), x25, &local_40);
        x0 = (int64_t)(call_27_1);
        goto loc_12bc928;
        loc_12bc638:
        sub_5b5b84(&local_b0, *(int64_t*)((char*)(x19) + 0x30), *(int64_t*)((char*)(x19) + 0x28));
        loc_12bc644:
        sub_16b4688(x23, &local_b0, ((int32_t)x25), &local_110);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_31_1 = sub_152362c(*(int64_t*)((char*)(x19) + 0x40));
        auto v31_2 = (((int32_t)((((int32_t)(local_110)) + ((int32_t)(local_3c))))) + ((int32_t)(*(int32_t*)((char*)(x19) + 0x70))));
        x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x70));
        x9 = (int64_t)(v31_2);
        x10 = (int64_t)(*(int32_t*)((char*)((x21 + x27)) + 0x18));
        x23 = (int64_t)(((int32_t)(call_31_1)));
        x25 = (int64_t)(local_110);
        s9 = (float)(*(float*)((char*)(x19) + 0x14));
        if (((int32_t)(x10)) != 0) {
            if (((int32_t)x10) != 1) goto loc_12bc6f0;
            x22 = (int64_t)((((int32_t)((((int32_t)x22) + ((int32_t)x20)))) - ((int32_t)x9)));
            goto loc_12bc6f4;
        }
        auto v36_1 = ((((int32_t)((((int32_t)x22) - ((int32_t)x9)))) >= 0) ? ((int32_t)((((int32_t)x22) - ((int32_t)x9)))) : (((int32_t)((((int32_t)x22) - ((int32_t)x9)))) + 1));
        x22 = (int64_t)((((int32_t)x20) + ((int32_t)(((int32_t)(v36_1))) >> 1)));
        loc_12bc6f4:
        x0 = (int64_t)(*(int64_t*)((char*)((x21 + x27)) + 0x68));
        x20 = (int64_t)((x21 + x27));
        if (x0 != 0) {
            sub_16515d0(x0, x24);
            x24 = (int64_t)(*(int64_t*)((char*)(x20) + 0x68));
        } else {
            local_a0 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x8) + ((int32_t)(local_3c))))) + ((int32_t)x22)))));
            local_80 = 0;
            local_90 = 0;
            x20 = (int64_t)(*(int64_t*)((char*)(local_30) + 0x128));
            if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
                local_90 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                *(__int128*)(&local_80) = *(__int128*)(x24);
            } else {
                sub_5b5b84(&local_80, *(int64_t*)((char*)((x21 + x27)) + 0x30), *(int64_t*)((char*)((x21 + x27)) + 0x28));
            }
            x9 = (int64_t)(local_30);
            if (((int32_t)(*(uint8_t*)((char*)(x9) + 0xb4))) != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x9) + 0x289))) != 0) goto loc_12bc858;
            }
            if (((int32_t)(*(uint8_t*)((char*)(x9) + 0x2c2))) != 0) {
                loc_12bc858:
                if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258fad8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_12bc48c;
            }
            goto loc_12bc870;
        }
        goto loc_12bc8c4;
        loc_12bc6ac:
        local_100 = (int64_t)(((int32_t)x20));
        local_e0 = 0;
        local_f0 = 0;
        x19 = (int64_t)((x19 + 0x20));
        x23 = (int64_t)(*(int64_t*)((char*)(x24) + 0x128));
        if ((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) {
            local_f0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            *(__int128*)(&local_e0) = *(__int128*)(x19);
        } else {
            sub_5b5b84(&local_e0, *(int64_t*)((char*)((x21 + x27)) + 0x30), *(int64_t*)((char*)((x21 + x27)) + 0x28));
        }
        auto v43_1 = (((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)((x21 + x27)) + 0x18))) + 1)))) >= (uint64_t)(3)) ? 1 : (((int32_t)(*(int32_t*)((char*)((x21 + x27)) + 0x18))) + 1));
        bool cond_43 = (((int32_t)(*(uint8_t*)((char*)(x24) + 0xb4))) == 0);
        x24 = (int64_t)(v43_1);
        if (!cond_43) {
            if (((int32_t)(*(uint8_t*)((char*)(local_30) + 0x289))) != 0) goto loc_12bc7a0;
        }
        if (((int32_t)(*(uint8_t*)((char*)(local_30) + 0x2c2))) != 0) {
            loc_12bc7a0:
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258fad8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_12bc44c;
        }
        goto loc_12bc7b8;
        loc_12bc6f0:
        x22 = 0;
        goto loc_12bc6f4;
        // 0x12bc3c0..0x12bca4c: 419 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 78 basic blocks (8 unwind)
    }

    // helper @ 0x145ec00 (224 bytes, 56 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_145ec00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x8))) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x8 = (int64_t)(*(uint8_t*)(x1));
            x19 = (int64_t)(v1_1);
            if (x19 == 0) goto loc_145eccc;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
            if (x22 != x21) {
                x20 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
                do {
                    auto v4_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                    x8 = (int64_t)(*(uint8_t*)(x21));
                    x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x21)) >> 1));
                    if (v4_1 == x19) {
                        if ((((int32_t)x8) & 1) == 0) {
                            x8 = (int64_t)((x21 + 1));
                            x9 = (int64_t)((-x9));
                            x10 = (int64_t)(x20);
                            do {
                                if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_145ecac;
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                                x10 = (int64_t)((x10 + 1));
                            } while (x9 != 0);
                            goto loc_145ecb8;
                        }
                        auto call_10_1 = memcmp@plt(*(int64_t*)((char*)(x21) + 0x10), x20, x19);
                        if (((int32_t)(call_10_1)) == 0) goto loc_145ecb8;
                    }
                    loc_145ecac:
                    x21 = (int64_t)((x21 + 24));
                } while (x21 != x22);
            }
            loc_145ecb8:
            x0 = (int64_t)((x22 == x21));
            goto loc_145ecd0;
        }
        x0 = 0;
        loc_145ecd0:
        return x0;
        loc_145eccc:
        x0 = 1;
        goto loc_145ecd0;
        // 0x145ec00..0x145ece0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x1482a7c (148 bytes, 37 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1482a7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1babde0) /* rodata 0x1babde0: i32x4={16, 0, 1, 0} */;
        auto call_0_1 = sub_96c5c4(*(int64_t*)(0x2513070), 0x145e8e8, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x1482a7c..0x1482b10: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1482b60 (92 bytes, 23 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1482b60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569da0));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(40);
            *(int64_t*)(call_1_1) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int64_t*)(&g_data_0x2569da0) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)(call_1_1) = &vtable_TutorialInputManager;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            x8 = (int64_t)(call_1_1);
        }
        return sub_145ec00(x8, (arg0 + 8));
        // 0x1482b60..0x1482bbc: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x155e3fc (600 bytes, 150 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155e3fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x2 = 0, x8 = 0, x12 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_1c = 0, local_4 = 0, local_8 = 0, local_c = 0;
        local_0 = (int64_t)(((int32_t)(arg5)));
        auto call_0_1 = sub_1523624(arg2);
        sub_15506a8(arg0, arg2, ((int32_t)(*(int32_t*)(arg1))), ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))), ((int32_t)(call_0_1)), *(int32_t*)((char*)(arg1) + 0xc));
        auto call_0_3 = sub_1523624(arg3);
        auto call_0_4 = sub_1523624(arg2);
        auto call_0_5 = sub_1523624(arg4);
        auto v0_6 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) - ((int32_t)(call_0_4))))) - ((int32_t)(call_0_5)));
        local_8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))));
        local_c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))));
        float fv0_7 = (((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) - *(float*)((char*)(arg0) + 0x10));
        float fv0_8 = (((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))))) - *(float*)((char*)(arg0) + 0x14));
        local_1c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))));
        local_4 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
        auto v0_9 = (((int32_t)(((int32_t)(((int32_t)(v0_6))) / (int32_t)(((int32_t)(((int32_t)(call_0_3)))))))) * ((int32_t)(((int32_t)(call_0_3)))));
        auto v0_10 = ((((int32_t)(v0_6)) == ((int32_t)(v0_9))) ? ((int32_t)(((int32_t)(((int32_t)(v0_6))) / (int32_t)(((int32_t)(((int32_t)(call_0_3)))))))) : (((int32_t)(((int32_t)(((int32_t)(v0_6))) / (int32_t)(((int32_t)(((int32_t)(call_0_3)))))))) + 1));
        auto call_0_11 = sub_1523624(arg2, fv0_7, fv0_8, ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))))));
        local_4 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))));
        auto v0_12 = ((((int32_t)((((int32_t)(call_0_11)) + ((int32_t)(local_4))))) > ((int32_t)(((int32_t)(fv0_7))))) ? ((int32_t)((((int32_t)(call_0_11)) + ((int32_t)(local_4))))) : ((int32_t)(((int32_t)(fv0_7)))));
        auto v0_13 = ((((int32_t)((((int32_t)((((int32_t)(call_0_11)) + ((int32_t)(local_4))))) + ((int32_t)(v0_6))))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(((int32_t)(fv0_7)))))))) ? ((int32_t)((((int32_t)((((int32_t)(call_0_11)) + ((int32_t)(local_4))))) + ((int32_t)(v0_6))))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(((int32_t)(fv0_7))))))));
        auto v0_14 = ((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) > ((int32_t)(((int32_t)(fv0_8))))) ? ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) : ((int32_t)(((int32_t)(fv0_8)))));
        x2 = (int64_t)(v0_14);
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
        x12 = (int64_t)(local_1c);
        x22 = (int64_t)(arg3);
        x23 = (int64_t)(arg2);
        x24 = (int64_t)(((int32_t)(call_0_3)));
        x25 = (int64_t)(v0_6);
        x27 = (int64_t)(((int32_t)(fv0_8)));
        x28 = (int64_t)(v0_10);
        if ((((int32_t)(v0_13)) - ((int32_t)(v0_12))) >= 0) {
            auto v1_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) + ((int32_t)x8)))) < ((int32_t)((((int32_t)x12) + ((int32_t)x27))))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) + ((int32_t)x8)))) : ((int32_t)((((int32_t)x12) + ((int32_t)x27)))));
            if ((((int32_t)(v1_1)) - ((int32_t)x2)) >= 0) goto loc_155e53c;
        }
        loc_155e53c:
        sub_1551b30(arg0);
        if (((int32_t)x25) >= 1) {
            if (((local_0) & 1) != 0) {
                auto call_5_1 = sub_1523624(arg2);
                sub_15506a8(arg0, arg3, (((int32_t)(call_5_1)) + ((int32_t)(*(int32_t*)(arg1)))), *(int32_t*)((char*)(arg1) + 0x4), ((int32_t)x25), *(int32_t*)((char*)(arg1) + 0xc));
                goto loc_155e5d4;
            }
        }
        if (((int32_t)x28) >= 1) {
            x27 = 0;
            do {
                auto call_8_1 = sub_1523624(arg2);
                auto call_8_2 = sub_1523624(arg3);
                sub_15506a8(arg0, arg3, ((int32_t)((((int32_t)x27) + ((int32_t)((((int32_t)(call_8_1)) + ((int32_t)(*(int32_t*)(arg1))))))))), ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))), ((int32_t)(call_8_2)), *(int32_t*)((char*)(arg1) + 0xc));
                x27 = (int64_t)((((int32_t)x27) + ((int32_t)x24)));
                x28 = (int64_t)((((int32_t)x28) - 1));
            } while (x28 != 0);
        }
        loc_155e5d4:
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)(local_c));
        *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)(local_8));
        *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)(local_4));
        *(int32_t*)((char*)(arg0) + 0x34) = ((int32_t)(local_1c));
        auto call_9_1 = sub_1523624(x24);
        auto v9_2 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) + ((int32_t)(*(int32_t*)(arg1)))))) - ((int32_t)(call_9_1)));
        auto call_9_3 = sub_1523624(x24);
        return sub_15506a8(arg0, x24, ((int32_t)(v9_2)), ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))), ((int32_t)(call_9_3)), *(int32_t*)((char*)(arg1) + 0xc));
        // 0x155e3fc..0x155e654: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x1641e8c (284 bytes, 71 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1641e8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4560));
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
            *(int64_t*)(&g_data_0x25a4560) = call_1_1;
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
            Sexy_RtClass_vfunc_8_0x163ac20(x19, "ResourceInfoTypes::RenderEffectRes", x2, g_data_0x1641fac);
            sub_1642004();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4560));
        }
        return x0;
        // 0x1641e8c..0x1641fa8: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0x1642004 (192 bytes, 48 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1642004(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        auto call_0_1 = sub_1641e8c();
        auto call_0_2 = sub_15341b4();
        *(int64_t*)((char*)(call_0_1) + 0x48) = call_0_2;
        auto call_0_3 = sub_1641e8c();
        auto call_0_4 = sub_14d8788();
        auto call_0_5 = sub_14d8934(call_0_4, "R");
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
        // 0x1642004..0x16420c4: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x16514b8 (68 bytes, 17 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16514b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (*(int64_t*)((char*)(x0) + 0xc0) != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x1;
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
            if (x20 != 0) {
                sub_16b5c2c(x20);
                auto call_2_2 = operator_delete@plt(x20);
                *(int64_t*)((char*)(arg0) + 0xb8) = 0;
                x0 = (int64_t)(call_2_2);
            }
        }
        return x0;
        // 0x16514b8..0x16514fc: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x16b4688 (276 bytes, 69 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b4688(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        sub_16df248(&local_18, 0);
        x20 = (int64_t)(((int32_t)(arg2)));
        x24 = (int64_t)(arg0);
        loc_16b46cc: // loop header
        local_10 = 0;
        local_0 = 0;
        x22 = (int64_t)(x24);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg1);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
        }
        auto call_4_1 = sub_16b5150(x22, sp);
        x23 = (int64_t)(((int32_t)(call_4_1)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((int32_t)x23) > ((int32_t)x20)) {
            x24 = (int64_t)(*(int64_t*)((char*)(x22) + 0x2c8));
            if (x24 != 0) goto loc_16b46cc;
        }
        *(int32_t*)(arg3) = ((int32_t)x23);
        sub_16df530(&local_18);
        return x22;
        // 0x16b4688..0x16b479c: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x16b8dec (260 bytes, 65 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b8dec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = operator_new@plt(96);
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_Sexy_PrimeText_PotentialText;
        *(int64_t*)((call_0_1 + 0x10)) = 0;
        sub_153bb8c((call_0_1 + 64));
        *(int32_t*)((char*)(call_0_1) + 0x5c) = 0;
        *(float*)((char*)(call_0_1) + 0x54) = 1.0f;
        *(float*)((char*)(call_0_1) + 0x58) = 1.0f;
        *(int64_t*)((char*)(call_0_1) + 0x8) = arg0;
        *(__int128*)((char*)(call_0_1) + 0x28) = *(__int128*)(arg1);
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(((int32_t)(arg4)));
        x22 = (int64_t)(((int32_t)(arg3)));
        x24 = (int64_t)((call_0_1 + 64));
        x25 = (int64_t)((call_0_1 + 0x10));
        if ((x19 + 0x10) != arg2) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5ba964(x25, (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? (arg2 + 4) : *(int64_t*)((char*)(arg2) + 0x10)), v1_1);
        }
        *(int32_t*)((char*)(x19) + 0x38) = ((int32_t)x22);
        *(int32_t*)((char*)(x19) + 0x3c) = ((int32_t)x21);
        *(__int128*)(x24) = *(__int128*)(arg5);
        *(int32_t*)((char*)(x19) + 0x5c) = 3;
        return x19;
        // 0x16b8dec..0x16b8ef0: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (103 slots of 0x24ba740) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x12ba2a4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x12ba3a4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x12bc0e0  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [33] 0x12bb7e4  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x12bbc34  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [50] 0x165e390  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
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
    //   [65] 0x165e3e8  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [66] 0x165e488  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [67] 0x165e5ac  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [68] 0x5f897c  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [69] 0x5f8980  own implementation (rendered above); introduced by Sexy::Widget
    //   [70] 0x5f8984  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [71] 0x5f8988  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [72] 0x5f898c  own implementation (rendered above); introduced by Sexy::Widget
    //   [73] 0x14cc654  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [74] 0x14cc658  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [75] 0x14cc008  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [76] 0x12bcb48  own implementation (rendered above); introduced by Sexy::Widget
    //   [77] 0x12bcd94  own implementation (rendered above); introduced by Sexy::Widget
    //   [78] 0x12bcdd8  own implementation (rendered above); introduced by Sexy::Widget
    //   [79] 0x12bd048  own implementation (rendered above); introduced by Sexy::Widget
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
    //   [92] 0x165da50  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::ButtonWidget
    //   [93] 0x165da6c  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::ButtonWidget
    //   [94] 0x12bab80  own implementation (rendered above); introduced by Sexy::ButtonWidget
    //   [95] 0x12bae84  own implementation (rendered above); introduced by Sexy::ButtonWidget
    //   [96] 0x165da20  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::ButtonWidget
    //   [97] 0x165e780  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::ButtonWidget
    //   [98] 0x12bc134  own implementation (rendered above); introduced by PVZ2UIButton
    //   [99] 0x12bc1d4  own implementation (rendered above); introduced by PVZ2UIButton
    //   [100] 0x12ba8a0  own implementation (rendered above); introduced by PVZ2UIButton
    //   [101] 0x12bcd50  own implementation (rendered above); introduced by PVZ2UIButton
    //   [102] 0x12bcd74  own implementation (rendered above); introduced by PVZ2UIButton
};
