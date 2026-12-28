// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorCalendarTabbedDialog | VTable: 0x24bee90 (105 virtual slots) | type_info 0x24bfe60 | sizeof: 0x1d0 (464 bytes)
// C++ name: AdaptorCalendarTabbedDialog
// Inheritance (RTTI primary bases): AdaptorCalendarTabbedDialog -> AdaptorTabbedInterface -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x24bf1e8 (offset_to_top -184, 9 slots): 0x12eb250, 0x12eb284, 0x5afa00, 0x5afa04, 0x12ea164, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x24bf240 (offset_to_top -192, 4 slots): 0x12eb258, 0x12eb2ac, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorCalendarTabbedDialog : public AdaptorTabbedInterface {
public:
    // Member Fields (11 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    int64_t ptr_128; // +0x128
    int64_t ptr_140; // +0x140
    int64_t ptr_158; // +0x158
    int64_t ptr_190; // +0x190
    uint8_t u8_1a0; // +0x1a0
    int64_t ptr_1a8; // +0x1a8
    int64_t ptr_1b0; // +0x1b0
    int64_t ptr_1b8; // +0x1b8
    float f32_1c8; // +0x1c8

    // vtable[0] @ 0x12eacb4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorCalendarTabbedDialog_getRtClass_0x12eac04(this);
        // 0x12eacb4..0x12eacb8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x12eadd8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x12eadd8..0x12eade0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x12eb160 (240 bytes, 60 instructions) - deleting destructor (calls operator delete)
    // strings: ["UI_Calendar"]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorCalendarTabbedDialog + 872)), 1, (&vtable_AdaptorCalendarTabbedDialog + 960));
        this->vtable = &vtable_AdaptorCalendarTabbedDialog;
        this->u8_b8 = fv0_1;
        std::string sso_0 = "UI_Calendar";
        sub_ce41dc(sp);
        x0 = (int64_t)(this->ptr_1b0);
        if (x0 != 0) {
            this->ptr_1b8 = x0;
            operator_delete@plt(x0);
        }
        auto call_4_1 = AdaptorTabbedInterface_vfunc_2_0x12f17a8(this);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x12eb160..0x12eb250: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x12eb260 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorCalendarTabbedDialog_vfunc_2_0x12eb160(this);
        return operator_delete@plt(this);
        // 0x12eb260..0x12eb284: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x12ec0e8 (464 bytes, 116 instructions)
    // strings: ["[","[","TimerText"]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        int64_t local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_1c8); // 0x12ec14c
        if (((TimeMgr*)(x20))->m_curTime > this->f32_1c8) {
            this->i32_1c8 = 0x7f7fffff;
            sub_12eb9e0(this);
        }
        x0 = (int64_t)(this->ptr_1a8);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x50))) != 0) {
            auto call_5_1 = sub_c74a40();
            sub_14a2f54("[", /* sret_x8= */ &local_38);
            local_20 = 0;
            local_30 = 0;
            sub_5b5b84(&local_20, "[", 25);
            sub_ce6aa4(call_5_1, &local_38, &local_20, /* sret_x8= */ &local_50);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            std::string sso_8 = "TimerText";
            auto call_9_1 = sub_81c924(this, &sso_8, &local_50);
            x0 = (int64_t)(call_9_1);
            if (((local_50) & 1) != 0) {
                auto call_12_1 = operator_delete@plt(local_60);
                x0 = (int64_t)(call_12_1);
            }
        }
        return x0;
        // 0x12ec0e8..0x12ec2b8: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // vtable[98] @ 0x12eb2d4 (240 bytes, 60 instructions)
    // strings: ["CalendarTabbedDialog"]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        if (x8 == 0) {
            operator_new@plt(40);
            sub_d1b8a0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        }
        std::string sso_0 = "CalendarTabbedDialog";
        auto call_2_1 = sub_d1c3c8(x8, sp);
        x20 = (int64_t)(call_2_1);
        auto call_4_1 = sub_81c5cc(this, x20);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x12eb2d4..0x12eb3c4: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[99] @ 0x12eb420 (532 bytes, 133 instructions)
    // strings: ["TabButtonList","CloseButton"]
    // floats: [0.1]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_20 = 0, local_28 = 0;
        sub_12e9784(this);
        std::string sso_20 = "TabButtonList";
        auto call_0_2 = sub_125bf1c(this->ptr_e8, &sso_20);
        x20 = (int64_t)(call_0_2);
        sub_11ff69c(x20, /* sret_x8= */ &local_20);
        x8 = (int64_t)(local_20);
        x20 = (int64_t)((((int64_t)((uint64_t)((this->ptr_1b8 - this->ptr_1b0)) << 29)) >> 32));
        if ((uint64_t)(((int64_t)((local_28 - x8)) >> 3)) <= (uint64_t)(x20)) {
        } else {
            loc_12eb4dc:
            ((RtObject*)(*(int64_t*)((char*)(x8) + (x20 << 3))))->vfunc_44(0);
            goto loc_12eb4c4;
        }
        do {
            std::string sso_8 = "CloseButton";
            sub_81d418(this, &sso_8, 1);
            if (((int32_t)(this->u8_1a0)) == 0) {
                x20 = (int64_t)TimeMgr::GetInstance();
                this->f32_1c8 = (((TimeMgr*)(x20))->m_curTime + 0.1f);
                sub_12eb750(this, (((TimeMgr*)(x20))->m_curTime + 0.1f), 0.1f);
                sub_12eb894(this);
            }
            x0 = (int64_t)(local_20);
            if (x0 != 0) {
                local_28 = (int64_t)(x0);
                auto call_13_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_13_1);
            }
            return x0;
            loc_12eb4c4: // loop header
            x8 = (int64_t)(local_20);
            x20 = (int64_t)((x20 + 1));
        } while ((uint64_t)(((int64_t)((local_28 - x8)) >> 3)) <= (uint64_t)(x20));
        goto loc_12eb4dc;
        // 0x12eb420..0x12eb634: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // vtable[101] @ 0x12eb3c4 (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_101(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vfunc_44(0) /* HotUIAdaptor::vfunc_44 */;
        sub_81c54c(this);
        x0 = (int64_t)(this->ptr_190);
        if (x0 != 0) {
            x0->vfunc_6();
        }
        return sub_96c79c(*(int64_t*)(0x2513070), 0xc718d4);
        // 0x12eb3c4..0x12eb420: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[102] @ 0x12ebcb4 (1076 bytes, 269 instructions)
    // strings: ["CalendarTitle","TimerText","OuterBorder","Background"]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_102(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_51 = 0, local_56 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        auto call_0_1 = AdaptorTabbedInterface_vfunc_102_0x12e9d84(this);
        x0 = (int64_t)(call_0_1);
        x9 = (int64_t)((((int32_t)(((int32_t)(arg1)))) - 1));
        if (x9 >= 0) {
            x8 = (int64_t)(this->ptr_1b0);
            x9 = (int64_t)(((int32_t)(x9)));
            if ((uint64_t)(((int64_t)((this->ptr_1b8 - x8)) >> 3)) > (uint64_t)(x9)) {
                this->ptr_1a8 = *(int64_t*)((char*)(x8) + (x9 << 3));
                local_68 = 0;
                local_70 = 0;
                local_60 = 0;
                int64_t prev_x8_2 = x8;
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + (x9 << 3)));
                x9 = (int64_t)((*(int64_t*)((char*)(prev_x8_2) + (x9 << 3)) + 0x20));
                if ((((int32_t)(*(uint8_t*)((x8 + 0x20)))) & 1) == 0) {
                    local_70 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                    *(__int128*)(&local_60) = *(__int128*)(x9);
                } else {
                    x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12ec018;
                    x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x30));
                    if ((uint64_t)(x20) < (uint64_t)(23)) {
                        local_60 = (int64_t)(((int32_t)((x20 << 1))));
                        x22 = (int64_t)((&local_60 | 1));
                        if (x20 != 0) goto loc_12ebd84;
                        goto loc_12ebd94;
                    }
                    auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                    local_68 = (int64_t)(x20);
                    local_70 = (int64_t)(call_8_1);
                    local_60 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                    x22 = (int64_t)(call_8_1);
                    loc_12ebd84:
                    memcpy@plt(x22, x21, x20);
                    loc_12ebd94:
                    *(uint8_t*)((char*)(x22) + x20) = 0;
                }
                auto call_11_1 = sub_c7346c(&local_60);
                x20 = (int64_t)(call_11_1);
                if (((local_60) & 1) != 0) {
                    operator_delete@plt(local_70);
                }
                local_48 = 0;
                local_50 = 0;
                local_58 = 0;
                local_48 = 26;
                local_56 = 0;
                sub_14cfd1c((this->ptr_1a8 + 56), /* sret_x8= */ &local_18);
                sub_14a2e4c(&local_18, /* sret_x8= */ &local_30);
                sub_81c924(this, &local_48, &local_30);
                if (((local_30) & 1) != 0) goto loc_12ebff0;
                if (((local_18) & 1) != 0) goto loc_12ec000;
                loc_12ebe1c: // loop header
                if (((local_48) & 1) != 0) {
                    loc_12ebe24: // loop header
                    operator_delete@plt(local_58);
                }
                loc_12ebe2c: // loop header
                local_48 = 0;
                local_50 = 0;
                local_58 = 0;
                local_48 = 26;
                local_56 = 0;
                sub_153bb9c(&local_30, (x20 + 488));
                sub_81c994(this, &local_48, &local_30);
                if (((local_48) & 1) != 0) {
                    operator_delete@plt(local_58);
                }
                local_48 = 0;
                local_50 = 0;
                local_48 = 18;
                local_58 = 0;
                local_51 = 116;
                sub_81cc84(this, &local_48, *(uint8_t*)((char*)(this->ptr_1a8) + 0x50));
                if (((local_48) & 1) != 0) {
                    operator_delete@plt(local_58);
                }
                local_48 = 0;
                local_50 = 0;
                local_58 = 0;
                local_48 = 18;
                local_51 = 116;
                sub_153bb9c(&local_30, (x20 + 552));
                sub_81c994(this, &local_48, &local_30);
                if (((local_48) & 1) != 0) {
                    operator_delete@plt(local_58);
                }
                std::string sso_48 = "OuterBorder";
                sub_c7305c(x20, /* sret_x8= */ &local_10);
                sub_81ca6c(this, &sso_48, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                sso_48 = "Background";
                sub_c73054(x20, /* sret_x8= */ &local_8);
                sub_81ca6c(this, &sso_48, &local_8);
                auto call_25_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_25_3);
            }
        }
        return x0;
        loc_12ebff0:
        operator_delete@plt(local_40);
        if (((local_18) & 1) == 0) goto loc_12ebe1c;
        loc_12ec000:
        operator_delete@plt(local_28);
        if (((local_48) & 1) != 0) goto loc_12ebe24;
        goto loc_12ebe2c;
        loc_12ec018:
        throw_length_error_0x5ac64c(&local_60);
        // 0x12ebcb4..0x12ec0e8: 269 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 56 basic blocks (7 unwind)
    }

    // vtable[103] @ 0x12ec2b8 (2164 bytes, 541 instructions)
    // strings: ["%d","%d","Label"]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_103(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_1b0);
        x22 = (int64_t)(((int32_t)(arg1)));
        x25 = (int64_t)(__tp_idr_el0());
        x27 = (int64_t)(((int32_t)(((int32_t)(arg1)))));
        if ((uint64_t)(((int64_t)((x0->ptr_1b8 - x0->ptr_1b0)) >> 3)) > (uint64_t)(((int32_t)(x22)))) {
            local_e8 = 0;
            local_f0 = 0;
            local_e0 = 0;
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + (x27 << 3)));
            x26 = (int64_t)(&local_a0);
            x28 = (int64_t)((*(int64_t*)((char*)(x8) + (x27 << 3)) + 0x20));
            if ((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) {
                local_f0 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                *(__int128*)((char*)(x26) + 0x40) = *(__int128*)(x28);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_12ec8b4;
                x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x30));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_e0 = (int64_t)(((int32_t)((x21 << 1))));
                    x24 = (int64_t)((&local_e0 | 1));
                    if (x21 != 0) goto loc_12ec390;
                    goto loc_12ec3a0;
                }
                auto call_7_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_e8 = (int64_t)(x21);
                local_f0 = (int64_t)(call_7_1);
                local_e0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_7_1);
                x26 = (int64_t)(&local_a0);
                loc_12ec390:
                memcpy@plt(x24, x23, x21);
                loc_12ec3a0:
                *(uint8_t*)((char*)(x24) + x21) = 0;
            }
            auto call_10_1 = sub_c7346c(&local_e0);
            x21 = (int64_t)(call_10_1);
            if (((local_e0) & 1) != 0) {
                operator_delete@plt(local_f0);
            }
            sub_14d5764("%d", ((int32_t)((((int32_t)x22) + 1))), /* sret_x8= */ &local_a0);
            auto v12_2 = (((((int32_t)(*(uint8_t*)(g_data_0x2590748))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x2590748) + 0x10) : (g_data_0x2590748 + 1));
            auto v12_3 = (((((int32_t)(*(uint8_t*)(g_data_0x2590748))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x2590748)) >> 1) : *(int64_t*)((char*)(g_data_0x2590748) + 0x8));
            auto call_12_4 = sub_757acc(&local_a0, 0, v12_2, v12_3);
            local_d0 = (int64_t)(*(int64_t*)((char*)(call_12_4) + 0x10));
            *(__int128*)((char*)(x26) + 0x20) = *(__int128*)(call_12_4);
            *(int64_t*)((char*)(call_12_4) + 0x8) = 0;
            *(int64_t*)((char*)(call_12_4) + 0x10) = 0;
            *(int64_t*)(call_12_4) = 0;
            x22 = (int64_t)((((int32_t)x22) + 1));
            if (((local_a0) & 1) != 0) {
                operator_delete@plt(local_b0);
            }
            sub_14d5764("%d", ((int32_t)x22), /* sret_x8= */ &local_68);
            auto v14_2 = (((((int32_t)(*(uint8_t*)(g_data_0x2590760))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x2590760) + 0x10) : (g_data_0x2590760 + 1));
            auto v14_3 = (((((int32_t)(*(uint8_t*)(g_data_0x2590760))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x2590760)) >> 1) : *(int64_t*)((char*)(g_data_0x2590760) + 0x8));
            auto call_14_4 = sub_757acc(&local_68, 0, v14_2, v14_3);
            local_90 = (int64_t)(*(int64_t*)((char*)(call_14_4) + 0x10));
            *(__int128*)(&local_80) = *(__int128*)(call_14_4);
            *(int64_t*)(call_14_4) = 0;
            *(int64_t*)((char*)(call_14_4) + 0x8) = 0;
            *(int64_t*)((char*)(call_14_4) + 0x10) = 0;
            auto call_14_5 = sub_60fb50(&local_80, "Label", 5);
            local_b0 = (int64_t)(*(int64_t*)((char*)(call_14_5) + 0x10));
            *(__int128*)(x26) = *(__int128*)(call_14_5);
            *(int64_t*)((char*)(call_14_5) + 0x8) = 0;
            *(int64_t*)((char*)(call_14_5) + 0x10) = 0;
            *(int64_t*)(call_14_5) = 0;
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            if (((local_68) & 1) != 0) {
                operator_delete@plt(local_78);
            }
            sub_14cfd1c((x20 + 56), /* sret_x8= */ &local_68);
            sub_14a2e4c(&local_68, /* sret_x8= */ &local_80);
            sub_81c924(this, &local_a0, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            if (((local_68) & 1) != 0) {
                operator_delete@plt(local_78);
            }
            sub_153bb9c(&local_80, (x21 + 472));
            sub_81c994(this, &local_a0, &local_80);
            auto call_22_3 = sub_125bf1c(this->ptr_e8, &local_c0);
            auto call_22_4 = sub_9cc364(*(int64_t*)((char*)(call_22_3) + 0x210), x20);
            x0 = (int64_t)(call_22_4);
            x8 = (int64_t)(*(uint8_t*)(x28));
            if (((x8) & 1) != 0) goto loc_12ec608;
            if (((uint64_t)(x8) >> 1) == 0) goto loc_12ec610;
            loc_12ec55c: // loop header
            sub_c7306c(x21, /* sret_x8= */ &local_60);
            sub_c73074(x21, /* sret_x8= */ &local_58);
            RtWeakPtr_CopyAssign_0x14d920c((this->ptr_128 + (x27 << 3)), &local_60);
            RtWeakPtr_CopyAssign_0x14d920c((this->ptr_140 + (x27 << 3)), &local_58);
            ((RtObject*)(*(int64_t*)((char*)(this->ptr_158) + (x27 << 3))))->vfunc_27();
            RtWeakPtr_Reset_0x14d9154(&local_58);
            loc_12ec5b4: // loop header
            auto call_25_1 = RtWeakPtr_Reset_0x14d9154();
            x0 = (int64_t)(call_25_1);
            loc_12ec5b8: // loop header
            if (((local_a0) & 1) != 0) {
                auto call_27_1 = operator_delete@plt(local_b0);
                x0 = (int64_t)(call_27_1);
            }
            if (((local_c0) & 1) != 0) {
                auto call_29_1 = operator_delete@plt(local_d0);
                x0 = (int64_t)(call_29_1);
            }
        }
        return x0;
        loc_12ec608:
        if (*(int64_t*)((char*)(x20) + 0x28) != 0) goto loc_12ec55c;
        loc_12ec610:
        x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x18));
        if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(4)) goto loc_12ec5b8;
        switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c324bc) + (x8 << 2)) + g_data_0x1c324bc)))))) { // jump table @ 0x1c324bc
            case 0: goto loc_12ec778;
            case 1: case 4: goto loc_12ec630;
            case 2: case 3: goto loc_12ec6dc;
            default: goto loc_12ec5b8;
        }
        loc_12ec778:
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x25907b8, /* sret_x8= */ &local_80);
        RtWeakPtr_InitNull_0x14d90dc(&local_50);
        RtWeakPtr_CopyAssign_0x14d920c(&local_50, &local_80);
        RtWeakPtr_Reset_0x14d9154(&local_80);
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2590790, /* sret_x8= */ &local_80);
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, &local_80);
        RtWeakPtr_Reset_0x14d9154(&local_80);
        RtWeakPtr_CopyAssign_0x14d920c((this->ptr_128 + (x27 << 3)), &local_50);
        RtWeakPtr_CopyAssign_0x14d920c((this->ptr_140 + (x27 << 3)), &local_48);
        ((RtObject*)(*(int64_t*)((char*)(this->ptr_158) + (x27 << 3))))->vfunc_27();
        RtWeakPtr_Reset_0x14d9154(&local_48);
        goto loc_12ec5b4;
        loc_12ec630:
        x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x14));
        if (((int32_t)(x8)) != 1) {
            if (((int32_t)x8) != 0) goto loc_12ec5b8;
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2590858, /* sret_x8= */ &local_80);
            RtWeakPtr_InitNull_0x14d90dc(&local_40);
            RtWeakPtr_CopyAssign_0x14d920c(&local_40, &local_80);
            RtWeakPtr_Reset_0x14d9154(&local_80);
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2590830, /* sret_x8= */ &local_80);
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_80);
            RtWeakPtr_Reset_0x14d9154(&local_80);
            RtWeakPtr_CopyAssign_0x14d920c((this->ptr_128 + (x27 << 3)), &local_40);
            RtWeakPtr_CopyAssign_0x14d920c((this->ptr_140 + (x27 << 3)), &local_38);
            ((RtObject*)(*(int64_t*)((char*)(this->ptr_158) + (x27 << 3))))->vfunc_27();
            RtWeakPtr_Reset_0x14d9154(&local_38);
            goto loc_12ec5b4;
        }
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2590808, /* sret_x8= */ &local_80);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_80);
        RtWeakPtr_Reset_0x14d9154(&local_80);
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x25907e0, /* sret_x8= */ &local_80);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_80);
        RtWeakPtr_Reset_0x14d9154(&local_80);
        RtWeakPtr_CopyAssign_0x14d920c((this->ptr_128 + (x27 << 3)), &local_30);
        RtWeakPtr_CopyAssign_0x14d920c((this->ptr_140 + (x27 << 3)), &local_28);
        ((RtObject*)(*(int64_t*)((char*)(this->ptr_158) + (x27 << 3))))->vfunc_27();
        RtWeakPtr_Reset_0x14d9154(&local_28);
        goto loc_12ec5b4;
        loc_12ec6dc:
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2590858, /* sret_x8= */ &local_80);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_80);
        RtWeakPtr_Reset_0x14d9154(&local_80);
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2590830, /* sret_x8= */ &local_80);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_80);
        RtWeakPtr_Reset_0x14d9154(&local_80);
        RtWeakPtr_CopyAssign_0x14d920c((this->ptr_128 + (x27 << 3)), &local_20);
        RtWeakPtr_CopyAssign_0x14d920c((this->ptr_140 + (x27 << 3)), &local_18);
        ((RtObject*)(*(int64_t*)((char*)(this->ptr_158) + (x27 << 3))))->vfunc_27();
        RtWeakPtr_Reset_0x14d9154(&local_18);
        goto loc_12ec5b4;
        loc_12ec8b4:
        throw_length_error_0x5ac64c(&local_e0);
        // 0x12ec2b8..0x12ecb2c: 541 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 111 basic blocks (34 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5b7bfc (160 bytes, 40 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b7bfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorCalendarEntry + 848)), 1, (&vtable_AdaptorCalendarEntry + 936));
        *(int64_t*)(arg0) = &vtable_AdaptorCalendarEntry;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        auto call_0_3 = sub_5b7c9c((arg0 + 272));
        *(int64_t*)((char*)(arg0) + 0x188) = 0;
        *(int64_t*)((char*)(arg0) + 0x190) = 0;
        *(int64_t*)((char*)(arg0) + 0x198) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a0) = 0;
        *(int32_t*)((char*)(arg0) + 0x1e0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1f0) = 0;
        *(int64_t*)((char*)(arg0) + 0x228) = 0;
        *(int64_t*)((char*)(arg0) + 0x220) = 0;
        *(int64_t*)((char*)(arg0) + 0x218) = 0;
        *(int64_t*)((char*)(arg0) + 0x210) = 0;
        *(__int128*)((char*)(arg0) + 0x1d0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x200) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x1c0) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0x1c8) = 0;
        *(uint8_t*)((char*)(arg0) + 0x1f8) = 0;
        return call_0_3;
        // 0x5b7bfc..0x5b7c9c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x5b7fdc (104 bytes, 26 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b7fdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_5b8044((arg0 + 272));
        *(int64_t*)((char*)(arg0) + 0x1a8) = arg2;
        *(int32_t*)((char*)(arg0) + 0x1a4) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x7c)));
        *(int32_t*)((char*)(arg0) + 0x1b0) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x80)));
        *(int64_t*)((char*)(arg0) + 0x1b8) = *(int64_t*)((char*)(arg1) + 0x88);
        auto v0_2 = ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x78))) == 0) ? ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x79))) : 2);
        *(int32_t*)((char*)(arg0) + 0x1a0) = ((int32_t)(v0_2));
        return call_0_1;
        // 0x5b7fdc..0x5b8044: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5b8044 (224 bytes, 56 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b8044(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : ((arg1 + 8) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
            sub_5afa28((arg0 + 8), v1_1, v1_2);
            *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)));
            auto v1_4 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x28))) & 1) == 0) ? (arg1 + 41) : *(int64_t*)((char*)(arg1) + 0x38));
            auto v1_5 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x28)) >> 1) : *(int64_t*)((char*)(arg1) + 0x30));
            sub_5afa28((arg0 + 40), v1_4, v1_5);
            auto v1_7 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x40))) & 1) == 0) ? (arg1 + 65) : *(int64_t*)((char*)(arg1) + 0x50));
            auto v1_8 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x40))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x40)) >> 1) : *(int64_t*)((char*)(arg1) + 0x48));
            sub_5afa28((arg0 + 64), v1_7, v1_8);
            *(int64_t*)((char*)(arg0) + 0x58) = *(int64_t*)((char*)(arg1) + 0x58);
            auto v1_10 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x60))) & 1) == 0) ? (arg1 + 97) : *(int64_t*)((char*)(arg1) + 0x70));
            auto v1_11 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x60))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x60)) >> 1) : *(int64_t*)((char*)(arg1) + 0x68));
            sub_5afa28((arg0 + 96), v1_10, v1_11);
        } else {
            *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)));
            *(int64_t*)((char*)(arg0) + 0x58) = *(int64_t*)((char*)(arg1) + 0x58);
        }
        return arg0;
        // 0x5b8044..0x5b8124: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x5b82ac (1000 bytes, 250 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b82ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_8 = 0;
        std::string sso_60 = "DailyTimer";
        auto call_0_1 = sub_81cc84(arg0, &sso_60, (((int32_t)(((int32_t)(arg1)))) & 1));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)x20) & 1) != 0) {
            auto call_3_1 = sub_c790ec();
            sub_14a2f54("[", /* sret_x8= */ &local_48);
            local_30 = 0;
            local_40 = 0;
            sub_5b5b84(&local_30, "[", 27);
            sub_ce6bac(call_3_1, &local_48, &local_30, /* sret_x8= */ &local_60);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            std::string sso_18 = "DailyTimerText";
            sub_81c924(arg0, &sso_18, &local_60);
            local_18 = 0;
            local_20 = 0;
            local_18 = 18;
            local_28 = 0;
            local_21 = 114;
            sub_81cc84(arg0, &local_18, 0);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            sub_c73024(*(int64_t*)((char*)(arg0) + 0x1b8), /* sret_x8= */ &local_10);
            auto call_11_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_10);
            if (((call_11_2) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(&local_10);
                if (x20 != 0) {
                    sso_18 = "RewardText";
                    sub_81cc84(arg0, &sso_18, 0);
                    local_18 = 0;
                    local_20 = 0;
                    local_28 = 0;
                    local_18 = 18;
                    local_21 = 114;
                    sub_81cc84(arg0, &local_18, 1);
                    if (((local_18) & 1) != 0) {
                        operator_delete@plt(local_28);
                    }
                    local_18 = 0;
                    local_20 = 0;
                    local_28 = 0;
                    local_18 = 18;
                    local_21 = 114;
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                    sub_81ca6c(arg0, &local_18, &local_8);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    if (((local_18) & 1) != 0) {
                        operator_delete@plt(local_28);
                    }
                }
            }
            auto call_23_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
            x0 = (int64_t)(call_23_1);
            if (((local_60) & 1) != 0) {
                auto call_24_1 = operator_delete@plt(local_70);
                x0 = (int64_t)(call_24_1);
            }
        }
        return x0;
        // 0x5b82ac..0x5b8694: 250 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 55 basic blocks (10 unwind)
    }

    // helper @ 0x5b8da8 (2384 bytes, 596 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b8da8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_41 = 0, local_48 = 0, local_49 = 0, local_50 = 0, local_51 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0;
        *(int32_t*)((char*)(arg0) + 0x1a0) = ((int32_t)(arg1));
        std::string sso_40 = "RewardImage";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &sso_40);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        x21 = (int64_t)(call_0_1);
        x24 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1a0));
        sso_40 = "RewardSeedPacket";
        auto call_2_1 = sub_125bf1c(x20, &sso_40);
        x22 = (int64_t)(call_2_1);
        sso_40 = "RewardPlant";
        auto call_4_1 = sub_125bf1c(x20, &sso_40);
        x20 = (int64_t)(call_4_1);
        x21->vfunc_44(0);
        x22->vfunc_44(0);
        x20->vfunc_44(0);
        local_40 = 0;
        local_48 = 0;
        local_40 = 30;
        local_50 = 0;
        sub_81cc84(arg0, &local_40, 0);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 36;
        local_51 = 29285;
        *(__int128*)(&local_20) = *(__int128*)("CheckmarkContainer");
        sso_40 = "CheckmarkContainer";
        sub_81cc84(arg0, &sso_40, 0);
        sso_40 = "DailyTimer";
        sub_81cc84(arg0, &sso_40, 0);
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 32;
        *(__int128*)(&local_10) = *(__int128*)("AmountBackground");
        sso_40 = "AmountBackground";
        sub_81cc84(arg0, &sso_40, 1);
        sub_14d5980("x", *(int32_t*)((char*)(arg0) + 0x168), /* sret_x8= */ &local_b0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1a0));
        if (((int32_t)(x8)) != 1) {
            if (((int32_t)x8) != 2) goto loc_5b91d4;
            sub_5ba964(&local_b0, g_data_0x1c48058, 0);
            local_40 = 0;
            local_48 = 0;
            local_50 = 0;
            local_40 = 32;
            *(__int128*)(&local_41) = *(__int128*)(&local_10);
            local_51 = 0;
            sub_81cc84(arg0, &local_40, 0);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            local_40 = 0;
            local_48 = 0;
            local_50 = 0;
            local_40 = 36;
            local_51 = 29285;
            *(__int128*)(&local_41) = *(__int128*)(&local_20);
            sub_81cc84(arg0, &local_40, 1);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            x23 = 1;
            goto loc_5b91d8;
        }
        local_40 = 0;
        local_48 = 0;
        local_40 = 30;
        local_50 = 0;
        sub_81cc84(arg0, &local_40, 1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 16;
        local_49 = 0;
        sub_14a2f54("[", /* sret_x8= */ &local_98);
        sub_81c924(arg0, &local_40, &local_98);
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 16;
        local_49 = 0;
        auto call_27_1 = sub_78dc64(*(int64_t*)(0x2575a38));
        sub_81ca04(arg0, &local_40, call_27_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        loc_5b91d4:
        x23 = 0;
        loc_5b91d8:
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 16;
        local_49 = 0;
        auto v30_1 = (((int32_t)((((int32_t)x24) == 1))) | ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a0))) == 1))));
        sub_c73440(*(int64_t*)((char*)(arg0) + 0x1b8), v30_1, (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1b0))) == 2), /* sret_x8= */ &local_98);
        sub_81c994(arg0, &local_40, &local_98);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a0))) != 2) {
            x24 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x130));
            if (((int32_t)(x24)) != 24) {
                if (((int32_t)x24) != 3) goto loc_5b936c;
                x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
                if (x21 == 0) {
                    auto call_36_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_36_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0x20) = 0;
                    *(int64_t*)((call_36_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(x22) + 0x18) = call_36_1;
                    *(int64_t*)((char*)(call_36_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_36_1) + 0x38) = 0;
                    *(int64_t*)(call_36_1) = &vtable_ObjectTypeDirectory_PlantType;
                    *(int64_t*)((char*)(call_36_1) + 0x8) = (call_36_1 + 0x10);
                    *(int32_t*)((char*)(call_36_1) + 0x3c) = -1;
                    x21 = (int64_t)(call_36_1);
                }
                auto call_37_1 = sub_5badac((x21 + 8), (arg0 + 312));
                x22 = (int64_t)(call_37_1);
                if ((x21 + 16) == x22) goto loc_5b93d4;
                RtWeakPtr_InitNull_0x14d90dc(&local_98);
                RtWeakPtr_CopyAssign_0x14d920c(&local_98, (x22 + 56));
                goto loc_5b93dc;
            }
            local_40 = 0;
            local_48 = 0;
            local_50 = 0;
            x8 = (int64_t)((arg0 + 312));
            if (&local_40 != x8) {
                auto v40_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x138))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x148) : (x8 + 1));
                auto v40_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x138))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x138)) >> 1) : *(int64_t*)((char*)(arg0) + 0x140));
                sub_5afa28(&local_40, v40_1, v40_2);
            }
            sub_91be80(x22, &local_40);
            x22->vfunc_44(1);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
        }
        loc_5b94f8:
        sso_40 = "AmountText";
        sub_81c924(arg0, &sso_40, &local_b0);
        sso_40 = "BackgroundShadow";
        auto call_66_1 = sub_81cc84(arg0, &sso_40, ((int32_t)x23));
        x0 = (int64_t)(call_66_1);
        if (((local_b0) & 1) != 0) {
            auto call_69_1 = operator_delete@plt(local_c0);
            x0 = (int64_t)(call_69_1);
        }
        return x0;
        loc_5b936c:
        sub_1292084(&local_98, (arg0 + 272), /* sret_x8= */ &local_40);
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_40);
        sub_1421460(x21, &local_38);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x21->vfunc_44(1);
        if (((int32_t)x24) == 23) {
            *(int32_t*)((char*)(x21) + 0x28c) = ((int32_t)(0x3f333333 /* 0.7f */));
        }
        loc_5b94f4:
        RtWeakPtr_Reset_0x14d9154();
        goto loc_5b94f8;
        loc_5b93d4:
        RtWeakPtr_InitNull_0x14d90dc(&local_98);
        loc_5b93dc:
        x21 = (int64_t)RtWeakPtr_Resolve(&local_98);
        local_90 = 0;
        local_80 = 0;
        x8 = (int64_t)((x22 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_90 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_80) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_5b95cc;
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_80 = (int64_t)(((int32_t)((x21 << 1))));
                x24 = (int64_t)((&local_80 | 1));
                if (x21 != 0) goto loc_5b94ac;
                goto loc_5b94bc;
            }
            auto call_57_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_80 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_57_1);
            loc_5b94ac:
            memcpy@plt(x24, x22, x21);
            loc_5b94bc:
            *(uint8_t*)((char*)(x24) + x21) = 0;
        }
        sub_125eb40(x20, &local_80);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        x20->vfunc_44(1);
        goto loc_5b94f4;
        loc_5b95cc:
        throw_length_error_0x5ac64c(&local_80);
        // 0x5b8da8..0x5b96f8: 596 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 116 basic blocks (22 unwind)
    }

    // helper @ 0x73ea4c (72 bytes, 18 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_73ea4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)((arg0 + 8));
        if ((x0 + 8) != *(int64_t*)((char*)(x0) + 0x10)) {
            do {
                auto vcall_1_1 = ((RtObject*)(*(int64_t*)((char*)(x19) + 0x10)))->vfunc_44(0);
                x0 = (int64_t)(vcall_1_1);
                x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
            } while (x20 != x19);
        }
        return x0;
        // 0x73ea4c..0x73ea94: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x73ea94 (132 bytes, 33 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_73ea94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        *(float*)((char*)(arg0) + 0x248) = farg0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x250) = 0;
        *(float*)((char*)(arg0) + 0x24c) = ((((TimeMgr*)(x20))->m_curTime + farg0) + farg1);
        return ((((TimeMgr*)(x20))->m_curTime + farg0) + farg1);
        // 0x73ea94..0x73eb18: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x73edb8 (48 bytes, 12 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_73edb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x240) = ((int32_t)(arg1));
        arg0->vfunc_27();
        return sub_8bb238(arg0);
        // 0x73edb8..0x73ede8: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x73ede8 (52 bytes, 13 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_73ede8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x244) = ((int32_t)((((int32_t)(arg1)) & 1)));
        arg0->vfunc_27();
        return sub_8bb238(arg0);
        // 0x73ede8..0x73ee1c: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x757528 (484 bytes, 121 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_757528(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xeeeeeeeeeeeeeeef;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)((((int64_t)((arg2 - arg1)) >> 3) * 0xeeeeeeeeeeeeeeef));
        if ((uint64_t)((((int64_t)((x20 - x21)) >> 3) * x9)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * x9))) {
            if (x22 == 0) goto loc_757668;
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x23 == x22) goto loc_757650;
            do {
                ((RtObject*)((x23 - 0x78)))->vfunc_2();
                x23 = (int64_t)((x23 - 0x78));
            } while (x22 != x23);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_757654;
        }
        auto v5_1 = (((uint64_t)(x24) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3) * x9))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x23 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)));
        x25 = (int64_t)(v5_1);
        x26 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3) * x9));
        if (x25 != arg1) {
            do {
                auto call_6_1 = sub_5b8044(x22, x21);
                x0 = (int64_t)(call_6_1);
                x21 = (int64_t)((x21 + 120));
                x22 = (int64_t)((x22 + 120));
            } while (x25 != x21);
        }
        if ((uint64_t)(x24) > (uint64_t)(x26)) {
            if (x25 == arg2) {
                loc_7576ec:
                return x0;
            }
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                sub_667fd4(x0, x23);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 120);
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 120));
                x23 = (int64_t)((x23 + 120));
            } while (arg2 != x23);
            goto loc_7576ec;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != x22) {
            do {
                auto vcall_13_1 = ((RtObject*)((x20 - 0x78)))->vfunc_2();
                x0 = (int64_t)(vcall_13_1);
                x20 = (int64_t)((x20 - 0x78));
            } while (x22 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        goto loc_7576ec;
        loc_757650:
        x0 = (int64_t)(x22);
        loc_757654:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_757668:
        x9 = 0x222222222222222;
        if ((uint64_t)(x24) <= (uint64_t)(x9)) {
            x8 = (int64_t)((((int64_t)(x8) >> 3) * 0xeeeeeeeeeeeeeeef));
            if ((uint64_t)(x8) <= (uint64_t)(0x111111111111110)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x24)) ? x24 : (x8 << 1)));
            }
            auto call_20_1 = operator_new@plt((x9 * 120));
            *(int64_t*)(arg0) = call_20_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_20_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_20_1 + (x9 * 120));
            x0 = (int64_t)(call_20_1);
            if (arg1 != arg2) {
                do {
                    sub_667fd4(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 120);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 120));
                    x21 = (int64_t)((x21 + 120));
                } while (arg2 != x21);
            }
            goto loc_7576ec;
        }
        throw_length_error_0x5ac8b8(arg0);
        // 0x757528..0x75770c: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0x7efc88 (780 bytes, 195 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7efc88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_30 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        *(int64_t*)(sret_x8) = &vtable_GeneralAwardSet;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        auto vcall_0_1 = arg0->vfunc_8();
        auto call_0_2 = sub_7de3f8(&local_30, vcall_0_1);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(sret_x8);
        x25 = (int64_t)(&vtable_GeneralAwardSet);
        if (x20 != x24) {
            do {
                if (((int32_t)(*(int32_t*)(x20))) == 23) {
                    if (((int32_t)(*(int32_t*)((char*)(x20) + 0x38))) < 1) goto loc_7efdac;
                    x21 = (int64_t)((x20 + 8));
                    x26 = 0;
                    do {
                        sub_dce460(&local_8, x21, /* sret_x8= */ &local_10);
                        auto call_5_2 = GeneralAwardSet_vfunc_4_0x7eff94(sret_x8, &local_10);
                        x0 = (int64_t)(call_5_2);
                        if (x27 != 0) {
                            if (x28 != x27) {
                                do {
                                    if ((((int32_t)(*(uint8_t*)((char*)(x28) - 0x20))) & 1) != 0) {
                                        operator_delete@plt(*(int64_t*)((char*)(x28) - 0x10));
                                    }
                                    x22 = (int64_t)((x28 - 64));
                                    if ((((int32_t)(*(uint8_t*)((char*)(x28) - 0x38))) & 1) != 0) {
                                        operator_delete@plt(*(int64_t*)((char*)(x28) - 0x28));
                                    }
                                    x28 = (int64_t)(x22);
                                } while (x27 != x28);
                                x0 = (int64_t)(local_18);
                                goto loc_7efd84;
                            }
                            x0 = (int64_t)(x27);
                            loc_7efd84:
                            auto call_14_1 = operator_delete@plt(x0);
                            x0 = (int64_t)(call_14_1);
                        }
                        x26 = (int64_t)((((int32_t)x26) + 1));
                    } while (((int32_t)(x26)) < ((int32_t)(*(int32_t*)((char*)(x20) + 0x38))));
                    goto loc_7efdac;
                }
                auto call_17_1 = GeneralAwardSet_vfunc_3_0x7f00e4(sret_x8, x20);
                x0 = (int64_t)(call_17_1);
                loc_7efdac:
                x20 = (int64_t)((x20 + 64));
            } while (x20 != x24);
        }
        if (x20 != 0) {
            if (sret_x8 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x19) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x19) - 0x10));
                    }
                    x21 = (int64_t)((x19 - 64));
                    if ((((int32_t)(*(uint8_t*)((char*)(x19) - 0x38))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x19) - 0x28));
                    }
                    x19 = (int64_t)(x21);
                } while (x20 != x19);
                x0 = (int64_t)(local_30);
                goto loc_7efe08;
            }
            x0 = (int64_t)(x20);
            loc_7efe08:
            auto call_29_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_29_1);
        }
        return x0;
        // 0x7efc88..0x7eff94: 195 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 30 stack-frame save/restore/adjust; 67 basic blocks (2 unwind)
    }

    // helper @ 0x7fa4d0 (520 bytes, 130 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7fa4d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_7fa644;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_7fa57c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_7fa57c:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_7fa588: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x20 << 3)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x20 << 3)), arg1);
            x0 = (int64_t)(call_7_2);
            int64_t prev_x20_7 = x20;
            x20 = (int64_t)((x19 + (x20 << 3)));
            x22 = (int64_t)(((x19 + (prev_x20_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_7fa5e4;
            }
            x24 = (int64_t)(x23);
            loc_7fa5e4:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_7fa644:
        x19 = 0;
        goto loc_7fa588;
        // 0x7fa4d0..0x7fa6d8: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x81c994 (112 bytes, 28 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81c994(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = HotUILabel_getRtClass_0x93d578();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                x20->vfunc_104(arg2);
                x0 = 1;
            } else {
                x0 = 0;
            }
        }
        return x0;
        // 0x81c994..0x81ca04: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x81ca04 (104 bytes, 26 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81ca04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = HotUILabel_getRtClass_0x93d578();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                sub_93dc84(x20, arg2);
                x0 = 1;
            } else {
                x0 = 0;
            }
        }
        return x0;
        // 0x81ca04..0x81ca6c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x81d418 (48 bytes, 12 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81d418(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        return call_0_1->vfunc_50((((int32_t)(((int32_t)(arg2)))) & 1));
        // 0x81d418..0x81d448: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8bb238 (144 bytes, 36 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8bb238(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xb7))) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb6))) == 0) goto loc_8bb28c;
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 184));
        sub_5b35e8(sp);
        auto call_2_4 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_2_4);
        loc_8bb28c:
        return x0;
        // 0x8bb238..0x8bb2c8: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x91be80 (108 bytes, 27 instructions, role=helper_d4, classCallers=16)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91be80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)((arg0 + 528));
        if (x0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        *(int64_t*)((char*)(arg0) + 0x248) = *(int64_t*)((char*)(arg1) + 0x38);
        *(__int128*)((arg0 + 568)) = *(__int128*)((char*)(arg1) + 0x28);
        *(__int128*)((arg0 + 552)) = *(__int128*)((char*)(arg1) + 0x18);
        return sub_91beec(arg0);
        // 0x91be80..0x91beec: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x93dc84 (28 bytes, 7 instructions, role=helper_d5, classCallers=10)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_93dc84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x228));
            if (x8 != 0) {
                *(int64_t*)((char*)(x0) + 0x238) = x1;
                return sub_16514b8(x8);
            }
        }
        return x0;
        // 0x93dc84..0x93dca0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x9cbff8 (216 bytes, 54 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9cbff8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 == x20) goto loc_9cc0b0;
            x21 = (int64_t)(x22);
            do {
                int64_t prev_x21_3 = x21;
                x21 = (int64_t)((x21 - 0x18));
                x23 = (int64_t)(*(int64_t*)((prev_x21_3 - 0x18)));
                if (*(int64_t*)(x21) != 0) {
                    x24 = (int64_t)(*(int64_t*)((char*)(x22) - 0x10));
                    if (x24 != x23) {
                        do {
                            if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x28))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x24) - 0x18));
                            }
                            x25 = (int64_t)((x24 - 72));
                            if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x40))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x24) - 0x30));
                            }
                            x24 = (int64_t)(x25);
                        } while (x23 != x24);
                        x0 = (int64_t)(*(int64_t*)(x21));
                        goto loc_9cc07c;
                    }
                    x0 = (int64_t)(x23);
                    loc_9cc07c:
                    *(int64_t*)((char*)(x22) - 0x10) = x23;
                    operator_delete@plt(x0);
                }
                x22 = (int64_t)(x21);
            } while (x22 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_9cc0b4;
        }
        return x0;
        loc_9cc0b0:
        x0 = (int64_t)(x20);
        loc_9cc0b4:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x9cbff8..0x9cc0d0: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x9cc268 (252 bytes, 63 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9cc268(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0, local_9 = 0;
        local_0 = 0;
        local_8 = 0;
        local_0 = 22;
        local_10 = 0;
        local_9 = 0x6e6f74;
        sub_81d418(arg0, sp, (((int32_t)((~((int32_t)(((int32_t)(arg1))))))) & 1));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 22;
        local_9 = 0x6e6f74;
        auto call_2_1 = sub_81cc84(arg0, sp, (((int32_t)x20) & 1));
        x0 = (int64_t)(call_2_1);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x9cc268..0x9cc364: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x9cc364 (3392 bytes, 848 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9cc364(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_118 = 0, local_120 = 0, local_128 = 0, local_130 = 0, local_138 = 0, local_140 = 0, local_148 = 0, local_150 = 0, local_158 = 0, local_160 = 0, local_168 = 0, local_170 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_68 = 0, local_69 = 0, local_70 = 0, local_78 = 0, local_79 = 0, local_7b = 0, local_7d = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b8 = 0, local_c8 = 0, local_d8 = 0, local_e8 = 0, local_f8 = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = arg1;
        std::string sso_68 = "CalendarList";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &sso_68);
        x26 = (int64_t)(call_0_1);
        x28 = (int64_t)(__tp_idr_el0());
        auto call_2_1 = sub_c790dc(*(int32_t*)((char*)(arg1) + 0x18));
        sub_73edb8(x26, ((int32_t)(call_2_1)));
        local_68 = 0;
        local_70 = 0;
        local_78 = 0;
        local_68 = 38;
        *(__int128*)(&local_50) = *(__int128*)("BackgroundLeftImage");
        sso_68 = "BackgroundLeftImage";
        sub_81cc84(arg0, &sso_68, 0);
        local_68 = 0;
        local_70 = 0;
        local_78 = 0;
        local_68 = 40;
        local_79 = 0x6567616d;
        *(__int128*)(&local_40) = *(__int128*)("BackgroundRightImage");
        sso_68 = "BackgroundRightImage";
        sub_81cc84(arg0, &sso_68, 0);
        local_68 = 0;
        local_70 = 0;
        local_78 = 0;
        local_68 = 36;
        local_79 = 13361;
        *(__int128*)(&local_30) = *(__int128*)("BannerImageEvent14");
        sso_68 = "BannerImageEvent14";
        sub_81cc84(arg0, &sso_68, 0);
        local_68 = 0;
        local_70 = 0;
        local_78 = 0;
        local_68 = 34;
        *(__int128*)(&local_20) = *(__int128*)("BannerImageEvent7");
        sso_68 = "BannerImageEvent7";
        sub_81cc84(arg0, &sso_68, 0);
        local_68 = 0;
        local_70 = 0;
        local_78 = 0;
        local_68 = 36;
        local_79 = 12337;
        *(__int128*)(&local_10) = *(__int128*)("BannerImageEvent10");
        sso_68 = "BannerImageEvent10";
        sub_81cc84(arg0, &sso_68, 0);
        local_168 = 0;
        local_170 = 0;
        local_160 = 0;
        x8 = (int64_t)((arg1 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_170 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_160) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_9ccddc;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_160 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((&local_160 | 1));
                if (x22 != 0) goto loc_9cc608;
                goto loc_9cc618;
            }
            auto call_18_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_168 = (int64_t)(x22);
            local_170 = (int64_t)(call_18_1);
            local_160 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_18_1);
            loc_9cc608:
            memcpy@plt(x24, x23, x22);
            loc_9cc618:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        auto call_21_1 = sub_c7346c(&local_160);
        x21 = (int64_t)(call_21_1);
        if (((local_160) & 1) != 0) {
            operator_delete@plt(local_170);
        }
        sso_68 = "Background";
        sub_c7304c(x21, /* sret_x8= */ &local_158);
        sub_81ca6c(arg0, &sso_68, &local_158);
        RtWeakPtr_Reset_0x14d9154(&local_158);
        sub_c72fd4(x21, /* sret_x8= */ &local_150);
        sub_c72ffc(x21, /* sret_x8= */ &local_148);
        auto call_25_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_150);
        if (((call_25_3) & 1) != 0) {
            x23 = (int64_t)RtWeakPtr_Resolve(&local_150);
            if (x23 != 0) {
                local_68 = 0;
                local_70 = 0;
                local_78 = 0;
                local_68 = 38;
                *(__int128*)(&local_69) = *(__int128*)(&local_50);
                local_79 = 0x656761;
                sub_81cc84(arg0, &local_68, 1);
                if (((local_68) & 1) != 0) {
                    operator_delete@plt(local_78);
                }
                local_68 = 0;
                local_70 = 0;
                local_78 = 0;
                local_68 = 38;
                *(__int128*)(&local_69) = *(__int128*)(&local_50);
                local_79 = 0x656761;
                RtWeakPtr_InitNull_0x14d90dc(&local_140);
                RtWeakPtr_CopyAssign_0x14d920c(&local_140, &local_150);
                sub_81ca6c(arg0, &local_68, &local_140);
                RtWeakPtr_Reset_0x14d9154(&local_140);
                if (((local_68) & 1) != 0) {
                    operator_delete@plt(local_78);
                }
            }
        }
        auto call_35_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_148);
        if (((call_35_1) & 1) != 0) {
            x23 = (int64_t)RtWeakPtr_Resolve(&local_148);
            if (x23 != 0) {
                local_68 = 0;
                local_70 = 0;
                local_78 = 0;
                local_68 = 40;
                local_79 = 0x6567616d;
                *(__int128*)(&local_69) = *(__int128*)(&local_40);
                local_7d = 0;
                sub_81cc84(arg0, &local_68, 1);
                if (((local_68) & 1) != 0) {
                    operator_delete@plt(local_78);
                }
                local_68 = 0;
                local_70 = 0;
                local_78 = 0;
                local_68 = 40;
                local_79 = 0x6567616d;
                *(__int128*)(&local_69) = *(__int128*)(&local_40);
                local_7d = 0;
                RtWeakPtr_InitNull_0x14d90dc(&local_138);
                RtWeakPtr_CopyAssign_0x14d920c(&local_138, &local_148);
                sub_81ca6c(arg0, &local_68, &local_138);
                RtWeakPtr_Reset_0x14d9154(&local_138);
                if (((local_68) & 1) != 0) {
                    operator_delete@plt(local_78);
                }
            }
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_130);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x18))) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(3)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bc1d80) + (x8 << 2)) + g_data_0x1bc1d80)))))) { // jump table @ 0x1bc1d80
                case 0: goto loc_9cc8fc;
                case 1: goto loc_9ccaa8;
                case 2: goto loc_9cc910;
                case 3: goto loc_9cc9e0;
                default: goto loc_9ccb78;
            }
            loc_9cc8fc:
            sub_73ede8(x26, 0);
            x25 = 1;
            goto loc_9ccb7c;
        }
        loc_9ccb78:
        x25 = 0;
        loc_9ccb7c:
        sub_9cd0a4(&local_100, (arg1 + 88));
        x24 = (int64_t)(local_108);
        x27 = (int64_t)(local_100);
        if (x24 == x27) {
            if (x27 == 0) goto loc_9ccd94;
            loc_9ccb98: // loop header
            if (x24 == x27) goto loc_9ccd88;
            do {
                ((RtObject*)((x24 - 0x78)))->vfunc_2();
                x24 = (int64_t)((x24 - 0x78));
            } while (x27 != x24);
            x0 = (int64_t)(local_100);
            goto loc_9ccd8c;
        }
        local_30 = (int64_t)((arg0 + 272));
        local_50 = (int64_t)(&vtable_LevelOfTheDay_RewardItemType);
        local_40 = (int64_t)(&vtable_ObjectTypeDescriptor);
        x23 = 0;
        x28 = 0;
        do {
            auto call_73_1 = sub_8bf6fc();
            auto call_73_2 = sub_123fa6c(call_73_1, *(int32_t*)((char*)(arg1) + 0x10));
            x0 = (int64_t)(call_73_2);
            x22 = (int64_t)((x23 < ((int64_t)(int32_t)(((int32_t)x1)))));
            if (x23 < ((int64_t)(int32_t)(((int32_t)x1)))) {
                x27 = 0;
            } else {
                x27 = (int64_t)((x23 < ((int64_t)(x0) >> 32)));
            }
            auto call_76_1 = operator_new@plt(568);
            sub_5b7bfc(call_76_1);
            local_f8 = (int64_t)(call_76_1);
            sub_5b7c9c(&local_68);
            local_e8 = 0;
            sub_5b8044(&local_68, (local_100 + x28));
            local_e8 = (int64_t)(((int32_t)x25));
            x22 = (int64_t)((x23 + 1));
            if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x18))) == 1) {
                if (x23 == ((((int64_t)((local_108 - local_100)) >> 3) * 0xeeeeeeeeeeeeeeef) - 1)) {
                    local_e8 = 2;
                }
            }
            sub_5b7fdc(local_f8, &local_68, x26);
            sub_81c3a0(local_f8);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x118));
            if (x8 != *(int64_t*)((char*)(arg0) + 0x120)) {
                *(int64_t*)(x8) = local_f8;
                *(int64_t*)((char*)(arg0) + 0x118) = (*(int64_t*)((char*)(arg0) + 0x118) + 8);
            } else {
                sub_9cd900(local_30, &local_f8);
            }
            local_68 = (int64_t)(local_50);
            if (((local_c8) & 1) != 0) goto loc_9ccbf8;
            if (((local_a8) & 1) != 0) goto loc_9ccc08;
            loc_9ccd24:
            if (((local_90) & 1) != 0) {
                loc_9ccd2c:
                operator_delete@plt(local_a0);
            }
            loc_9ccd34:
            local_68 = (int64_t)(local_40);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            Sexy_RtObject_vfunc_2_0x163b344(&local_68);
            x23 = (int64_t)(x22);
            x24 = (int64_t)(local_108);
            x27 = (int64_t)(local_100);
            x28 = (int64_t)((x28 + 120));
        } while ((uint64_t)((((int64_t)((x24 - x27)) >> 3) * 0xeeeeeeeeeeeeeeef)) > (uint64_t)(x23));
        if (x27 != 0) goto loc_9ccb98;
        loc_9ccd94:
        RtWeakPtr_Reset_0x14d9154(&local_130);
        RtWeakPtr_Reset_0x14d9154(&local_148);
        auto call_93_3 = RtWeakPtr_Reset_0x14d9154(&local_150);
        x0 = (int64_t)(call_93_3);
        return x0;
        loc_9cc910:
        sub_c7307c(x21, 3, /* sret_x8= */ &local_68);
        sub_14d91c8(&local_130, &local_68);
        RtWeakPtr_Reset_0x14d9154(&local_68);
        local_68 = 0;
        local_70 = 0;
        local_78 = 0;
        local_68 = 36;
        local_79 = 13361;
        *(__int128*)(&local_69) = *(__int128*)(&local_30);
        local_7b = 0;
        sub_81cc84(arg0, &local_68, 1);
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        local_68 = 0;
        local_70 = 0;
        local_78 = 0;
        local_68 = 36;
        local_79 = 13361;
        *(__int128*)(&local_69) = *(__int128*)(&local_30);
        local_7b = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_120);
        RtWeakPtr_CopyAssign_0x14d920c(&local_120, &local_130);
        sub_81ca6c(arg0, &local_68, &local_120);
        RtWeakPtr_Reset_0x14d9154(&local_120);
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        x25 = 3;
        goto loc_9ccb7c;
        loc_9cc9e0:
        sub_c7307c(x21, 4, /* sret_x8= */ &local_68);
        sub_14d91c8(&local_130, &local_68);
        RtWeakPtr_Reset_0x14d9154(&local_68);
        local_68 = 0;
        local_70 = 0;
        local_78 = 0;
        local_68 = 34;
        *(__int128*)(&local_69) = *(__int128*)(&local_20);
        local_79 = 55;
        sub_81cc84(arg0, &local_68, 1);
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        local_68 = 0;
        local_70 = 0;
        local_78 = 0;
        local_68 = 34;
        *(__int128*)(&local_69) = *(__int128*)(&local_20);
        local_79 = 55;
        RtWeakPtr_InitNull_0x14d90dc(&local_118);
        RtWeakPtr_CopyAssign_0x14d920c(&local_118, &local_130);
        sub_81ca6c(arg0, &local_68, &local_118);
        RtWeakPtr_Reset_0x14d9154(&local_118);
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        x25 = 5;
        goto loc_9ccb7c;
        loc_9ccaa8:
        sub_c7307c(x21, 2, /* sret_x8= */ &local_68);
        sub_14d91c8(&local_130, &local_68);
        RtWeakPtr_Reset_0x14d9154(&local_68);
        local_68 = 0;
        local_70 = 0;
        local_78 = 0;
        local_68 = 36;
        local_79 = 12337;
        *(__int128*)(&local_69) = *(__int128*)(&local_10);
        local_7b = 0;
        sub_81cc84(arg0, &local_68, 1);
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        local_68 = 0;
        local_70 = 0;
        local_78 = 0;
        local_68 = 36;
        local_79 = 12337;
        *(__int128*)(&local_69) = *(__int128*)(&local_10);
        local_7b = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_128);
        RtWeakPtr_CopyAssign_0x14d920c(&local_128, &local_130);
        sub_81ca6c(arg0, &local_68, &local_128);
        RtWeakPtr_Reset_0x14d9154(&local_128);
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        x25 = 4;
        goto loc_9ccb7c;
        loc_9ccbf8: // loop header
        operator_delete@plt(local_d8);
        if (((local_a8) & 1) != 0) {
            loc_9ccc08: // loop header
            operator_delete@plt(local_b8);
            if (((local_90) & 1) != 0) goto loc_9ccd2c;
            goto loc_9ccd34;
        }
        goto loc_9ccd24;
        loc_9ccd88:
        x0 = (int64_t)(x27);
        loc_9ccd8c:
        local_108 = (int64_t)(x27);
        operator_delete@plt(x0);
        goto loc_9ccd94;
        loc_9ccddc:
        throw_length_error_0x5ac64c(&local_160);
        // 0x9cc364..0x9cd0a4: 848 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 177 basic blocks (37 unwind)
    }

    // helper @ 0x9cd0a4 (248 bytes, 62 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9cd0a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0xeeeeeeeeeeeeeeef));
            if ((uint64_t)(x21) >= (uint64_t)(0x222222222222223)) goto loc_9cd144;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 120));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    sub_667fd4(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 120);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 120));
                    x21 = (int64_t)((x21 + 120));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_9cd144:
        throw_length_error_0x5ac8b8(arg0);
        // 0x9cd0a4..0x9cd19c: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x9cd19c (240 bytes, 60 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9cd19c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        float s0 = 0.0f;
        std::string sso_0 = "CalendarList";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        x20 = (int64_t)(call_0_1);
        sub_73ea4c(x20);
        x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x128)) + 0x18));
        s0 = (float)(0.0f);
        if ((uint64_t)(((int32_t)(x8))) < (uint64_t)(5)) {
            s0 = (float)(*(float*)((char*)(g_data_0x1bc1e40) + (x8 << 2)));
        }
        auto call_4_1 = sub_73ea94(x20, s0, 0.2f);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x9cd19c..0x9cd28c: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x9cd28c (460 bytes, 115 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9cd28c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x128));
        x19 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x128) != 0) {
            auto call_1_1 = sub_9cd0a4(sp, (x8 + 88));
            x0 = (int64_t)(call_1_1);
            if (x8 == x20) {
                loc_9cd2d4: // loop header
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x110));
                x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x118) - *(int64_t*)((char*)(arg0) + 0x110)));
                if ((*(int64_t*)((char*)(arg0) + 0x118) - x8) == 0) goto loc_9cd39c;
                x9 = 0;
                x10 = (int64_t)(((int64_t)(x10) >> 3));
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x8) + (x9 << 3)));
                    if (((int32_t)(*(int32_t*)((char*)(x0) + 0x1a0))) == 0) goto loc_9cd390;
                    x9 = (int64_t)((x9 + 1));
                } while ((uint64_t)(x10) > (uint64_t)(x9));
                goto loc_9cd39c;
            }
            x22 = 0;
            x23 = 0;
            x24 = 0xeeeeeeeeeeeeeeef;
            do {
                auto call_8_1 = sub_8bf6fc();
                auto call_8_2 = sub_123fa6c(call_8_1, *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x128)) + 0x10));
                x0 = (int64_t)(call_8_2);
                x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x110)) + (x23 << 3)));
                if (x23 < ((int64_t)(int32_t)(((int32_t)x1)))) {
                    auto call_9_1 = sub_5b8da8(x20, 2);
                    x0 = (int64_t)(call_9_1);
                } else {
                    if (x23 < ((int64_t)(x0) >> 32)) {
                        auto call_11_1 = sub_5b8da8(x20, 1);
                        x0 = (int64_t)(call_11_1);
                        x22 = 1;
                    } else {
                        auto call_12_1 = sub_5b8da8(x20, 0);
                        x0 = (int64_t)(call_12_1);
                    }
                }
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)((((int64_t)((x8 - x20)) >> 3) * x24)) > (uint64_t)(x23));
            if ((((int32_t)x22) & 1) == 0) goto loc_9cd2d4;
            loc_9cd39c:
            if (x20 != 0) {
                if (arg0 != x20) {
                    do {
                        ((RtObject*)((x19 - 0x78)))->vfunc_2();
                        x19 = (int64_t)((x19 - 0x78));
                    } while (x20 != x19);
                    x0 = (int64_t)(local_0);
                    goto loc_9cd3d0;
                }
                x0 = (int64_t)(x20);
                loc_9cd3d0:
                auto call_22_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_22_1);
            }
        }
        return x0;
        loc_9cd390:
        auto call_16_1 = sub_5b82ac(x0, 1);
        x0 = (int64_t)(call_16_1);
        goto loc_9cd39c;
        // 0x9cd28c..0x9cd458: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 34 basic blocks (1 unwind)
    }

    // helper @ 0x9cd490 (120 bytes, 30 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9cd490(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        *(__int128*)((arg0 + 324)) = *(__int128*)((char*)(arg3) + 0x14);
        *(__int128*)((arg0 + 312)) = *(__int128*)((char*)(arg3) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x158) = *(int64_t*)((char*)(arg3) + 0x28);
        x0 = (int64_t)((arg0 + 352));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            sub_9cda44(x0, *(int64_t*)(x1), *(int64_t*)((char*)(x1) + 0x8));
        }
        x0 = (int64_t)((arg0 + 376));
        if (x0 != arg2) {
            sub_757528(x0, *(int64_t*)(arg2), *(int64_t*)((char*)(arg2) + 0x8));
        }
        *(int32_t*)((char*)(arg0) + 0x190) = 0;
        return sub_9cc268(arg0, 1);
        // 0x9cd490..0x9cd508: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x9cd900 (324 bytes, 81 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9cd900(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_9cda20;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_9cd9ac;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_9cd9ac:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_9cd9b8: // loop header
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
        loc_9cda20:
        x23 = 0;
        goto loc_9cd9b8;
        // 0x9cd900..0x9cda44: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x9cda44 (520 bytes, 130 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9cda44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)((((int64_t)((arg2 - arg1)) >> 3) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)((((int64_t)((x20 - x22)) >> 3) * x8)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * x8))) {
            sub_9cdc4c(arg0);
            x21 = 0xaaaaaaaaaaaaaaa;
            if ((uint64_t)(x24) > (uint64_t)(x21)) goto loc_9cdc44;
            x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0x555555555555554)) {
                x21 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x24)) ? x24 : (x8 << 1)));
            }
            auto call_4_1 = operator_new@plt(((x21 + (x21 << 1)) << 3));
            *(int64_t*)(arg0) = call_4_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_4_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_4_1 + ((x21 + (x21 << 1)) << 3));
            x0 = (int64_t)(call_4_1);
            if (arg1 == arg2) {
                loc_9cdc2c:
                return x0;
            }
            do {
                sub_9cdd18(x0, x22);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                x22 = (int64_t)((x22 + 24));
            } while (arg2 != x22);
            goto loc_9cdc2c;
        }
        auto v7_1 = (((uint64_t)(x24) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x21)) >> 3) * x8))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x21)) : arg2);
        x23 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x21)));
        x25 = (int64_t)(v7_1);
        x26 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x21)) >> 3) * x8));
        if (x25 != arg1) {
            do {
                if (x22 != x21) {
                    auto call_9_1 = sub_5ba4b8(x21, *(int64_t*)(x22), *(int64_t*)((char*)(x22) + 0x8));
                    x0 = (int64_t)(call_9_1);
                }
                x21 = (int64_t)((x21 + 24));
                x22 = (int64_t)((x22 + 24));
            } while (x25 != x22);
        }
        if ((uint64_t)(x24) > (uint64_t)(x26)) {
            if (x25 == arg2) goto loc_9cdc2c;
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                sub_9cdd18(x0, x23);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                x23 = (int64_t)((x23 + 24));
            } while (arg2 != x23);
            goto loc_9cdc2c;
        }
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x22 != x21) {
            x20 = (int64_t)(x22);
            do {
                int64_t prev_x20_18 = x20;
                x20 = (int64_t)((x20 - 0x18));
                x23 = (int64_t)(*(int64_t*)((prev_x20_18 - 0x18)));
                if (*(int64_t*)(x20) != 0) {
                    x24 = (int64_t)(*(int64_t*)((char*)(x22) - 0x10));
                    if (x24 != x23) {
                        do {
                            if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x28))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x24) - 0x18));
                            }
                            x25 = (int64_t)((x24 - 72));
                            if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x40))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x24) - 0x30));
                            }
                            x24 = (int64_t)(x25);
                        } while (x23 != x24);
                        x0 = (int64_t)(*(int64_t*)(x20));
                        goto loc_9cdc14;
                    }
                    x0 = (int64_t)(x23);
                    loc_9cdc14:
                    *(int64_t*)((char*)(x22) - 0x10) = x23;
                    auto call_27_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_27_1);
                }
                x22 = (int64_t)(x20);
            } while (x22 != x21);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        goto loc_9cdc2c;
        loc_9cdc44:
        throw_length_error_0x5ac8b8(arg0);
        // 0x9cda44..0x9cdc4c: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (0 unwind)
    }

    // helper @ 0x9cdc4c (204 bytes, 51 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9cdc4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 != x20) {
                x21 = (int64_t)(x22);
                do {
                    int64_t prev_x21_3 = x21;
                    x21 = (int64_t)((x21 - 0x18));
                    x23 = (int64_t)(*(int64_t*)((prev_x21_3 - 0x18)));
                    if (*(int64_t*)(x21) != 0) {
                        x24 = (int64_t)(*(int64_t*)((char*)(x22) - 0x10));
                        if (x24 != x23) {
                            do {
                                if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x28))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x24) - 0x18));
                                }
                                x25 = (int64_t)((x24 - 72));
                                if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x40))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x24) - 0x30));
                                }
                                x24 = (int64_t)(x25);
                            } while (x23 != x24);
                            x0 = (int64_t)(*(int64_t*)(x21));
                            goto loc_9cdcd0;
                        }
                        x0 = (int64_t)(x23);
                        loc_9cdcd0:
                        *(int64_t*)((char*)(x22) - 0x10) = x23;
                        operator_delete@plt(x0);
                    }
                    x22 = (int64_t)(x21);
                } while (x22 != x20);
                x0 = (int64_t)(*(int64_t*)(arg0));
                goto loc_9cdcf0;
            }
            x0 = (int64_t)(x20);
            loc_9cdcf0:
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            auto call_16_1 = operator_delete@plt(x0);
            *(int64_t*)(arg0) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
            x0 = (int64_t)(call_16_1);
        }
        return x0;
        // 0x9cdc4c..0x9cdd18: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0xa061f0 (460 bytes, 115 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a061f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        auto call_2_2 = sub_14d8934(call_2_1, "C");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        sub_a063bc(x19, 127, &local_8, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_8);
        return x19;
        // 0xa061f0..0xa063bc: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0xa063bc (280 bytes, 70 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a063bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0xa063bc..0xa064d4: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0xa064d4 (540 bytes, 135 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a064d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_20 = 0, local_30 = 0, local_50 = 0;
        sub_a066f0(arg0, /* sret_x8= */ &local_30);
        x0 = (int64_t)(local_50);
        x21 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(&local_30);
        if (x0 != 0) {
            if (x23 == x0) goto loc_a06544;
            auto vcall_2_1 = x0->vfunc_2();
            local_20 = (int64_t)(vcall_2_1);
            goto loc_a0655c;
        }
        local_20 = 0;
        loc_a0655c:
        x23 = (int64_t)(((int64_t)((x22 - x21)) >> 3));
        if ((x22 - x21) >= 1025) {
            x25 = (int64_t)(((x23 < 0xfffffffffffffff) ? x23 : 0xfffffffffffffff));
            x26 = (int64_t)(std_nothrow);
            do {
                auto call_7_1 = _ZnwmRKSt9nothrow_t@plt((x25 << 3), x26);
                x24 = (int64_t)(call_7_1);
                if (x24 != 0) goto loc_a065ac;
                x25 = (int64_t)(((uint64_t)(x25) >> 1));
            } while (x25 != 0);
            x24 = 0;
            goto loc_a065ac;
        }
        x24 = 0;
        x25 = 0;
        loc_a065ac:
        sub_a07cb4(x21, x22, sp, x23, x24, x25);
        if (x24 != 0) {
            operator_delete@plt(x24);
        }
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_a06600;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a065fc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a065fc:
        ((auto(*)(...))(x8))(x0);
        loc_a06600:
        *(__int128*)(sret_x8) = *(__int128*)(arg0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(arg0) + 0x10);
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)(local_50);
        if (&local_30 != x0) {
            if (x0 == 0) goto loc_a06644;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a06640;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a06640:
        auto vcall_22_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_22_1);
        loc_a06644:
        return x0;
        loc_a06544:
        local_20 = (int64_t)(sp);
        x0->vfunc_3(sp);
        goto loc_a0655c;
        // 0xa064d4..0xa066f0: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 39 basic blocks (1 unwind)
    }

    // helper @ 0xa066f0 (3240 bytes, 810 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a066f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        int64_t local_100 = 0, local_120 = 0, local_130 = 0, local_150 = 0, local_160 = 0, local_180 = 0, local_190 = 0, local_1b0 = 0, local_1c0 = 0, local_1f0 = 0, local_20 = 0, local_200 = 0, local_220 = 0, local_230 = 0, local_250 = 0, local_30 = 0, local_50 = 0, local_60 = 0, local_90 = 0, local_a0 = 0, local_c0 = 0, local_d0 = 0, local_f0 = 0, local_m20 = 0, local_m40 = 0, local_m50 = 0, local_m70 = 0, local_m80 = 0, local_mb0 = 0;
        auto call_0_1 = sub_a061f0();
        local_m20 = 0;
        x8 = (int64_t)(*(int32_t*)((call_0_1 + 0x30)));
        x9 = (int64_t)(*(int32_t*)((char*)(call_0_1) + 0x38));
        x20 = (int64_t)((call_0_1 + 0x30));
        x21 = (int64_t)(call_0_1);
        if (((int32_t)(x9)) != 0) {
            if (((int32_t)x8) == ((int32_t)x9)) {
                x0 = (int64_t)(g_data_0x2576920);
                x8 = (int64_t)(*(int64_t*)((char*)(g_data_0x2576920) + 0x20));
                if (*(int64_t*)((char*)(x0) + 0x20) == 0) goto loc_a0677c;
                if (x8 == x0) goto loc_a06784;
                auto vcall_4_1 = x8->vfunc_2();
                local_m50 = (int64_t)(vcall_4_1);
                goto loc_a0679c;
            }
        }
        sub_a073c8(x20, /* sret_x8= */ &local_m70);
        loc_a0679c:
        x8 = (int64_t)((((int32_t)(*(int32_t*)(x20))) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bc3950) + (x8 << 2)) + g_data_0x1bc3950)))))) { // jump table @ 0x1bc3950
                case 0: goto loc_a067c0;
                case 1: goto loc_a06860;
                case 2: goto loc_a06830;
                case 3: goto loc_a06898;
                case 4: goto loc_a067f8;
                default: goto loc_a068c8;
            }
            loc_a067c0:
            if (*(int64_t*)((char*)(x21) + 0x58) == *(int64_t*)((char*)(x21) + 0x60)) goto loc_a06978;
            local_mb0 = (int64_t)(x20);
            x0 = (int64_t)(local_m50);
            if (x0 == 0) goto loc_a069e8;
            if (&local_m70 == x0) goto loc_a06a20;
            auto vcall_13_1 = x0->vfunc_2();
            local_m80 = (int64_t)(vcall_13_1);
            goto loc_a06a38;
        }
        loc_a068c8:
        x0 = (int64_t)(g_data_0x2576920);
        x8 = (int64_t)(*(int64_t*)((char*)(g_data_0x2576920) + 0x20));
        if (*(int64_t*)((char*)(x0) + 0x20) != 0) {
            if (x8 == x0) goto loc_a06a08;
            auto vcall_32_1 = x8->vfunc_2();
            *(int64_t*)((char*)(sret_x8) + 0x20) = vcall_32_1;
            goto loc_a071a8;
        }
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        loc_a071a8:
        x0 = (int64_t)(local_m50);
        if (&local_m70 != x0) {
            if (x0 == 0) goto loc_a071d4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a071d0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a071d0:
        ((auto(*)(...))(x8))(x0);
        loc_a071d4:
        x0 = (int64_t)(local_m20);
        if (&local_m40 != x0) {
            if (x0 == 0) goto loc_a07200;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a071fc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a071fc:
        auto vcall_180_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_180_1);
        loc_a07200:
        return x0;
        loc_a0677c:
        local_m50 = 0;
        goto loc_a0679c;
        loc_a06784:
        local_m50 = (int64_t)(&local_m70);
        x0->vfunc_3(&local_m70);
        goto loc_a0679c;
        loc_a067f8:
        if (*(int64_t*)((char*)(x21) + 0x70) != *(int64_t*)((char*)(x21) + 0x78)) {
            x0 = (int64_t)(local_m50);
            if (x0 == 0) goto loc_a069e0;
            if (&local_m70 == x0) goto loc_a06a8c;
            auto vcall_17_1 = x0->vfunc_2();
            local_90 = (int64_t)(vcall_17_1);
            goto loc_a06aa4;
        }
        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x34))) != 0) {
            x0 = (int64_t)(local_m50);
            if (x0 == 0) goto loc_a06d5c;
            if (&local_m70 == x0) goto loc_a06e74;
            auto vcall_36_1 = x0->vfunc_2();
            local_20 = (int64_t)(vcall_36_1);
            goto loc_a06e8c;
        }
        x0 = (int64_t)(local_m50);
        if (x0 != 0) {
            if (&local_m70 == x0) goto loc_a0700c;
            auto vcall_95_1 = x0->vfunc_2();
            local_50 = (int64_t)(vcall_95_1);
            goto loc_a07024;
        }
        local_50 = 0;
        loc_a07024:
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        auto call_146_1 = operator_new@plt(64);
        auto v146_2 = &vtable_std_function_func_BuildComparator_12_std_allocator_BuildComparator_12_bool_CalendarDefinition_CalendarDefinition;
        *(int64_t*)(call_146_1) = (v146_2 + 16);
        x0 = (int64_t)(local_50);
        x1 = (int64_t)((call_146_1 + 0x10));
        x20 = (int64_t)(call_146_1);
        if (x0 != 0) {
            if (&local_30 == x0) goto loc_a0713c;
            *(int64_t*)((char*)(x20) + 0x30) = x0;
            local_50 = 0;
            goto loc_a0712c;
        }
        *(int64_t*)((char*)(x20) + 0x30) = 0;
        loc_a07150:
        x8 = (int64_t)(&local_30);
        loc_a0718c:
        *(int64_t*)((char*)(sret_x8) + 0x20) = x20;
        if (x8 == x0) goto loc_a06bd8;
        loc_a07198:
        if (x0 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            loc_a071a4:
            ((auto(*)(...))(x8))(x0);
        }
        goto loc_a071a8;
        loc_a06830:
        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x34))) != 0) {
            x0 = (int64_t)(local_m50);
            if (x0 == 0) goto loc_a069f0;
            if (&local_m70 == x0) goto loc_a06af8;
            auto vcall_21_1 = x0->vfunc_2();
            local_120 = (int64_t)(vcall_21_1);
            goto loc_a06b10;
        }
        x0 = (int64_t)(local_m50);
        if (x0 != 0) {
            if (&local_m70 == x0) goto loc_a06d64;
            auto vcall_39_1 = x0->vfunc_2();
            local_150 = (int64_t)(vcall_39_1);
            goto loc_a06d7c;
        }
        local_150 = 0;
        loc_a06d7c:
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        auto call_106_1 = operator_new@plt(64);
        auto v106_2 = &vtable_std_function_func_BuildComparator_7_std_allocator_BuildComparator_7_bool_CalendarDefinition_CalendarDefinition;
        *(int64_t*)(call_106_1) = (v106_2 + 16);
        x0 = (int64_t)(local_150);
        x1 = (int64_t)((call_106_1 + 0x10));
        x20 = (int64_t)(call_106_1);
        if (x0 != 0) {
            if (&local_130 == x0) goto loc_a06e3c;
            *(int64_t*)((char*)(x20) + 0x30) = x0;
            local_150 = 0;
            goto loc_a0712c;
        }
        *(int64_t*)((char*)(x20) + 0x30) = 0;
        loc_a06e50:
        x8 = (int64_t)(&local_130);
        goto loc_a0718c;
        loc_a06860:
        if (*(int64_t*)((char*)(x21) + 0x40) != *(int64_t*)((char*)(x21) + 0x48)) {
            x0 = (int64_t)(local_m50);
            if (x0 == 0) goto loc_a069f8;
            if (&local_m70 == x0) goto loc_a06b5c;
            auto vcall_25_1 = x0->vfunc_2();
            local_1f0 = (int64_t)(vcall_25_1);
            goto loc_a06b74;
        }
        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x34))) != 0) {
            x0 = (int64_t)(local_m50);
            if (x0 == 0) goto loc_a06e34;
            if (&local_m70 == x0) goto loc_a06f3c;
            auto vcall_50_1 = x0->vfunc_2();
            local_180 = (int64_t)(vcall_50_1);
            goto loc_a06f54;
        }
        x0 = (int64_t)(local_m50);
        if (x0 != 0) {
            if (&local_m70 == x0) goto loc_a070d4;
            auto vcall_103_1 = x0->vfunc_2();
            local_1b0 = (int64_t)(vcall_103_1);
            goto loc_a070ec;
        }
        local_1b0 = 0;
        loc_a070ec:
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        auto call_156_1 = operator_new@plt(64);
        auto v156_2 = &vtable_std_function_func_BuildComparator_5_std_allocator_BuildComparator_5_bool_CalendarDefinition_CalendarDefinition;
        *(int64_t*)(call_156_1) = (v156_2 + 16);
        x0 = (int64_t)(local_1b0);
        x1 = (int64_t)((call_156_1 + 0x10));
        x20 = (int64_t)(call_156_1);
        if (x0 != 0) {
            if (&local_190 == x0) goto loc_a07174;
            *(int64_t*)((char*)(x20) + 0x30) = x0;
            local_1b0 = 0;
            loc_a0712c:
            *(int64_t*)((char*)(sret_x8) + 0x20) = x20;
            goto loc_a071a8;
        }
        *(int64_t*)((char*)(x20) + 0x30) = 0;
        loc_a07188:
        x8 = (int64_t)(&local_190);
        goto loc_a0718c;
        loc_a06898:
        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x34))) != 0) {
            x0 = (int64_t)(local_m50);
            if (x0 == 0) goto loc_a06a00;
            if (&local_m70 == x0) goto loc_a06be4;
            auto vcall_29_1 = x0->vfunc_2();
            local_c0 = (int64_t)(vcall_29_1);
            goto loc_a06bfc;
        }
        x0 = (int64_t)(local_m50);
        if (x0 != 0) {
            if (&local_m70 == x0) goto loc_a06dc8;
            auto vcall_42_1 = x0->vfunc_2();
            local_f0 = (int64_t)(vcall_42_1);
            goto loc_a06de0;
        }
        local_f0 = 0;
        loc_a06de0:
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        auto call_111_1 = operator_new@plt(64);
        auto v111_2 = &vtable_std_function_func_BuildComparator_9_std_allocator_BuildComparator_9_bool_CalendarDefinition_CalendarDefinition;
        *(int64_t*)(call_111_1) = (v111_2 + 16);
        x0 = (int64_t)(local_f0);
        x1 = (int64_t)((call_111_1 + 0x10));
        x20 = (int64_t)(call_111_1);
        if (x0 != 0) {
            if (&local_d0 == x0) goto loc_a06e58;
            *(int64_t*)((char*)(x20) + 0x30) = x0;
            local_f0 = 0;
            goto loc_a0712c;
        }
        *(int64_t*)((char*)(x20) + 0x30) = 0;
        loc_a06e6c:
        x8 = (int64_t)(&local_d0);
        goto loc_a0718c;
        loc_a06978:
        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x34))) != 0) {
            x0 = (int64_t)(local_m50);
            if (x0 == 0) goto loc_a06e2c;
            if (&local_m70 == x0) goto loc_a06ed8;
            auto vcall_46_1 = x0->vfunc_2();
            local_220 = (int64_t)(vcall_46_1);
            goto loc_a06ef0;
        }
        x0 = (int64_t)(local_m50);
        if (x0 != 0) {
            if (&local_m70 == x0) goto loc_a07070;
            auto vcall_100_1 = x0->vfunc_2();
            local_250 = (int64_t)(vcall_100_1);
            goto loc_a07088;
        }
        local_250 = 0;
        loc_a07088:
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        auto call_151_1 = operator_new@plt(64);
        auto v151_2 = &vtable_std_function_func_BuildComparator_2_std_allocator_BuildComparator_2_bool_CalendarDefinition_CalendarDefinition;
        *(int64_t*)(call_151_1) = (v151_2 + 16);
        x0 = (int64_t)(local_250);
        x1 = (int64_t)((call_151_1 + 0x10));
        x20 = (int64_t)(call_151_1);
        if (x0 != 0) {
            if (&local_230 == x0) goto loc_a07158;
            *(int64_t*)((char*)(x20) + 0x30) = x0;
            local_250 = 0;
            goto loc_a0712c;
        }
        *(int64_t*)((char*)(x20) + 0x30) = 0;
        loc_a0716c:
        x8 = (int64_t)(&local_230);
        goto loc_a0718c;
        loc_a069e0:
        local_90 = 0;
        loc_a06aa4:
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        auto call_64_1 = operator_new@plt(80);
        auto v64_2 = &vtable_std_function_func_BuildComparator_11_std_allocator_BuildComparator_11_bool_CalendarDefinition_CalendarDefinition;
        *(int64_t*)(call_64_1) = (v64_2 + 16);
        *(int64_t*)((char*)(call_64_1) + 0x10) = local_60;
        x0 = (int64_t)(local_90);
        x20 = (int64_t)(call_64_1);
        if (x0 != 0) {
            x21 = (int64_t)(((char*)(&local_60) + 16));
            if (x21 == x0) goto loc_a06c64;
            *(int64_t*)((char*)(x20) + 0x40) = x0;
            local_90 = 0;
            goto loc_a0712c;
        }
        x8 = (int64_t)(&local_60);
        loc_a06bc4:
        *(int64_t*)((char*)(x20) + 0x40) = 0;
        x21 = (int64_t)((x8 + 16));
        loc_a06bcc: // loop header
        *(int64_t*)((char*)(sret_x8) + 0x20) = x20;
        if (x21 == x0) {
            loc_a06bd8: // loop header
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            goto loc_a071a4;
        }
        goto loc_a07198;
        loc_a069e8:
        local_m80 = 0;
        loc_a06a38:
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        auto call_59_1 = operator_new@plt(80);
        auto v59_2 = &vtable_std_function_func_BuildComparator_1_std_allocator_BuildComparator_1_bool_CalendarDefinition_CalendarDefinition;
        *(int64_t*)(call_59_1) = (v59_2 + 16);
        *(int64_t*)((char*)(call_59_1) + 0x10) = local_mb0;
        x0 = (int64_t)(local_m80);
        x20 = (int64_t)(call_59_1);
        if (x0 != 0) {
            x21 = (int64_t)(((char*)(&local_mb0) + 16));
            if (x21 == x0) goto loc_a06c48;
            *(int64_t*)((char*)(x20) + 0x40) = x0;
            local_m80 = 0;
            goto loc_a0712c;
        }
        x8 = (int64_t)(&local_mb0);
        goto loc_a06bc4;
        loc_a069f0:
        local_120 = 0;
        loc_a06b10:
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        auto call_69_1 = operator_new@plt(64);
        auto v69_2 = &vtable_std_function_func_BuildComparator_8_std_allocator_BuildComparator_8_bool_CalendarDefinition_CalendarDefinition;
        *(int64_t*)(call_69_1) = (v69_2 + 16);
        x0 = (int64_t)(local_120);
        x1 = (int64_t)((call_69_1 + 0x10));
        x20 = (int64_t)(call_69_1);
        if (x0 != 0) {
            if (&local_100 == x0) goto loc_a06c80;
            *(int64_t*)((char*)(x20) + 0x30) = x0;
            local_120 = 0;
            goto loc_a0712c;
        }
        *(int64_t*)((char*)(x20) + 0x30) = 0;
        loc_a06c94:
        x8 = (int64_t)(&local_100);
        goto loc_a0718c;
        loc_a069f8:
        local_1f0 = 0;
        loc_a06b74:
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        auto call_74_1 = operator_new@plt(80);
        auto v74_2 = &vtable_std_function_func_BuildComparator_4_std_allocator_BuildComparator_4_bool_CalendarDefinition_CalendarDefinition;
        *(int64_t*)(call_74_1) = (v74_2 + 16);
        *(int64_t*)((char*)(call_74_1) + 0x10) = local_1c0;
        x0 = (int64_t)(local_1f0);
        x20 = (int64_t)(call_74_1);
        if (x0 != 0) {
            x21 = (int64_t)(((char*)(&local_1c0) + 16));
            if (x21 == x0) goto loc_a06c9c;
            *(int64_t*)((char*)(x20) + 0x40) = x0;
            local_1f0 = 0;
            goto loc_a0712c;
        }
        x8 = (int64_t)(&local_1c0);
        goto loc_a06bc4;
        loc_a06a00:
        local_c0 = 0;
        loc_a06bfc:
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        auto call_82_1 = operator_new@plt(64);
        auto v82_2 = &vtable_std_function_func_BuildComparator_10_std_allocator_BuildComparator_10_bool_CalendarDefinition_CalendarDefinition;
        *(int64_t*)(call_82_1) = (v82_2 + 16);
        x0 = (int64_t)(local_c0);
        x1 = (int64_t)((call_82_1 + 0x10));
        x20 = (int64_t)(call_82_1);
        if (x0 != 0) {
            if (&local_a0 == x0) goto loc_a06cb8;
            *(int64_t*)((char*)(x20) + 0x30) = x0;
            local_c0 = 0;
            goto loc_a0712c;
        }
        *(int64_t*)((char*)(x20) + 0x30) = 0;
        loc_a06ccc:
        x8 = (int64_t)(&local_a0);
        goto loc_a0718c;
        loc_a06a08:
        *(int64_t*)((char*)(sret_x8) + 0x20) = sret_x8;
        x0->vfunc_3(sret_x8);
        goto loc_a071a8;
        loc_a06a20:
        local_m80 = (int64_t)(((char*)(&local_mb0) + 16));
        x0->vfunc_3(((char*)(&local_mb0) + 16));
        goto loc_a06a38;
        loc_a06a8c:
        local_90 = (int64_t)(((char*)(&local_60) + 16));
        x0->vfunc_3(((char*)(&local_60) + 16));
        goto loc_a06aa4;
        loc_a06af8:
        local_120 = (int64_t)(&local_100);
        x0->vfunc_3(&local_100);
        goto loc_a06b10;
        loc_a06b5c:
        local_1f0 = (int64_t)(((char*)(&local_1c0) + 16));
        x0->vfunc_3(((char*)(&local_1c0) + 16));
        goto loc_a06b74;
        loc_a06be4:
        local_c0 = (int64_t)(&local_a0);
        x0->vfunc_3(&local_a0);
        goto loc_a06bfc;
        loc_a06c48:
        *(int64_t*)((char*)(x20) + 0x40) = (x20 + 32);
        x0->vfunc_3((x20 + 32));
        x0 = (int64_t)(local_m80);
        goto loc_a06bcc;
        loc_a06c64:
        *(int64_t*)((char*)(x20) + 0x40) = (x20 + 32);
        x0->vfunc_3((x20 + 32));
        x0 = (int64_t)(local_90);
        goto loc_a06bcc;
        loc_a06c80:
        *(int64_t*)((char*)(x20) + 0x30) = x1;
        x0->vfunc_3();
        x0 = (int64_t)(local_120);
        goto loc_a06c94;
        loc_a06c9c:
        *(int64_t*)((char*)(x20) + 0x40) = (x20 + 32);
        x0->vfunc_3((x20 + 32));
        x0 = (int64_t)(local_1f0);
        goto loc_a06bcc;
        loc_a06cb8:
        *(int64_t*)((char*)(x20) + 0x30) = x1;
        x0->vfunc_3();
        x0 = (int64_t)(local_c0);
        goto loc_a06ccc;
        loc_a06d5c:
        local_20 = 0;
        loc_a06e8c:
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        auto call_122_1 = operator_new@plt(64);
        auto v122_2 = &vtable_std_function_func_BuildComparator_13_std_allocator_BuildComparator_13_bool_CalendarDefinition_CalendarDefinition;
        *(int64_t*)(call_122_1) = (v122_2 + 16);
        x0 = (int64_t)(local_20);
        x1 = (int64_t)((call_122_1 + 0x10));
        x20 = (int64_t)(call_122_1);
        if (x0 != 0) {
            if (sp == x0) goto loc_a06fa0;
            *(int64_t*)((char*)(x20) + 0x30) = x0;
            local_20 = 0;
            goto loc_a0712c;
        }
        *(int64_t*)((char*)(x20) + 0x30) = 0;
        loc_a06fb4:
        x8 = (int64_t)(sp);
        goto loc_a0718c;
        loc_a06d64:
        local_150 = (int64_t)(&local_130);
        x0->vfunc_3(&local_130);
        goto loc_a06d7c;
        loc_a06dc8:
        local_f0 = (int64_t)(&local_d0);
        x0->vfunc_3(&local_d0);
        goto loc_a06de0;
        loc_a06e2c:
        local_220 = 0;
        loc_a06ef0:
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        auto call_127_1 = operator_new@plt(64);
        auto v127_2 = &vtable_std_function_func_BuildComparator_3_std_allocator_BuildComparator_3_bool_CalendarDefinition_CalendarDefinition;
        *(int64_t*)(call_127_1) = (v127_2 + 16);
        x0 = (int64_t)(local_220);
        x1 = (int64_t)((call_127_1 + 0x10));
        x20 = (int64_t)(call_127_1);
        if (x0 != 0) {
            if (&local_200 == x0) goto loc_a06fbc;
            *(int64_t*)((char*)(x20) + 0x30) = x0;
            local_220 = 0;
            goto loc_a0712c;
        }
        *(int64_t*)((char*)(x20) + 0x30) = 0;
        loc_a06fd0:
        x8 = (int64_t)(&local_200);
        goto loc_a0718c;
        loc_a06e34:
        local_180 = 0;
        loc_a06f54:
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        auto call_132_1 = operator_new@plt(64);
        auto v132_2 = &vtable_std_function_func_BuildComparator_6_std_allocator_BuildComparator_6_bool_CalendarDefinition_CalendarDefinition;
        *(int64_t*)(call_132_1) = (v132_2 + 16);
        x0 = (int64_t)(local_180);
        x1 = (int64_t)((call_132_1 + 0x10));
        x20 = (int64_t)(call_132_1);
        if (x0 != 0) {
            if (&local_160 == x0) goto loc_a06fd8;
            *(int64_t*)((char*)(x20) + 0x30) = x0;
            local_180 = 0;
            goto loc_a0712c;
        }
        *(int64_t*)((char*)(x20) + 0x30) = 0;
        loc_a06fec:
        x8 = (int64_t)(&local_160);
        goto loc_a0718c;
        loc_a06e3c:
        *(int64_t*)((char*)(x20) + 0x30) = x1;
        x0->vfunc_3();
        x0 = (int64_t)(local_150);
        goto loc_a06e50;
        loc_a06e58:
        *(int64_t*)((char*)(x20) + 0x30) = x1;
        x0->vfunc_3();
        x0 = (int64_t)(local_f0);
        goto loc_a06e6c;
        loc_a06e74:
        local_20 = (int64_t)(sp);
        x0->vfunc_3(sp);
        goto loc_a06e8c;
        loc_a06ed8:
        local_220 = (int64_t)(&local_200);
        x0->vfunc_3(&local_200);
        goto loc_a06ef0;
        loc_a06f3c:
        local_180 = (int64_t)(&local_160);
        x0->vfunc_3(&local_160);
        goto loc_a06f54;
        loc_a06fa0:
        *(int64_t*)((char*)(x20) + 0x30) = x1;
        x0->vfunc_3();
        x0 = (int64_t)(local_20);
        goto loc_a06fb4;
        loc_a06fbc:
        *(int64_t*)((char*)(x20) + 0x30) = x1;
        x0->vfunc_3();
        x0 = (int64_t)(local_220);
        goto loc_a06fd0;
        loc_a06fd8:
        *(int64_t*)((char*)(x20) + 0x30) = x1;
        x0->vfunc_3();
        x0 = (int64_t)(local_180);
        goto loc_a06fec;
        loc_a0700c:
        local_50 = (int64_t)(&local_30);
        x0->vfunc_3(&local_30);
        goto loc_a07024;
        loc_a07070:
        local_250 = (int64_t)(&local_230);
        x0->vfunc_3(&local_230);
        goto loc_a07088;
        loc_a070d4:
        local_1b0 = (int64_t)(&local_190);
        x0->vfunc_3(&local_190);
        goto loc_a070ec;
        loc_a0713c:
        *(int64_t*)((char*)(x20) + 0x30) = x1;
        x0->vfunc_3();
        x0 = (int64_t)(local_50);
        goto loc_a07150;
        loc_a07158:
        *(int64_t*)((char*)(x20) + 0x30) = x1;
        x0->vfunc_3();
        x0 = (int64_t)(local_250);
        goto loc_a0716c;
        loc_a07174:
        *(int64_t*)((char*)(x20) + 0x30) = x1;
        x0->vfunc_3();
        x0 = (int64_t)(local_1b0);
        goto loc_a07188;
        // 0xa066f0..0xa07398: 810 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 215 basic blocks (14 unwind)
    }

    // helper @ 0xa073c8 (372 bytes, 93 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a073c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(arg0);
        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) - 1));
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) - 1)))) <= (uint64_t)(4)) {
            switch (((uint32_t)(((int32_t)(*(int32_t*)((char*)(g_data_0x1bc3964) + (x9 << 2))))))) { // jump table @ 0x1bc3964
                case 0: goto loc_a073fc;
                case 1: goto loc_a07444;
                case 2: goto loc_a0745c;
                case 3: goto loc_a07474;
                case 4: goto loc_a0748c;
                default: goto loc_a07414;
            }
            loc_a073fc:
            if (*(int64_t*)((char*)(x0) + 0x28) == *(int64_t*)((char*)(x0) + 0x30)) goto loc_a074ac;
            auto v3_1 = &vtable_std_function_func_BuildSecondaryComparator_CalendarOrderingConfig_const_14_std_allocator_BuildSecondaryComparator_CalendarOrderingConfig_const_14_bool_CalendarDefinition_CalendarDefinition;
            x8 = (int64_t)(v3_1);
            goto loc_a074a0;
        }
        loc_a07414:
        x0 = (int64_t)(g_data_0x2576920);
        x8 = (int64_t)(*(int64_t*)((char*)(g_data_0x2576920) + 0x20));
        if (*(int64_t*)((char*)(x0) + 0x20) != 0) {
            if (x8 == x0) goto loc_a07520;
            auto vcall_6_1 = x8->vfunc_2();
            *(int64_t*)((char*)(sret_x8) + 0x20) = vcall_6_1;
            x0 = (int64_t)(vcall_6_1);
            goto loc_a07514;
        }
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        loc_a07514:
        return x0;
        loc_a07444:
        if (*(int64_t*)((char*)(x0) + 0x10) != *(int64_t*)((char*)(x0) + 0x18)) {
            auto v8_1 = &vtable_std_function_func_BuildSecondaryComparator_CalendarOrderingConfig_const_17_std_allocator_BuildSecondaryComparator_CalendarOrderingConfig_const_17_bool_CalendarDefinition_CalendarDefinition;
            x8 = (int64_t)(v8_1);
            loc_a074a0:
            *(int64_t*)(sret_x8) = (x8 + 16);
            *(int64_t*)((char*)(sret_x8) + 0x8) = x0;
            goto loc_a07510;
        }
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0xc));
        x9 = (int64_t)(g_data_0xa07bb4);
        x10 = (int64_t)(g_data_0xa07b2c);
        loc_a074f8:
        auto v18_1 = &vtable_std_function_func_bool_CalendarDefinition_CalendarDefinition_std_allocator_bool_CalendarDefinition_CalendarDefinition_bool_CalendarDefinition_CalendarDefinition;
        *(int64_t*)(sret_x8) = (v18_1 + 16);
        *(int64_t*)((char*)(sret_x8) + 0x8) = ((((int32_t)x8) == 0) ? x10 : x9);
        loc_a07510:
        *(int64_t*)((char*)(sret_x8) + 0x20) = sret_x8;
        goto loc_a07514;
        loc_a0745c:
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0xc));
        x9 = (int64_t)(g_data_0xa07c50);
        x10 = (int64_t)(g_data_0xa07c3c);
        goto loc_a074f8;
        loc_a07474:
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0xc));
        x9 = (int64_t)(g_data_0xa07c78);
        x10 = (int64_t)(g_data_0xa07c64);
        goto loc_a074f8;
        loc_a0748c:
        if (*(int64_t*)((char*)(x0) + 0x40) != *(int64_t*)((char*)(x0) + 0x48)) {
            auto v12_1 = &vtable_std_function_func_BuildSecondaryComparator_CalendarOrderingConfig_const_24_std_allocator_BuildSecondaryComparator_CalendarOrderingConfig_const_24_bool_CalendarDefinition_CalendarDefinition;
            x8 = (int64_t)(v12_1);
            goto loc_a074a0;
        }
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0xc));
        x9 = (int64_t)(g_data_0xa07ca0);
        x10 = (int64_t)(g_data_0xa07c8c);
        goto loc_a074f8;
        loc_a074ac:
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0xc));
        x9 = (int64_t)(g_data_0xa07b18);
        x10 = (int64_t)(g_data_0xa07b04);
        goto loc_a074f8;
        loc_a07520:
        *(int64_t*)((char*)(sret_x8) + 0x20) = sret_x8;
        return x0->vfunc_3(sret_x8);
        // 0xa073c8..0xa0753c: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // helper @ 0xa07b04 (20 bytes, 5 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a07b04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) < ((int32_t)(*(int32_t*)((char*)(arg1) + 0x18))));
        // 0xa07b04..0xa07b18: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa07b18 (20 bytes, 5 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a07b18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) > ((int32_t)(*(int32_t*)((char*)(arg1) + 0x18))));
        // 0xa07b18..0xa07b2c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa07b2c (136 bytes, 34 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a07b2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((arg1 + 0x38)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg1 + 0x38))) >> 1) : *(int64_t*)((char*)((arg1 + 0x38)) + 0x8));
        auto v0_2 = (((((int32_t)(*(uint8_t*)((arg0 + 0x38)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 0x38))) >> 1) : *(int64_t*)((char*)((arg0 + 0x38)) + 0x8));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((arg0 + 0x38));
        x9 = (int64_t)((arg1 + 0x38));
        x10 = (int64_t)(*(uint8_t*)((arg1 + 0x38)));
        x11 = (int64_t)(*(uint8_t*)((arg0 + 0x38)));
        x19 = (int64_t)(v0_1);
        x20 = (int64_t)(v0_2);
        if ((((uint64_t)(x19) < (uint64_t)(x20)) ? x19 : x20) != 0) {
            auto call_1_1 = memcmp@plt((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x48) : (x8 + 1)), (((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x48) : (x9 + 1)));
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) != 0) {
                loc_a07ba4:
                return ((uint32_t)(((int32_t)x0)) >> 31);
            }
        }
        x0 = (int64_t)((((uint64_t)(x20) >= (uint64_t)(x19)) ? ((int32_t)(((uint64_t)(x19) < (uint64_t)(x20)))) : (~0)));
        goto loc_a07ba4;
        // 0xa07b2c..0xa07bb4: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xa07bb4 (136 bytes, 34 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a07bb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((arg0 + 0x38)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 0x38))) >> 1) : *(int64_t*)((char*)((arg0 + 0x38)) + 0x8));
        auto v0_2 = (((((int32_t)(*(uint8_t*)((arg1 + 0x38)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg1 + 0x38))) >> 1) : *(int64_t*)((char*)((arg1 + 0x38)) + 0x8));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((arg0 + 0x38));
        x9 = (int64_t)(*(uint8_t*)((arg0 + 0x38)));
        x10 = (int64_t)((arg1 + 0x38));
        x11 = (int64_t)(*(uint8_t*)((arg1 + 0x38)));
        x19 = (int64_t)(v0_1);
        x20 = (int64_t)(v0_2);
        if ((((uint64_t)(x19) < (uint64_t)(x20)) ? x19 : x20) != 0) {
            auto call_1_1 = memcmp@plt((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x48) : (x10 + 1)), (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x48) : (x8 + 1)));
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) != 0) {
                loc_a07c2c:
                return ((uint32_t)(((int32_t)x0)) >> 31);
            }
        }
        x0 = (int64_t)((((uint64_t)(x20) >= (uint64_t)(x19)) ? ((int32_t)(((uint64_t)(x19) < (uint64_t)(x20)))) : (~0)));
        goto loc_a07c2c;
        // 0xa07bb4..0xa07c3c: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xa07c3c (20 bytes, 5 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a07c3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)(*(int64_t*)(arg0)) < (uint64_t)(*(int64_t*)(arg1)));
        // 0xa07c3c..0xa07c50: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa07c50 (20 bytes, 5 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a07c50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)(*(int64_t*)(arg0)) > (uint64_t)(*(int64_t*)(arg1)));
        // 0xa07c50..0xa07c64: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa07c64 (20 bytes, 5 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a07c64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x8)) < (uint64_t)(*(int64_t*)((char*)(arg1) + 0x8)));
        // 0xa07c64..0xa07c78: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa07c78 (20 bytes, 5 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a07c78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x8)) > (uint64_t)(*(int64_t*)((char*)(arg1) + 0x8)));
        // 0xa07c78..0xa07c8c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa07c8c (20 bytes, 5 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a07c8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) < ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10))));
        // 0xa07c8c..0xa07ca0: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa07ca0 (20 bytes, 5 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a07ca0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) > ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10))));
        // 0xa07ca0..0xa07cb4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa07cb4 (980 bytes, 245 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a07cb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(arg5);
        x23 = (int64_t)(arg4);
        x24 = (int64_t)(arg3);
        if ((uint64_t)(x24) < (uint64_t)(2)) {
            loc_a07d00: // loop header
            return x0;
        }
        if ((nzcv & 4u) != 0u) {
            local_8 = (int64_t)(*(int64_t*)(arg0));
            local_10 = (int64_t)(*(int64_t*)((char*)(arg1) - 0x8));
            x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
            if (x0 == 0) goto loc_a08058;
            auto vcall_5_1 = x0->vfunc_6(&local_10, &local_8);
            x0 = (int64_t)(vcall_5_1);
            if (((x0) & 1) == 0) goto loc_a07d00;
            *(int64_t*)(arg0) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = *(int64_t*)(arg0);
            goto loc_a07d00;
        }
        if (arg3 <= 128) {
            if (arg0 == arg1) goto loc_a07d00;
            x22 = (int64_t)((arg0 + 8));
            if (x22 == arg1) goto loc_a07d00;
            x23 = 0;
            do {
                x24 = (int64_t)(*(int64_t*)(x22));
                if (x22 != arg0) {
                    x25 = (int64_t)(x23);
                    do {
                        local_8 = (int64_t)(*(int64_t*)((char*)(arg0) + x25));
                        local_10 = (int64_t)(x24);
                        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
                        if (x0 == 0) goto loc_a08058;
                        auto vcall_14_1 = x0->vfunc_6(&local_10, &local_8);
                        x0 = (int64_t)(vcall_14_1);
                        if (((x0) & 1) == 0) goto loc_a07dec;
                        *(int64_t*)((char*)((arg0 + x25)) + 0x8) = *(int64_t*)((arg0 + x25));
                        x25 = (int64_t)((x25 - 8));
                    } while (x25 != -8);
                }
                x8 = (int64_t)(arg0);
                loc_a07df4:
                *(int64_t*)(x8) = x24;
                x22 = (int64_t)((x22 + 8));
                x23 = (int64_t)((x23 + 8));
            } while (x22 != arg1);
            goto loc_a07d00;
        }
        x0 = (int64_t)(arg0);
        x1 = (int64_t)((arg0 + (((uint64_t)(arg3) >> 1) << 3)));
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(((uint64_t)(arg3) >> 1));
        x4 = (int64_t)(arg4);
        x25 = (int64_t)(((uint64_t)(arg3) >> 1));
        x26 = (int64_t)((arg0 + (((uint64_t)(arg3) >> 1) << 3)));
        if (arg3 > arg5) {
            sub_a07cb4(x0, x1, x2, x3, x4, arg5);
            sub_a07cb4(x26, arg1, arg2, (arg3 - x25), arg4, arg5);
            auto call_21_3 = sub_a083b8(arg0, x26, arg1, arg2, x25, (arg3 - x25), arg4);
            x0 = (int64_t)(call_21_3);
            goto loc_a07d00;
        }
        sub_a08088();
        auto call_22_2 = sub_a08088(x26, arg1, arg2, (arg3 - x25), (arg4 + (x25 << 3)));
        x0 = (int64_t)(call_22_2);
        x21 = (int64_t)((arg4 + (arg3 << 3)));
        x22 = (int64_t)((arg4 + (x25 << 3)));
        x26 = (int64_t)(arg4);
        x28 = (int64_t)((arg4 + (x25 << 3)));
        loc_a07eac: // loop header
        if (x28 != x21) {
            local_8 = (int64_t)(*(int64_t*)(x26));
            local_10 = (int64_t)(*(int64_t*)(x28));
            x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
            if (x0 == 0) goto loc_a08058;
            auto vcall_25_1 = x0->vfunc_6(&local_10, &local_8);
            x0 = (int64_t)(vcall_25_1);
            if (((x0) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)(x28));
                x28 = (int64_t)((x28 + 0x8));
            } else {
                x8 = (int64_t)(*(int64_t*)(x26));
                x26 = (int64_t)((x26 + 0x8));
            }
            *(int64_t*)(x19) = x8;
            x19 = (int64_t)((x19 + 0x8));
            if (x26 != x22) goto loc_a07eac;
            if (x28 == x21) goto loc_a07d00;
            x8 = (int64_t)((((arg4 + (arg3 << 3)) - 8) - x28));
            x9 = (int64_t)((((uint64_t)((((arg4 + (arg3 << 3)) - 8) - x28)) >> 3) + 1));
            if ((uint64_t)((((uint64_t)(x8) >> 3) + 1)) >= (uint64_t)(4)) goto loc_a07f7c;
            x8 = (int64_t)(x28);
            goto loc_a08044;
        }
        if (x26 == x22) goto loc_a07d00;
        x8 = (int64_t)((((arg4 + (x25 << 3)) - 8) - x26));
        x9 = (int64_t)((((uint64_t)((((arg4 + (x25 << 3)) - 8) - x26)) >> 3) + 1));
        if ((uint64_t)((((uint64_t)(x8) >> 3) + 1)) < (uint64_t)(4)) {
            x8 = (int64_t)(x26);
        } else {
            x8 = (int64_t)((x8 & 0xfffffffffffffff8));
            if ((uint64_t)(x19) < (uint64_t)(((x26 + x8) + 8))) {
                if ((uint64_t)(x26) < (uint64_t)(((x19 + x8) + 8))) {
                    x8 = (int64_t)(x26);
                    goto loc_a07fec;
                }
            }
            x8 = (int64_t)((x26 + ((x9 & 0x3ffffffffffffffc) << 3)));
            x10 = (int64_t)((x9 & 0x3ffffffffffffffc));
            x11 = 0;
            x12 = (int64_t)((x19 + ((x9 << 3) & 0xffffffffffffffe0)));
            x13 = (int64_t)((x9 & 0x3ffffffffffffffc));
            do {
                *(__int128*)((x19 + x11)) = *(__int128*)((x26 + x11));
                *(__int128*)((char*)((x19 + x11)) + 0x10) = *(__int128*)((char*)((x26 + x11)) + 0x10);
                x11 = (int64_t)((x11 + 32));
                x13 = (int64_t)((x13 - 4));
            } while (x13 != 0);
            x19 = (int64_t)(x12);
            if (x9 == x10) goto loc_a07d00;
        }
        loc_a07fec: // loop header
        *(int64_t*)(x19) = *(int64_t*)(x8);
        x8 = (int64_t)((x8 + 0x8));
        x19 = (int64_t)((x19 + 0x8));
        if (x22 != x8) goto loc_a07fec;
        goto loc_a07d00;
        loc_a07dec:
        x8 = (int64_t)(((arg0 + x25) + 8));
        goto loc_a07df4;
        loc_a07f7c:
        x8 = (int64_t)((x8 & 0xfffffffffffffff8));
        if ((uint64_t)(x19) < (uint64_t)(((x28 + x8) + 8))) {
            if ((uint64_t)(x28) < (uint64_t)(((x19 + x8) + 8))) {
                x8 = (int64_t)(x28);
                goto loc_a08044;
            }
        }
        x8 = (int64_t)((x28 + ((x9 & 0x3ffffffffffffffc) << 3)));
        x10 = (int64_t)((x9 & 0x3ffffffffffffffc));
        x11 = 0;
        x12 = (int64_t)((x19 + ((x9 << 3) & 0xffffffffffffffe0)));
        x13 = (int64_t)((x9 & 0x3ffffffffffffffc));
        do {
            *(__int128*)((x19 + x11)) = *(__int128*)((x28 + x11));
            *(__int128*)((char*)((x19 + x11)) + 0x10) = *(__int128*)((char*)((x28 + x11)) + 0x10);
            x11 = (int64_t)((x11 + 32));
            x13 = (int64_t)((x13 - 4));
        } while (x13 != 0);
        x19 = (int64_t)(x12);
        if (x9 == x10) goto loc_a07d00;
        loc_a08044: // loop header
        *(int64_t*)(x19) = *(int64_t*)(x8);
        x8 = (int64_t)((x8 + 0x8));
        x19 = (int64_t)((x19 + 0x8));
        if (x21 != x8) goto loc_a08044;
        goto loc_a07d00;
        loc_a08058:
        auto call_51_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_51_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_51_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0xa07cb4..0xa08088: 245 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 53 basic blocks (0 unwind)
    }

    // helper @ 0xa08088 (816 bytes, 204 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a08088(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x21 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg4);
        x25 = (int64_t)(arg3);
        if (x25 != 0) {
            if (arg3 != 2) {
                if (arg3 != 1) goto loc_a08148;
                *(int64_t*)(arg4) = *(int64_t*)(arg0);
                goto loc_a08358;
            }
            local_18 = (int64_t)(*(int64_t*)(arg0));
            local_20 = (int64_t)(*(int64_t*)((char*)(arg1) - 0x8));
            x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
            x21 = (int64_t)((arg1 - 8));
            if (x0 == 0) goto loc_a08388;
            auto vcall_5_1 = x0->vfunc_6(&local_20, &local_18);
            *(int64_t*)(arg4) = *(int64_t*)(((((vcall_5_1) & 1) != 0) ? x21 : arg0));
            *(int64_t*)((char*)(arg4) + 0x8) = *(int64_t*)(*(int64_t*)(((((vcall_5_1) & 1) != 0) ? &local_10 : &local_8)));
            x0 = (int64_t)(vcall_5_1);
        }
        loc_a08358:
        return x0;
        loc_a08148:
        if (arg3 <= 8) {
            auto call_7_1 = sub_a08844(arg0, arg1, arg4, arg2);
            x0 = (int64_t)(call_7_1);
        } else {
            sub_a07cb4(arg0, (arg0 + (((uint64_t)(arg3) >> 1) << 3)), arg2, ((uint64_t)(arg3) >> 1), arg4, ((uint64_t)(arg3) >> 1));
            auto call_8_2 = sub_a07cb4((arg0 + (((uint64_t)(arg3) >> 1) << 3)), arg1, arg2, (arg3 - ((uint64_t)(arg3) >> 1)), (arg4 + (((uint64_t)(arg3) >> 1) << 3)), (arg3 - ((uint64_t)(arg3) >> 1)));
            x0 = (int64_t)(call_8_2);
            x21 = (int64_t)((arg0 + (((uint64_t)(arg3) >> 1) << 3)));
            x24 = (int64_t)(((uint64_t)(arg3) >> 1));
            if (x24 != 0) {
                x25 = (int64_t)(arg0);
                x27 = (int64_t)(x21);
                do {
                    if (x27 == arg1) goto loc_a08234;
                    local_18 = (int64_t)(*(int64_t*)(x25));
                    local_20 = (int64_t)(*(int64_t*)(x27));
                    x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
                    if (x0 == 0) goto loc_a08388;
                    auto vcall_12_1 = x0->vfunc_6(&local_20, &local_18);
                    x0 = (int64_t)(vcall_12_1);
                    if (((x0) & 1) != 0) {
                        x8 = (int64_t)(*(int64_t*)(x27));
                        x27 = (int64_t)((x27 + 0x8));
                    } else {
                        x8 = (int64_t)(*(int64_t*)(x25));
                        x25 = (int64_t)((x25 + 0x8));
                    }
                    *(int64_t*)(x19) = x8;
                    x19 = (int64_t)((x19 + 0x8));
                } while (x25 != x21);
                goto loc_a0820c;
            }
            x27 = (int64_t)(x21);
            loc_a0820c:
            if (x27 != arg1) {
                x8 = (int64_t)(((arg1 - 8) - x27));
                x9 = (int64_t)((((uint64_t)(((arg1 - 8) - x27)) >> 3) + 1));
                if ((uint64_t)((((uint64_t)(x8) >> 3) + 1)) < (uint64_t)(4)) {
                    x8 = (int64_t)(x19);
                } else {
                    x8 = (int64_t)(((x8 & 0xfffffffffffffff8) + 8));
                    if ((uint64_t)(x19) < (uint64_t)((x27 + x8))) {
                        if ((uint64_t)(x27) < (uint64_t)((x19 + x8))) {
                            x8 = (int64_t)(x19);
                            goto loc_a082c4;
                        }
                    }
                    x8 = (int64_t)((x19 + ((x9 & 0x3ffffffffffffffc) << 3)));
                    x10 = (int64_t)((x9 & 0x3ffffffffffffffc));
                    x11 = (int64_t)((x27 + 16));
                    x12 = (int64_t)((x19 + 16));
                    x13 = (int64_t)((x9 & 0x3ffffffffffffffc));
                    x27 = (int64_t)((x27 + ((x9 & 0x3ffffffffffffffc) << 3)));
                    do {
                        *(__int128*)((char*)(x12) - 0x10) = *(__int128*)((char*)(x11) - 0x10);
                        *(__int128*)(x12) = *(__int128*)(x11);
                        x11 = (int64_t)((x11 + 32));
                        x12 = (int64_t)((x12 + 32));
                        x13 = (int64_t)((x13 - 4));
                    } while (x13 != 0);
                    if (x9 == x10) goto loc_a08358;
                }
                loc_a082c4: // loop header
                *(int64_t*)(x8) = *(int64_t*)(x27);
                x8 = (int64_t)((x8 + 0x8));
                x27 = (int64_t)((x27 + 0x8));
                if (arg1 != x27) goto loc_a082c4;
            }
        }
        goto loc_a08358;
        loc_a08234:
        if (x25 != x21) {
            x8 = (int64_t)((((arg0 + (x24 << 3)) - 8) - x25));
            x9 = (int64_t)((((uint64_t)((((arg0 + (x24 << 3)) - 8) - x25)) >> 3) + 1));
            if ((uint64_t)((((uint64_t)(x8) >> 3) + 1)) < (uint64_t)(4)) {
                x8 = (int64_t)(x25);
            } else {
                x8 = (int64_t)((x8 & 0xfffffffffffffff8));
                if ((uint64_t)(x19) < (uint64_t)(((x25 + x8) + 8))) {
                    if ((uint64_t)(x25) < (uint64_t)(((x19 + x8) + 8))) {
                        x8 = (int64_t)(x25);
                        goto loc_a08348;
                    }
                }
                x8 = (int64_t)((x25 + ((x9 & 0x3ffffffffffffffc) << 3)));
                x10 = (int64_t)((x9 & 0x3ffffffffffffffc));
                x11 = 0;
                x12 = (int64_t)((x19 + ((x9 << 3) & 0xffffffffffffffe0)));
                x13 = (int64_t)((x9 & 0x3ffffffffffffffc));
                do {
                    *(__int128*)((x19 + x11)) = *(__int128*)((x25 + x11));
                    *(__int128*)((char*)((x19 + x11)) + 0x10) = *(__int128*)((char*)((x25 + x11)) + 0x10);
                    x11 = (int64_t)((x11 + 32));
                    x13 = (int64_t)((x13 - 4));
                } while (x13 != 0);
                x19 = (int64_t)(x12);
                if (x9 == x10) goto loc_a08358;
            }
            loc_a08348: // loop header
            *(int64_t*)(x19) = *(int64_t*)(x8);
            x8 = (int64_t)((x8 + 0x8));
            x19 = (int64_t)((x19 + 0x8));
            if (x21 != x8) goto loc_a08348;
        }
        goto loc_a08358;
        loc_a08388:
        auto call_41_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_41_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_41_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0xa08088..0xa083b8: 204 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 43 basic blocks (0 unwind)
    }

    // helper @ 0xa083b8 (1164 bytes, 291 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a083b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x4 = 0, x5 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x17 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(__tp_idr_el0());
        x22 = (int64_t)(arg0);
        x23 = (int64_t)(arg4);
        x24 = (int64_t)(arg5);
        x25 = (int64_t)(arg2);
        x26 = (int64_t)(arg1);
        x27 = (int64_t)(arg7);
        x28 = (int64_t)(arg6);
        if (x24 != 0) {
            loc_a08408: // loop header
            if (x24 > x27) {
                if (x23 > x27) {
                    if (x23 == 0) goto loc_a087d0;
                    x21 = (int64_t)((-x23));
                    loc_a08420: // loop header
                    local_48 = (int64_t)(*(int64_t*)(x22));
                    local_50 = (int64_t)(*(int64_t*)(x26));
                    x0 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
                    if (x0 == 0) goto loc_a08814;
                    auto vcall_6_1 = x0->vfunc_6(&local_50, &local_48);
                    x0 = (int64_t)(vcall_6_1);
                    if (((x0) & 1) == 0) {
                        x21 = (int64_t)((x21 + 1));
                        x22 = (int64_t)((x22 + 8));
                        if (x21 != 0) goto loc_a08420;
                        goto loc_a087d0;
                    }
                    x8 = (int64_t)((-x21));
                    if (x8 < x24) {
                        local_10 = (int64_t)(((int64_t)(((x24 >= 0) ? x24 : (x24 + 1))) >> 1));
                        x8 = (int64_t)((x26 - x22));
                        x25 = (int64_t)((x26 + (((int64_t)(((x24 >= 0) ? x24 : (x24 + 1))) >> 1) << 3)));
                        if (x8 == 0) goto loc_a0857c;
                        x19 = (int64_t)(x22);
                        x23 = (int64_t)(((int64_t)(x8) >> 3));
                        do {
                            local_48 = (int64_t)(*(int64_t*)((x19 + (((int64_t)(((x23 >= 0) ? x23 : (x23 + 1))) >> 1) << 3))));
                            local_50 = (int64_t)(*(int64_t*)(x25));
                            x0 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
                            x27 = (int64_t)((x19 + (((int64_t)(((x23 >= 0) ? x23 : (x23 + 1))) >> 1) << 3)));
                            x28 = (int64_t)(((int64_t)(((x23 >= 0) ? x23 : (x23 + 1))) >> 1));
                            if (x0 == 0) goto loc_a08814;
                            auto vcall_13_1 = x0->vfunc_6(&local_50, &local_48);
                            x19 = (int64_t)(((((vcall_13_1) & 1) != 0) ? x19 : (x27 + 8)));
                            x23 = (int64_t)(((((vcall_13_1) & 1) != 0) ? x28 : ((x23 - 1) - x28)));
                        } while (x23 != 0);
                        goto loc_a08580;
                    }
                    if (x21 == -1) goto loc_a08800;
                    local_10 = (int64_t)(((int64_t)(((x8 >= 0) ? x8 : (x8 + 1))) >> 1));
                    int64_t prev_x8_16 = x8;
                    x8 = (int64_t)((x25 - x26));
                    x19 = (int64_t)((x22 + (((int64_t)(((prev_x8_16 >= 0) ? prev_x8_16 : (prev_x8_16 + 1))) >> 1) << 3)));
                    if (x8 != 0) {
                        x23 = (int64_t)(((int64_t)(x8) >> 3));
                        x25 = (int64_t)(x26);
                        do {
                            local_48 = (int64_t)(*(int64_t*)(x19));
                            local_50 = (int64_t)(*(int64_t*)((x25 + (((int64_t)(((x23 >= 0) ? x23 : (x23 + 1))) >> 1) << 3))));
                            x0 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
                            x27 = (int64_t)(((int64_t)(((x23 >= 0) ? x23 : (x23 + 1))) >> 1));
                            x28 = (int64_t)((x25 + (((int64_t)(((x23 >= 0) ? x23 : (x23 + 1))) >> 1) << 3)));
                            if (x0 == 0) goto loc_a08814;
                            auto vcall_19_1 = x0->vfunc_6(&local_50, &local_48);
                            x23 = (int64_t)(((((vcall_19_1) & 1) != 0) ? ((x23 - 1) - x27) : x27));
                            x25 = (int64_t)(((((vcall_19_1) & 1) != 0) ? (x28 + 8) : x25));
                        } while (x23 != 0);
                        goto loc_a08598;
                    }
                    x25 = (int64_t)(x26);
                    loc_a08598:
                    x4 = (int64_t)(local_10);
                    x5 = (int64_t)(((int64_t)((x25 - x26)) >> 3));
                    loc_a085a8:
                    x17 = (int64_t)((x24 - x5));
                    x23 = (int64_t)(((-x4) - x21));
                    if (x19 != x26) {
                        if (x26 != x25) {
                            if ((x19 + 8) == x26) goto loc_a08628;
                            if ((x26 + 8) == x25) goto loc_a08664;
                            x8 = (int64_t)(((int64_t)((x25 - x26)) >> 3));
                            x9 = (int64_t)(((int64_t)((x26 - x19)) >> 3));
                            if (x9 != x8) goto loc_a086a4;
                            x8 = (int64_t)(x26);
                            do {
                                *(int64_t*)(x19) = *(int64_t*)(x8);
                                *(int64_t*)(x8) = *(int64_t*)(x19);
                                x8 = (int64_t)((x8 + 0x8));
                                x19 = (int64_t)((x19 + 0x8));
                            } while (x26 != x19);
                            x25 = (int64_t)(x26);
                            goto loc_a08714;
                        }
                        x25 = (int64_t)(x19);
                    }
                    loc_a08714:
                    if ((x4 + x5) < ((x24 + ((-x5) - x4)) - x21)) {
                        auto call_49_1 = sub_a083b8(x22, local_40, x25, arg3, x4, x5, x28);
                        x0 = (int64_t)(call_49_1);
                        x8 = (int64_t)(&local_38);
                        x9 = (int64_t)(x17);
                        x22 = (int64_t)(x25);
                    } else {
                        auto call_50_1 = sub_a083b8(x25, local_38, local_18, arg3, x23, x17, x28);
                        x0 = (int64_t)(call_50_1);
                        x8 = (int64_t)(&local_40);
                        x9 = (int64_t)(x5);
                        x23 = (int64_t)(x4);
                    }
                    x24 = (int64_t)(x9);
                    x26 = (int64_t)(*(int64_t*)(x8));
                    if (x24 != 0) goto loc_a08408;
                    goto loc_a087d0;
                }
            }
            auto call_53_1 = sub_a089c0(x22, x26, x25, arg3, x23, x24, x28);
            x0 = (int64_t)(call_53_1);
        }
        loc_a087d0: // loop header
        return x0;
        loc_a0857c:
        x19 = (int64_t)(x22);
        loc_a08580:
        x4 = (int64_t)(((int64_t)((x19 - x22)) >> 3));
        x5 = (int64_t)(local_10);
        goto loc_a085a8;
        loc_a08628:
        bool cond_34 = ((x25 - x26) == 0);
        x25 = (int64_t)(((int64_t)((x25 - x26)) >> 3));
        x27 = (int64_t)(*(int64_t*)(x19));
        if (!cond_34) {
            local_8 = (int64_t)(x17);
            local_10 = (int64_t)(x5);
            memmove@plt(x19, x26);
            x5 = (int64_t)(local_10);
            x17 = (int64_t)(local_8);
        }
        *(int64_t*)((x19 + (x25 << 3))) = x27;
        x25 = (int64_t)((x19 + (x25 << 3)));
        goto loc_a08714;
        loc_a08664:
        x2 = (int64_t)(((x25 - 0x8) - x19));
        x9 = (int64_t)(*(int64_t*)((x25 - 0x8)));
        if (x2 != 0) {
            local_8 = (int64_t)(x17);
            local_10 = (int64_t)(x5);
            local_0 = (int64_t)(x9);
            memmove@plt((x25 - x2), x19);
            x5 = (int64_t)(local_10);
            x9 = (int64_t)(local_0);
            x17 = (int64_t)(local_8);
            x25 = (int64_t)((x25 - x2));
        }
        *(int64_t*)(x19) = x9;
        goto loc_a08714;
        loc_a086a4:
        x10 = (int64_t)(x9);
        x11 = (int64_t)(x8);
        do {
            bool cond_41 = ((x10 - (((int64_t)(x10) / (int64_t)(x11)) * x11)) != 0);
            int64_t prev_x10_41 = x10;
            x10 = (int64_t)(x11);
            x11 = (int64_t)((prev_x10_41 - (((int64_t)(prev_x10_41) / (int64_t)(x11)) * x11)));
        } while (cond_41);
        if (x10 != 0) {
            x10 = (int64_t)((x19 + (x10 << 3)));
            do {
                int64_t prev_x10_44 = x10;
                x10 = (int64_t)((x10 - 0x8));
                x11 = (int64_t)(*(int64_t*)((prev_x10_44 - 0x8)));
                x13 = (int64_t)((prev_x10_44 - 0x8));
                x14 = (int64_t)(((prev_x10_44 - 0x8) + (x9 << 3)));
                do {
                    auto v45_1 = (((x9 - ((int64_t)((x25 - x14)) >> 3)) < 0) ? (x14 + (x9 << 3)) : (x19 + ((x9 - ((int64_t)((x25 - x14)) >> 3)) << 3)));
                    *(int64_t*)(x13) = *(int64_t*)(x14);
                    x12 = (int64_t)(x14);
                    x13 = (int64_t)(x14);
                    x14 = (int64_t)(v45_1);
                } while (x14 != x10);
                *(int64_t*)(x12) = x11;
            } while (x10 != x19);
        }
        x25 = (int64_t)((x19 + (x8 << 3)));
        goto loc_a08714;
        loc_a08800:
        *(int64_t*)(x22) = *(int64_t*)(x26);
        *(int64_t*)(x26) = *(int64_t*)(x22);
        goto loc_a087d0;
        loc_a08814:
        auto call_57_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_57_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_57_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0xa083b8..0xa08844: 291 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 27 stack-frame save/restore/adjust; 59 basic blocks (0 unwind)
    }

    // helper @ 0xa08844 (380 bytes, 95 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a08844(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x22 = (int64_t)(arg0);
        if (x0 != arg1) {
            *(int64_t*)(arg2) = *(int64_t*)(arg0);
            x8 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((arg0 + 0x8));
            if (x22 != arg1) {
                local_8 = (int64_t)(x8);
                local_10 = (int64_t)(*(int64_t*)(x22));
                x0 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
                if (x0 != 0) {
                    x24 = 0;
                    x26 = (int64_t)(arg2);
                    do {
                        auto vcall_4_1 = x0->vfunc_6(&local_10, &local_8);
                        x0 = (int64_t)(vcall_4_1);
                        x8 = (int64_t)((x26 + 8));
                        x25 = (int64_t)((x26 + 8));
                        if (((x0) & 1) != 0) {
                            *(int64_t*)((char*)(x26) + 0x8) = *(int64_t*)(x26);
                            x8 = (int64_t)(arg2);
                            if (x26 != x8) {
                                x26 = (int64_t)(x24);
                                loc_a088e8: // loop header
                                local_8 = (int64_t)(*(int64_t*)((char*)((arg2 + x26)) - 0x8));
                                local_10 = (int64_t)(*(int64_t*)(x22));
                                x0 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
                                x27 = (int64_t)((arg2 + x26));
                                if (x0 == 0) goto loc_a08960;
                                auto vcall_8_1 = x0->vfunc_6(&local_10, &local_8);
                                x0 = (int64_t)(vcall_8_1);
                                if (((x0) & 1) != 0) {
                                    *(int64_t*)((char*)(arg2) + x26) = *(int64_t*)((char*)(x27) - 0x8);
                                    x26 = (int64_t)((x26 - 8));
                                    if (x26 != 0) goto loc_a088e8;
                                    x8 = (int64_t)(arg2);
                                    goto loc_a08934;
                                }
                                x8 = (int64_t)((arg2 + x26));
                            }
                        }
                        loc_a08934:
                        *(int64_t*)(x8) = *(int64_t*)(x22);
                        x22 = (int64_t)((x22 + 0x8));
                        if (x22 == arg1) goto loc_a0898c;
                        local_8 = (int64_t)(*(int64_t*)(x25));
                        local_10 = (int64_t)(*(int64_t*)(x22));
                        x0 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
                        x24 = (int64_t)((x24 + 8));
                        x26 = (int64_t)(x25);
                    } while (x0 != 0);
                }
                loc_a08960:
                auto call_14_1 = __cxa_allocate_exception@plt(8);
                *(int64_t*)(call_14_1) = (vtable_for_std_bad_function_call + 16);
                __cxa_throw@plt(call_14_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
            }
        }
        loc_a0898c:
        return x0;
        // 0xa08844..0xa089c0: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0xa089c0 (1128 bytes, 282 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a089c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg6);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg1);
        if (arg4 > arg5) {
            if (arg1 == arg2) goto loc_a08ca4;
            x8 = (int64_t)((((uint64_t)(((arg2 - arg1) - 8)) >> 3) + 1));
            x9 = (int64_t)(arg6);
            x10 = (int64_t)(arg1);
            x11 = (int64_t)(((arg2 - arg1) - 8));
            if ((uint64_t)(x8) > (uint64_t)(3)) {
                x9 = (int64_t)(((x11 & 0xfffffffffffffff8) + 8));
                if ((uint64_t)((arg1 + x9)) > (uint64_t)(arg6)) {
                    bool cond_4 = ((uint64_t)(arg1) < (uint64_t)((arg6 + x9)));
                    x9 = (int64_t)(arg6);
                    x10 = (int64_t)(arg1);
                    if (cond_4) goto loc_a08a94;
                }
                x9 = (int64_t)((arg6 + ((x8 & 0x3ffffffffffffffc) << 3)));
                x10 = (int64_t)((arg1 + ((x8 & 0x3ffffffffffffffc) << 3)));
                x11 = (int64_t)((x8 & 0x3ffffffffffffffc));
                x12 = (int64_t)((arg1 + 16));
                x13 = (int64_t)((arg6 + 16));
                x14 = (int64_t)((x8 & 0x3ffffffffffffffc));
                do {
                    *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x12) - 0x10);
                    *(__int128*)(x13) = *(__int128*)(x12);
                    x12 = (int64_t)((x12 + 32));
                    x13 = (int64_t)((x13 + 32));
                    x14 = (int64_t)((x14 - 4));
                } while (x14 != 0);
                if (x8 == x11) goto loc_a08aa4;
            }
            loc_a08a94: // loop header
            *(int64_t*)(x9) = *(int64_t*)(x10);
            x9 = (int64_t)((x9 + 0x8));
            x10 = (int64_t)((x10 + 0x8));
            if (arg2 != x10) goto loc_a08a94;
            loc_a08aa4:
            x8 = (int64_t)((x8 << 3));
            if (x8 == 0) goto loc_a08ca4;
            x25 = (int64_t)((arg6 + x8));
            x26 = (int64_t)((arg6 + x8));
            do {
                if (x22 == arg0) goto loc_a08cd4;
                local_0 = (int64_t)(*(int64_t*)((x25 - 0x8)));
                local_8 = (int64_t)(*(int64_t*)((x22 - 0x8)));
                x0 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
                x25 = (int64_t)((x25 - 0x8));
                x27 = (int64_t)((x22 - 0x8));
                if (x0 == 0) goto loc_a08d98;
                auto vcall_13_1 = x0->vfunc_6(&local_8, sp);
                x0 = (int64_t)(vcall_13_1);
                if (((x0) & 1) != 0) {
                    x8 = (int64_t)(*(int64_t*)(x25));
                    x26 = (int64_t)(x25);
                } else {
                    x8 = (int64_t)(*(int64_t*)(x27));
                    x22 = (int64_t)(x27);
                    x25 = (int64_t)(x26);
                }
                *(int64_t*)((x20 - 0x8)) = x8;
                x20 = (int64_t)((x20 - 0x8));
            } while (x26 != arg6);
            goto loc_a08ca4;
        }
        x25 = (int64_t)(arg6);
        if (arg0 != arg1) {
            x8 = (int64_t)((((uint64_t)(((arg1 - arg0) - 8)) >> 3) + 1));
            x9 = (int64_t)(arg6);
            x10 = (int64_t)(arg0);
            x11 = (int64_t)(((arg1 - arg0) - 8));
            if ((uint64_t)(x8) > (uint64_t)(3)) {
                x9 = (int64_t)(((x11 & 0xfffffffffffffff8) + 8));
                if ((uint64_t)((arg0 + x9)) > (uint64_t)(arg6)) {
                    bool cond_21 = ((uint64_t)(arg0) < (uint64_t)((arg6 + x9)));
                    x9 = (int64_t)(arg6);
                    x10 = (int64_t)(arg0);
                    if (cond_21) goto loc_a08ba4;
                }
                x9 = (int64_t)((arg6 + ((x8 & 0x3ffffffffffffffc) << 3)));
                x10 = (int64_t)((arg0 + ((x8 & 0x3ffffffffffffffc) << 3)));
                x11 = (int64_t)((x8 & 0x3ffffffffffffffc));
                x12 = (int64_t)((arg0 + 16));
                x13 = (int64_t)((arg6 + 16));
                x14 = (int64_t)((x8 & 0x3ffffffffffffffc));
                do {
                    *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x12) - 0x10);
                    *(__int128*)(x13) = *(__int128*)(x12);
                    x12 = (int64_t)((x12 + 32));
                    x13 = (int64_t)((x13 + 32));
                    x14 = (int64_t)((x14 - 4));
                } while (x14 != 0);
                if (x8 == x11) goto loc_a08bb4;
            }
            loc_a08ba4: // loop header
            *(int64_t*)(x9) = *(int64_t*)(x10);
            x9 = (int64_t)((x9 + 0x8));
            x10 = (int64_t)((x10 + 0x8));
            if (arg1 != x10) goto loc_a08ba4;
            loc_a08bb4:
            x25 = (int64_t)((arg6 + (x8 << 3)));
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
        if (x0 != 0) {
            if (arg3 == x0) goto loc_a08c40;
            auto vcall_29_1 = x0->vfunc_2();
            local_30 = (int64_t)(vcall_29_1);
            if (x25 == arg6) goto loc_a08c78;
            loc_a08be0: // loop header
            if (x22 == arg2) goto loc_a08c64;
            local_0 = (int64_t)(*(int64_t*)(x19));
            local_8 = (int64_t)(*(int64_t*)(x22));
            x0 = (int64_t)(local_30);
            if (x0 == 0) goto loc_a08d6c;
            auto vcall_32_1 = x0->vfunc_6(&local_8, sp);
            if (((vcall_32_1) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)(x22));
                x22 = (int64_t)((x22 + 0x8));
            } else {
                x8 = (int64_t)(*(int64_t*)(x19));
                x19 = (int64_t)((x19 + 0x8));
            }
            *(int64_t*)(x21) = x8;
            x21 = (int64_t)((x21 + 0x8));
            if (x19 != x25) goto loc_a08be0;
            goto loc_a08c78;
        }
        local_30 = 0;
        if (x25 != arg6) goto loc_a08be0;
        loc_a08c78:
        x0 = (int64_t)(local_30);
        if (&local_10 != x0) {
            if (x0 == 0) goto loc_a08ca4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a08ca0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a08ca0:
        auto vcall_47_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_47_1);
        loc_a08ca4: // loop header
        return x0;
        loc_a08c40:
        local_30 = (int64_t)(&local_10);
        x0->vfunc_3(&local_10);
        if (x25 != arg6) goto loc_a08be0;
        goto loc_a08c78;
        loc_a08c64:
        if ((x25 - x19) != 0) {
            memmove@plt(x21, x19);
        }
        goto loc_a08c78;
        loc_a08cd4:
        x8 = (int64_t)(((uint64_t)(((x25 - 8) - arg6)) >> 3));
        x9 = (int64_t)(((x25 - 8) - arg6));
        x10 = (int64_t)((((uint64_t)(((x25 - 8) - arg6)) >> 3) + 1));
        if ((uint64_t)((x8 + 1)) >= (uint64_t)(4)) {
            x9 = (int64_t)(((~x9) & 0xfffffffffffffff8));
            if ((uint64_t)((x20 + x9)) >= (uint64_t)(x25)) goto loc_a08d28;
            if ((uint64_t)((x25 + x9)) >= (uint64_t)(x20)) goto loc_a08d28;
        }
        x8 = (int64_t)(x25);
        do {
            x9 = (int64_t)((x20 - 8));
            do {
                *(int64_t*)(x9) = *(int64_t*)((x8 - 0x8));
                x8 = (int64_t)((x8 - 0x8));
                x9 = (int64_t)((x9 - 0x8));
            } while (arg6 != x8);
            goto loc_a08ca4;
            loc_a08d28:
            int64_t prev_x8_57 = x8;
            x8 = (int64_t)((x25 + ((((x10 & 3) - 1) - x8) << 3)));
            x9 = (int64_t)((x10 & 3));
            int64_t prev_x10_57 = x10;
            x10 = (int64_t)((x10 - (x10 & 3)));
            x11 = (int64_t)((x20 - 16));
            x12 = (int64_t)((x25 - 16));
            x20 = (int64_t)((x20 + ((((prev_x10_57 & 3) - 1) - prev_x8_57) << 3)));
            do {
                *(__int128*)((char*)(x11) - 0x10) = *(__int128*)((char*)(x12) - 0x10);
                *(__int128*)(x11) = *(__int128*)(x12);
                x10 = (int64_t)((x10 - 4));
                x11 = (int64_t)((x11 - 32));
                x12 = (int64_t)((x12 - 32));
            } while (x10 != 0);
        } while (x9 != 0);
        goto loc_a08ca4;
        loc_a08d6c:
        auto call_61_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_61_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_61_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_a08d98:
        auto call_62_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_62_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_62_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0xa089c0..0xa08e28: 282 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 72 basic blocks (2 unwind)
    }

    // helper @ 0xc718d0 (4 bytes, 1 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c718d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc718d0..0xc718d4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc718d4 (4 bytes, 1 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c718d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc718d4..0xc718d8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc72fd4 (40 bytes, 10 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c72fd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0;
        x8 = (int64_t)(sret_x8);
        x9 = (int64_t)(arg0);
        x10 = (int64_t)(*(uint8_t*)((arg0 + 0x40)));
        if ((((int32_t)(*(uint8_t*)((x9 + 0x40)))) & 1) == 0) {
            if (((uint64_t)(x10) >> 1) == 0) goto loc_c72ff4;
            loc_c72fe8: // loop header
            return sub_5b3d24();
        }
        if (*(int64_t*)((char*)(x9) + 0x48) != 0) goto loc_c72fe8;
        loc_c72ff4:
        return RtWeakPtr_InitNull_0x14d90dc(x8);
        // 0xc72fd4..0xc72ffc: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xc72ffc (40 bytes, 10 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c72ffc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0;
        x8 = (int64_t)(sret_x8);
        x9 = (int64_t)(arg0);
        x10 = (int64_t)(*(uint8_t*)((arg0 + 0x58)));
        if ((((int32_t)(*(uint8_t*)((x9 + 0x58)))) & 1) == 0) {
            if (((uint64_t)(x10) >> 1) == 0) goto loc_c7301c;
            loc_c73010: // loop header
            return sub_5b3d24();
        }
        if (*(int64_t*)((char*)(x9) + 0x60) != 0) goto loc_c73010;
        loc_c7301c:
        return RtWeakPtr_InitNull_0x14d90dc(x8);
        // 0xc72ffc..0xc73024: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xc73024 (40 bytes, 10 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c73024(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0;
        x8 = (int64_t)(sret_x8);
        x9 = (int64_t)(arg0);
        x10 = (int64_t)(*(uint8_t*)((arg0 + 0x70)));
        if ((((int32_t)(*(uint8_t*)((x9 + 0x70)))) & 1) == 0) {
            if (((uint64_t)(x10) >> 1) == 0) goto loc_c73044;
            loc_c73038: // loop header
            return sub_5b3d24();
        }
        if (*(int64_t*)((char*)(x9) + 0x78) != 0) goto loc_c73038;
        loc_c73044:
        return RtWeakPtr_InitNull_0x14d90dc(x8);
        // 0xc73024..0xc7304c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xc7304c (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c7304c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_5b3d24((arg0 + 136));
        // 0xc7304c..0xc73054: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc73054 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c73054(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_5b3d24((arg0 + 160));
        // 0xc73054..0xc7305c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc7305c (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c7305c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_5b3d24((arg0 + 184));
        // 0xc7305c..0xc73064: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc7306c (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c7306c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_5b3d24((arg0 + 352));
        // 0xc7306c..0xc73074: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc73074 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c73074(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_5b3d24((arg0 + 376));
        // 0xc73074..0xc7307c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc7307c (300 bytes, 75 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c7307c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 4) {
            if (((int32_t)x1) != 2) goto loc_c7311c;
            x8 = (int64_t)((x0 + 448));
            if (sp == x8) goto loc_c7314c;
            auto v3_1 = (((((int32_t)(*(uint8_t*)((char*)(x0) + 0x1c0))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x1d0) : (x8 + 1));
            auto v3_2 = (((((int32_t)(*(uint8_t*)((char*)(x0) + 0x1c0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x0) + 0x1c0)) >> 1) : *(int64_t*)((char*)(x0) + 0x1c8));
            sub_5afa28(sp, v3_1, v3_2);
            goto loc_c7314c;
        }
        x8 = (int64_t)((x0 + 424));
        if (sp != x8) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(x0) + 0x1a8))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x1b8) : (x8 + 1));
            auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(x0) + 0x1a8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x0) + 0x1a8)) >> 1) : *(int64_t*)((char*)(x0) + 0x1b0));
            sub_5afa28(sp, v5_1, v5_2);
        }
        loc_c7314c:
        auto call_8_1 = sub_5b3d24(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_8_1);
        if (((local_0) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        loc_c7311c:
        x8 = (int64_t)((x0 + 400));
        if (sp != x8) {
            auto v7_1 = (((((int32_t)(*(uint8_t*)((char*)(x0) + 0x190))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x1a0) : (x8 + 1));
            auto v7_2 = (((((int32_t)(*(uint8_t*)((char*)(x0) + 0x190))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x0) + 0x190)) >> 1) : *(int64_t*)((char*)(x0) + 0x198));
            sub_5afa28(sp, v7_1, v7_2);
        }
        goto loc_c7314c;
        // 0xc7307c..0xc731a8: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xc73440 (44 bytes, 11 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c73440(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(sret_x8);
        if (((arg1) & 1) != 0) {
            return sub_153bb9c(x8, (x0 + 536));
        }
        if ((((int32_t)x2) & 1) != 0) {
            return sub_153bb9c(x8, (x0 + 520));
        }
        return sub_153bb9c(x8, (x0 + 504));
        // 0xc73440..0xc7346c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xc7346c (1228 bytes, 307 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c7346c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            local_50 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(x0);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_c73830;
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((&local_40 | 1));
                if (x19 != 0) goto loc_c73504;
                goto loc_c73514;
            }
            auto call_6_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_6_1);
            x22 = (int64_t)(((x19 + 16) & 0xfffffffffffffff0));
            loc_c73504:
            memcpy@plt(x21, x20, x19);
            loc_c73514:
            *(uint8_t*)((char*)(x21) + x19) = 0;
        }
        if (((((local_40) & 1) == 0) ? ((uint64_t)(local_40) >> 1) : local_48) == 0) {
            sub_5afa28(&local_40, "Default", 7);
        }
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_12_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_12_1) + 0x8) = 100;
            *(int64_t*)((char*)(x20) + 0xd8) = call_12_1;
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
        sub_14cfd1c(&local_40, /* sret_x8= */ &local_10);
        auto call_13_2 = sub_14d8788();
        auto call_13_3 = sub_14d8934(call_13_2, ((((local_10) & 1) == 0) ? (&local_10 | 4) : x22));
        local_28 = (int64_t)(((int32_t)(call_13_3)));
        auto call_13_4 = sub_14d8788();
        sub_14d89c4(call_13_4, local_28);
        auto call_13_6 = sub_14d8788();
        auto call_13_7 = sub_14d896c(call_13_6, local_28);
        sub_c73938(x19, 128, &local_28, /* sret_x8= */ &local_38);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_38);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        auto call_17_3 = sub_14d8788();
        sub_14d89ec(call_17_3, local_28);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if (x19 != 0) {
            if (((local_40) & 1) != 0) {
                loc_c736b8: // loop header
                operator_delete@plt(local_50);
            }
            loc_c736c0: // loop header
            return x19;
        }
        x19 = (int64_t)(*(int64_t*)((char*)(x20) + 0xd8));
        if (x19 == 0) {
            auto call_25_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x20) + 0xd8) = call_25_1;
            *(int32_t*)((char*)(call_25_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_25_1) + 0x88) = 0;
            *(int64_t*)(call_25_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_25_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_25_1 + 0x80)) = 0;
            memset@plt((call_25_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_25_1) + 0x78) = (call_25_1 + 0x80);
            *(int64_t*)((call_25_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_25_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_25_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_25_1) + 0x90) = (call_25_1 + 0x98);
            *(int32_t*)((char*)(call_25_1) + 0xa8) = 141;
            x19 = (int64_t)(call_25_1);
        }
        auto call_26_1 = sub_14d8788();
        auto call_26_2 = sub_14d8934(call_26_1, "D");
        local_0 = (int64_t)(((int32_t)(((int32_t)(call_26_2)))));
        auto call_26_3 = sub_14d8788();
        sub_14d89c4(call_26_3, ((int32_t)(((int32_t)(call_26_2)))));
        auto call_26_5 = sub_14d8788();
        auto call_26_6 = sub_14d896c(call_26_5, ((int32_t)(((int32_t)(call_26_2)))));
        sub_c73938(x19, 128, sp, /* sret_x8= */ &local_60);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_60);
        RtWeakPtr_Reset_0x14d9154(&local_60);
        auto call_30_3 = sub_14d8788();
        sub_14d89ec(call_30_3, local_0);
        if (((local_40) & 1) != 0) goto loc_c736b8;
        goto loc_c736c0;
        loc_c73830:
        throw_length_error_0x5ac64c(&local_40);
        // 0xc7346c..0xc73938: 307 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 58 basic blocks (12 unwind)
    }

    // helper @ 0xc73938 (280 bytes, 70 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c73938(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0xc73938..0xc73a50: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0xc74a40 (112 bytes, 28 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c74a40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b408(x20);
        auto v2_2 = (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - call_2_1)) > (uint64_t)(0)) ? (*(int64_t*)((char*)(arg0) + 0x8) - call_2_1) : 0);
        return v2_2;
        // 0xc74a40..0xc74ab0: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc74b98 (488 bytes, 122 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c74b98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 0;
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (*(int64_t*)((char*)(x20) + 0x28) != *(int64_t*)((char*)(x20) + 0x30)) {
            do {
                if ((uint64_t)(*(int64_t*)(x23)) < (uint64_t)(arg1)) {
                    if ((uint64_t)(*(int64_t*)((char*)(x23) + 0x8)) > (uint64_t)(arg1)) {
                        x8 = (int64_t)(local_10);
                        if (x8 != local_18) {
                            *(int64_t*)(x8) = x23;
                            local_10 = (int64_t)((local_10 + 8));
                        } else {
                            sub_c7a718(&local_8, &local_20);
                        }
                    }
                }
                x23 = (int64_t)((x23 + 112));
            } while (x23 != *(int64_t*)((char*)(arg0) + 0x30));
        }
        auto call_7_1 = sub_8bf6fc();
        x0 = (int64_t)(call_7_1);
        x21 = (int64_t)(call_7_1);
        if (arg0 != x23) {
            x24 = 0xeeeeeeeeeeeeeeef;
            do {
                local_20 = (int64_t)(*(int64_t*)(x20));
                x8 = (int64_t)(*(int64_t*)(x20));
                x25 = (int64_t)(*(int64_t*)((char*)(x21) + 0x4c0));
                x26 = (int64_t)(*(int64_t*)((char*)(x21) + 0x4c8));
                if (x25 == x26) {
                } else {
                    loc_c74c7c:
                    if (((int32_t)(*(int32_t*)(x25))) == ((int32_t)(*(int32_t*)((char*)(x8) + 0x10)))) {
                        if (((int32_t)(*(int32_t*)((char*)(x25) + 0xc))) == 0) {
                            if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x8) + 0x60) - *(int64_t*)((char*)(x8) + 0x58))) >> 3) * x24)) <= (uint64_t)(*(int32_t*)((char*)(x25) + 0x8))) goto loc_c74cdc;
                        }
                        x9 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                        if (x9 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                            *(int64_t*)(x9) = x8;
                            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                        } else {
                            auto call_17_1 = sub_c7a718(sret_x8, &local_20);
                            x0 = (int64_t)(call_17_1);
                        }
                    }
                    loc_c74cdc:
                    x25 = (int64_t)((x25 + 16));
                    if (x25 != x26) goto loc_c74c78;
                }
                x20 = (int64_t)((x20 + 8));
            } while (x20 != x23);
        }
        if (x20 != 0) {
            auto call_22_1 = operator_delete@plt(x20);
            x0 = (int64_t)(call_22_1);
        }
        return x0;
        loc_c74c78: // loop header
        x8 = (int64_t)(local_20);
        goto loc_c74c7c;
        // 0xc74b98..0xc74d80: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 34 basic blocks (2 unwind)
    }

    // helper @ 0xc74e4c (460 bytes, 115 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c74e4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        auto call_2_2 = sub_14d8934(call_2_1, "C");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        sub_c75018(x19, 126, &local_8, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_8);
        return x19;
        // 0xc74e4c..0xc75018: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0xc75018 (280 bytes, 70 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c75018(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0xc75018..0xc75130: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0xc75130 (200 bytes, 50 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c75130(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_75c2b8();
        local_0 = 0;
        local_10 = 0;
        local_0 = 16;
        auto call_0_2 = sub_75c7c0(call_0_1, sp);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = sub_8bf6fc();
            auto call_1_2 = sub_1243d60(call_1_1, 117);
            x19 = (int64_t)(((int32_t)(call_1_2)));
            if (((local_0) & 1) != 0) {
                loc_c7519c: // loop header
                operator_delete@plt(local_10);
            }
            loc_c751a4: // loop header
            return (((int32_t)x19) & 1);
        }
        x19 = 0;
        if (((local_0) & 1) != 0) goto loc_c7519c;
        goto loc_c751a4;
        // 0xc75130..0xc751f8: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xc76a44 (1740 bytes, 435 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c76a44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_108 = 0, local_118 = 0, local_120 = 0, local_128 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_88 = 0, local_90 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0, local_e8 = 0, local_f8 = 0;
        x19 = (int64_t)(arg2);
        if (arg0 != 0) {
            auto call_1_1 = sub_c75130();
            if (((call_1_1) & 1) != 0) {
                auto call_2_1 = sub_8bf6fc();
                auto call_2_2 = sub_123fa6c(call_2_1, *(int32_t*)((char*)(arg0) + 0x10));
                x22 = 0;
                if (((int32_t)x1) >= ((int32_t)(((uint64_t)(call_2_2) >> 32)))) goto loc_c76b04;
                auto v3_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x60) - *(int64_t*)((char*)(arg0) + 0x58))) >> 3) * 0xeeeeeeeeeeeeeeef);
                if ((uint64_t)(v3_1) <= (uint64_t)(((int32_t)(x1)))) goto loc_c76b04;
                auto call_4_1 = sub_8bf6fc();
                local_128 = 0;
                local_120 = 0;
                x1 = (int64_t)(*(int64_t*)((char*)(call_4_1) + 0x4c0));
                x8 = (int64_t)(*(int64_t*)((char*)(call_4_1) + 0x4c8));
                if (x1 != x8) {
                    x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x10));
                    do {
                        if (((int32_t)(*(int32_t*)(x1))) == ((int32_t)x9)) goto loc_c76b38;
                        x1 = (int64_t)((x1 + 16));
                    } while (x8 != x1);
                }
            }
        }
        x22 = 0;
        loc_c76b04: // loop header
        return ((int32_t)x22);
        loc_c76b38:
        sub_c77350(arg0, x1, 1, &local_120);
        x22 = (int64_t)(local_120);
        x28 = (int64_t)(local_128);
        if (x22 != x28) {
            local_20 = (int64_t)((arg0 + 56));
            local_30 = (int64_t)(((char*)(&local_88) + 8));
            local_28 = (int64_t)(&vtable_GeneralAwardSet);
            local_18 = (int64_t)(&vtable_LevelOfTheDay_RewardItemType);
            local_10 = (int64_t)(&vtable_ObjectTypeDescriptor);
            x25 = (int64_t)(&vtable_GeneralAwardSet);
            do {
                sub_667fd4(&local_a8, x22);
                local_88 = (int64_t)(local_28);
                *(int64_t*)(local_30) = 0;
                *(int64_t*)((char*)(local_30) + 0x8) = 0;
                *(int64_t*)((char*)(local_30) + 0x10) = 0;
                sub_c77528(arg0, &local_a8, &local_88);
                sub_7efc88(&local_88, /* sret_x8= */ &local_68);
                sub_12c8518(&local_50, &local_68);
                auto call_16_5 = sub_8bf6fc();
                local_38 = 0;
                local_38 = 16;
                local_48 = 0;
                GeneralAwardSet_vfunc_6_0x7f0530(&local_68, call_16_5, ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x14))) == 0) ? 29 : (29 + 1)), &local_38, local_20);
                x23 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x14));
                if (((local_38) & 1) != 0) {
                    operator_delete@plt(local_48);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if (x0 != *(int64_t*)((char*)(arg1) + 0x10)) {
                    sub_9cdd18(x0, &local_50);
                    *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 24);
                } else {
                    sub_c7aa50(arg1, &local_50);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
                if (x0 != *(int64_t*)((char*)(x19) + 0x10)) {
                    sub_667fd4(x0, &local_a8);
                    *(int64_t*)((char*)(x19) + 0x8) = (*(int64_t*)((char*)(x19) + 0x8) + 120);
                    if (x27 != 0) goto loc_c76cd8;
                    goto loc_c76d28;
                }
                sub_c7a85c(x19, &local_a8);
                if (x27 != 0) {
                    loc_c76cd8:
                    if (x23 != x27) {
                        do {
                            if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x28))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x23) - 0x18));
                            }
                            x24 = (int64_t)((x23 - 72));
                            if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x40))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x23) - 0x30));
                            }
                            x23 = (int64_t)(x24);
                        } while (x27 != x23);
                        x0 = (int64_t)(local_50);
                        goto loc_c76d20;
                    }
                    x0 = (int64_t)(x27);
                    loc_c76d20:
                    operator_delete@plt(x0);
                }
                loc_c76d28:
                x27 = (int64_t)((x25 + 16));
                if (x23 != 0) {
                    if (x24 != x23) {
                        do {
                            if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x20))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x24) - 0x10));
                            }
                            x25 = (int64_t)((x24 - 64));
                            if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x38))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x24) - 0x28));
                            }
                            x24 = (int64_t)(x25);
                        } while (x23 != x24);
                        x0 = (int64_t)(local_70);
                        x25 = (int64_t)(&vtable_GeneralAwardSet);
                        goto loc_c76d88;
                    }
                    x0 = (int64_t)(x23);
                    loc_c76d88:
                    operator_delete@plt(x0);
                }
                if (x23 != 0) {
                    if (x24 != x23) {
                        do {
                            if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x20))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x24) - 0x10));
                            }
                            x25 = (int64_t)((x24 - 64));
                            if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x38))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x24) - 0x28));
                            }
                            x24 = (int64_t)(x25);
                        } while (x23 != x24);
                        x0 = (int64_t)(local_90);
                        x25 = (int64_t)(&vtable_GeneralAwardSet);
                        goto loc_c76dec;
                    }
                    x0 = (int64_t)(x23);
                    loc_c76dec:
                    operator_delete@plt(x0);
                }
                local_a8 = (int64_t)(local_18);
                if (((local_108) & 1) != 0) goto loc_c76b9c;
                if (((local_e8) & 1) != 0) goto loc_c76bac;
                loc_c76e0c:
                if (((local_d0) & 1) != 0) {
                    loc_c76e14:
                    operator_delete@plt(local_e0);
                }
                loc_c76e1c:
                local_a8 = (int64_t)(local_10);
                if (((local_b0) & 1) != 0) {
                    operator_delete@plt(local_c0);
                }
                Sexy_RtObject_vfunc_2_0x163b344(&local_a8);
                x22 = (int64_t)((x22 + 120));
            } while (x22 != x28);
            x22 = 1;
            x28 = (int64_t)(local_120);
            if (x28 != 0) goto loc_c76e60;
            goto loc_c76b04;
        }
        x22 = 0;
        if (x28 == 0) goto loc_c76b04;
        loc_c76e60:
        x19 = (int64_t)(local_128);
        if (x19 != x28) {
            do {
                ((RtObject*)((x19 - 0x78)))->vfunc_2();
                x19 = (int64_t)((x19 - 0x78));
            } while (x28 != x19);
            x0 = (int64_t)(local_120);
            goto loc_c76e90;
        }
        x0 = (int64_t)(x28);
        loc_c76e90:
        local_128 = (int64_t)(x28);
        operator_delete@plt(x0);
        goto loc_c76b04;
        loc_c76b9c: // loop header
        operator_delete@plt(local_118);
        if (((local_e8) & 1) != 0) {
            loc_c76bac: // loop header
            operator_delete@plt(local_f8);
            if (((local_d0) & 1) != 0) goto loc_c76e14;
            goto loc_c76e1c;
        }
        goto loc_c76e0c;
        // 0xc76a44..0xc77110: 435 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 36 stack-frame save/restore/adjust; 127 basic blocks (6 unwind)
    }

    // helper @ 0xc772f8 (88 bytes, 22 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c772f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0;
        auto call_0_1 = sub_8bf6fc(arg0);
        auto call_0_2 = sub_123fa6c(call_0_1, *(int32_t*)((char*)(arg0) + 0x10));
        auto v0_3 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x60) - *(int64_t*)((char*)(arg0) + 0x58))) >> 3) * 0xeeeeeeeeeeeeeeef);
        auto v0_4 = (((int32_t)((((int32_t)x1) < ((int32_t)(((uint64_t)(call_0_2) >> 32)))))) & ((int32_t)(((uint64_t)(v0_3) > (uint64_t)(((int64_t)(int32_t)(((int32_t)x1))))))));
        return v0_4;
        // 0xc772f8..0xc77350: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc77350 (472 bytes, 118 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c77350(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(arg3);
        x23 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))));
        if (((int32_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x8))))) < ((int32_t)(*(int32_t*)((char*)(x20) + 0x4)))) {
            auto v1_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x60) - *(int64_t*)((char*)(arg0) + 0x58))) >> 3) * 0xeeeeeeeeeeeeeeef);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
            if ((uint64_t)(v1_1) > (uint64_t)(x23)) {
                x24 = (int64_t)((x23 * 120));
                x25 = 0xeeeeeeeeeeeeeeef;
                loc_c773c4:
                if ((uint64_t)((((int64_t)((x9 - x8)) >> 3) * x25)) > (uint64_t)(x23)) {
                    if (*(int64_t*)((char*)(x22) + 0x8) != *(int64_t*)((char*)(x22) + 0x10)) {
                        auto call_6_1 = sub_667fd4();
                        *(int64_t*)((char*)(x22) + 0x8) = (*(int64_t*)((char*)(x22) + 0x8) + 120);
                        x0 = (int64_t)(call_6_1);
                    } else {
                        auto call_7_1 = sub_c7a85c(x22);
                        x0 = (int64_t)(call_7_1);
                    }
                }
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x4));
                x23 = (int64_t)((x23 + 1));
                if (x23 < x8) goto loc_c773bc;
                if ((((int32_t)x21) & 1) != 0) {
                    auto v10_1 = (((int32_t)((-((int32_t)(*(int32_t*)((char*)(x20) + 0x8)))))) + (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x19) + 0x60) - *(int64_t*)((char*)(x19) + 0x58))) >> 3))) * 0xeeeeeeef));
                    auto v10_2 = ((((int32_t)(v10_1)) < ((int32_t)((((int32_t)x8) - ((int32_t)(*(int32_t*)((char*)(x20) + 0x8))))))) ? ((int32_t)(v10_1)) : ((int32_t)((((int32_t)x8) - ((int32_t)(*(int32_t*)((char*)(x20) + 0x8)))))));
                    *(int32_t*)((char*)(x20) + 0x8) = ((int32_t)((((int32_t)(v10_2)) + ((int32_t)(*(int32_t*)((char*)(x20) + 0x8))))));
                    auto vcall_10_3 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xc718d0);
                    *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                    x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                    x19 = (int64_t)(*(int32_t*)((char*)(x19) + 0x10));
                    int64_t prev_x20_10 = x20;
                    x20 = (int64_t)(*(int64_t*)(0x2513070));
                    x21 = (int64_t)((((int32_t)(v10_2)) + ((int32_t)(*(int32_t*)((char*)(prev_x20_10) + 0x8)))));
                    x22 = (int64_t)(*(int64_t*)(vcall_10_3));
                    x23 = (int64_t)(*(int64_t*)((char*)(vcall_10_3) + 0x8));
                    if (x22 != x23) {
                        do {
                            x22->vfunc_5(((int32_t)x19), ((int32_t)x21));
                            x22 = (int64_t)((x22 + 48));
                        } while (x23 != x22);
                        x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
                    }
                    *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                    if ((((int32_t)x8) - 1) == 0) {
                        sub_96c98c(x20);
                    }
                    if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                        operator_new@plt(232);
                        sub_9ea554();
                    }
                    return sub_9ebcec();
                }
            }
        }
        return x0;
        loc_c773bc: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x58));
        x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0x60));
        x24 = (int64_t)((x24 + 120));
        goto loc_c773c4;
        // 0xc77350..0xc77528: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0xc77528 (416 bytes, 104 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c77528(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        auto vcall_0_1 = arg2->vfunc_2(*(int32_t*)((char*)(arg1) + 0x20), (arg1 + 40), *(int32_t*)((char*)(arg1) + 0x58), sp);
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg0);
        x22 = (int64_t)((arg1 + 40));
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x20))) == 23) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x28))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x38) : (x22 + 1));
            sub_14d5764("%d", *(int32_t*)((char*)(arg0) + 0x10), /* sret_x8= */ sp);
            auto vcall_3_3 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25d2c);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x0 = (int64_t)(vcall_3_3);
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x19 = (int64_t)(*(int64_t*)(0x2513070));
            x20 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x58));
            x21 = (int64_t)(v3_1);
            x22 = (int64_t)(((((local_0) & 1) == 0) ? (sp | 1) : local_10));
            x23 = (int64_t)(*(int64_t*)(vcall_3_3));
            x26 = (int64_t)(*(int64_t*)((char*)(vcall_3_3) + 0x8));
            if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                x24 = (int64_t)("Calendar");
                do {
                    auto vcall_5_1 = x23->vfunc_5(x24, x21, ((int32_t)x20), x22);
                    x0 = (int64_t)(vcall_5_1);
                    x23 = (int64_t)((x23 + 48));
                } while (x26 != x23);
                x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
            }
            *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                auto call_8_1 = sub_96c98c(x19);
                x0 = (int64_t)(call_8_1);
            }
            if (((local_0) & 1) != 0) {
                auto call_10_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_10_1);
            }
        }
        return x0;
        // 0xc77528..0xc776c8: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xc78304 (444 bytes, 111 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c78304(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_8bf6fc();
        local_8 = 0;
        local_10 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(call_0_1) + 0x4c8) - *(int64_t*)((char*)(call_0_1) + 0x4c0)));
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x22 = (int64_t)(((int64_t)(x0) >> 4));
            if (((uint64_t)(x22) >> 60) != 0) goto loc_c78480;
            auto call_2_1 = operator_new@plt(x0);
            local_10 = (int64_t)((call_2_1 + (x22 << 4)));
            x1 = (int64_t)(*(int64_t*)((char*)(x19) + 0x4c0));
            x19 = (int64_t)((*(int64_t*)((char*)(x19) + 0x4c8) - *(int64_t*)((char*)(x19) + 0x4c0)));
            x20 = (int64_t)(call_2_1);
            if ((*(int64_t*)((char*)(x19) + 0x4c8) - x1) >= 1) {
                memcpy@plt(x20, x1, x19);
                local_8 = (int64_t)((x20 + x19));
            }
        }
        auto call_4_1 = sub_c74e4c();
        x20 = (int64_t)(call_4_1);
        if (x19 != x22) {
            x23 = 0xeeeeeeeeeeeeeeef;
            do {
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x30));
                x24 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
                if (x24 != x8) {
                    x9 = (int64_t)(*(int32_t*)(x19));
                    loc_c783bc: // loop header
                    if (((int32_t)(*(int32_t*)((char*)(x24) + 0x10))) != ((int32_t)x9)) {
                        x24 = (int64_t)((x24 + 112));
                        if (x8 != x24) goto loc_c783bc;
                        goto loc_c78410;
                    }
                    if (x24 != 0) {
                        auto call_12_1 = sub_8bf6fc();
                        auto call_12_2 = sub_123fa6c(call_12_1, *(int32_t*)((char*)(x24) + 0x10));
                        if (((int32_t)x1) < ((int32_t)(((uint64_t)(call_12_2) >> 32)))) {
                            if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x24) + 0x60) - *(int64_t*)((char*)(x24) + 0x58))) >> 3) * x23)) > (uint64_t)(((int32_t)(x1)))) goto loc_c7846c;
                        }
                    }
                }
                loc_c78410:
                x19 = (int64_t)((x19 + 16));
            } while (x19 != x22);
            x20 = 0;
            if (x19 != 0) {
                loc_c78428: // loop header
                operator_delete@plt(x19);
            }
            loc_c78434: // loop header
            return ((int32_t)x20);
        }
        x20 = 0;
        if (x19 != 0) goto loc_c78428;
        goto loc_c78434;
        loc_c7846c:
        x20 = 1;
        if (x19 != 0) goto loc_c78428;
        goto loc_c78434;
        loc_c78480:
        throw_length_error_0x5ac8b8(sp);
        // 0xc78304..0xc784c0: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // helper @ 0xc784c0 (148 bytes, 37 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c784c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)((char*)(arg0) + 0x8) != x8) {
            x19 = 0;
            x21 = 0xeeeeeeeeeeeeeeef;
            do {
                auto call_2_1 = sub_8bf6fc();
                auto call_2_2 = sub_123fa6c(call_2_1, *(int32_t*)((char*)(*(int64_t*)((char*)(x8) + (x19 << 3))) + 0x10));
                x22 = (int64_t)(*(int64_t*)((char*)(x8) + (x19 << 3)));
                if (((int32_t)x1) < ((int32_t)(((uint64_t)(call_2_2) >> 32)))) {
                    if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x22) + 0x60) - *(int64_t*)((char*)(x22) + 0x58))) >> 3) * x21)) > (uint64_t)(((int32_t)(x1)))) {
                        loc_c78540:
                        return ((int32_t)x19);
                    }
                }
                x8 = (int64_t)(*(int64_t*)(arg0));
                x19 = (int64_t)((x19 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 3)) > (uint64_t)(x19));
        }
        x19 = -1;
        goto loc_c78540;
        // 0xc784c0..0xc78554: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xc790dc (16 bytes, 4 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c790dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(g_data_0x1be3b70) + (((int64_t)(int32_t)(((int32_t)(arg0)))) << 2));
        // 0xc790dc..0xc790ec: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc790ec (284 bytes, 71 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c790ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0;
        x19 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b26c(x19);
        if (((call_2_1) & 1) != 0) {
            auto call_3_1 = sub_c74e4c();
            x19 = (int64_t)(call_3_1);
            x20 = (int64_t)TimeMgr::GetInstance();
            auto call_5_1 = sub_111b408(x20);
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x40));
            x9 = (int64_t)((call_5_1 - *(int64_t*)((char*)(x19) + 0x40)));
            x22 = 86400;
            if true {
                x22 = (int64_t)(((x8 + x22) + ((int64_t)((((uint64_t)(x9) / (uint64_t)(x22)) * 0x1518000000000)) >> 32)));
            }
            x19 = (int64_t)TimeMgr::GetInstance();
            auto call_9_1 = sub_111b408(x19);
            x0 = (int64_t)((x22 - call_9_1));
            goto loc_c791f8;
        }
        x0 = 0;
        loc_c791f8:
        return x0;
        // 0xc790ec..0xc79208: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0xc7a718 (324 bytes, 81 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c7a718(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_c7a838;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_c7a7c4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_c7a7c4:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_c7a7d0: // loop header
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
        loc_c7a838:
        x23 = 0;
        goto loc_c7a7d0;
        // 0xc7a718..0xc7a85c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xc7a85c (500 bytes, 125 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c7a85c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xeeeeeeeeeeeeeeef) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xeeeeeeeeeeeeeeef;
        x20 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xeeeeeeeeeeeeeeef));
        x21 = (int64_t)(arg1);
        x23 = 0x222222222222222;
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x111111111111110)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 == 0) goto loc_c7aa28;
            }
            auto call_3_1 = operator_new@plt((x23 * 120));
            x22 = (int64_t)(call_3_1);
            loc_c7a8e8: // loop header
            auto call_4_1 = sub_667fd4((x22 + (x20 * 120)), arg1);
            x0 = (int64_t)(call_4_1);
            x8 = (int64_t)((x22 + (x23 * 120)));
            x9 = (int64_t)(((x22 + (x20 * 120)) + 120));
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)((x22 + (x20 * 120)));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if (x11 != x21) {
                x10 = 0;
                x12 = (int64_t)((x21 - x11));
                x13 = (int64_t)(&vtable_ObjectTypeDescriptor);
                x14 = (int64_t)(&vtable_LevelOfTheDay_RewardItemType);
                do {
                    *(int64_t*)((char*)((x20 + x10)) - 0x78) = x13;
                    *(int64_t*)((char*)((x20 + x10)) - 0x60) = *(int64_t*)((char*)((x11 + x10)) - 0x60);
                    *(__int128*)((char*)((x20 + x10)) - 0x70) = *(__int128*)((char*)((x11 + x10)) - 0x70);
                    *(int64_t*)((char*)((x11 + x10)) - 0x70) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x68) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x60) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x78) = x14;
                    *(int32_t*)((char*)((x20 + x10)) - 0x58) = ((int32_t)(*(int32_t*)((char*)((x11 + x10)) - 0x58)));
                    *(int64_t*)((char*)((x20 + x10)) - 0x40) = *(int64_t*)((char*)((x11 + x10)) - 0x40);
                    *(__int128*)((char*)((x20 + x10)) - 0x50) = *(__int128*)((char*)((x11 + x10)) - 0x50);
                    *(int64_t*)((char*)((x11 + x10)) - 0x50) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x48) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x40) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x28) = *(int64_t*)((char*)((x11 + x10)) - 0x28);
                    *(__int128*)((char*)((x20 + x10)) - 0x38) = *(__int128*)((char*)((x11 + x10)) - 0x38);
                    *(int64_t*)((char*)((x11 + x10)) - 0x30) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x28) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x38) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x20) = *(int64_t*)((char*)((x11 + x10)) - 0x20);
                    *(int64_t*)((char*)((x20 + x10)) - 0x8) = *(int64_t*)((char*)((x11 + x10)) - 0x8);
                    *(__int128*)((char*)((x20 + x10)) - 0x18) = *(__int128*)((char*)((x11 + x10)) - 0x18);
                    *(int64_t*)((char*)((x11 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x8) = 0;
                    x10 = (int64_t)((x10 - 120));
                } while (x12 != x10);
                x20 = (int64_t)((x20 + x10));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x22 = (int64_t)(*(int64_t*)(arg0));
                goto loc_c7a9d0;
            }
            x22 = (int64_t)(x21);
            loc_c7a9d0:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x21 != x22) {
                do {
                    auto vcall_10_1 = ((RtObject*)((x21 - 0x78)))->vfunc_2();
                    x0 = (int64_t)(vcall_10_1);
                    x21 = (int64_t)((x21 - 0x78));
                } while (x22 != x21);
            }
            if (x22 != 0) {
                return operator_delete@plt(x22);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_c7aa28:
        x22 = 0;
        goto loc_c7a8e8;
        // 0xc7a85c..0xc7aa50: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xc7aa50 (420 bytes, 105 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c7aa50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xaaaaaaaaaaaaaaab;
        x23 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
        x24 = 0xaaaaaaaaaaaaaaa;
        if ((uint64_t)(x8) <= (uint64_t)(x24)) {
            bool cond_1 = ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10)) >= (uint64_t)(0x555555555555555));
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)((arg0 + 16));
            x10 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - prev_x9_1)) >> 3) * x10));
            if (!cond_1) {
                local_18 = 0;
                local_20 = (int64_t)(x9);
                x22 = (int64_t)((sp + 24));
                x24 = (int64_t)((((uint64_t)((x10 << 1)) < (uint64_t)(x8)) ? x8 : (x10 << 1)));
                if (x24 != 0) goto loc_c7aafc;
                x0 = 0;
                goto loc_c7ab08;
            }
            local_18 = 0;
            local_20 = (int64_t)(x9);
            x22 = (int64_t)((sp + 24));
            loc_c7aafc:
            auto call_5_1 = operator_new@plt(((x24 + (x24 << 1)) << 3));
            x0 = (int64_t)(call_5_1);
            loc_c7ab08:
            local_10 = (int64_t)((x0 + (x23 * 24)));
            local_18 = (int64_t)((x0 + (x24 * 24)));
            local_0 = (int64_t)(x0);
            local_8 = (int64_t)((x0 + (x23 * 24)));
            sub_9cdd18((x0 + (x23 * 24)), arg1);
            local_10 = (int64_t)((local_10 + 24));
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x11 = (int64_t)((local_10 + 24));
            if (x9 != x8) {
                x10 = (int64_t)(local_8);
                do {
                    *(int64_t*)((char*)(x10) - 0x10) = 0;
                    *(int64_t*)((char*)(x10) - 0x8) = 0;
                    *(int64_t*)((char*)(x10) - 0x18) = 0;
                    *(__int128*)((char*)(x10) - 0x18) = *(__int128*)((x9 - 0x18));
                    *(int64_t*)((char*)(x10) - 0x8) = *(int64_t*)((char*)((x9 - 0x18)) + 0x10);
                    *(int64_t*)((char*)((x9 - 0x18)) + 0x8) = 0;
                    *(int64_t*)((char*)((x9 - 0x18)) + 0x10) = 0;
                    *(int64_t*)((x9 - 0x18)) = 0;
                    local_8 = (int64_t)((local_8 - 24));
                    x9 = (int64_t)((x9 - 0x18));
                    x10 = (int64_t)((local_8 - 24));
                } while (x8 != x9);
                x8 = (int64_t)(*(int64_t*)(arg0));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x11 = (int64_t)(local_10);
                goto loc_c7ab88;
            }
            x10 = (int64_t)(local_8);
            loc_c7ab88:
            *(int64_t*)(arg0) = x10;
            *(int64_t*)((char*)(arg0) + 0x8) = x11;
            local_8 = (int64_t)(x8);
            local_10 = (int64_t)(x9);
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)(x22);
            *(int64_t*)(x22) = *(int64_t*)((char*)(arg0) + 0x10);
            local_0 = (int64_t)(x8);
            auto call_11_1 = sub_c7abf4(sp);
            x0 = (int64_t)(call_11_1);
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        // 0xc7aa50..0xc7abf4: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xc7abf4 (208 bytes, 52 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c7abf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x21 != x20) {
            do {
                *(int64_t*)((char*)(arg0) + 0x10) = (x21 - 24);
                x22 = (int64_t)((x21 - 24));
                x23 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                if (x23 != 0) {
                    x24 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                    if (x24 != x23) {
                        do {
                            if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x28))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x24) - 0x18));
                            }
                            x25 = (int64_t)((x24 - 72));
                            if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x40))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x24) - 0x30));
                            }
                            x24 = (int64_t)(x25);
                        } while (x23 != x24);
                        x0 = (int64_t)(*(int64_t*)(x22));
                        goto loc_c7ac74;
                    }
                    x0 = (int64_t)(x23);
                    loc_c7ac74:
                    *(int64_t*)((char*)(x21) - 0x10) = x23;
                    operator_delete@plt(x0);
                    x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                }
                x21 = (int64_t)(x22);
            } while (x21 != x20);
        }
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        return x0;
        // 0xc7abf4..0xc7acc4: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xce5ec0 (988 bytes, 247 instructions, role=helper_d2, classCallers=59)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce5ec0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto v0_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x48d159e26af37c05) >> 64))) >> 63);
        auto v0_2 = ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x48d159e26af37c05) >> 64))) >> 10);
        auto v0_3 = ((int64_t)((((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x8888888888888889) >> 64)) + arg0)) >> 5);
        auto v0_4 = (v0_3 + ((uint64_t)((((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x8888888888888889) >> 64)) + arg0)) >> 63));
        auto v0_5 = ((uint64_t)((((int64_t)(((__int128)(int64_t)(v0_4) * (__int128)0x8888888888888889) >> 64)) + v0_4)) >> 63);
        auto v0_6 = ((uint64_t)((((int64_t)(((__int128)(int64_t)(v0_4) * (__int128)0x8888888888888889) >> 64)) + v0_4)) >> 5);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x20 = (int64_t)((((int32_t)(arg0)) - (((int32_t)(v0_4)) * 60)));
        x21 = (int64_t)((((int32_t)(v0_4)) - (((int32_t)((((int32_t)(v0_6)) + ((int32_t)(v0_5))))) * 60)));
        x22 = (int64_t)((((int32_t)(v0_2)) + ((int32_t)(v0_1))));
        if (((int32_t)(x22)) > 0) {
            sub_14a2f54("[", /* sret_x8= */ &local_20);
            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) != 0) goto loc_ce5fc0;
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
            goto loc_ce5fcc;
        }
        sub_5ba964(sret_x8, "[", 34);
        std_to_wstring@plt(((int32_t)x21), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        std_to_wstring@plt(((int32_t)x20), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_26_1 = sub_5b5f6c(sret_x8, 0);
        x0 = (int64_t)(call_26_1);
        loc_ce61bc:
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            auto call_28_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_28_1);
        }
        return x0;
        loc_ce5fc0:
        *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        loc_ce5fcc:
        sub_5b5f6c(sret_x8, 0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        std_to_wstring@plt(((int32_t)x22), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        std_to_wstring@plt(((int32_t)x21), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        std_to_wstring@plt(((int32_t)x20), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_19_1 = sub_5b5f6c(sret_x8, 0);
        x0 = (int64_t)(call_19_1);
        goto loc_ce61bc;
        // 0xce5ec0..0xce629c: 247 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 50 basic blocks (12 unwind)
    }

    // helper @ 0xce629c (712 bytes, 178 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce629c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto v0_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x48d159e26af37c05) >> 64))) >> 63);
        auto v0_2 = ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x48d159e26af37c05) >> 64))) >> 10);
        auto v0_3 = ((int64_t)((((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x8888888888888889) >> 64)) + arg0)) >> 5);
        auto v0_4 = (v0_3 + ((uint64_t)((((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x8888888888888889) >> 64)) + arg0)) >> 63));
        auto v0_5 = ((uint64_t)((((int64_t)(((__int128)(int64_t)(v0_4) * (__int128)0x8888888888888889) >> 64)) + v0_4)) >> 63);
        auto v0_6 = ((uint64_t)((((int64_t)(((__int128)(int64_t)(v0_4) * (__int128)0x8888888888888889) >> 64)) + v0_4)) >> 5);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x20 = (int64_t)((((int32_t)(v0_4)) - (((int32_t)((((int32_t)(v0_6)) + ((int32_t)(v0_5))))) * 60)));
        x21 = (int64_t)((((int32_t)(v0_2)) + ((int32_t)(v0_1))));
        if (((int32_t)(x21)) > 0) {
            sub_14a2f54("[", /* sret_x8= */ &local_20);
            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) != 0) goto loc_ce6394;
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
            goto loc_ce63a0;
        }
        sub_5ba964(sret_x8, "[", 39);
        std_to_wstring@plt(((int32_t)x20), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_16_1 = sub_5b5f6c(sret_x8, 0);
        x0 = (int64_t)(call_16_1);
        loc_ce64a0:
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            auto call_18_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_18_1);
        }
        return x0;
        loc_ce6394:
        *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        loc_ce63a0:
        sub_5b5f6c(sret_x8, 0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        std_to_wstring@plt(((int32_t)x21), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        std_to_wstring@plt(((int32_t)x20), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_14_1 = sub_5b5f6c(sret_x8, 0);
        x0 = (int64_t)(call_14_1);
        goto loc_ce64a0;
        // 0xce629c..0xce6564: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 36 basic blocks (8 unwind)
    }

    // helper @ 0xce6aa4 (264 bytes, 66 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce6aa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        if (x0 <= 86399) {
            sub_ce5ec0(/* sret_x8= */ sp);
            auto call_1_2 = sub_14a4c04(arg1, "{", sp, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_1_2);
        } else {
            auto v2_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(x0) >> 4)) * (unsigned __int128)(uint64_t)(0x91a2b3c4d5e6f81)) >> 64));
            auto v2_2 = (((int64_t)ceilf((((float)((int64_t)(((uint64_t)(v2_1) >> 3)))) / 24.0f))) & (~((int64_t)(((int64_t)ceilf((((float)((int64_t)(((uint64_t)(v2_1) >> 3)))) / 24.0f)))) >> 63)));
            sub_14d296c(v2_2, (((float)((int64_t)(((uint64_t)(v2_1) >> 3)))) / 24.0f), 24.0f, /* sret_x8= */ sp);
            auto call_2_4 = sub_14a4c04(arg2, "{", sp, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_2_4);
        }
        if (((local_0) & 1) != 0) {
            auto call_4_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0xce6aa4..0xce6bac: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xce6bac (264 bytes, 66 instructions, role=helper_d4, classCallers=10)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce6bac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        if (x0 <= 86399) {
            sub_ce629c(/* sret_x8= */ sp);
            auto call_1_2 = sub_14a4c04(arg1, "{", sp, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_1_2);
        } else {
            auto v2_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(x0) >> 4)) * (unsigned __int128)(uint64_t)(0x91a2b3c4d5e6f81)) >> 64));
            auto v2_2 = (((int64_t)ceilf((((float)((int64_t)(((uint64_t)(v2_1) >> 3)))) / 24.0f))) & (~((int64_t)(((int64_t)ceilf((((float)((int64_t)(((uint64_t)(v2_1) >> 3)))) / 24.0f)))) >> 63)));
            sub_14d296c(v2_2, (((float)((int64_t)(((uint64_t)(v2_1) >> 3)))) / 24.0f), 24.0f, /* sret_x8= */ sp);
            auto call_2_4 = sub_14a4c04(arg2, "{", sp, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_2_4);
        }
        if (((local_0) & 1) != 0) {
            auto call_4_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0xce6bac..0xce6cb4: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x11ff69c (248 bytes, 62 instructions, role=helper_d1, classCallers=8)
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
                    auto call_2_1 = HotUIButton_getRtClass_0xa39dc0();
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

    // helper @ 0x11ffa50 (324 bytes, 81 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11ffa50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_11ffb70;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_11ffafc;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_11ffafc:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_11ffb08: // loop header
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
        loc_11ffb70:
        x23 = 0;
        goto loc_11ffb08;
        // 0x11ffa50..0x11ffb94: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x123fa6c (104 bytes, 26 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123fa6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        x1 = (int64_t)(arg1);
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4c0));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4c8));
        if (x9 != x10) {
            x8 = -1;
            x11 = (int64_t)(x9);
            do {
                bool cond_2 = (((int32_t)(*(int64_t*)(x11))) == ((int32_t)x1));
                int64_t prev_x11_2 = x11;
                x11 = (int64_t)((x11 + 0x10));
                x12 = (int64_t)(*(int64_t*)(prev_x11_2));
                if (cond_2) {
                    return ((x12 & 0xffffffff00000000) | (x12 & 0xffffffff));
                }
                x9 = (int64_t)(x11);
            } while (x10 != x9);
            return (0 | x8);
        }
        return (0 | -1);
        // 0x123fa6c..0x123fad4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x125eb40 (584 bytes, 146 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_125eb40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_8 = 0;
        x0 = (int64_t)((arg0 + 664));
        x20 = (int64_t)(arg1);
        if (x0 != x20) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x21 == 0) {
            auto call_3_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
            *(int64_t*)((call_3_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x23) + 0x18) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_3_1) + 0x38) = 0;
            *(int64_t*)(call_3_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
            *(int32_t*)((char*)(call_3_1) + 0x3c) = -1;
            x21 = (int64_t)(call_3_1);
        }
        auto call_4_1 = sub_5badac((x21 + 8), arg1);
        x20 = (int64_t)(call_4_1);
        if ((x21 + 16) != x20) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x20 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_c6ef30(x20, /* sret_x8= */ sp);
        x20 = (int64_t)((arg0 + 752));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2f0));
        if (x23 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2f8));
            x21 = (int64_t)((arg0 + 760));
            if (x8 == x23) goto loc_125ecc4;
            x24 = (int64_t)(x8);
            do {
                x24 = (int64_t)((x24 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x24);
            } while (x23 != x8);
            x0 = (int64_t)(*(int64_t*)(x20));
            goto loc_125ecc8;
        }
        x21 = (int64_t)((arg0 + 760));
        loc_125ecd8:
        *(int64_t*)((char*)(arg0) + 0x2f0) = local_0;
        *(int64_t*)(x21) = local_8;
        *(int64_t*)((char*)(arg0) + 0x300) = local_10;
        sub_956c78(*(int64_t*)(0x2593760), x20);
        arg0->vfunc_103();
        auto call_21_3 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_21_3);
        return x0;
        loc_125ecc4:
        x0 = (int64_t)(x23);
        loc_125ecc8:
        *(int64_t*)(x21) = x23;
        operator_delete@plt(x0);
        *(int64_t*)(x20) = 0;
        *(int64_t*)((char*)(x20) + 0x8) = 0;
        *(int64_t*)((char*)(x20) + 0x10) = 0;
        goto loc_125ecd8;
        // 0x125eb40..0x125ed88: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // helper @ 0x1292084 (20 bytes, 5 instructions, role=helper_d4, classCallers=15)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1292084(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1292098(arg0, ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20))), (arg1 + 40), *(int32_t*)((char*)(arg1) + 0x58));
        // 0x1292084..0x1292098: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12c8294 (412 bytes, 103 instructions, role=helper_d6, classCallers=21)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c8294(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        *(int32_t*)(sret_x8) = ((int32_t)(*(int32_t*)(arg0)));
        *(int64_t*)((sret_x8 + 0x8)) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)((sret_x8 + 0x8));
        x22 = (int64_t)(arg0);
        x27 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x38));
        x28 = (int64_t)((arg0 + 0x8));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x8)))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(arg0) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(arg0);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_12c8404;
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((sret_x8 + 0x1));
                if (x23 != 0) goto loc_12c8340;
                goto loc_12c8350;
            }
            auto call_6_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x10) = x23;
            *(int64_t*)((char*)(sret_x8) + 0x18) = call_6_1;
            *(int64_t*)((char*)(sret_x8) + 0x8) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_6_1);
            loc_12c8340:
            auto call_7_1 = memcpy@plt(x25, x24, x23);
            x0 = (int64_t)(call_7_1);
            loc_12c8350:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)((sret_x8 + 0x20)) = 0;
        *(int64_t*)((char*)((sret_x8 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((sret_x8 + 0x20)) + 0x10) = 0;
        x8 = (int64_t)((arg0 + 24));
        x23 = (int64_t)((sret_x8 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x23) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_12c840c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x23 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_12c83c8;
                goto loc_12c83d8;
            }
            auto call_15_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x28) = x24;
            *(int64_t*)((char*)(sret_x8) + 0x30) = call_15_1;
            *(int64_t*)((char*)(sret_x8) + 0x20) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_15_1);
            loc_12c83c8:
            auto call_16_1 = memcpy@plt(x23, x22, x24);
            x0 = (int64_t)(call_16_1);
            loc_12c83d8:
            *(uint8_t*)((char*)(x23) + x24) = 0;
        }
        *(int32_t*)((char*)(sret_x8) + 0x38) = ((int32_t)x27);
        *(int32_t*)((char*)(sret_x8) + 0x3c) = ((int32_t)x20);
        *(int32_t*)((char*)(sret_x8) + 0x40) = ((int32_t)((((int32_t)x27) + ((int32_t)x20))));
        return x0;
        loc_12c8404:
        throw_length_error_0x5ac64c(sret_x8);
        loc_12c840c:
        throw_length_error_0x5ac64c(x23);
        // 0x12c8294..0x12c8430: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x12c8430 (232 bytes, 58 instructions, role=helper_d5, classCallers=21)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c8430(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0;
        auto call_0_1 = sub_8bf6fc(arg0);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)(arg0))) - 4));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(25)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c30ec0) + (x8 << 2)) + g_data_0x1c30ec0)))))) { // jump table @ 0x1c30ec0
                case 0: goto loc_12c8470;
                case 1: case 2: case 3: case 4: case 5: case 6: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 17: case 18: case 19: case 21: case 22: goto loc_12c847c;
                case 7: goto loc_12c848c;
                case 8: goto loc_12c8494;
                case 16: goto loc_12c849c;
                case 20: goto loc_12c84a4;
                case 23: goto loc_12c84d4;
                case 24: goto loc_12c84dc;
                case 25: goto loc_12c84e4;
                default: goto loc_12c847c;
            }
            loc_12c8470:
            auto call_2_1 = sub_1243d94(x0, (arg0 + 8));
            x0 = (int64_t)(call_2_1);
            goto loc_12c84e8;
        }
        loc_12c847c:
        loc_12c84f4:
        return sub_12c8294();
        loc_12c848c:
        auto call_4_1 = sub_123e72c();
        x0 = (int64_t)(call_4_1);
        loc_12c84e8:
        loc_12c84ec:
        goto loc_12c84f4;
        loc_12c8494:
        auto call_5_1 = sub_124050c();
        x0 = (int64_t)(call_5_1);
        goto loc_12c84e8;
        loc_12c849c:
        auto call_6_1 = sub_1245588();
        x0 = (int64_t)(call_6_1);
        goto loc_12c84e8;
        loc_12c84a4:
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x0 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x778));
        }
        sub_14816f4(x0, (arg0 + 8));
        goto loc_12c84ec;
        loc_12c84d4:
        auto call_10_1 = sub_123e868();
        x0 = (int64_t)(call_10_1);
        goto loc_12c84e8;
        loc_12c84dc:
        auto call_11_1 = sub_123ea38();
        x0 = (int64_t)(call_11_1);
        goto loc_12c84e8;
        loc_12c84e4:
        auto call_12_1 = sub_123ec08();
        x0 = (int64_t)(call_12_1);
        goto loc_12c84e8;
        // 0x12c8430..0x12c8518: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x12c8518 (156 bytes, 39 instructions, role=helper_d3, classCallers=21)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c8518(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        auto call_0_1 = sub_12c85b4(arg0);
        return call_0_1;
        // 0x12c8518..0x12c85b4: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x12c85b4 (360 bytes, 90 instructions, role=helper_d4, classCallers=21)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c85b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_3c = 0, local_8 = 0;
        auto vcall_0_1 = arg1->vfunc_8();
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(*(int64_t*)(vcall_0_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            x23 = (int64_t)((sp + 8));
            x24 = (int64_t)((sp + 32));
            do {
                auto call_2_1 = sub_12c8430(x20, /* sret_x8= */ sp);
                x0 = (int64_t)(call_2_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x10))) {
                    *(int32_t*)(x8) = ((int32_t)(local_0));
                    *(int64_t*)((char*)(x8) + 0x18) = *(int64_t*)((char*)(x23) + 0x10);
                    *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(x23);
                    *(int64_t*)((char*)(x23) + 0x8) = 0;
                    *(int64_t*)((char*)(x23) + 0x10) = 0;
                    *(int64_t*)(x23) = 0;
                    *(int64_t*)((char*)(x8) + 0x30) = *(int64_t*)((char*)(x24) + 0x10);
                    *(__int128*)((char*)(x8) + 0x20) = *(__int128*)(x24);
                    *(int64_t*)((char*)(x24) + 0x8) = 0;
                    *(int64_t*)((char*)(x24) + 0x10) = 0;
                    *(int64_t*)(x24) = 0;
                    *(int32_t*)((char*)(x8) + 0x38) = ((int32_t)(local_38));
                    *(int64_t*)((char*)(x8) + 0x3c) = local_3c;
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 72);
                    if (((local_8) & 1) != 0) goto loc_12c86a0;
                    goto loc_12c86a8;
                }
                auto call_5_1 = sub_12c89c4(arg0, sp);
                x0 = (int64_t)(call_5_1);
                if (((local_20) & 1) != 0) {
                    auto call_6_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_6_1);
                }
                if (((local_8) & 1) != 0) {
                    loc_12c86a0:
                    auto call_8_1 = operator_delete@plt(local_18);
                    x0 = (int64_t)(call_8_1);
                }
                loc_12c86a8:
                x20 = (int64_t)((x20 + 64));
            } while (x22 != x20);
        }
        return x0;
        // 0x12c85b4..0x12c871c: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x12c89c4 (488 bytes, 122 instructions, role=helper_d5, classCallers=21)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c89c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x8e38e38e38e38e39) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0x8e38e38e38e38e39;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = 0x38e38e38e38e38e;
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x8e38e38e38e38e39));
        if ((uint64_t)(x8) <= (uint64_t)(x21)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x1c71c71c71c71c6)) {
                x21 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x21 == 0) goto loc_12c8b9c;
            }
            auto call_3_1 = operator_new@plt(((x21 + (x21 << 3)) << 3));
            x0 = (int64_t)(call_3_1);
            loc_12c8a5c: // loop header
            *(int32_t*)((x0 + (x22 * 72))) = ((int32_t)(*(int32_t*)(arg1)));
            *(int64_t*)((char*)((x0 + (x22 * 72))) + 0x18) = *(int64_t*)((char*)(arg1) + 0x18);
            *(__int128*)((char*)((x0 + (x22 * 72))) + 0x8) = *(__int128*)((char*)(arg1) + 0x8);
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 72))) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)((x0 + (x22 * 72))) + 0x20) = *(__int128*)((char*)(arg1) + 0x20);
            *(int64_t*)((char*)(arg1) + 0x28) = 0;
            *(int64_t*)((char*)(arg1) + 0x30) = 0;
            *(int64_t*)((char*)(arg1) + 0x18) = 0;
            *(int64_t*)((char*)(arg1) + 0x20) = 0;
            *(int32_t*)((char*)((x0 + (x22 * 72))) + 0x38) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x38)));
            *(int64_t*)((char*)((x0 + (x22 * 72))) + 0x3c) = *(int64_t*)((char*)(arg1) + 0x3c);
            x8 = (int64_t)((x0 + (x22 * 72)));
            x9 = (int64_t)((x0 + (x21 * 72)));
            x10 = (int64_t)(((x0 + (x22 * 72)) + 72));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            if (x12 != x22) {
                x11 = 0;
                x13 = (int64_t)((x22 - x12));
                do {
                    *(int32_t*)((char*)((x8 + x11)) - 0x48) = ((int32_t)(*(int32_t*)((char*)((x12 + x11)) - 0x48)));
                    *(int64_t*)((char*)((x8 + x11)) - 0x30) = *(int64_t*)((char*)((x12 + x11)) - 0x30);
                    *(__int128*)((char*)((x8 + x11)) - 0x40) = *(__int128*)((char*)((x12 + x11)) - 0x40);
                    *(int64_t*)((char*)((x12 + x11)) - 0x40) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x38) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x30) = 0;
                    *(int64_t*)((char*)((x8 + x11)) - 0x18) = *(int64_t*)((char*)((x12 + x11)) - 0x18);
                    *(__int128*)((char*)((x8 + x11)) - 0x28) = *(__int128*)((char*)((x12 + x11)) - 0x28);
                    *(int64_t*)((char*)((x12 + x11)) - 0x20) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x18) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x28) = 0;
                    *(int32_t*)((char*)((x8 + x11)) - 0x10) = ((int32_t)(*(int32_t*)((char*)((x12 + x11)) - 0x10)));
                    *(int64_t*)((char*)((x8 + x11)) - 0xc) = *(int64_t*)((char*)((x12 + x11)) - 0xc);
                    x11 = (int64_t)((x11 - 72));
                } while (x13 != x11);
                x8 = (int64_t)((x8 + x11));
                x20 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_12c8b34;
            }
            x20 = (int64_t)(x22);
            loc_12c8b34:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x22 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x28))) & 1) != 0) {
                        auto call_11_1 = operator_delete@plt(*(int64_t*)((char*)(x22) - 0x18));
                        x0 = (int64_t)(call_11_1);
                    }
                    x19 = (int64_t)((x22 - 72));
                    if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x40))) & 1) != 0) {
                        auto call_13_1 = operator_delete@plt(*(int64_t*)((char*)(x22) - 0x30));
                        x0 = (int64_t)(call_13_1);
                    }
                    x22 = (int64_t)(x19);
                } while (x20 != x22);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_12c8b9c:
        x0 = 0;
        goto loc_12c8a5c;
        // 0x12c89c4..0x12c8bac: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 10 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x12e9784 (1156 bytes, 289 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12e9784(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        if (*(int64_t*)((char*)(x0) + 0xe8) != 0) {
            std::string sso_60 = "CloseButton";
            auto call_1_1 = sub_125bf1c(x20, &sso_60);
            x21 = (int64_t)(call_1_1);
            sub_a3b324(x21, 0, (arg0 + 184));
            sso_60 = "TabButtonList";
            auto call_3_2 = sub_125bf1c(x20, &sso_60);
            x20 = (int64_t)(call_3_2);
            sub_11ff69c(x20, /* sret_x8= */ &local_60);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
            x22 = (int64_t)((arg0 + 344));
            if (x0 != 0) {
                *(int64_t*)((char*)(arg0) + 0x160) = x0;
                operator_delete@plt(x0);
                *(int64_t*)(x22) = 0;
                *(int64_t*)((char*)(x22) + 0x8) = 0;
                *(int64_t*)((char*)(x22) + 0x10) = 0;
            }
            *(int64_t*)((char*)(arg0) + 0x158) = local_60;
            *(int64_t*)((char*)(arg0) + 0x160) = local_68;
            *(int64_t*)((char*)(arg0) + 0x168) = local_70;
            x8 = (int64_t)(local_60);
            if (local_68 != x8) goto loc_12e98e8;
            loc_12e98a4: // loop header
            auto vcall_8_1 = arg0->vfunc_102(1);
            x0 = (int64_t)(vcall_8_1);
        }
        return x0;
        loc_12e98e8:
        local_20 = (int64_t)((arg0 + 320));
        x20 = (int64_t)("%d");
        x21 = (int64_t)(g_data_0x2590748);
        x23 = 0;
        x27 = (int64_t)((arg0 + 296));
        do {
            auto call_12_1 = sub_6b0520(*(int64_t*)((char*)(x8) + (x23 << 3)));
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)((call_12_1 + 0x28));
            if ((((int32_t)(*(uint8_t*)((x0 + 0x28)))) & 1) == 0) {
                local_70 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_60) = *(__int128*)(x8);
            } else {
                x24 = (int64_t)(*(int64_t*)((char*)(x0) + 0x30));
                if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_12e9b4c;
                x25 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
                if ((uint64_t)(x24) < (uint64_t)(23)) {
                    local_60 = (int64_t)(((int32_t)((x24 << 1))));
                    if (x24 != 0) goto loc_12e999c;
                    goto loc_12e99ac;
                }
                auto call_18_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                local_60 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(x27);
                x26 = (int64_t)(call_18_1);
                loc_12e999c:
                memcpy@plt(x26, x25, x24);
                loc_12e99ac:
                *(uint8_t*)((char*)(x26) + x24) = 0;
            }
            sub_81ccc0(arg0, &local_60, ((int32_t)((x23 + 1))), 0, 0);
            sub_14d5764(x20, ((int32_t)((x23 + 1))), /* sret_x8= */ &local_28);
            auto v21_3 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
            auto call_21_4 = sub_757acc(&local_28, 0, (((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)), v21_3);
            local_50 = (int64_t)(*(int64_t*)((char*)(call_21_4) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(call_21_4);
            *(int64_t*)((char*)(call_21_4) + 0x8) = 0;
            *(int64_t*)((char*)(call_21_4) + 0x10) = 0;
            *(int64_t*)(call_21_4) = 0;
            x24 = (int64_t)((x23 + 1));
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            sub_81cc84(arg0, &local_40, 0);
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, (*(int64_t*)((char*)(*(int64_t*)(x22)) + (x23 << 3)) + 608));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
            if (x25 != *(int64_t*)((char*)(arg0) + 0x138)) {
                RtWeakPtr_InitNull_0x14d90dc(x25);
                RtWeakPtr_CopyAssign_0x14d920c(x25, &local_28);
                *(int64_t*)((char*)(arg0) + 0x130) = (*(int64_t*)((char*)(arg0) + 0x130) + 8);
            } else {
                sub_7fa4d0(x27, &local_28);
            }
            RtWeakPtr_Reset_0x14d9154(&local_28);
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, (*(int64_t*)((char*)(*(int64_t*)(x22)) + (x23 << 3)) + 600));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x148));
            if (x25 != *(int64_t*)((char*)(arg0) + 0x150)) {
                RtWeakPtr_InitNull_0x14d90dc(x25);
                RtWeakPtr_CopyAssign_0x14d920c(x25, &local_28);
                *(int64_t*)((char*)(arg0) + 0x148) = (*(int64_t*)((char*)(arg0) + 0x148) + 8);
            } else {
                sub_7fa4d0(local_20, &local_28);
            }
            RtWeakPtr_Reset_0x14d9154(&local_28);
            arg0->vfunc_103(((int32_t)x23));
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
            x23 = (int64_t)(x24);
        } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x160) - x8)) >> 3)) > (uint64_t)(x23));
        goto loc_12e98a4;
        loc_12e9b4c:
        throw_length_error_0x5ac64c(&local_60);
        // 0x12e9784..0x12e9c08: 289 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 61 basic blocks (10 unwind)
    }

    // helper @ 0x12ea164 (32 bytes, 8 instructions, role=secondary_vtable, classCallers=6)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto AdaptorTabbedInterface_0xb8_vfunc_4_0x12ea164(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((this - 184));
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 0) {
            return x0->vfunc_102();
        }
        return x0->vfunc_101();
        // 0x12ea164..0x12ea184: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12eac04 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto AdaptorCalendarTabbedDialog_getRtClass_0x12eac04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2590880));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2590880) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2590778));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x778) = call_2_1;
                auto call_2_2 = HotUIAdaptor_getRtClass_0x81bcec();
                call_2_1->vfunc_8("AdaptorTabbedInterface", call_2_2, &AdaptorTabbedInterface_construct_0x12e9308);
                AdaptorTabbedInterface_registerClass_0x12e9348();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x778));
            }
            ((auto(*)(...))(x22))(x19, "AdaptorCalendarTabbedDialog", x2, &AdaptorCalendarTabbedDialog_construct_0x12eacb8);
            AdaptorCalendarTabbedDialog_registerClass_0x12eacf8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2590880));
        }
        return x0;
        // 0x12eac04..0x12eacb4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x12eacb8 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto AdaptorCalendarTabbedDialog_construct_0x12eacb8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(464);
        sub_12eaed4();
        return call_0_1;
        // 0x12eacb8..0x12eacf8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x12eacf8 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto AdaptorCalendarTabbedDialog_registerClass_0x12eacf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("AdaptorCalendarTabbedDialog") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorCalendarTabbedDialog");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &AdaptorCalendarTabbedDialog_buildSymbols_0x12eade0, 464, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x12eacf8..0x12eadd8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12eade0 (244 bytes, 61 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto AdaptorCalendarTabbedDialog_buildSymbols_0x12eade0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto call_0_1 = AdaptorCalendarTabbedDialog_getRtClass_0x12eac04(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = AdaptorCalendarTabbedDialog_getRtClass_0x12eac04();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_0 = "AdaptorTabbedInterface";
        auto vcall_0_4 = arg0->vfunc_11(sp);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        auto vcall_2_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_2_1);
        return x0;
        // 0x12eade0..0x12eaed4: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x12eaed4 (628 bytes, 157 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12eaed4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        sub_12e95a0(arg0);
        *(int64_t*)(arg0) = &vtable_AdaptorCalendarTabbedDialog;
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorCalendarTabbedDialog + 872)), 1, (&vtable_AdaptorCalendarTabbedDialog + 960));
        *(uint8_t*)((char*)(arg0) + 0x1a0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1c0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b0) = 0;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        std::string sso_30 = "UI_Calendar";
        sub_ce4224(&sso_30);
        x23 = (int64_t)((arg0 + 432));
        *(int64_t*)((char*)(arg0) + 0x1a8) = 0;
        auto call_2_1 = sub_c74e4c();
        x20 = (int64_t)(call_2_1);
        x21 = (int64_t)TimeMgr::GetInstance();
        auto call_4_1 = sub_111b408(x21);
        sub_c74b98(x20, call_4_1, /* sret_x8= */ &local_30);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x20 = (int64_t)((x8 - x21));
        if (x20 != 0) {
            x25 = (int64_t)(((int64_t)(x20) >> 3));
            if (((uint64_t)(x25) >> 61) != 0) goto loc_12eb0d0;
            auto call_6_1 = operator_new@plt(x20);
            local_10 = (int64_t)((call_6_1 + (x25 << 3)));
            x22 = (int64_t)(call_6_1);
            if (x20 >= 1) {
                memcpy@plt(x22, x21, x20);
                local_8 = (int64_t)((x22 + x20));
            }
        }
        sub_a064d4(sp, /* sret_x8= */ &local_18);
        x0 = (int64_t)(*(int64_t*)(x23));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x1b8) = x0;
            operator_delete@plt(x0);
            *(int64_t*)(x23) = 0;
            *(int64_t*)((char*)(x23) + 0x8) = 0;
            *(int64_t*)((char*)(x23) + 0x10) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x1b0) = local_18;
        *(int64_t*)((char*)(arg0) + 0x1b8) = local_20;
        *(int64_t*)((char*)(arg0) + 0x1c0) = local_28;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        *(int32_t*)((char*)(arg0) + 0x1c8) = 0x7f7fffff;
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            auto call_13_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        loc_12eb0d0:
        throw_length_error_0x5ac8b8(sp);
        // 0x12eaed4..0x12eb148: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 30 basic blocks (3 unwind)
    }

    // helper @ 0x12eb148 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12eb148(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x12eb148..0x12eb160: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12eb250 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto AdaptorCalendarTabbedDialog_0xb8_vfunc_0_0x12eb250(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorCalendarTabbedDialog_vfunc_2_0x12eb160((this - 184));
        // 0x12eb250..0x12eb258: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12eb258 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto AdaptorCalendarTabbedDialog_0xc0_vfunc_0_0x12eb258(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorCalendarTabbedDialog_vfunc_2_0x12eb160((this - 192));
        // 0x12eb258..0x12eb260: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12eb284 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto AdaptorCalendarTabbedDialog_0xb8_vfunc_1_0x12eb284(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorCalendarTabbedDialog_vfunc_2_0x12eb160((this - 184));
        return operator_delete@plt((this - 184));
        // 0x12eb284..0x12eb2ac: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12eb2ac (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto AdaptorCalendarTabbedDialog_0xc0_vfunc_1_0x12eb2ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorCalendarTabbedDialog_vfunc_2_0x12eb160((this - 192));
        return operator_delete@plt((this - 192));
        // 0x12eb2ac..0x12eb2d4: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12eb750 (324 bytes, 81 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12eb750(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x1b8) == *(int64_t*)((char*)(x0) + 0x1b0)) {
            loc_12eb784: // loop header
            return x0;
        }
        x20 = 0;
        x21 = (int64_t)("%d");
        x23 = (int64_t)(g_data_0x2590748);
        do {
            sub_14d5764(x21, ((int32_t)((x20 + 1))), /* sret_x8= */ &local_8);
            auto v4_2 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
            auto call_4_3 = sub_757acc(&local_8, 0, (((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)), v4_2);
            local_30 = (int64_t)(*(int64_t*)((char*)(call_4_3) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(call_4_3);
            *(int64_t*)((char*)(call_4_3) + 0x8) = 0;
            *(int64_t*)((char*)(call_4_3) + 0x10) = 0;
            *(int64_t*)(call_4_3) = 0;
            x20 = (int64_t)((x20 + 1));
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            auto call_6_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &local_20);
            auto call_6_2 = sub_9cd28c(*(int64_t*)((char*)(call_6_1) + 0x210));
            x0 = (int64_t)(call_6_2);
            if (((local_20) & 1) != 0) {
                auto call_7_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_7_1);
            }
        } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x1b8) - *(int64_t*)((char*)(arg0) + 0x1b0))) >> 3)) > (uint64_t)(x20));
        goto loc_12eb784;
        // 0x12eb750..0x12eb894: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x12eb894 (332 bytes, 83 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12eb894(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        auto call_0_1 = sub_c78304(arg0);
        if (((call_0_1) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
            if (*(int64_t*)((char*)(arg0) + 0x1b8) != x8) {
                x21 = 0;
                do {
                    auto call_3_1 = sub_c772f8(*(int64_t*)((char*)(x8) + (x21 << 3)));
                    if (((call_3_1) & 1) != 0) goto loc_12eb984;
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
                    x21 = (int64_t)((x21 + 1));
                } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x1b8) - x8)) >> 3)) > (uint64_t)(x21));
            }
            std::string sso_0 = "CloseButton";
            auto call_5_1 = sub_81d418(arg0, sp, 0);
            x0 = (int64_t)(call_5_1);
            goto loc_12eb970;
        }
        sso_0 = "CloseButton";
        auto call_6_1 = sub_81d418(arg0, sp, 0);
        x0 = (int64_t)(call_6_1);
        loc_12eb970:
        loc_12eb998:
        return x0;
        loc_12eb984:
        auto vcall_9_1 = arg0->vfunc_102((((int32_t)x21) + 1));
        x0 = (int64_t)(vcall_9_1);
        goto loc_12eb998;
        // 0x12eb894..0x12eb9e0: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x12eb9e0 (608 bytes, 152 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto sub_12eb9e0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        auto call_0_1 = sub_c784c0((this + 432));
        x19 = (int64_t)(this);
        x20 = (int64_t)(((int32_t)(call_0_1)));
        if ((((int32_t)(x20)) & (1ULL << 31)) == 0) {
            x8 = (int64_t)(this->ptr_1b0);
            x9 = (int64_t)(((int32_t)(x20)));
            if ((uint64_t)(((int64_t)((this->ptr_1b8 - x8)) >> 3)) > (uint64_t)(x9)) {
                local_50 = 0;
                local_38 = 0;
                auto call_2_1 = sub_c76a44(*(int64_t*)((char*)(x8) + (x9 << 3)), &local_50, &local_38);
                if (((call_2_1) & 1) != 0) {
                    sub_14d5764("%d", (((int32_t)x20) + 1), /* sret_x8= */ &local_8);
                    auto v3_2 = (((((int32_t)(*(uint8_t*)(g_data_0x2590748))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x2590748) + 0x10) : (g_data_0x2590748 + 1));
                    auto v3_3 = (((((int32_t)(*(uint8_t*)(g_data_0x2590748))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x2590748)) >> 1) : *(int64_t*)((char*)(g_data_0x2590748) + 0x8));
                    auto call_3_4 = sub_757acc(&local_8, 0, v3_2, v3_3);
                    local_30 = (int64_t)(*(int64_t*)((char*)(call_3_4) + 0x10));
                    *(__int128*)(&local_20) = *(__int128*)(call_3_4);
                    *(int64_t*)((char*)(call_3_4) + 0x8) = 0;
                    *(int64_t*)((char*)(call_3_4) + 0x10) = 0;
                    *(int64_t*)(call_3_4) = 0;
                    if (((local_8) & 1) != 0) {
                        operator_delete@plt(local_18);
                    }
                    auto call_5_1 = sub_125bf1c(this->ptr_e8, &local_20);
                    sub_9cd19c(*(int64_t*)((char*)(call_5_1) + 0x210));
                    *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x12ebc40);
                    local_68 = (int64_t)(&vtable_Sexy_Delegate0);
                    sub_9cd490(*(int64_t*)((char*)(call_5_1) + 0x210), &local_50, &local_38, &local_68);
                    x20 = (int64_t)(*(int64_t*)((char*)(call_5_1) + 0x210));
                    if (((local_20) & 1) != 0) {
                        operator_delete@plt(local_30);
                    }
                }
                if (x20 == 0) goto loc_12ebb78;
                if (this == x20) goto loc_12ebb6c;
                do {
                    ((RtObject*)((x19 - 0x78)))->vfunc_2();
                    x19 = (int64_t)((x19 - 0x78));
                } while (x20 != x19);
                x0 = (int64_t)(local_38);
                goto loc_12ebb70;
            }
        }
        x0 = 0;
        loc_12ebb84:
        return x0;
        loc_12ebb6c:
        x0 = (int64_t)(x20);
        loc_12ebb70:
        operator_delete@plt(x0);
        loc_12ebb78:
        sub_9cbff8(&local_50);
        x0 = 1;
        goto loc_12ebb84;
        // 0x12eb9e0..0x12ebc40: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 34 basic blocks (3 unwind)
    }

    // helper @ 0x12ebc40 (116 bytes, 29 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12ebc40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        *(float*)((char*)(arg0) + 0x1c8) = (((TimeMgr*)(x20))->m_curTime + 0.1f);
        return sub_12eb894(arg0, (((TimeMgr*)(x20))->m_curTime + 0.1f), 0.1f);
        // 0x12ebc40..0x12ebcb4: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12f193c (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12f193c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x12f193c..0x12f1958: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16514b8 (68 bytes, 17 instructions, role=helper_d6, classCallers=11)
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

    // --- Complete Virtual Slot Table (105 slots of 0x24bee90) ---
    //   [0] 0x12eacb4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x12eadd8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x12eb160  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x12eb260  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x12ec0e8  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x12ea184  inherited, implemented by AdaptorTabbedInterface; introduced by Sexy::WidgetContainer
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
    //   [94] 0x12ea148  inherited, implemented by AdaptorTabbedInterface; introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x12eb2d4  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0x12eb420  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [101] 0x12eb3c4  own implementation (rendered above); introduced by AdaptorTabbedInterface
    //   [102] 0x12ebcb4  own implementation (rendered above); introduced by AdaptorTabbedInterface
    //   [103] 0x12ec2b8  own implementation (rendered above); introduced by AdaptorTabbedInterface
    //   [104] 0x12ea0e4  inherited, implemented by AdaptorTabbedInterface; introduced by AdaptorTabbedInterface
};
