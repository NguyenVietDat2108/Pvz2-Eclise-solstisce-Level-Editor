// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AlmanacWidget | VTable: 0x23a3728 (111 virtual slots) | type_info 0x23a3b30
// C++ name: AlmanacWidget
// Inheritance (RTTI primary bases): AlmanacWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// All direct bases: Sexy::Widget@+0x0, Sexy::ButtonListener@+0xb8, Sexy::ScrollWidgetListener@+0xc0
// Secondary vtable 0x23a3ab0 (offset_to_top -184, 9 slots): 0x831970, 0x8319a4, 0x833988, 0x5afa04, 0x8356b4, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x23a3b08 (offset_to_top -192, 5 slots): 0x831978, 0x8319cc, 0x5f8998, 0x83620c, 0x836210
#pragma once
#include "../../arm64_intrinsics.h"

class AlmanacWidget : public Sexy_Widget {
public:
    // Member Fields (24 RtClass / accessed offsets):
    int32_t i32_4c; // +0x4c
    int32_t i32_50; // +0x50
    __int128 u8_b8; // +0xb8
    int32_t i32_c8; // +0xc8
    int64_t ptr_108; // +0x108
    int64_t ptr_118; // +0x118
    int64_t ptr_128; // +0x128
    uint8_t u8_160; // +0x160
    int64_t ptr_170; // +0x170
    int64_t ptr_178; // +0x178
    int64_t ptr_180; // +0x180
    int64_t ptr_188; // +0x188
    int64_t ptr_190; // +0x190
    int64_t ptr_198; // +0x198
    int64_t ptr_1a0; // +0x1a0
    int64_t ptr_1b0; // +0x1b0
    int64_t ptr_1b8; // +0x1b8
    int64_t ptr_1c0; // +0x1c0
    int64_t ptr_1d0; // +0x1d0
    int64_t ptr_1e8; // +0x1e8
    int64_t ptr_1f0; // +0x1f0
    int64_t ptr_200; // +0x200
    int64_t ptr_208; // +0x208
    uint8_t u8_210; // +0x210

    // vtable[0] @ 0x82ee20 (104 bytes, 26 instructions)
    // strings: ["AlmanacWidget"]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2571fc8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2571fc8) = call_1_1;
            auto call_1_2 = sub_14cba4c();
            call_1_1->vfunc_8("AlmanacWidget", call_1_2, g_data_0x82ee88);
            sub_82ef70();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2571fc8));
        }
        return x0;
        // 0x82ee20..0x82ee88: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x82f514 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x82f514..0x82f51c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x8316d4 (668 bytes, 167 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AlmanacWidget + 920)), 1, (&vtable_AlmanacWidget + 1008));
        this->vtable = &vtable_AlmanacWidget;
        this->u8_b8 = fv0_1;
        Sexy_WidgetContainer_vfunc_16_0x163e40c(this, 1, 0);
        x20 = (int64_t)(this->ptr_1d0);
        if (x20 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 8));
            auto call_1_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
            if (((call_1_3) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            this->ptr_1d0 = 0;
        }
        sub_16b706c();
        sub_16b7e0c();
        x0 = (int64_t)(this->ptr_1b8);
        if (x0 != 0) {
            this->ptr_1c0 = x0;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 424));
        if (((this->u8_160) & 1) != 0) {
            operator_delete@plt(this->ptr_170);
        }
        auto call_19_1 = Sexy_Widget_vfunc_2_0x14cbea0(this);
        x0 = (int64_t)(call_19_1);
        return x0;
        loc_8317a4:
        x20 = 0;
        loc_8317a8:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (x20 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (this->ptr_1d0 + 8));
            x20 = (int64_t)RtWeakPtr_Resolve(sp);
            sub_8aeb28(x20);
            goto loc_831838;
        }
        goto loc_83183c;
        // 0x8316d4..0x831970: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 38 basic blocks (9 unwind)
    }

    // vtable[3] @ 0x831980 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AlmanacWidget_vfunc_2_0x8316d4(this);
        return operator_delete@plt(this);
        // 0x831980..0x8319a4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x833090 (648 bytes, 162 instructions)
    // floats: [10]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s1 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        sub_5bd5c0(this->ptr_178);
        sub_5bd5c0(this->ptr_180);
        sub_5bd5c0(this->ptr_188);
        x20 = (int64_t)(this->ptr_1a0);
        x21 = (int64_t)TimeMgr::GetInstance();
        sub_1692a84(x20, *(float*)((char*)(x21) + 0x1c));
        x20 = (int64_t)((this + 256));
        x21 = (int64_t)(this->i32_c8);
        do {
            if (this->ptr_118 == 0) {
                if (this->ptr_108 == 0) goto loc_833150;
            }
            ((auto(*)(...))(this->ptr_128))(x20);
            bool cond_5 = (((int32_t)(this->i32_c8)) != ((int32_t)x21));
            x21 = (int64_t)(((int32_t)(this->i32_c8)));
        } while (cond_5);
        loc_833150:
        auto call_6_1 = RtObjectIdMgr_GetInstance_0x14d925c((this + 424));
        x20 = (int64_t)((this + 424));
        if (((call_6_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            if (x21 != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, x20);
                sub_830894(this, &local_20);
                RtWeakPtr_Reset_0x14d9154(&local_20);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                sub_14d91c8(x20, &local_8);
                RtWeakPtr_Reset_0x14d9154(&local_8);
            }
        }
        auto call_13_1 = sub_147d6e4();
        if (((call_13_1) & 1) != 0) {
            if (this->ptr_1e8 != 0) {
                sub_1693080(this->ptr_1a0, /* sret_x8= */ &local_18);
                ((RtObject*)(this->ptr_1a0))->vfunc_9(/* sret_x8= */ &local_8);
                sub_5d7904(g_data_0x2571c08);
                auto call_15_4 = sub_1523624();
                auto call_15_5 = sub_6d0e88(*(int64_t*)(0x25a4618), 10.0f);
                s1 = (float)(simd_scvtf(*(float*)(&local_8))); // 0x833268
                local_8 = (int64_t)(((int32_t)(((int32_t)((s1 - *(float*)(&local_18)))))));
                s1 = (float)(simd_scvtf(*(float*)(&local_10))); // 0x83327c
                local_10 = (int64_t)(((int32_t)(((int32_t)((s1 - (call_15_5 + ((float)((int32_t)(((int32_t)(call_15_4))))))))))));
                auto call_15_6 = sub_82deb4(this->ptr_198, &local_8, (s1 - (call_15_5 + ((float)((int32_t)(((int32_t)(call_15_4))))))), s1, *(float*)(&local_18));
                ((RtObject*)(this->ptr_1e8))->vfunc_44((((int32_t)(call_15_6)) > 0));
            }
        }
        x0 = (int64_t)(this->ptr_1d0);
        if (x0 != 0) {
            auto call_17_1 = sub_ac4e80();
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0x833090..0x833318: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // vtable[38] @ 0x833318 (1392 bytes, 348 instructions)
    // floats: [20,255,1,20,255,1]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        int64_t local_10 = 0, local_14 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_5c = 0, local_60 = 0, local_64 = 0, local_68 = 0, local_6c = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_7c = 0, local_80 = 0, local_c = 0;
        sub_72474c(&local_80);
        auto call_0_2 = sub_7248b0(&local_80);
        auto call_0_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 60);
        auto call_0_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 60);
        local_70 = 0;
        local_74 = (int64_t)(((int32_t)(((int32_t)(call_0_3)))));
        local_78 = (int64_t)(((int32_t)(this->i32_4c)));
        local_7c = (int64_t)(((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(call_0_4))))));
        auto call_0_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 14);
        auto call_0_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 11);
        auto call_0_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 27);
        auto call_0_8 = sub_6d0e74(*(int64_t*)(0x25a4618), 27);
        local_60 = (int64_t)(((int32_t)(((int32_t)(call_0_5)))));
        local_64 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(call_0_6)))) + ((int32_t)(local_74))))));
        local_68 = (int64_t)(((int32_t)((((int32_t)(local_78)) - ((int32_t)(((int32_t)(call_0_7))))))));
        local_6c = (int64_t)(((int32_t)((((int32_t)(local_7c)) - ((int32_t)(call_0_8))))));
        auto call_0_9 = sub_5e7aa4(g_data_0x2571e38);
        auto call_0_10 = sub_5d7904(g_data_0x2571e38);
        sub_152365c(call_0_10, 0, /* sret_x8= */ &local_50);
        sub_1550598(call_0_2, call_0_9, &local_60, &local_50);
        auto call_0_13 = sub_6d0e74(*(int64_t*)(0x25a4618), 22);
        *(int64_t*)((char*)(call_0_2) + 0x28) = local_74;
        *(int32_t*)((char*)(call_0_2) + 0x30) = ((int32_t)(local_78));
        *(int32_t*)((char*)(call_0_2) + 0x34) = ((int32_t)(call_0_13));
        auto call_0_14 = sub_5e7aa4(g_data_0x2571e10);
        sub_155e748(call_0_2, &local_70, call_0_14);
        *(int32_t*)((char*)(call_0_2) + 0x28) = ((int32_t)(*(int32_t*)((char*)(call_0_2) + 0x28)));
        *(int32_t*)((char*)(call_0_2) + 0x2c) = ((int32_t)(*(int32_t*)((char*)(call_0_2) + 0x2c)));
        local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_0_2) + 0x30))));
        local_14 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_0_2) + 0x2c))));
        *(int32_t*)((char*)(call_0_2) + 0x30) = ((int32_t)(*(int32_t*)((char*)(call_0_2) + 0x30)));
        *(int32_t*)((char*)(call_0_2) + 0x34) = ((int32_t)(*(int32_t*)((char*)(call_0_2) + 0x34)));
        local_c = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_0_2) + 0x34))));
        x21 = (int64_t)(call_0_2);
        x27 = (int64_t)(*(int32_t*)((char*)(call_0_2) + 0x28));
        x28 = 0x25a4618;
        if (this->ptr_198 != 0) {
            auto call_1_1 = sub_6d0e74(*(int64_t*)(x28), 17);
            auto call_1_2 = sub_6d0e74(*(int64_t*)(x28), 372);
            auto call_1_3 = sub_6d0e74(*(int64_t*)(x28), 34);
            auto call_1_4 = sub_6d0e74(*(int64_t*)(x28), 216);
            auto vcall_1_5 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72();
            local_50 = (int64_t)(((int32_t)(((int32_t)(call_1_1)))));
            local_54 = (int64_t)(((int32_t)(((int32_t)(call_1_2)))));
            local_58 = (int64_t)(((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(((int32_t)(call_1_3))))))));
            local_5c = (int64_t)(((int32_t)((((int32_t)(((int32_t)(call_1_4)))) - ((int32_t)(*(int32_t*)((char*)(vcall_1_5) + 0xc)))))));
            auto call_1_6 = sub_5e7aa4(g_data_0x2571de8);
            sub_155dfe8(x21, &local_50, call_1_6);
            x23 = (int64_t)(local_54);
            x24 = (int64_t)(local_5c);
            x25 = (int64_t)(local_50);
            x26 = (int64_t)(local_58);
        } else {
            x23 = (int64_t)(local_64);
            x24 = (int64_t)(local_6c);
            x25 = (int64_t)(local_60);
            x26 = (int64_t)(local_68);
        }
        Sexy_WidgetContainer_vfunc_38_0x163f75c(this, local_20, x21);
        if (this->ptr_200 == 0) {
            if (this->ptr_208 == 0) goto loc_8336c0;
        }
        auto call_5_1 = sub_1692ef8(this->ptr_1a0);
        if (((call_5_1) & 1) != 0) {
            sub_154e9ac(x21);
            sub_1693080(this->ptr_1a0, /* sret_x8= */ &local_48);
            sub_1692f08(this->ptr_1a0, /* sret_x8= */ &local_40);
            sub_1692f18(this->ptr_1a0, /* sret_x8= */ &local_38);
            nzcv = arm64_fcmp_nzcv(*(float*)(&local_48), *(float*)(&local_38)); // 0x833598
            s9 = (float)(*(float*)(&local_48));
            s10 = (float)(*(float*)(&local_40));
            s11 = (float)(*(float*)(&local_38));
            if (s9 < s11) {
                if (this->ptr_200 != 0) {
                    auto call_8_1 = sub_6d0e88(*(int64_t*)(x28), 20.0f);
                    auto call_8_2 = sub_6d0e74(*(int64_t*)(x28), 20);
                    local_50 = (int64_t)(((int32_t)x25));
                    local_54 = (int64_t)(((int32_t)x23));
                    local_58 = (int64_t)(((int32_t)(call_8_2)));
                    local_5c = (int64_t)(((int32_t)x24));
                    sub_153bc20(&local_28, 255, 255, 255, ((int32_t)((fminf((fabsf((s11 - s9)) / call_8_1), 1.0f) * 255.0f))), (fminf((fabsf((s11 - s9)) / call_8_1), 1.0f) * 255.0f), 1.0f, 255.0f);
                    *(uint8_t*)((char*)(x21) + 0x54) = 1;
                    *(__int128*)((char*)(x21) + 0x38) = *(__int128*)(&local_28);
                    sub_155e138(x21, &local_50, this->ptr_200);
                    *(uint8_t*)((char*)(x21) + 0x54) = 0;
                }
            }
            nzcv = arm64_fcmp_nzcv(s9, s10); // 0x833628
            if (s9 > s10) {
                if (this->ptr_208 != 0) {
                    auto call_11_1 = sub_6d0e88(*(int64_t*)(x28), 20.0f);
                    auto v11_2 = (((int32_t)((((int32_t)x25) + ((int32_t)x26)))) - ((int32_t)(*(int32_t*)((char*)(this->ptr_208) + 0x48))));
                    local_50 = (int64_t)(((int32_t)(v11_2)));
                    local_54 = (int64_t)(((int32_t)x23));
                    local_58 = (int64_t)(((int32_t)(*(int32_t*)((char*)(this->ptr_208) + 0x48))));
                    local_5c = (int64_t)(((int32_t)x24));
                    sub_153bc20(&local_28, 255, 255, 255, ((int32_t)((fminf((fabsf((s9 - s10)) / call_11_1), 1.0f) * 255.0f))), (fminf((fabsf((s9 - s10)) / call_11_1), 1.0f) * 255.0f), 1.0f, 255.0f);
                    *(uint8_t*)((char*)(x21) + 0x54) = 1;
                    *(__int128*)((char*)(x21) + 0x38) = *(__int128*)(&local_28);
                    sub_155e138(x21, &local_50, this->ptr_208);
                    *(uint8_t*)((char*)(x21) + 0x54) = 0;
                }
            }
            sub_154eb48(x21);
        }
        loc_8336c0:
        auto call_13_1 = sub_6d0e74(*(int64_t*)(x28), 22);
        auto call_13_2 = sub_6d0e74(*(int64_t*)(x28), 22);
        *(int32_t*)((char*)(x21) + 0x28) = ((int32_t)(local_70));
        *(int32_t*)((char*)(x21) + 0x2c) = ((int32_t)((((int32_t)(((int32_t)(call_13_1)))) + ((int32_t)(local_74)))));
        *(int32_t*)((char*)(x21) + 0x30) = ((int32_t)(local_78));
        *(int32_t*)((char*)(x21) + 0x34) = ((int32_t)((((int32_t)(local_7c)) - ((int32_t)(call_13_2)))));
        auto call_13_3 = sub_5e7aa4(g_data_0x2571e10);
        sub_155e748(x21, &local_70, call_13_3);
        *(int32_t*)((char*)(x21) + 0x28) = ((int32_t)x27);
        *(int32_t*)((char*)(x21) + 0x2c) = ((int32_t)(local_14));
        *(int32_t*)((char*)(x21) + 0x30) = ((int32_t)(local_10));
        *(int32_t*)((char*)(x21) + 0x34) = ((int32_t)(local_c));
        sub_7249a0(&local_80, arg2);
        if (this->ptr_1d0 != 0) {
            sub_154e9ac(arg2);
            sub_1551be4(arg2);
            sub_ac4d8c(this->ptr_1d0, arg2);
            sub_154eb48(arg2);
        }
        auto vcall_15_1 = ((RtObject*)(this->ptr_178))->vfunc_21();
        if (((vcall_15_1) & 1) != 0) {
            ((RtObject*)(this->ptr_178))->vfunc_13(arg2);
        }
        auto vcall_17_1 = ((RtObject*)(this->ptr_180))->vfunc_21();
        if (((vcall_17_1) & 1) != 0) {
            ((RtObject*)(this->ptr_180))->vfunc_13(arg2);
        }
        auto vcall_19_1 = ((RtObject*)(this->ptr_188))->vfunc_21();
        if (((vcall_19_1) & 1) != 0) {
            ((RtObject*)(this->ptr_188))->vfunc_13(arg2);
        }
        auto call_21_1 = sub_724838(&local_80);
        x0 = (int64_t)(call_21_1);
        return x0;
        // 0x833318..0x833888: 348 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 41 basic blocks (14 unwind)
    }

    // vtable[41] @ 0x833888 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_210)) != 0) {
            return 0;
        }
        x0->vfunc_93(-1);
        return 1;
        // 0x833888..0x8338bc: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[67] @ 0x8356bc (116 bytes, 29 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_67(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_Widget_vfunc_67_0x14cc570(this);
        ((RtObject*)(this->ptr_178))->vfunc_15(((int32_t)(((int32_t)(arg1)))), ((int32_t)(((int32_t)(arg2)))));
        ((RtObject*)(this->ptr_180))->vfunc_15(((int32_t)(((int32_t)(arg1)))), ((int32_t)(((int32_t)(arg2)))));
        return ((RtObject*)(this->ptr_188))->vfunc_15(((int32_t)(((int32_t)(arg1)))), ((int32_t)(((int32_t)(arg2)))));
        // 0x8356bc..0x835730: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[68] @ 0x835730 (116 bytes, 29 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_Widget_vfunc_68_0x14cc574(this);
        ((RtObject*)(this->ptr_178))->vfunc_16(((int32_t)(((int32_t)(arg1)))), ((int32_t)(((int32_t)(arg2)))));
        ((RtObject*)(this->ptr_180))->vfunc_16(((int32_t)(((int32_t)(arg1)))), ((int32_t)(((int32_t)(arg2)))));
        return ((RtObject*)(this->ptr_188))->vfunc_16(((int32_t)(((int32_t)(arg1)))), ((int32_t)(((int32_t)(arg2)))));
        // 0x835730..0x8357a4: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[70] @ 0x8357a4 (116 bytes, 29 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_Widget_vfunc_70_0x14cc5bc(this);
        ((RtObject*)(this->ptr_178))->vfunc_17(((int32_t)(((int32_t)(arg1)))), ((int32_t)(((int32_t)(arg2)))));
        ((RtObject*)(this->ptr_180))->vfunc_17(((int32_t)(((int32_t)(arg1)))), ((int32_t)(((int32_t)(arg2)))));
        return ((RtObject*)(this->ptr_188))->vfunc_17(((int32_t)(((int32_t)(arg1)))), ((int32_t)(((int32_t)(arg2)))));
        // 0x8357a4..0x835818: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[92] @ 0x8338bc (204 bytes, 51 instructions)
    // strings: ["Play_UI_Menu_Almanac_Close_Press"]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(arg1)) != -1) {
            return x0;
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_3_1 = operator_new@plt(72);
            memset@plt(call_3_1, 0, 72);
            *(int64_t*)(call_3_1) = &vtable_AudioMgr;
            *(int64_t*)((call_3_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x10) = (call_3_1 + 0x18);
            auto call_3_3 = operator_new@plt(16);
            *(int32_t*)(call_3_3) = 0;
            *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_3_1 + 56)), call_3_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_3_1 + 48)), call_3_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_3_1) + 0x28) = call_3_3;
            *(int64_t*)((char*)(call_3_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
        }
        return sub_a38d18(x8, "Play_UI_Menu_Almanac_Close_Press", 0);
        // 0x8338bc..0x833988: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[93] @ 0x833a54 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((((int32_t)(arg1)) + 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(7)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bad620) + (x8 << 2)) + g_data_0x1bad620)))))) { // jump table @ 0x1bad620
                case 0: goto loc_833a74;
                case 1: goto loc_833a78;
                case 2: goto loc_833a7c;
                case 3: goto loc_833a80;
                case 4: goto loc_833a90;
                case 5: goto loc_833a84;
                case 6: goto loc_833a88;
                case 7: goto loc_833a8c;
                default: goto loc_833a84;
            }
            loc_833a74:
            return sub_833a94();
        }
        loc_833a84:
        return x0;
        loc_833a78:
        return sub_834644();
        loc_833a7c:
        return sub_834c88();
        loc_833a80:
        return sub_8350e0();
        loc_833a88:
        return sub_833eb0();
        loc_833a8c:
        return sub_834270();
        loc_833a90:
        return sub_833d34();
        // 0x833a54..0x833a94: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x8361d8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8361d8..0x8361dc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[95] @ 0x8361dc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_95(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8361dc..0x8361e0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[96] @ 0x8361e0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8361e0..0x8361e4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[97] @ 0x8361e4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_97(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8361e4..0x8361e8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[98] @ 0x8361e8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8361e8..0x8361ec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[99] @ 0x8361ec (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8361ec..0x8361f0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[100] @ 0x8361f0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_100(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8361f0..0x8361f4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[101] @ 0x8361f4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_101(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8361f4..0x8361f8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[102] @ 0x835af4 (332 bytes, 83 instructions)
    // strings: ["peashooter","ALMANAC_UPGRADE_PEASHOOTER"]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_102(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_38 = 0, local_40 = 0;
        sub_835818(this, 0);
        std::string sso_20 = "peashooter";
        sub_82eb28(this->ptr_198, &sso_20);
        auto call_0_3 = operator_new@plt(32);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x835c40);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        local_10 = (int64_t)(call_0_3);
        *(uint8_t*)((char*)(call_0_3) + 0x1a) = 0;
        *(__int128*)((char*)(call_0_3) + 0xa) = *(__int128*)((char*)("ALMANAC_UPGRADE_PEASHOOTER") + 0xa);
        local_38 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(call_0_3) = *(__int128*)("ALMANAC_UPGRADE_PEASHOOTER");
        auto call_0_4 = sub_11fb838(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf0), sp, &local_38);
        x0 = (int64_t)(call_0_4);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x835af4..0x835c40: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[103] @ 0x835c68 (460 bytes, 115 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_103(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        x19 = (int64_t)(this);
        x20 = (int64_t)(this->ptr_190);
        if (x19->ptr_190 != 0) {
            auto call_1_1 = sub_14cba4c();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) goto loc_835cbc;
        }
        sub_82fe34(this, 1);
        loc_835cbc:
        auto call_3_1 = sub_dbe830(this->ptr_190);
        x0 = (int64_t)(call_3_1);
        if (((x0) & 1) == 0) {
            x0 = (int64_t)(this->ptr_1d0);
            if (x0 != 0) {
                sub_ac4638(x0, 0);
            }
            sub_82fe34(this, 1);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
            }
            auto vcall_8_1 = x0->vfunc_3();
            sub_12458dc(vcall_8_1, 20);
            local_20 = 0;
            local_28 = 0;
            local_8 = 0;
            local_18 = 0;
            local_8 = 10;
            sub_142bd60(&local_8, &local_20);
            x19 = (int64_t)(vcall_8_1);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            auto call_10_1 = sub_142c01c(&local_20, x19);
            auto call_10_2 = sub_ce4dc8();
            *(uint8_t*)((char*)(call_10_2) + 5063) = 1;
            auto call_10_3 = sub_ce4dc8();
            sub_cadde0(call_10_3, (call_10_1 + 56), 0, 0);
            sub_8c538c(39);
            x0 = (int64_t)(local_20);
            if (x0 != 0) {
                local_28 = (int64_t)(x0);
                auto call_11_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_11_1);
            }
        }
        return x0;
        // 0x835c68..0x835e34: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // vtable[104] @ 0x8361f8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_104(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8361f8..0x8361fc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[105] @ 0x835f54 (240 bytes, 60 instructions)
    // strings: ["ALMANAC_FIND_MORE"]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_105(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0;
        std::string sso_0 = "ALMANAC_FIND_MORE";
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x836044);
        auto call_0_1 = sub_11fb838(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf0), sp, &local_18);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x835f54..0x836044: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[106] @ 0x8361fc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_106(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8361fc..0x836200: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[107] @ 0x836200 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_107(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x836200..0x836204: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[108] @ 0x836084 (340 bytes, 85 instructions)
    // floats: [5,25,3.1415927]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_108(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_8 = 0, local_c = 0;
        ((RtObject*)(this->ptr_1f0))->vfunc_26(/* sret_x8= */ &local_20);
        ((RtObject*)(this->ptr_1f0))->vfunc_8(/* sret_x8= */ &local_10);
        x19 = (int64_t)((this + 464));
        if (this->ptr_1d0 == 0) {
            auto call_1_1 = sub_1040f64();
            auto call_1_2 = sub_8ae4cc(call_1_1, 75, 1);
            *(int64_t*)(x19) = call_1_2;
            sub_1041718(5.0f, 25.0f);
            sub_ac4638(*(int64_t*)(x19), 1);
            sub_1041708(*(int64_t*)(x19), 3.1415927f);
            sub_ac4cb8(*(int64_t*)(x19), 1);
        }
        auto v2_1 = (((int32_t)(local_20)) + ((int32_t)(((int32_t)(((((int32_t)(local_18)) >= 0) ? ((int32_t)(local_18)) : (((int32_t)(local_18)) + 1))))) >> 1));
        auto call_2_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 5);
        auto vcall_2_3 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72();
        auto call_2_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 12);
        float fv2_5 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(v2_1)) + ((int32_t)(call_2_2))))) + ((int32_t)(*(int32_t*)(vcall_2_3)))))))));
        float fv2_6 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(local_1c)) + ((int32_t)(local_24))))) + ((int32_t)(call_2_4))))))));
        *(float*)(&local_8) = fv2_5;
        *(float*)(&local_c) = fv2_6;
        auto call_2_7 = sub_ac46c4(*(int64_t*)(x19), &local_8, 0xf4240);
        x0 = (int64_t)(call_2_7);
        return x0;
        // 0x836084..0x8361d8: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[109] @ 0x836204 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_109(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x836204..0x836208: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[110] @ 0x836208 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_110(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x836208..0x83620c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5b4be4 (264 bytes, 66 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b4be4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_30 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(712);
        sub_153bc90(&local_30, 1);
        auto call_0_3 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_0_1, ((int32_t)(((int32_t)(arg0)))), arg1, arg2, &local_30, call_0_3);
        sub_12ba800(call_0_1, "Play_UI_Menu_Button_General_Press", "Play_UI_Menu_Button_General_Release");
        sub_637758(&local_30, g_data_0x2569e18, 3);
        sub_637758(&local_8, g_data_0x2569e40, 3);
        sub_12ba628(call_0_1, &local_30, &local_8);
        x19 = (int64_t)(call_0_1);
        return x19;
        // 0x5b4be4..0x5b4cec: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5bd5c0 (100 bytes, 25 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5bd5c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        x20 = (int64_t)((arg0 + 280));
        x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xe0));
        do {
            if (*(int64_t*)((char*)(arg0) + 0x130) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x120) == 0) goto loc_5bd608;
            }
            x20->vfunc_40();
            bool cond_3 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0xe0))) != ((int32_t)x21));
            x21 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0xe0))));
        } while (cond_3);
        loc_5bd608:
        return arg0->vfunc_25();
        // 0x5bd5c0..0x5bd624: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x6304e0 (136 bytes, 34 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_6304e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        sub_8bf6fc(arg0);
        auto call_0_2 = sub_123fa0c();
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg0)));
        x20 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x20);
            x0 = (int64_t)(call_1_2);
            x21 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_8bf6fc();
                auto call_2_2 = sub_13a2170(x21, ((int32_t)x19));
                x0 = (int64_t)((((int32_t)(((((int32_t)x19) - 1) < 0))) & ((int32_t)(((int32_t)(call_2_2))))));
                x8 = (int64_t)(((int32_t)(call_2_2)));
                x20 = (int64_t)(call_2_1);
                if ((((int32_t)x19) - 1) >= 0) {
                    if ((((int32_t)x8) & 1) != 0) {
                        return sub_123f7cc(x20);
                    }
                }
            }
        }
        return x0;
        // 0x6304e0..0x630568: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x72474c (236 bytes, 59 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_72474c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int32_t*)((char*)(arg0) + 0x10) = 255;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)(&g_data_0x256eca0) == 0) {
            auto call_1_1 = operator_new@plt(344);
            sub_150a278(call_1_1, *(int64_t*)(0x2593760));
            *(int64_t*)(&g_data_0x256eca0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_1_1) + 0x18))) | 16)));
            *(int64_t*)((char*)(call_1_1) + 0x78) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x48) = *(int64_t*)((*(int64_t*)(0x2593760) + 1820));
            auto vcall_1_3 = call_1_1->vfunc_34(1, 1);
            x0 = (int64_t)(vcall_1_3);
        }
        if (((int32_t)(*(uint8_t*)(&g_data_0x256ec98))) == 0) {
            *(int64_t*)(arg0) = *(int64_t*)(&g_data_0x256eca0);
            *(uint8_t*)((char*)(x8) + 0xc98) = 1;
        }
        return x0;
        // 0x72474c..0x724838: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x724838 (60 bytes, 15 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_724838(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)(&g_data_0x256ec98))) != 0) {
            if (*(int64_t*)(x0) != 0) {
                *(uint8_t*)((char*)(x8) + 0xc98) = 0;
                *(int64_t*)(x0) = 0;
            }
        }
        *(int64_t*)((char*)(x0) + 0x8) = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
        if (x8 != 0) {
            return x8->vfunc_1();
        }
        return x0;
        // 0x724838..0x724874: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x7248b0 (240 bytes, 60 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7248b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_8 = 0;
        if (((int32_t)(*(uint8_t*)(&g_data_0x256ec98))) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x20 == 0) {
                auto call_2_1 = sub_150a014(0x2599f48, 168);
                sub_154e5cc(call_2_1, *(int64_t*)(&g_data_0x256eca0));
                *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x20 = (int64_t)(call_2_1);
                if (x0 != 0) {
                    x0->vfunc_1();
                    x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                }
            }
            sub_153bc20(&local_8, 0, 0, 0, 0);
            sub_1554138(*(int64_t*)((char*)(x20) + 0x70), &local_8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            goto loc_724958;
        }
        x0 = 0;
        loc_724958:
        return x0;
        // 0x7248b0..0x7249a0: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x7249a0 (844 bytes, 211 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7249a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_24 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)(x0) != 0) {
            sub_154e9ac(arg1);
            auto call_1_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_GetInstance_0x6b05dc(g_data_0x256ec70, /* sret_x8= */ sp);
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_2, sp, /* sret_x8= */ &local_10);
            auto call_1_5 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x70));
            x22 = (int64_t)(call_1_2);
            if (((call_1_5) & 1) == 0) {
                auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_2_1)));
                x0 = (int64_t)(call_2_2);
                if (x0 != 0) {
                    auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                    x22 = (int64_t)(call_3_1);
                    goto loc_724a40;
                }
            }
            x22 = 0;
            loc_724a40:
            RtWeakPtr_Reset_0x14d9154(&local_10);
            if (x22 != 0) {
                auto call_6_1 = sub_15341b4();
                auto vcall_6_2 = x22->vfunc_4(call_6_1);
                x22 = (int64_t)(((((vcall_6_2) & 1) != 0) ? x22 : 0));
            }
            RtWeakPtr_Reset_0x14d9154(sp);
            auto call_7_2 = sub_1554b20(x21, x22);
            local_10 = 0;
            local_10 = 14;
            local_20 = 0;
            call_7_2->vfunc_7(&local_10, 1);
            x21 = (int64_t)(call_7_2);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            *(double*)(&local_20) = 5e-324;
            if (x21 != 0) {
                local_0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x68));
                auto vcall_10_1 = x21->vfunc_9(((char*)(&local_10) + 8), sp);
                local_20 = (int64_t)(((int32_t)(vcall_10_1)));
                x0 = (int64_t)(vcall_10_1);
                x2 = (int64_t)(local_24);
                x22 = (int64_t)(((char*)(&local_10) + 8));
                if (((int32_t)(x2)) < ((int32_t)(x0))) {
                    local_10->vfunc_10(x22);
                    x0 = (int64_t)(local_20);
                    x2 = (int64_t)(local_24);
                }
                if (((int32_t)x2) >= ((int32_t)x0)) goto loc_724c08;
            }
            x21 = (int64_t)(((char*)(&local_10) + 8));
            x22 = (int64_t)((arg1 + 56));
            x24 = 1;
            do {
                sub_153bc20(sp, 255, 255, 255, *(int32_t*)((char*)(arg0) + 0x10));
                *(__int128*)(x22) = *(__int128*)(&local_0);
                *(uint8_t*)((char*)(arg1) + 0x54) = ((int32_t)x24);
                sub_154fec4(arg1, *(int64_t*)(arg0), 0, 0);
                x0 = (int64_t)(local_10);
                x2 = (int64_t)(local_24);
                if (x0 != 0) {
                    x8 = (int64_t)(local_20);
                    if (((int32_t)x2) >= ((int32_t)(x8))) goto loc_724bd8;
                    x0->vfunc_11(x21);
                    local_24 = (int64_t)(((int32_t)((((int32_t)(local_24)) + 1))));
                    x0 = (int64_t)(local_10);
                    x2 = (int64_t)((((int32_t)(local_24)) + 1));
                    if (x0 == 0) goto loc_724bfc;
                    if (((int32_t)x2) < ((int32_t)(local_20))) goto loc_724be8;
                    goto loc_724bfc;
                }
                local_24 = (int64_t)(((int32_t)((((int32_t)x2) + 1))));
                x2 = (int64_t)((((int32_t)x2) + 1));
                loc_724bfc:
            } while (((int32_t)x2) < ((int32_t)(local_20)));
            loc_724c08:
            x0 = (int64_t)(local_10);
            if (x0 != 0) {
                x0->vfunc_12(((char*)(&local_10) + 8));
            }
            auto call_25_1 = sub_154eb48(arg1);
            x0 = (int64_t)(call_25_1);
        }
        return x0;
        loc_724bd8:
        local_24 = (int64_t)(((int32_t)((((int32_t)x2) + 1))));
        x2 = (int64_t)((((int32_t)x2) + 1));
        if (((int32_t)(x2)) < ((int32_t)x8)) {
            loc_724be8:
            x0->vfunc_10(x21);
            x2 = (int64_t)(local_24);
        }
        goto loc_724bfc;
        // 0x7249a0..0x724cec: 211 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 38 basic blocks (2 unwind)
    }

    // helper @ 0x778c0c (268 bytes, 67 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_778c0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_8 = 0;
        *(uint8_t*)((char*)(arg0) + 0x8) = 0;
        sub_a3d364(arg0, /* sret_x8= */ sp);
        x0 = (int64_t)((arg0 + 16));
        if (x0 != sp) {
            auto call_1_1 = sub_644574(x0, local_0, local_8);
            x0 = (int64_t)(call_1_1);
        }
        if (arg0 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != arg0) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (arg0 != x8);
                x0 = (int64_t)(local_0);
                goto loc_778c94;
            }
            x0 = (int64_t)(arg0);
            loc_778c94:
            auto call_10_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        // 0x778c0c..0x778d18: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x7978c0 (160 bytes, 40 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7978c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto call_0_1 = sub_1429ba8(arg0);
        auto call_0_2 = sub_d95908(call_0_1, arg1);
        x0 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_9548d8(*(int64_t*)(0x2593760), (*(int64_t*)((char*)(x0) + 0x168) + 56));
            x21 = 0x2593760;
            if (((call_1_1) & 1) == 0) goto loc_79794c;
        }
        x0 = (int64_t)((arg0 + 464));
        if (x0 != arg1) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v3_1);
        }
        return arg0->vfunc_19(9);
        loc_79794c:
        return sub_94046c(*(int64_t*)(x21));
        // 0x7978c0..0x797960: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x797960 (244 bytes, 61 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_797960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_1429ba8(arg0);
        auto call_0_2 = sub_d95908(call_0_1, arg1);
        x0 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_9548d8(*(int64_t*)(0x2593760), (*(int64_t*)((char*)(x0) + 0x168) + 56));
            x21 = 0x2593760;
            if (((call_1_1) & 1) == 0) goto loc_797a2c;
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        auto vcall_4_1 = x0->vfunc_3();
        sub_1242980();
        sub_1242904(vcall_4_1, 0);
        x0 = (int64_t)((arg0 + 464));
        if (x0 != arg1) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v5_1);
        }
        return arg0->vfunc_19(3);
        loc_797a2c:
        return sub_94046c(*(int64_t*)(x21));
        // 0x797960..0x797a54: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x7b11ac (468 bytes, 117 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b11ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x20 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0;
        auto call_0_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)(arg1));
        auto call_0_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)((char*)(arg1) + 0x4), *(float*)((char*)(arg1) + 0x4));
        auto call_0_3 = sub_1074a28(*(int64_t*)((char*)(arg0) + 0x308), call_0_1, call_0_2, /* sret_x8= */ &local_10);
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x44))); // 0x7b1230
        auto v0_4 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) + 1));
        float fv0_5 = (*(float*)((char*)(arg0) + 0x1f8) + ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v0_4))) >> 1)))))));
        *(float*)((char*)(arg0) + 0x428) = (fv0_5 - s0);
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x48))); // 0x7b125c
        auto v0_6 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) + 1));
        float fv0_7 = (*(float*)((char*)(arg0) + 0x1fc) + ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v0_6))) >> 1)))))));
        *(float*)((char*)(arg0) + 0x42c) = (fv0_7 - s1);
        nzcv = arm64_fcmp_nzcv(fabsf((*(float*)(&local_10) - (fv0_5 - s0))), 15.0f); // 0x7b128c
        bool cond_0 = (fabsf((*(float*)(&local_10) - (fv0_5 - s0))) >= 15.0f);
        x0 = (int64_t)(call_0_3);
        x20 = (int64_t)(arg1);
        s0 = (float)(*(float*)(&local_10));
        s1 = (float)((fv0_7 - s1));
        s2 = (float)(15.0f);
        if (!cond_0) {
            nzcv = arm64_fcmp_nzcv(fabsf((*(float*)(&local_14) - s1)), s2); // 0x7b12a0
            if (fabsf((*(float*)(&local_14) - s1)) < s2) {
                local_8 = (int64_t)(*(int64_t*)(arg1));
                x1 = (int64_t)(&local_8);
                goto loc_7b12e0;
            }
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x318), (*(float*)((char*)(arg0) + 0x314) + -0.02f)); // 0x7b12cc
        if (*(float*)((char*)(arg0) + 0x318) < (*(float*)((char*)(arg0) + 0x314) + -0.02f)) {
            x1 = (int64_t)(sp);
            loc_7b12e0:
            auto call_5_1 = sub_7b1380(arg0, x1, 0);
            x0 = (int64_t)(call_5_1);
            goto loc_7b1350;
        }
        *(float*)((char*)(arg0) + 0x430) = s0;
        *(int32_t*)((char*)(arg0) + 0x434) = ((int32_t)(local_14));
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x438) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        *(float*)((char*)(arg0) + 0x43c) = (((TimeMgr*)(x20))->m_curTime + 0.618034f);
        loc_7b1350:
        return x0;
        // 0x7b11ac..0x7b1380: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x7b1380 (368 bytes, 92 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b1380(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0;
        float s0 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_14 = 0, local_4 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)(arg1));
        auto call_0_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)((char*)(arg1) + 0x4), *(float*)((char*)(arg1) + 0x4));
        auto call_0_3 = sub_1074a28(*(int64_t*)((char*)(arg0) + 0x308), call_0_1, call_0_2, /* sret_x8= */ sp);
        d0 = (double)(simd_scvtf_2s(simd_splat_imm(1))); // 0x7b1420
        double fv0_4 = simd_pack_f32x2((*(float*)(&local_0) - simd_lane_f32(d0, 0)), (*(float*)(&local_4) - simd_lane_f32(d0, 1)));
        d1 = (double)(simd_scvtf_2s(*(double*)((char*)(arg0) + 0x44))); // 0x7b1428
        double fv0_5 = simd_pack_f32x2(((*(float*)(&local_0) - simd_lane_f32(d0, 0)) + simd_lane_f32(d1, 0)), ((*(float*)(&local_4) - simd_lane_f32(d0, 1)) + simd_lane_f32(d1, 1)));
        *(float*)((char*)(&local_14) + 0) = ((*(float*)(&local_0) - simd_lane_f32(d0, 0)) + simd_lane_f32(d1, 0));
        *(float*)((char*)(&local_10) + 0) = ((*(float*)(&local_4) - simd_lane_f32(d0, 1)) + simd_lane_f32(d1, 1));
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)(&local_10);
        x9 = (int64_t)(&local_14);
        d0 = (double)(fv0_5);
        if ((((int32_t)(((int32_t)(arg2)))) & 1) != 0) {
            *(double*)((char*)(arg0) + 0x1f8) = d0;
        } else {
            float fv2_1 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x208))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x200)))))))));
            nzcv = arm64_fcmp_nzcv(s0, fv2_1); // 0x7b145c
            *(float*)(&local_8) = fv2_1;
            *(float*)(&local_c) = ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x200))))));
            nzcv = arm64_fcmp_nzcv(*(float*)(((s0 > fv2_1) ? &local_8 : x9)), ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x200))))))); // 0x7b1478
            auto v2_2 = ((*(float*)(((s0 > fv2_1) ? &local_8 : x9)) > ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x200))))))) ? ((s0 > fv2_1) ? &local_8 : x9) : &local_c);
            *(int32_t*)((char*)(arg0) + 0x1f8) = ((int32_t)(*(int32_t*)(v2_2)));
            float fv2_3 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x20c))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x204)))))))));
            nzcv = arm64_fcmp_nzcv(simd_lane_f32(d0, 1), fv2_3); // 0x7b1498
            *(float*)(&local_8) = fv2_3;
            *(float*)(&local_c) = ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x204))))));
            nzcv = arm64_fcmp_nzcv(*(float*)(((simd_lane_f32(d0, 1) > fv2_3) ? &local_8 : x8)), ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x204))))))); // 0x7b14a8
            auto v2_4 = ((*(float*)(((simd_lane_f32(d0, 1) > fv2_3) ? &local_8 : x8)) > ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x204))))))) ? ((simd_lane_f32(d0, 1) > fv2_3) ? &local_8 : x8) : &local_c);
            *(int32_t*)((char*)(arg0) + 0x1fc) = ((int32_t)(*(int32_t*)(v2_4)));
        }
        *(double*)((char*)(arg0) + 0x210) = 0.0f;
        return x0;
        // 0x7b1380..0x7b14f0: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x7b18f8 (516 bytes, 129 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b18f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_8 = 0;
        sub_7b1afc(arg0, *(int64_t*)((char*)(arg1) + 0x168));
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0xc));
        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg2)));
        if (*(int64_t*)((char*)(x20) + 0x168) != *(int64_t*)((char*)(arg0) + 0x2b0)) {
            local_8 = (int64_t)(((int32_t)x9));
            sub_7b1380(arg0, &local_8, 0);
            sub_7b1bd4(arg0, *(uint16_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x168)) + 0x58));
            auto call_1_3 = sub_7b2078(arg0, *(int64_t*)((char*)(arg1) + 0x168));
            x0 = (int64_t)(call_1_3);
        } else {
            if ((((int32_t)x21) & 1) != 0) {
                local_18 = (int64_t)(((int32_t)x9));
                auto call_3_1 = sub_7b1380(arg0, &local_18, 0);
                x0 = (int64_t)(call_3_1);
            } else {
                local_10 = (int64_t)(((int32_t)x9));
                auto call_4_1 = sub_7b11ac(arg0, &local_10);
                x0 = (int64_t)(call_4_1);
            }
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x318), (*(float*)((char*)(arg0) + 0x314) + -0.02f)); // 0x7b19b8
        if (*(float*)((char*)(arg0) + 0x318) < (*(float*)((char*)(arg0) + 0x314) + -0.02f)) {
            auto v6_1 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x64))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x64))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x64))) + 1));
            auto v6_2 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x5c))) + ((int32_t)(((int32_t)(v6_1))) >> 1));
            auto v6_3 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x68))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x68))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x68))) + 1));
            auto v6_4 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x60))) + ((int32_t)(((int32_t)(v6_3))) >> 1));
            auto call_6_5 = sub_6d0dd4(*(int64_t*)(0x25a4618), ((float)((int32_t)(((int32_t)(v6_2))))));
            auto call_6_6 = sub_6d0dd4(*(int64_t*)(0x25a4618), ((float)((int32_t)(((int32_t)(v6_4))))));
            sub_1074a28(*(int64_t*)((char*)(arg0) + 0x308), call_6_5, call_6_6, /* sret_x8= */ &local_20);
            d0 = (double)(simd_scvtf_2s(*(double*)((char*)(arg0) + 0x44))); // 0x7b1a40
            *(double*)((char*)(arg0) + 0x210) = 0.0f;
            d1 = (double)(simd_scvtf_2s(simd_splat_imm(1))); // 0x7b1a5c
            double fv6_8 = simd_pack_f32x2((*(float*)(&local_20) - simd_lane_f32(d1, 0)), (*(float*)(&local_24) - simd_lane_f32(d1, 1)));
            double fv6_9 = simd_pack_f32x2(((*(float*)(&local_20) - simd_lane_f32(d1, 0)) + simd_lane_f32(d0, 0)), ((*(float*)(&local_24) - simd_lane_f32(d1, 1)) + simd_lane_f32(d0, 1)));
            *(float*)((char*)(arg0) + 0x1f8) = ((*(float*)(&local_20) - simd_lane_f32(d1, 0)) + simd_lane_f32(d0, 0));
            *(float*)((char*)(arg0) + 0x1fc) = ((*(float*)(&local_24) - simd_lane_f32(d1, 1)) + simd_lane_f32(d0, 1));
            sub_7b25a0(arg0, fv6_9, fv6_8, *(double*)(&local_20));
            *(uint8_t*)((char*)(arg0) + 0x31c) = 1;
            x20 = (int64_t)TimeMgr::GetInstance();
            *(float*)((char*)(arg0) + 0x320) = (((TimeMgr*)(x20))->m_curTime + -0.2f);
            auto call_8_1 = sub_7b26e8(arg0, (((TimeMgr*)(x20))->m_curTime + -0.2f), -0.2f);
            *(uint8_t*)((char*)(arg0) + 0x332) = 0;
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x7b18f8..0x7b1afc: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x7b1afc (216 bytes, 54 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b1afc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float s0 = 0.0f;
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x5c))); // 0x7b1b24
        auto call_0_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), s0);
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x60))); // 0x7b1b3c
        sub_6d0dd4(*(int64_t*)(0x25a4618), s0);
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x64))); // 0x7b1b4c
        auto call_0_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), s0);
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x68))); // 0x7b1b60
        sub_6d0dd4(*(int64_t*)(0x25a4618), s0);
        *(int32_t*)((char*)(arg0) + 0x200) = ((int32_t)(((int32_t)(call_0_1))));
        *(int32_t*)((char*)(arg0) + 0x204) = 0;
        *(int32_t*)((char*)(arg0) + 0x20c) = 0;
        s0 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))); // 0x7b1b88
        *(int32_t*)((char*)(arg0) + 0x208) = ((int32_t)(((int32_t)((call_0_3 - s0)))));
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x64))); // 0x7b1ba0
        sub_6d0dd4(*(int64_t*)(0x25a4618), s0);
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x68))); // 0x7b1bb0
        auto call_0_6 = sub_6d0dd4(*(int64_t*)(0x25a4618), s0);
        *(float*)((char*)(arg0) + 0x310) = 1.0f;
        *(float*)((char*)(arg0) + 0x314) = 1.0f;
        return call_0_6;
        // 0x7b1afc..0x7b1bd4: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7b1bd4 (1188 bytes, 297 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b1bd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_24 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        auto call_0_1 = sub_14291c4(arg0);
        auto v0_2 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) + 1));
        auto call_0_3 = sub_6d0e18(*(int64_t*)(0x25a4618), (((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x1f8))))) + ((int32_t)(((int32_t)(v0_2))) >> 1)), *(float*)((char*)(arg0) + 0x1f8));
        auto v0_4 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) + 1));
        auto call_0_5 = sub_6d0e18(*(int64_t*)(0x25a4618), (((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x1fc))))) + ((int32_t)(((int32_t)(v0_4))) >> 1)), *(float*)((char*)(arg0) + 0x1fc));
        x0 = (int64_t)(call_0_5);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xc0));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(call_0_1);
        x22 = (int64_t)(((int32_t)(call_0_3)));
        x25 = (int64_t)(__tp_idr_el0());
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 19) != 0) {
                auto v2_1 = ((int64_t)(int32_t)(((int32_t)((((int32_t)x22) - ((int32_t)(*(int32_t*)((char*)(x21) + 0x40))))))) * (int64_t)(int32_t)(0x1b4e81b5));
                auto v2_2 = ((int64_t)(int32_t)(((int32_t)((((int32_t)x0) - ((int32_t)(*(int32_t*)((char*)(x21) + 0x44))))))) * (int64_t)(int32_t)(0x1b4e81b5));
                auto v2_3 = (((int32_t)((((int32_t)(((int64_t)(v2_1) >> 38))) + ((int32_t)(((uint64_t)(v2_1) >> 63)))))) + (((int32_t)((((int32_t)(((int64_t)(v2_2) >> 38))) + ((int32_t)(((uint64_t)(v2_2) >> 63)))))) * ((int32_t)(*(int32_t*)((char*)(x21) + 0x38)))));
                x24 = (int64_t)(v2_3);
                if (((int32_t)(x24)) == ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2a8)))) {
                    if ((((int32_t)((~((int32_t)x20)))) & 0xffff) == 0) {
                        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2b8))) == 0) goto loc_7b1ff4;
                    }
                }
                *(uint8_t*)((char*)(arg0) + 0x2b8) = 0;
                local_40 = 0;
                local_48 = 0;
                local_50 = 0;
                local_28 = 0;
                local_30 = 0;
                local_38 = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x188));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x190));
                if (x9 == x8) {
                    x10 = (int64_t)(x9);
                } else {
                    x10 = (int64_t)(x8);
                    x22 = 0;
                    x23 = 0;
                    do {
                        if (((int32_t)(*(int32_t*)((char*)((x10 + x22)) + 0x4))) == 4) {
                            x11 = (int64_t)(local_30);
                            if (x11 != local_38) {
                                *(int32_t*)(x11) = ((int32_t)(*(int32_t*)((char*)(x10) + x22)));
                                local_30 = (int64_t)((x11 + 0x4));
                            } else {
                                sub_5ff174(&local_28);
                                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x188));
                                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x190));
                                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x188));
                            }
                        }
                        x22 = (int64_t)((x22 + 32));
                        x23 = (int64_t)((x23 + 1));
                    } while ((uint64_t)(x23) < (uint64_t)(((int64_t)((x9 - x10)) >> 5)));
                }
                auto v13_1 = *(int64_t*)((*(int64_t*)((char*)(x21) + 0x20) + ((int64_t)(int32_t)(((int32_t)x24)) * (int64_t)(int32_t)(24))));
                auto v13_2 = *(int64_t*)((char*)((*(int64_t*)((char*)(x21) + 0x20) + ((int64_t)(int32_t)(((int32_t)x24)) * (int64_t)(int32_t)(24)))) + 0x8);
                x11 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
                x12 = (int64_t)((v13_2 - v13_1));
                if (x12 != 0) {
                    x13 = 0;
                    x23 = 0xffff;
                    x26 = (int64_t)(((int32_t)(x24)));
                    x27 = 24;
                    x28 = (int64_t)((((int32_t)(x24)) * 24));
                    loc_7b1db4:
                    auto v16_1 = ((((int32_t)((((int32_t)x20) & 0xffff))) == ((int32_t)x23)) ? ((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x11) + x28)) + x13))) : ((int32_t)x20));
                    bool cond_16 = ((x9 - x10) == 0);
                    int64_t prev_x9_16 = x9;
                    x9 = (int64_t)((((int32_t)(v16_1)) & 0xffff));
                    x11 = (int64_t)((prev_x9_16 - x10));
                    x24 = (int64_t)(((((int32_t)((((int32_t)x20) & 0xffff))) == ((int32_t)x23)) ? x13 : x12));
                    if (!cond_16) {
                        x10 = 0;
                        x11 = (int64_t)(((int64_t)(x11) >> 5));
                        do {
                            if (((int32_t)(*(int32_t*)(x8))) == ((int32_t)x9)) goto loc_7b1e28;
                            x8 = (int64_t)((x8 + 32));
                            x10 = (int64_t)((x10 + 1));
                        } while ((uint64_t)(x10) < (uint64_t)(x11));
                    }
                    local_24 = (int64_t)(((int32_t)x9));
                    x8 = (int64_t)(local_48);
                    if ((uint64_t)(x8) < (uint64_t)(local_50)) {
                        *(int32_t*)(x8) = ((int32_t)x9);
                        local_48 = (int64_t)((x8 + 0x4));
                    } else {
                        sub_7be730(&local_40, &local_24);
                    }
                    loc_7b1e90:
                    auto v31_1 = (*(int64_t*)((char*)((*(int64_t*)((char*)(x21) + 0x20) + (x26 * x27))) + 0x8) - *(int64_t*)((*(int64_t*)((char*)(x21) + 0x20) + (x26 * x27))));
                    x11 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
                    x12 = (int64_t)(v31_1);
                    x13 = (int64_t)((x24 + 1));
                    if ((uint64_t)(x13) < (uint64_t)(x12)) goto loc_7b1dac;
                    goto loc_7b1ec0;
                }
                x26 = (int64_t)(((char*)(&local_40) + 8));
                loc_7b1ec0:
                x8 = (int64_t)(local_40);
                x9 = (int64_t)(*(int64_t*)(x26));
                x10 = (int64_t)((*(int64_t*)(x26) - local_40));
                if ((x9 - x8) != 0) {
                    auto v35_1 = ((int64_t)((0x100000000 - ((*(int64_t*)((char*)(arg0) + 0x190) - *(int64_t*)((char*)(arg0) + 0x188)) << 27))) >> 32);
                    x20 = (int64_t)(((int64_t)(x10) >> 2));
                    if ((uint64_t)(v35_1) < (uint64_t)(x20)) {
                        auto v36_1 = (((uint64_t)(((int64_t)((local_30 - local_28)) >> 2)) < (uint64_t)(x20)) ? ((int64_t)((local_30 - local_28)) >> 2) : x20);
                        x8 = (int64_t)(local_28);
                        x21 = (int64_t)(v36_1);
                        if (x21 != 0) {
                            x23 = 0;
                            loc_7b1f18:
                            sub_7b71ac(arg0, *(int32_t*)((char*)(x8) + (x23 << 2)));
                            x9 = (int64_t)((x23 + 1));
                            if ((uint64_t)(x21) > (uint64_t)(x9)) goto loc_7b1f10;
                            x21 = (int64_t)(((int32_t)((((int32_t)x23) + 1))));
                            x22 = 0;
                            do {
                                arg0->vfunc_105(*(int32_t*)((char*)(local_40) + (x22 << 2)));
                                x22 = (int64_t)((x22 + 1));
                            } while ((uint64_t)(x22) < (uint64_t)(x21));
                        }
                        if ((uint64_t)(x20) <= (uint64_t)(x21)) goto loc_7b1fb4;
                        *(uint8_t*)((char*)(arg0) + 0x2b8) = 1;
                        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xc0))) != 0) goto loc_7b1fbc;
                        goto loc_7b1fd0;
                    }
                    if (x9 != x8) {
                        x20 = 0;
                        do {
                            arg0->vfunc_105(*(int32_t*)((char*)(x8) + (x20 << 2)));
                            x8 = (int64_t)(local_40);
                            x20 = (int64_t)((x20 + 1));
                        } while ((uint64_t)(x20) < (uint64_t)(((int64_t)((*(int64_t*)(x26) - x8)) >> 2)));
                    }
                    loc_7b1fb4:
                    if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xc0))) != 0) {
                        loc_7b1fbc:
                        arg0->vfunc_106(2);
                    }
                }
                loc_7b1fd0:
                *(int32_t*)((char*)(arg0) + 0x2a8) = ((int32_t)x24);
                x0 = (int64_t)(local_28);
                if (x0 != 0) {
                    local_30 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_40);
                if (x0 != 0) {
                    *(int64_t*)(x26) = x0;
                    auto call_53_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_53_1);
                }
            }
        }
        loc_7b1ff4:
        return x0;
        loc_7b1dac: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x188));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x190));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x188));
        goto loc_7b1db4;
        loc_7b1e28:
        x8 = (int64_t)(local_30);
        x10 = (int64_t)((local_30 - local_28));
        x11 = (int64_t)(local_28);
        if (((int32_t)(((uint64_t)((x8 - x11)) >> 2))) >= 1) {
            int64_t prev_x10_24 = x10;
            x10 = (int64_t)(((((int64_t)((uint64_t)(x10) << 30)) >> 32) + 1));
            x22 = (int64_t)(((x11 + ((int64_t)((prev_x10_24 << 30)) >> 30)) - 4));
            loc_7b1e50: // loop header
            if (((int32_t)(*(int32_t*)(x22))) != ((int32_t)x9)) {
                x10 = (int64_t)((x10 - 1));
                x22 = (int64_t)((x22 - 4));
                if (x10 >= 2) goto loc_7b1e50;
                goto loc_7b1e90;
            }
            x25 = (int64_t)(((int64_t)((x8 - (x22 + 4))) >> 2));
            if ((x8 - (x22 + 4)) != 0) {
                memmove@plt(x22);
            }
            local_30 = (int64_t)((x22 + (x25 << 2)));
        }
        goto loc_7b1e90;
        loc_7b1f10: // loop header
        x8 = (int64_t)(local_28);
        x23 = (int64_t)(x9);
        goto loc_7b1f18;
        // 0x7b1bd4..0x7b2078: 297 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 66 basic blocks (4 unwind)
    }

    // helper @ 0x7b2078 (892 bytes, 223 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b2078(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        if (*(int64_t*)((char*)(arg0) + 0x2b0) != arg1) {
            sub_6eda00(*(int64_t*)((char*)(arg0) + 0x280), arg1);
            *(int64_t*)((char*)(arg0) + 0x2b0) = arg1;
            if (arg1 != 0) {
                std::string sso_30 = "WorldMap Current World";
                sub_1687918(&sso_30, (arg1 + 56));
                x21 = (int64_t)((arg1 + 56));
                if (((local_30) & 1) == 0) goto loc_7b2118;
                operator_delete@plt(local_40);
                goto loc_7b2118;
            }
            x21 = (int64_t)((arg1 + 56));
            loc_7b2118:
            local_20 = 0;
            local_10 = 0;
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x288));
            if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                local_20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                *(__int128*)(&local_10) = *(__int128*)(x21);
            } else {
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
                if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_7b2390;
                x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x48));
                if ((uint64_t)(x23) < (uint64_t)(23)) {
                    local_10 = (int64_t)(((int32_t)((x23 << 1))));
                    x25 = (int64_t)((&local_10 | 1));
                    if (x23 != 0) goto loc_7b2190;
                    goto loc_7b21a0;
                }
                auto call_11_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                local_10 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                x25 = (int64_t)(call_11_1);
                loc_7b2190:
                memcpy@plt(x25, x24, x23);
                loc_7b21a0:
                *(uint8_t*)((char*)(x25) + x23) = 0;
            }
            sub_79a4ec(x22, &local_10);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            auto vcall_16_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xc2cff4);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x22 = (int64_t)(*(int64_t*)(0x2513070));
            x23 = (int64_t)(*(int64_t*)(vcall_16_1));
            x24 = (int64_t)(*(int64_t*)((char*)(vcall_16_1) + 0x8));
            if (x23 != x24) {
                do {
                    x23->vfunc_5(arg1);
                    x23 = (int64_t)((x23 + 48));
                } while (x24 != x23);
                x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x50));
            }
            *(int32_t*)((char*)(x22) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x22);
            }
            auto call_21_1 = sub_142c450(x21);
            *(uint8_t*)((char*)(arg0) + 0x334) = 0;
            *(uint8_t*)((char*)(arg0) + 0x332) = 0;
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x448));
            if (((call_21_1) & 1) != 0) {
                if (((int32_t)x8) != 2) {
                    *(int32_t*)((char*)(arg0) + 0x448) = 2;
                    if (*(int64_t*)((char*)(arg0) + 0x450) == 0) {
                        auto call_24_1 = sub_1431b00(2);
                        *(int64_t*)((char*)(arg0) + 0x450) = call_24_1;
                    }
                }
                if (*(int64_t*)((char*)(arg0) + 0x1d8) != 0) {
                    arg0->vfunc_12();
                    x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d8));
                    if (x0 != 0) {
                        x0->vfunc_3();
                        *(int64_t*)((char*)(arg0) + 0x1d8) = 0;
                    }
                }
                auto call_28_1 = sub_14d8788();
                auto call_28_2 = sub_14d8934(call_28_1, "U");
                local_0 = (int64_t)(((int32_t)(((int32_t)(call_28_2)))));
                auto call_28_3 = sub_14d8788();
                sub_14d89c4(call_28_3, ((int32_t)(((int32_t)(call_28_2)))));
                auto call_28_5 = sub_14d8788();
                auto call_28_6 = sub_14d896c(call_28_5, ((int32_t)(((int32_t)(call_28_2)))));
                local_8 = (int64_t)(call_28_6);
                auto call_28_7 = sub_5beed8(sp, 1);
                auto call_28_8 = sub_14d8788();
                sub_14d89ec(call_28_8, local_0);
                local_8 = (int64_t)(g_data_0x1c48058);
                sub_5bfbbc(call_28_7, 1);
                goto loc_7b232c;
            }
            if (((int32_t)x8) != 1) {
                *(int32_t*)((char*)(arg0) + 0x448) = 1;
                if (*(int64_t*)((char*)(arg0) + 0x450) == 0) {
                    auto call_31_1 = sub_1431b00(1);
                    *(int64_t*)((char*)(arg0) + 0x450) = call_31_1;
                }
            }
        }
        loc_7b232c:
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x64))); // 0x7b2338
        sub_6d0dd4(*(int64_t*)(0x25a4618), s0);
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x68))); // 0x7b234c
        auto call_32_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), s0);
        *(float*)((char*)(arg0) + 0x310) = 1.0f;
        *(float*)((char*)(arg0) + 0x314) = 1.0f;
        x0 = (int64_t)(call_32_2);
        return x0;
        loc_7b2390:
        throw_length_error_0x5ac64c(&local_10);
        // 0x7b2078..0x7b23f4: 223 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 41 basic blocks (3 unwind)
    }

    // helper @ 0x7b25a0 (328 bytes, 82 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b25a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_4 = 0;
        *(double*)((char*)(arg0) + 0x210) = 0.0f;
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x320) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        *(int32_t*)((char*)(arg0) + 0x324) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x318)));
        auto v2_1 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) + 1));
        auto v2_2 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) + 1));
        auto v2_3 = (((int32_t)((((int32_t)(((int32_t)(((int32_t)(v2_1))) >> 1))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x44)))))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x1f8))))));
        auto v2_4 = (((int32_t)((((int32_t)(((int32_t)(((int32_t)(v2_2))) >> 1))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x48)))))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x1fc))))));
        sub_1074a44(*(int64_t*)((char*)(arg0) + 0x308), ((float)((int32_t)(((int32_t)(v2_3))))), ((float)((int32_t)(((int32_t)(v2_4))))), /* sret_x8= */ sp);
        auto call_2_6 = sub_6d0e2c(*(int64_t*)(0x25a4618), *(float*)(&local_0));
        auto call_2_7 = sub_6d0e2c(*(int64_t*)(0x25a4618), *(float*)(&local_4), *(float*)(&local_4));
        *(float*)((char*)(arg0) + 0x328) = ((float)((int32_t)(((int32_t)(((int32_t)(call_2_6)))))));
        *(uint8_t*)((char*)(arg0) + 0x332) = 1;
        *(uint16_t*)((char*)(arg0) + 0x330) = 1;
        *(float*)((char*)(arg0) + 0x32c) = ((float)((int32_t)(((int32_t)(((int32_t)(call_2_7)))))));
        x0 = (int64_t)(call_2_7);
        return x0;
        // 0x7b25a0..0x7b26e8: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x7b26e8 (1340 bytes, 335 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b26e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_c = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x320), 3.4028235e+38f); // 0x7b2730
        x0 = (int64_t)(arg0);
        s8 = (float)(*(float*)((char*)(arg0) + 0x320));
        if (*(float*)((char*)(x0) + 0x320) != 3.4028235e+38f) {
            x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x331));
            s10 = (float)(*(float*)((char*)(arg0) + 0x310));
            if (((int32_t)(x8)) != 0) {
                x10 = 1;
            } else {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x324), (s10 + ((*(float*)((char*)(arg0) + 0x314) - s10) * 0.3f))); // 0x7b276c
                if (*(float*)((char*)(arg0) + 0x324) < (s10 + ((*(float*)((char*)(arg0) + 0x314) - s10) * 0.3f))) {
                    x10 = 0;
                } else {
                    x10 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x330))) == 0));
                }
            }
            s0 = (float)(*(float*)((char*)(x9) + 0x640));
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x31c))) != 0) {
                *(uint8_t*)((char*)(arg0) + 0x31c) = 0;
            }
            x22 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x32c));
            x23 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x328));
            s9 = (float)((s8 + s0));
            if (((int32_t)x10) != 0) {
                x24 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x314));
                if (((int32_t)x8) == 0) goto loc_7b2a64;
                auto v10_1 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x64))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x64))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x64))) + 1));
                auto v10_2 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x68))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x68))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x68))) + 1));
                local_c = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x60))));
                x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                x25 = (int64_t)(v10_1);
                x26 = (int64_t)(v10_2);
                x28 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x5c));
                if (x20 == 0) {
                    auto call_11_1 = operator_new@plt(104);
                    memset@plt(call_11_1, 0, 104);
                    *(int64_t*)((char*)(x27) + 0x10) = call_11_1;
                    *(int64_t*)(call_11_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_11_1);
                }
                nzcv = arm64_fcmp_nzcv(fabsf((s9 - s8)), 0.001f); // 0x7b2818
                s0 = (float)((s9 - s8));
                s10 = (float)(0.001f);
                if (fabsf(s0) >= s10) goto loc_7b28ec;
                loc_7b2820: // loop header
                s11 = (float)(std::bit_cast<float>(((int32_t)x23)));
                if (x20 != 0) goto loc_7b2964;
                goto loc_7b2938;
            }
            auto v15_1 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x64))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x64))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x64))) + 1));
            auto v15_2 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x5c))) + ((int32_t)(((int32_t)(v15_1))) >> 1));
            auto v15_3 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x68))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x68))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x68))) + 1));
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            x25 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x60));
            x26 = (int64_t)(v15_3);
            x27 = (int64_t)(v15_2);
            if (x20 == 0) {
                auto call_16_1 = operator_new@plt(104);
                memset@plt(call_16_1, 0, 104);
                *(int64_t*)((char*)(x24) + 0x10) = call_16_1;
                *(int64_t*)(call_16_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_16_1);
            }
            nzcv = arm64_fcmp_nzcv(fabsf((s9 - s8)), 0.001f); // 0x7b2898
            s0 = (float)((s9 - s8));
            s11 = (float)(0.001f);
            s12 = (float)(((float)((int32_t)x27)));
            if (fabsf(s0) >= s11) {
                nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x20) + 0x24) - s8) / s0), 0.0f); // 0x7b28ac
                s0 = (float)(((*(float*)((char*)(x20) + 0x24) - s8) / s0));
                if (s0 > 0.0f) {
                    nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x7b28b8
                    if (s0 >= 1.0f) goto loc_7b29d0;
                    auto call_20_1 = sub_7ca638(3);
                    x20 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                    x25 = (int64_t)((((int32_t)x25) + ((int32_t)(((int32_t)x26)) >> 1)));
                    s8 = (float)(*(float*)((char*)(arg0) + 0x320));
                    s12 = (float)((((s12 - std::bit_cast<float>(((int32_t)x23))) * call_20_1) + std::bit_cast<float>(((int32_t)x23))));
                    if (x20 != 0) goto loc_7b2a04;
                    goto loc_7b29d8;
                }
                s12 = (float)(std::bit_cast<float>(((int32_t)x23)));
            }
            loc_7b29d0:
            x25 = (int64_t)((((int32_t)x25) + ((int32_t)(((int32_t)x26)) >> 1)));
            if (x20 == 0) {
                loc_7b29d8:
                auto call_35_1 = operator_new@plt(104);
                memset@plt(call_35_1, 0, 104);
                *(int64_t*)((char*)(x24) + 0x10) = call_35_1;
                *(int64_t*)(call_35_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_35_1);
            }
            loc_7b2a04:
            nzcv = arm64_fcmp_nzcv(fabsf((s9 - s8)), s11); // 0x7b2a14
            x23 = (int64_t)(std::bit_cast<uint32_t>(s12));
            x24 = (int64_t)(std::bit_cast<uint32_t>(s10));
            s0 = (float)((s9 - s8));
            s10 = (float)(((float)((int32_t)x25)));
            if (fabsf(s0) >= s11) {
                nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x20) + 0x24) - s8) / s0), 0.0f); // 0x7b2a2c
                s0 = (float)(((*(float*)((char*)(x20) + 0x24) - s8) / s0));
                if (s0 > 0.0f) {
                    nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x7b2a38
                    if (s0 >= 1.0f) goto loc_7b2a60;
                    auto call_39_1 = sub_7ca638(3);
                    s10 = (float)((((s10 - std::bit_cast<float>(((int32_t)x22))) * call_39_1) + std::bit_cast<float>(((int32_t)x22))));
                    goto loc_7b2a60;
                }
                s10 = (float)(std::bit_cast<float>(((int32_t)x22)));
            }
            loc_7b2a60:
            x22 = (int64_t)(std::bit_cast<uint32_t>(s10));
            loc_7b2a64:
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            s8 = (float)(*(float*)((char*)(arg0) + 0x320));
            if (x20 == 0) {
                auto call_43_1 = operator_new@plt(104);
                memset@plt(call_43_1, 0, 104);
                *(int64_t*)((char*)(x25) + 0x10) = call_43_1;
                *(int64_t*)(call_43_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_43_1);
            }
            nzcv = arm64_fcmp_nzcv(fabsf((s9 - s8)), 0.001f); // 0x7b2ab0
            s0 = (float)((s9 - s8));
            if (fabsf(s0) < 0.001f) {
                loc_7b2ab8: // loop header
                s0 = (float)(std::bit_cast<float>(((int32_t)x24)));
            } else {
                nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x20) + 0x24) - s8) / s0), 0.0f); // 0x7b2acc
                s0 = (float)(((*(float*)((char*)(x20) + 0x24) - s8) / s0));
                if (s0 > 0.0f) {
                    nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x7b2ad8
                    if (s0 >= 1.0f) goto loc_7b2ab8;
                    auto call_48_1 = sub_7ca638(3);
                    float fv48_2 = (*(float*)((char*)(arg0) + 0x324) + (call_48_1 * (std::bit_cast<float>(((int32_t)x24)) - *(float*)((char*)(arg0) + 0x324))));
                    s0 = (float)(fv48_2);
                    goto loc_7b2b04;
                }
                s0 = (float)(*(float*)((char*)(arg0) + 0x324));
            }
            loc_7b2b04:
            *(float*)((char*)(arg0) + 0x318) = s0;
            sub_10749a0(*(int64_t*)((char*)(arg0) + 0x308), s0, d0);
            sub_7b2dc0(arg0);
            auto call_50_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), std::bit_cast<float>(((int32_t)x23)));
            auto call_50_4 = sub_6d0dd4(*(int64_t*)(0x25a4618), std::bit_cast<float>(((int32_t)x22)));
            auto call_50_5 = sub_1074a28(*(int64_t*)((char*)(arg0) + 0x308), call_50_3, call_50_4, /* sret_x8= */ &local_10);
            d0 = (double)(simd_scvtf_2s(simd_splat_imm(1))); // 0x7b2b7c
            double fv50_6 = simd_pack_f32x2((*(float*)(&local_10) - simd_lane_f32(d0, 0)), (*(float*)(&local_14) - simd_lane_f32(d0, 1)));
            d1 = (double)(simd_scvtf_2s(*(double*)((char*)(arg0) + 0x44))); // 0x7b2b84
            double fv50_7 = simd_pack_f32x2(((*(float*)(&local_10) - simd_lane_f32(d0, 0)) + simd_lane_f32(d1, 0)), ((*(float*)(&local_14) - simd_lane_f32(d0, 1)) + simd_lane_f32(d1, 1)));
            *(float*)((char*)(arg0) + 0x1f8) = ((*(float*)(&local_10) - simd_lane_f32(d0, 0)) + simd_lane_f32(d1, 0));
            *(float*)((char*)(arg0) + 0x1fc) = ((*(float*)(&local_14) - simd_lane_f32(d0, 1)) + simd_lane_f32(d1, 1));
            *(double*)((char*)(arg0) + 0x210) = 0.0f;
            x0 = (int64_t)(call_50_5);
            x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
            if (x20 == 0) {
                auto call_51_1 = operator_new@plt(104);
                auto call_51_2 = memset@plt(call_51_1, 0, 104);
                *(int64_t*)((char*)(x25) + 0x10) = call_51_1;
                *(int64_t*)(call_51_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_51_2);
                x20 = (int64_t)(call_51_1);
            }
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x24), s9); // 0x7b2bd0
            if (*(float*)((char*)(x20) + 0x24) >= s9) {
                *(int32_t*)((char*)(arg0) + 0x320) = 0x7f7fffff;
                *(uint16_t*)((char*)(arg0) + 0x330) = 0;
            }
        }
        return x0;
        loc_7b28ec:
        nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x20) + 0x24) - s8) / s0), 0.0f); // 0x7b2900
        s0 = (float)(((*(float*)((char*)(x20) + 0x24) - s8) / s0));
        s11 = (float)(((float)((int32_t)(((int32_t)((((int32_t)x28) + ((int32_t)(((int32_t)x25)) >> 1))))))));
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x7b290c
            if (s0 >= 1.0f) goto loc_7b2820;
            auto call_24_1 = sub_7ca638(3);
            x20 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
            s8 = (float)(*(float*)((char*)(arg0) + 0x320));
            s11 = (float)((((std::bit_cast<float>(((int32_t)x23)) - s11) * call_24_1) + s11));
        }
        if (x20 == 0) {
            loc_7b2938:
            auto call_26_1 = operator_new@plt(104);
            memset@plt(call_26_1, 0, 104);
            *(int64_t*)((char*)(x27) + 0x10) = call_26_1;
            *(int64_t*)(call_26_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_26_1);
        }
        loc_7b2964:
        nzcv = arm64_fcmp_nzcv(fabsf((s9 - s8)), s10); // 0x7b296c
        x23 = (int64_t)(std::bit_cast<uint32_t>(s11));
        s0 = (float)((s9 - s8));
        if (fabsf(s0) < s10) {
            loc_7b2978: // loop header
        } else {
            nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x20) + 0x24) - s8) / s0), 0.0f); // 0x7b2994
            bool cond_29 = (((*(float*)((char*)(x20) + 0x24) - s8) / s0) <= 0.0f);
            s0 = (float)(((*(float*)((char*)(x20) + 0x24) - s8) / s0));
            s8 = (float)(((float)((int32_t)(((int32_t)((((int32_t)(local_c)) + ((int32_t)(((int32_t)x26)) >> 1))))))));
            if (!cond_29) {
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x7b29a4
                if (s0 >= 1.0f) goto loc_7b2978;
                auto call_31_1 = sub_7ca638(3);
                s8 = (float)((((std::bit_cast<float>(((int32_t)x22)) - s8) * call_31_1) + s8));
            }
            x22 = (int64_t)(std::bit_cast<uint32_t>(s8));
        }
        goto loc_7b2a64;
        // 0x7b26e8..0x7b2c24: 335 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 57 basic blocks (0 unwind)
    }

    // helper @ 0x82d1e4 (308 bytes, 77 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_82d1e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_AlmanacObjectChooser;
        *(int64_t*)((char*)(arg0) + 0xb8) = (&vtable_AlmanacObjectChooser + 784);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 192));
        *(int64_t*)((arg0 + 0xc8)) = 0;
        *(int64_t*)((char*)((arg0 + 0xc8)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xc8)) + 0x10) = 0;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 192), arg1);
        *(int64_t*)((char*)(arg0) + 0xe0) = arg2;
        *(uint8_t*)((char*)(arg0) + 0xe8) = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x82d318);
        auto call_0_4 = sub_96c3ec(*(int64_t*)(0x2513070), 0x1414a20, &local_8);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x82d1e4..0x82d318: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0x82deb4 (440 bytes, 110 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_82deb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x22 = 0;
        int64_t local_8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (*(int64_t*)((char*)(arg0) + 0xd0) == x8) {
            loc_82deec: // loop header
            x19 = -1;
            loc_82def0: // loop header
            return ((int32_t)x19);
        }
        x19 = 0;
        do {
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + (x19 << 3)));
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x44))) >= ((int32_t)(*(int32_t*)(arg1)))) {
                x0->vfunc_99(/* sret_x8= */ &local_8);
                x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
                if (x22 != 0) {
                    auto call_11_1 = sub_c6bb70();
                    auto vcall_11_2 = x22->vfunc_4(call_11_1);
                    if (((vcall_11_2) & 1) != 0) {
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                        auto call_12_2 = sub_147d698();
                        auto call_12_3 = sub_1480c18(call_12_2, (x22 + 8));
                        if (((call_12_3) & 1) == 0) goto loc_82e024;
                        x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc8)) + (x19 << 3))) + 0x44));
                        x9 = (int64_t)(*(int32_t*)(arg1));
                        if (((int32_t)(x9)) > ((int32_t)(x8))) goto loc_82def0;
                        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) + ((int32_t)x9)))) <= ((int32_t)x8)) goto loc_82def0;
                        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
                        if (((int32_t)(x8)) > 0) goto loc_82def0;
                        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) + ((int32_t)x8)))) > 0) goto loc_82e024;
                        goto loc_82def0;
                    }
                }
                RtWeakPtr_Reset_0x14d9154(&local_8);
            }
            loc_82e024:
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
            x19 = (int64_t)((x19 + 1));
        } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xd0) - x8)) >> 3)) > (uint64_t)(x19));
        goto loc_82deec;
        // 0x82deb4..0x82e06c: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0x82e7bc (868 bytes, 217 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_82e7bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        auto call_0_2 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 424));
        x20 = (int64_t)(arg0);
        x21 = (int64_t)((arg0 + 424));
        if (((call_0_2) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            if (x22 != 0) {
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, x21);
                goto loc_82e89c;
            }
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x190));
        if (x20 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x20 + 208));
            sub_14d91c8(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            loc_82e89c:
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x20 != 0) {
                auto call_14_1 = sub_107d364();
                auto vcall_14_2 = x20->vfunc_4(call_14_1);
                if (((vcall_14_2) & 1) != 0) {
                    *(int64_t*)(sret_x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                    *(uint8_t*)(sret_x8) = 16;
                    *(int64_t*)((char*)(sret_x8) + 0x1) = 0x7365646172677055;
                    x8 = (int64_t)((sret_x8 + 9));
                    goto loc_82ea9c;
                }
            }
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x20 != 0) {
                auto call_21_1 = sub_c6bb70();
                auto vcall_21_2 = x20->vfunc_4(call_21_1);
                if (((vcall_21_2) & 1) != 0) {
                    *(int64_t*)(sret_x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                    *(uint8_t*)(sret_x8) = 12;
                    *(uint16_t*)((char*)(sret_x8) + 0x5) = 29556;
                    *(int32_t*)((char*)(sret_x8) + 0x1) = 0x6e616c50;
                    x8 = (int64_t)((sret_x8 + 7));
                    goto loc_82ea9c;
                }
            }
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x20 != 0) {
                auto call_28_1 = sub_1067c54();
                auto vcall_28_2 = x20->vfunc_4(call_28_1);
                if (((vcall_28_2) & 1) != 0) {
                    *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                    *(int64_t*)((sret_x8 + 0x8)) = 0;
                    *(uint8_t*)(sret_x8) = 14;
                    *(uint8_t*)((char*)(sret_x8) + 0x7) = 115;
                    *(uint16_t*)((char*)(sret_x8) + 0x5) = 25961;
                    *(int32_t*)((char*)(sret_x8) + 0x1) = 0x626d6f5a;
                    x8 = (int64_t)((sret_x8 + 0x8));
                    goto loc_82ea9c;
                }
            }
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x8 = (int64_t)((sret_x8 + 1));
        loc_82ea9c:
        *(uint8_t*)(x8) = 0;
        auto call_31_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_31_1);
        return x0;
        // 0x82e7bc..0x82eb20: 217 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 46 basic blocks (9 unwind)
    }

    // helper @ 0x82eb28 (476 bytes, 119 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_82eb28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x22 = 0, x24 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (*(int64_t*)((char*)(x0) + 0xd0) != *(int64_t*)((char*)(x0) + 0xc8)) {
            x20 = 0;
            x24 = (int64_t)((arg1 + 1));
            do {
                ((RtObject*)(*(int64_t*)((char*)(x8) + (x20 << 3))))->vfunc_99(/* sret_x8= */ &local_8);
                x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
                auto v6_2 = (((((int32_t)(*(uint8_t*)((x22 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x8))) >> 1) : *(int64_t*)((char*)((x22 + 0x8)) + 0x8));
                auto v6_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x2 = (int64_t)(v6_2);
                x8 = (int64_t)((x22 + 0x8));
                x9 = (int64_t)(*(uint8_t*)((x22 + 0x8)));
                x10 = (int64_t)(((uint64_t)(*(uint8_t*)((x22 + 0x8))) >> 1));
                x11 = (int64_t)(*(uint8_t*)(arg1));
                if (x2 == v6_3) {
                    x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? x24 : *(int64_t*)((char*)(arg1) + 0x10)));
                    if ((((int32_t)x9) & 1) != 0) goto loc_82ec60;
                    if (x2 == 0) goto loc_82ec94;
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((-x10));
                    loc_82ec30: // loop header
                    if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                        if (x9 != 0) goto loc_82ec30;
                        goto loc_82ec94;
                    }
                }
                auto call_13_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_13_1);
                loc_82ec78:
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xd0) - x8)) >> 3)) > (uint64_t)(x20));
        }
        loc_82ecb0:
        return x0;
        loc_82ec60:
        if (x2 != 0) {
            auto call_15_1 = memcmp@plt();
            auto call_15_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_15_2);
            if (((int32_t)(((int32_t)(call_15_1)))) == 0) goto loc_82ec9c;
            goto loc_82ec78;
        }
        loc_82ec94:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        loc_82ec9c:
        auto vcall_19_1 = arg0->vfunc_93(((int32_t)x20));
        x0 = (int64_t)(vcall_19_1);
        goto loc_82ecb0;
        // 0x82eb28..0x82ed04: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x82ef70 (1444 bytes, 361 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_82ef70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(56);
            *(int64_t*)((char*)(x20) + 0xe0) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)(call_1_1) = &vtable_StateMachineTableBuilder;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            x19 = (int64_t)(call_1_1);
        }
        x22 = (int64_t)(&local_28);
        if (*(int64_t*)(&g_data_0x2571fc8) == 0) {
            auto call_3_1 = sub_163a068();
            *(int64_t*)((char*)(x23) + 0xfc8) = call_3_1;
            auto call_3_2 = sub_14cba4c();
            call_3_1->vfunc_8("AlmanacWidget", call_3_2, g_data_0x82ee88);
            sub_82ef70();
        }
        auto call_4_1 = sub_82f51c(x19);
        std::string sso_10 = "ALMANAC_INITIALIZING";
        local_10 = 40;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bad550) /* rodata 0x1bad550: i32x4={768, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bad560) /* rodata 0x1bad560: i32x4={776, 0, 1, 0} */;
        local_28 = 0;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)(&vtable_Sexy_Delegate1_AlmanacState);
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bad570) /* rodata 0x1bad570: i32x4={784, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 20, /* sret_x8= */ &local_28);
        sub_82f6f8(call_4_1, 0, &local_28);
        x19 = (int64_t)(call_4_1);
        x25 = (int64_t)(&vtable_Sexy_Delegate1_AlmanacState);
        x26 = (int64_t)(&vtable_Sexy_Delegate0);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bad580) /* rodata 0x1bad580: i32x4={792, 0, 1, 0} */;
        local_10 = 28;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bad590) /* rodata 0x1bad590: i32x4={800, 0, 1, 0} */;
        sso_10 = "ALMANAC_NORMAL";
        local_28 = 1;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bad5a0) /* rodata 0x1bad5a0: i32x4={808, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 14, /* sret_x8= */ &sso_10);
        sub_82f6f8(x19, 1, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        auto call_12_1 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_12_1) + 0x22) = 82;
        *(__int128*)(call_12_1) = *(__int128*)("ALMANAC_TUTORIAL_UPGRADE_PEASHOOTER");
        *(__int128*)((char*)(call_12_1) + 0x10) = *(__int128*)((char*)("ALMANAC_TUTORIAL_UPGRADE_PEASHOOTER") + 0x10);
        local_28 = 2;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bad5b0) /* rodata 0x1bad5b0: i32x4={816, 0, 1, 0} */;
        *(uint16_t*)((char*)(call_12_1) + 0x20) = 17748;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bad5c0) /* rodata 0x1bad5c0: i32x4={824, 0, 1, 0} */;
        *(uint8_t*)((char*)(call_12_1) + 0x23) = 0;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bad5d0) /* rodata 0x1bad5d0: i32x4={832, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), call_12_1, 35);
        sub_82f6f8(x19, 2, &local_28);
        x20 = (int64_t)(call_12_1);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        operator_delete@plt(x20);
        auto call_14_2 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_14_2) + 0x1a) = 0;
        *(__int128*)((char*)(call_14_2) + 0xa) = *(__int128*)((char*)("ALMANAC_TUTORIAL_FIND_MORE") + 0xa);
        local_28 = 3;
        *(__int128*)(call_14_2) = *(__int128*)("ALMANAC_TUTORIAL_FIND_MORE");
        local_48 = 0;
        local_50 = 1;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bad5e0) /* rodata 0x1bad5e0: i32x4={840, 0, 1, 0} */;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bad5f0) /* rodata 0x1bad5f0: i32x4={848, 0, 1, 0} */;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1ba7fb0) /* rodata 0x1ba7fb0: i32x4={856, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), call_14_2, 26, /* sret_x8= */ &local_28);
        sub_82f6f8(x19, 3, &local_28);
        x20 = (int64_t)(call_14_2);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        operator_delete@plt(x20);
        auto call_16_2 = operator_new@plt(32);
        *(__int128*)((char*)(call_16_2) + 0xc) = *(__int128*)((char*)("ALMANAC_TUTORIAL_VISIT_WORLD") + 0xc);
        local_28 = 4;
        *(__int128*)(call_16_2) = *(__int128*)("ALMANAC_TUTORIAL_VISIT_WORLD");
        *(uint8_t*)((char*)(call_16_2) + 0x1c) = 0;
        local_48 = 0;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1ba7fc0) /* rodata 0x1ba7fc0: i32x4={864, 0, 1, 0} */;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1ba7fd0) /* rodata 0x1ba7fd0: i32x4={872, 0, 1, 0} */;
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1ba7f80) /* rodata 0x1ba7f80: i32x4={880, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), call_16_2, 28, /* sret_x8= */ &local_28);
        sub_82f6f8(x19, 4, &local_28);
        x20 = (int64_t)(call_16_2);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        auto call_18_1 = operator_delete@plt(x20);
        x0 = (int64_t)(call_18_1);
        return x0;
        // 0x82ef70..0x82f514: 361 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 30 stack-frame save/restore/adjust; 37 basic blocks (7 unwind)
    }

    // helper @ 0x82f51c (476 bytes, 119 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_82f51c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = operator_new@plt(24);
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x20) + 0x18))) {
            *(int64_t*)(x8) = x19;
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        } else {
            sub_5c31cc((arg0 + 8), sp);
        }
        x24 = (int64_t)((arg0 + 0x28));
        x25 = (int64_t)(*(int64_t*)((arg0 + 0x28)));
        if (*(int64_t*)(x24) != 0) {
            x24 = (int64_t)((arg0 + 40));
            loc_82f5ac: // loop header
            if ((uint64_t)(*(int64_t*)((char*)(x25) + 0x20)) > (uint64_t)(x21)) {
                x8 = (int64_t)(*(int64_t*)(x25));
                if (x8 != 0) goto loc_82f5a4;
                goto loc_82f61c;
            }
            if ((nzcv & 2u) != 0u) goto loc_82f5e0;
            x8 = (int64_t)(*(int64_t*)((x25 + 0x8)));
            x24 = (int64_t)((x25 + 0x8));
            if (x8 == 0) goto loc_82f5e0;
            x25 = (int64_t)(x8);
            goto loc_82f5ac;
        }
        x25 = (int64_t)(x24);
        loc_82f5e0:
        x22 = (int64_t)(*(int64_t*)(x24));
        if (x22 == 0) {
            loc_82f5e8: // loop header
            auto call_14_1 = operator_new@plt(48);
            *(int64_t*)((char*)(call_14_1) + 0x20) = x21;
            *(int64_t*)((char*)(call_14_1) + 0x28) = 0;
            *(int64_t*)(call_14_1) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x10) = x25;
            *(int64_t*)(x24) = call_14_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x20) + 0x20)));
            x22 = (int64_t)(call_14_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(x20) + 0x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(x20) + 0x28));
            *(int64_t*)((char*)(x20) + 0x30) = (*(int64_t*)((char*)(x20) + 0x30) + 1);
        }
        loc_82f644:
        *(int64_t*)((char*)(x22) + 0x28) = x19;
        x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
        if (x22 != 0) {
            loc_82f650: // loop header
            auto call_21_1 = sub_835964(x20, x22);
            x21 = (int64_t)(call_21_1);
            if (x21 == 0) {
                x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x22 != 0) goto loc_82f650;
                goto loc_82f6c4;
            }
            x8 = (int64_t)(*(int64_t*)(x21));
            if (*(int64_t*)((char*)(x21) + 0x8) != x8) {
                x20 = 0;
                x22 = 0;
                x24 = 0x2e8ba2e8ba2e8ba3;
                do {
                    sub_82f6f8(x19, ((int32_t)x20), (x8 + x22));
                    x8 = (int64_t)(*(int64_t*)(x21));
                    x20 = (int64_t)((x20 + 1));
                    x22 = (int64_t)((x22 + 176));
                } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x21) + 0x8) - x8)) >> 4) * x24)) > (uint64_t)(x20));
            }
        }
        loc_82f6c4:
        return x19;
        loc_82f5a4: // loop header
        x24 = (int64_t)(x25);
        x25 = (int64_t)(x8);
        goto loc_82f5ac;
        loc_82f61c:
        x22 = (int64_t)(*(int64_t*)(x25));
        x24 = (int64_t)(x25);
        if (x22 == 0) {
            goto loc_82f5e8;
        }
        goto loc_82f644;
        // 0x82f51c..0x82f6f8: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // helper @ 0x82f6f8 (372 bytes, 93 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_82f6f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_DelegateBase;
            *(int32_t*)(x24) = ((int32_t)(*(int32_t*)(x2)));
            *(__int128*)((char*)(x24) + 0x1c) = *(__int128*)((char*)(x2) + 0x1c);
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_Delegate1_AlmanacState;
            *(__int128*)((char*)(x24) + 0x10) = *(__int128*)((char*)(x2) + 0x10);
            *(int64_t*)((char*)(x24) + 0x30) = *(int64_t*)((char*)(x2) + 0x30);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x4c) = *(__int128*)((char*)(x2) + 0x4c);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)(x24) + 0x40) = *(__int128*)((char*)(x2) + 0x40);
            *(int64_t*)((char*)(x24) + 0x60) = *(int64_t*)((char*)(x2) + 0x60);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x7c) = *(__int128*)((char*)(x2) + 0x7c);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_Delegate1_AlmanacState;
            *(__int128*)((char*)(x24) + 0x70) = *(__int128*)((char*)(x2) + 0x70);
            *(int64_t*)((x24 + 0x98)) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x8) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x10) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) - 0x8) = *(int64_t*)((char*)(x2) + 0x90);
            x8 = (int64_t)((x2 + 0x98));
            x20 = (int64_t)((x24 + 0x98));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_82f7e8;
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
            goto loc_82f844;
        }
        return sub_836668(arg0, x2);
        loc_82f7e8:
        x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa0));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa8));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_82f830;
                goto loc_82f840;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x24) + 0xa0) = x21;
            *(int64_t*)((char*)(x24) + 0xa8) = call_8_1;
            *(int64_t*)((char*)(x24) + 0x98) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_8_1);
            loc_82f830:
            auto call_9_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_9_1);
            loc_82f840:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_82f844:
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 176);
            return x0;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x82f6f8..0x82f86c: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x82fe34 (548 bytes, 137 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_82fe34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_24 = 0, local_48 = 0, local_54 = 0, local_78 = 0, local_8 = 0, local_84 = 0, local_a0 = 0, local_b0 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)((arg0 + 0xc8));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((x0 + 0xc8)))) != ((int32_t)(x21))) {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
            if (x22 == 0) {
                auto call_2_1 = operator_new@plt(56);
                *(int64_t*)((char*)(x23) + 0xe0) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x10) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x30) = 0;
                *(int64_t*)(call_2_1) = &vtable_StateMachineTableBuilder;
                *(int64_t*)((char*)(call_2_1) + 0x8) = 0;
                *(int64_t*)((call_2_1 + 0x28)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x20) = (call_2_1 + 0x28);
                x22 = (int64_t)(call_2_1);
            }
            auto vcall_3_1 = arg0->vfunc_0();
            auto call_3_2 = sub_835964(x22, vcall_3_1);
            local_8 = (int64_t)(((int32_t)(*(int32_t*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))))));
            double fv3_3 = *(__int128*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x1c);
            *(__int128*)(&local_24) = fv3_3;
            double fv3_4 = *(__int128*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x10);
            *(__int128*)(&local_18) = fv3_4;
            auto v3_5 = *(int64_t*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x30);
            double fv3_6 = *(__int128*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x4c);
            *(__int128*)(&local_54) = fv3_6;
            double fv3_7 = *(__int128*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x40);
            *(__int128*)(&local_48) = fv3_7;
            auto v3_8 = *(int64_t*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x60);
            double fv3_9 = *(__int128*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x7c);
            *(__int128*)(&local_84) = fv3_9;
            double fv3_10 = *(__int128*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x70);
            *(__int128*)(&local_78) = fv3_10;
            auto v3_11 = *(int64_t*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x90);
            local_b0 = 0;
            local_a0 = 0;
            auto v3_12 = *(uint8_t*)(((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176))) + 0x98));
            x0 = (int64_t)(((char*)(&local_8) + 152));
            x8 = (int64_t)(*(int64_t*)(call_3_2));
            x9 = (int64_t)(((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176))) + 0x98));
            if (((v3_12) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x9);
            } else {
                int64_t prev_x8_5 = x8;
                x8 = (int64_t)((x8 + (((int32_t)(x21)) * 176)));
                x21 = (int64_t)(*(int64_t*)((char*)((prev_x8_5 + (((int32_t)(x21)) * 176))) + 0xa0));
                if ((uint64_t)(*(int64_t*)((char*)(x8) + 0xa0)) >= (uint64_t)(-16)) goto loc_830038;
                x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0xa8));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_a0 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_82ffcc;
                    goto loc_82ffdc;
                }
                auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_a0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_9_1);
                loc_82ffcc:
                memcpy@plt(x23, x22, x21);
                loc_82ffdc:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            auto call_12_1 = sub_8359f4(arg0, &local_8);
            x0 = (int64_t)(call_12_1);
            if (((local_a0) & 1) != 0) {
                auto call_13_1 = operator_delete@plt(local_b0);
                x0 = (int64_t)(call_13_1);
            }
        }
        return x0;
        loc_830038:
        throw_length_error_0x5ac64c();
        // 0x82fe34..0x830058: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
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

    // helper @ 0x830894 (1780 bytes, 445 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_830894(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_58 = 0, local_8 = 0, local_c = 0;
        sub_16b706c(arg0);
        sub_16b7e0c();
        sub_8319fc(arg0);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x21 = (int64_t)(arg1);
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        auto vcall_2_1 = x0->vfunc_3();
        auto call_2_2 = sub_1245b9c(vcall_2_1, 20);
        if (((call_2_2) & 1) != 0) {
            x20 = 0;
        } else {
            auto call_4_1 = sub_147d6e4();
            x20 = (int64_t)(((int32_t)(call_4_1)));
        }
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        if (x22 != 0) {
            auto call_10_1 = sub_107d364();
            auto vcall_10_2 = x22->vfunc_4(call_10_1);
            if (((vcall_10_2) & 1) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_58);
                RtWeakPtr_CopyAssign_0x14d920c(&local_58, arg1);
                auto call_11_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 8);
                auto call_11_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 92);
                auto call_11_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 16);
                auto call_11_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 0x1fc);
                local_48 = (int64_t)(((int32_t)(((int32_t)(call_11_3)))));
                auto call_11_7 = sub_dbf79c(arg0, &local_58, &local_48);
                RtWeakPtr_Reset_0x14d9154(&local_58);
                auto call_11_9 = operator_new@plt(528);
                sub_12bd3d0(call_11_9, (arg0 + 192));
                *(int64_t*)((char*)(arg0) + 0x1a0) = call_11_9;
                auto call_11_11 = sub_6d0e74(*(int64_t*)(0x25a4618), 8);
                auto call_11_12 = sub_6d0e74(*(int64_t*)(0x25a4618), 92);
                auto call_11_13 = sub_6d0e74(*(int64_t*)(0x25a4618), 16);
                auto call_11_14 = sub_6d0e74(*(int64_t*)(0x25a4618), 0x1fc);
                call_11_9->vfunc_52(((int32_t)(((int32_t)(call_11_11)))), ((int32_t)(((int32_t)(call_11_12)))), ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_11_13))))), ((int32_t)(call_11_14)));
                sub_1692a6c(*(int64_t*)((char*)(arg0) + 0x1a0), 1);
                arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0x1a0));
                ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x1a0)))->vfunc_11(call_11_7);
                auto vcall_11_19 = call_11_7->vfunc_95();
                auto call_11_20 = sub_1693178(*(int64_t*)((char*)(arg0) + 0x1a0));
                s0 = (float)(simd_scvtf(*(float*)((char*)(call_11_20) + 0x48))); // 0x830b08
                *(float*)(&local_40) = ((float)((int32_t)(((int32_t)(vcall_11_19)))));
                *(float*)(&local_44) = s0;
                sub_1692b44(*(int64_t*)((char*)(arg0) + 0x1a0), &local_40, 0);
                auto call_11_22 = sub_5e7aa4(g_data_0x2571e88);
                *(int64_t*)((char*)(arg0) + 0x200) = call_11_22;
                auto call_11_23 = sub_5e7aa4(g_data_0x2571e60);
                *(int64_t*)((char*)(arg0) + 0x208) = call_11_23;
                if ((((int32_t)x20) & 1) != 0) goto loc_830ea0;
                goto loc_830ea8;
            }
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, arg1);
        auto call_13_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 8);
        auto call_13_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 75);
        auto call_13_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 16);
        auto call_13_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 323);
        local_28 = (int64_t)(((int32_t)(((int32_t)(call_13_3)))));
        auto call_13_7 = sub_dbf79c(arg0, &local_38, &local_28);
        *(int64_t*)((char*)(arg0) + 0x190) = call_13_7;
        RtWeakPtr_Reset_0x14d9154(&local_38);
        arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0x190));
        arg0->vfunc_23(*(int64_t*)((char*)(arg0) + 0x190));
        auto call_13_11 = sub_6d0e74(*(int64_t*)(0x25a4618), 17);
        auto call_13_12 = sub_6d0e74(*(int64_t*)(0x25a4618), 372);
        auto call_13_13 = sub_6d0e74(*(int64_t*)(0x25a4618), 34);
        auto call_13_14 = sub_6d0e74(*(int64_t*)(0x25a4618), 216);
        auto vcall_13_15 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72();
        local_18 = (int64_t)(((int32_t)(((int32_t)(call_13_11)))));
        auto call_13_16 = operator_new@plt(240);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
        sub_82d1e4(call_13_16, &local_10, arg0);
        *(int64_t*)((char*)(arg0) + 0x198) = call_13_16;
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto v13_21 = ((int32_t)((((int32_t)(((int32_t)(call_13_14)))) - ((int32_t)(*(int32_t*)((char*)(vcall_13_15) + 0xc))))));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x198)))->vfunc_92(((int32_t)(((int32_t)(call_13_11)))), ((int32_t)(((int32_t)(call_13_12)))), ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_13_13))))), v13_21);
        auto call_13_23 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x198)))->vfunc_42(1, 1, ((int32_t)(call_13_23)));
        auto call_13_25 = operator_new@plt(528);
        sub_12bd3d0(call_13_25, (arg0 + 192));
        *(int64_t*)((char*)(arg0) + 0x1a0) = call_13_25;
        call_13_25->vfunc_53(&local_18);
        sub_1692a6c(*(int64_t*)((char*)(arg0) + 0x1a0), 1);
        arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0x1a0));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x1a0)))->vfunc_11(*(int64_t*)((char*)(arg0) + 0x198));
        auto v13_31 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + 0xd0) - *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + 0xc8));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x198));
        x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + 0xc8));
        x11 = (int64_t)(v13_31);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1a0));
        s8 = (float)(0.0f);
        if ((*(int64_t*)((char*)(x8) + 0xd0) - *(int64_t*)((char*)(x8) + 0xc8)) != 0) {
            x10 = 0;
            x11 = (int64_t)(((int64_t)(x11) >> 3));
            loc_830d64: // loop header
            x12 = (int64_t)(*(int64_t*)((char*)(x9) + (x10 << 3)));
            if (((int32_t)(*(uint8_t*)((char*)(x12) + 0x180))) == 0) {
                x10 = (int64_t)((x10 + 1));
                if ((uint64_t)(x11) > (uint64_t)(x10)) goto loc_830d64;
                goto loc_830dc4;
            }
            auto v18_1 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + 0x28)) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + 0x28)) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + 0x28)) + 0x4c))) + 1));
            auto v18_2 = ((((int32_t)(*(int32_t*)((char*)(x12) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(x12) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(x12) + 0x4c))) + 1));
            auto v18_3 = (((int32_t)((((int32_t)(((int32_t)(((int32_t)(v18_1))) >> 1))) - ((int32_t)(*(int32_t*)((char*)(x12) + 0x44)))))) - ((int32_t)(((int32_t)(v18_2))) >> 1));
            auto v18_4 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + 0x28)) + 0x4c))) - ((int32_t)(*(int32_t*)((char*)(x8) + 0x4c))));
            auto v18_5 = ((((int32_t)((((int32_t)(v18_3)) & ((int32_t)(((int32_t)(v18_3))) >> 31)))) < ((int32_t)(v18_4))) ? ((int32_t)(v18_4)) : ((int32_t)((((int32_t)(v18_3)) & ((int32_t)(((int32_t)(v18_3))) >> 31)))));
            s8 = (float)(((float)((int32_t)(((int32_t)(v18_5))))));
        }
        loc_830dc4:
        auto call_19_1 = sub_1693178(x22);
        s0 = (float)(simd_scvtf(*(float*)((char*)(call_19_1) + 0x48))); // 0x830ddc
        *(float*)(&local_8) = s8;
        *(float*)(&local_c) = s0;
        sub_1692b44(x22, &local_8, 0);
        auto call_19_3 = sub_5e7aa4(g_data_0x2571eb0);
        *(int64_t*)((char*)(arg0) + 0x200) = call_19_3;
        auto call_19_4 = sub_5e7aa4(g_data_0x2571ed8);
        *(int64_t*)((char*)(arg0) + 0x208) = call_19_4;
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        if (x21 != 0) {
            auto call_24_1 = sub_c6bb70();
            auto vcall_24_2 = x21->vfunc_4(call_24_1);
            if (((vcall_24_2) & 1) != 0) {
                auto call_25_1 = sub_147d6e4();
                if (((call_25_1) & 1) != 0) {
                    sub_831ae4(arg0);
                    if ((((int32_t)x20) & 1) == 0) {
                        sub_83223c(arg0, &local_18);
                    }
                }
            }
        }
        if ((((int32_t)x20) & 1) != 0) {
            loc_830ea0:
        } else {
            loc_830ea8:
        }
        auto call_31_1 = sub_82fe34(arg0);
        x0 = (int64_t)(call_31_1);
        return x0;
        // 0x830894..0x830f88: 445 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 46 basic blocks (5 unwind)
    }

    // helper @ 0x830f88 (20 bytes, 5 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_830f88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x98))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0xa8));
        // 0x830f88..0x830f9c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8319fc (232 bytes, 58 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_8319fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x190) != 0) {
            arg0->vfunc_12();
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x190));
            if (x0 != 0) {
                auto vcall_2_1 = x0->vfunc_3();
                *(int64_t*)((char*)(arg0) + 0x190) = 0;
                x0 = (int64_t)(vcall_2_1);
            }
        }
        if (*(int64_t*)((char*)(arg0) + 0x1a0) != 0) {
            arg0->vfunc_12();
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1a0));
            if (x0 != 0) {
                auto vcall_5_1 = x0->vfunc_3();
                *(int64_t*)((char*)(arg0) + 0x1a0) = 0;
                x0 = (int64_t)(vcall_5_1);
            }
        }
        if (*(int64_t*)((char*)(arg0) + 0x1e8) != 0) {
            arg0->vfunc_12();
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e8));
            if (x0 != 0) {
                auto vcall_8_1 = x0->vfunc_3();
                *(int64_t*)((char*)(arg0) + 0x1e8) = 0;
                x0 = (int64_t)(vcall_8_1);
            }
        }
        if (*(int64_t*)((char*)(arg0) + 0x1d8) != 0) {
            arg0->vfunc_12();
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d8));
            if (x0 != 0) {
                auto vcall_11_1 = x0->vfunc_3();
                *(int64_t*)((char*)(arg0) + 0x1d8) = 0;
                x0 = (int64_t)(vcall_11_1);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x198) = 0;
        *(__int128*)((char*)(arg0) + 0x200) = 0.0;
        return 0.0;
        // 0x8319fc..0x831ae4: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x831ae4 (1880 bytes, 470 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_831ae4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        int64_t local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_a4 = 0, local_a8 = 0, local_ac = 0, local_b0 = 0, local_c8 = 0, local_f0 = 0;
        x20 = (int64_t)(call_0_3);
        x22 = (int64_t)(__tp_idr_el0());
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x190) + 208));
        if (x21 != 0) {
            auto call_5_1 = operator_new@plt(280);
            sub_14cbe14();
            *(__int128*)((char*)(call_5_1) + 0xf0) = simd_insert_u64(0.0, 0, g_data_0x833068);
            *(__int128*)((char*)(call_5_1) + 0xcc) = *(__int128*)((char*)(&local_c8) + 0x3c);
            *(int64_t*)((char*)(call_5_1) + 0x100) = arg0;
            *(int32_t*)((char*)(call_5_1) + 0x108) = 1;
            *(int64_t*)((char*)(call_5_1) + 0x110) = g_data_0x8369a8;
            *(int64_t*)(call_5_1) = &vtable_SimpleTouchInterceptWidget;
            *(int64_t*)((char*)(call_5_1) + 0xb8) = &vtable_Sexy_Delegate0;
            *(int64_t*)((char*)(call_5_1) + 0xe8) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)(call_5_1) + 0xc0) = *(__int128*)((char*)(&local_c8) + 0x30);
            *(int64_t*)((char*)(arg0) + 0x1d8) = call_5_1;
            Sexy_Widget_vfunc_52_0x14cc354(call_5_1, 0, 0, *(int32_t*)((char*)(arg0) + 0x4c), *(int32_t*)((char*)(arg0) + 0x50));
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x1d8)))->vfunc_44(0);
            arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0x1d8));
            auto call_5_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 8);
            auto call_5_7 = sub_6d0e74(*(int64_t*)(0x25a4618), -20);
            auto call_5_8 = sub_6d0e74(*(int64_t*)(0x25a4618), 360);
            auto call_5_9 = sub_6d0e74(*(int64_t*)(0x25a4618), 260);
            auto call_5_10 = operator_new@plt(216);
            sub_125b5b4();
            float fv5_12 = ((((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x50)))))) * 0.363f) + ((float)((int32_t)(((int32_t)(((int32_t)(call_5_7))))))));
            float fv5_13 = ((((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c)))))) * 0.29f) + ((float)((int32_t)(((int32_t)(((int32_t)(call_5_6))))))));
            call_5_10->vfunc_52(((int32_t)(fv5_13)), ((int32_t)(fv5_12)), ((int32_t)(((int32_t)(call_5_8)))), ((int32_t)(((int32_t)(call_5_9)))), fv5_12, fv5_13, ((float)((int32_t)(((int32_t)(((int32_t)(call_5_6))))))));
            *(__int128*)((char*)(&local_c8) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x833068);
            local_f0 = (int64_t)(g_data_0x8369a8);
            x8 = (int64_t)(*(int64_t*)((char*)(call_5_10) + 0xc8));
            x20 = (int64_t)(call_5_10);
            if (x8 == *(int64_t*)((char*)(x20) + 0xd0)) goto loc_831db0;
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_c8) + 8)) + 0xc);
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_c8) + 8));
            *(int64_t*)(x8) = &vtable_Sexy_Delegate0;
            *(int64_t*)((char*)(x8) + 0x28) = local_f0;
            *(int64_t*)((char*)(x20) + 0xc8) = (*(int64_t*)((char*)(x20) + 0xc8) + 48);
            goto loc_831dbc;
        }
        x19 = 0;
        loc_8320f8:
        return x19;
        loc_831db0:
        sub_5c433c((x20 + 192), &local_c8);
        loc_831dbc:
        sub_125b760(x20, /* sret_x8= */ &local_a0);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x1d8)))->vfunc_11(x20);
        sub_832994(arg0, x21, (arg0 + 504), /* sret_x8= */ &local_a0);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        s8 = (float)(*(float*)(&local_a4));
        s9 = (float)(*(float*)(&local_ac));
        s10 = (float)(*(float*)(&local_a0));
        s11 = (float)(*(float*)(&local_a8));
        if (x0 == 0) {
            auto call_10_1 = operator_new@plt(232);
            sub_9ea554(call_10_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
        }
        auto vcall_11_1 = x0->vfunc_3();
        auto call_11_2 = sub_8c0164((x21 + 152), vcall_11_1);
        int64_t prev_x21_11 = x21;
        x21 = (int64_t)(((int32_t)(call_11_2)));
        x22 = (int64_t)((prev_x21_11 + 152));
        if (((x21) & 1) == 0) {
            sub_142c968(x22, /* sret_x8= */ &local_88);
            local_50 = 0;
            local_60 = 0;
            auto call_12_2 = operator_new@plt(128);
            *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
            wmemcpy@plt(call_12_2, "[", 28);
            *(int32_t*)((char*)(call_12_2) + 0x70) = 0;
            sub_14a4c04(&local_50, "{", &local_88, /* sret_x8= */ &local_70);
            if (((local_a0) & 1) == 0) {
                local_a4 = 0;
                local_a0 = 0;
            } else {
                *(int32_t*)(local_b0) = 0;
                local_a8 = 0;
            }
            sub_5b5f6c(&local_a0, 0);
            local_70 = 0;
            local_b0 = (int64_t)(local_80);
            *(__int128*)(&local_a0) = *(__int128*)(&local_70);
            local_80 = 0;
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            if (((local_88) & 1) != 0) {
                operator_delete@plt(local_98);
            }
        }
        auto call_19_1 = sub_78dc64(*(int64_t*)(0x25759e8));
        local_30 = 0;
        local_40 = 0;
        x22 = (int64_t)(call_19_1);
        if (((local_a0) & 1) == 0) {
            local_40 = (int64_t)(local_b0);
            *(__int128*)(&local_30) = *(__int128*)(&local_a0);
        } else {
            sub_5b5b84(&local_30, local_b0, local_a8);
        }
        sub_153bc90(&local_20, 0);
        s11 = (float)(simd_scvtf(s11)); // 0x831f74
        s9 = (float)(simd_scvtf(s9)); // 0x831f78
        s10 = (float)(simd_scvtf(s10)); // 0x831f7c
        s8 = (float)(simd_scvtf(s8)); // 0x831f80
        auto call_22_2 = sub_16b8cc4(x22, &local_30, 1, 0, &local_20, ((float)((int32_t)(((int32_t)(((int32_t)(((s11 * 0.04f) + s10)))))))), ((float)((int32_t)(((int32_t)(((int32_t)(((s9 * 0.05f) + s8)))))))), ((float)((int32_t)(((int32_t)(((int32_t)((s11 * 0.92f)))))))), ((float)((int32_t)(((int32_t)(((int32_t)((s9 * 0.66f)))))))));
        x22 = (int64_t)(call_22_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_24_1 = operator_new@plt(208);
        sub_1650ea0(call_24_1, x22);
        *(int64_t*)((char*)(arg0) + 0x1e0) = call_24_1;
        x20->vfunc_11(call_24_1);
        sub_14a2f54("[", /* sret_x8= */ &local_88);
        auto call_24_5 = sub_5b4be4(6, (arg0 + 184), &local_88);
        *(int64_t*)((char*)(arg0) + 0x1f0) = call_24_5;
        x0 = (int64_t)(call_24_5);
        x22 = (int64_t)((arg0 + 496));
        if (((local_88) & 1) != 0) {
            operator_delete@plt(local_98);
            x0 = (int64_t)(*(int64_t*)(x22));
        }
        x0->vfunc_44(1);
        if ((((int32_t)x21) & 1) == 0) {
            ((RtObject*)(*(int64_t*)(x22)))->vfunc_44(0);
        }
        ((RtObject*)(*(int64_t*)(x22)))->vfunc_52(((int32_t)(((s11 * 0.15f) + s10))), ((int32_t)(((s9 * 0.7f) + s8))), ((int32_t)((s11 * 0.7f))), ((int32_t)((s9 * 0.2f))), ((s11 * 0.15f) + s10), (s11 * 0.7f), (s9 * 0.2f), ((s9 * 0.7f) + s8));
        x20->vfunc_11(*(int64_t*)(x22));
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d8));
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        goto loc_8320f8;
        // 0x831ae4..0x83223c: 470 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 59 basic blocks (12 unwind)
    }

    // helper @ 0x83223c (432 bytes, 108 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_83223c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_30 = 0, local_40 = 0, local_58 = 0, local_8 = 0;
        auto call_0_1 = sub_5d7904(g_data_0x2571fa0);
        auto v0_2 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) - ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x48)))))) + ((int32_t)(*(int32_t*)(arg1))));
        local_58 = (int64_t)(((int32_t)(v0_2)));
        auto call_0_3 = sub_5d7904(g_data_0x2571fa0);
        auto call_0_4 = operator_new@plt(712);
        local_30 = 0;
        local_40 = 0;
        sub_5b5b84(&local_30, g_data_0x1c48058, 0);
        sub_153bc90(&local_8, 1);
        auto call_0_7 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_0_4, 3, (arg0 + 184), &local_30, &local_8, call_0_7);
        *(int64_t*)((char*)(arg0) + 0x1e8) = call_0_4;
        x20 = (int64_t)(call_0_4);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e8));
        }
        sub_637758(&local_30, g_data_0x2571fa0, 1);
        sub_637758(&local_8, g_data_0x2571fa0, 1);
        sub_12ba628(x20, &local_30, &local_8);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x1e8)))->vfunc_53(&local_58);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x1e8)))->vfunc_44(0);
        arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0x1e8));
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e8));
        return x0;
        // 0x83223c..0x8323ec: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x8323ec (420 bytes, 105 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_8323ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2571570));
        if (x0 == 0) {
            operator_new@plt(40);
            sub_109f36c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2571570));
        }
        local_18 = 0;
        local_28 = 0;
        local_18 = 14;
        auto call_2_1 = sub_1099814(x0, &local_18, /* sret_x8= */ &local_30);
        x0 = (int64_t)(call_2_1);
        x8 = (int64_t)(local_18);
        if (((x8) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_3_1);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x21 = (int64_t)((x8 - page_0x2571000));
        if (x21 != 0) {
            x25 = (int64_t)(((int64_t)(x21) >> 3));
            if (((uint64_t)(x25) >> 61) != 0) goto loc_832534;
            auto call_6_1 = operator_new@plt(x21);
            local_10 = (int64_t)((call_6_1 + (x25 << 3)));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            if (x21 >= 1) {
                auto call_7_1 = memcpy@plt(x23, page_0x2571000, x21);
                local_8 = (int64_t)((x23 + x21));
                x0 = (int64_t)(call_7_1);
            }
        }
        sub_832590(x0, sp, arg1, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            auto call_11_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        loc_832534:
        throw_length_error_0x5ac8b8(sp);
        // 0x8323ec..0x832590: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0x8327e0 (436 bytes, 109 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_8327e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((arg1 + 0x98)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg1 + 0x98))) >> 1) : *(int64_t*)((char*)((arg1 + 0x98)) + 0x8));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((arg1 + 0x98));
        x9 = (int64_t)(*(uint8_t*)((arg1 + 0x98)));
        x19 = (int64_t)(*(int64_t*)((char*)((arg1 + 0x98)) + 0x8));
        if (v0_1 == 8) {
            if (*(int64_t*)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0xa8) : (x8 + 1))) == 0x6c6169726f747574) goto loc_8328d0;
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        if ((((int32_t)x9) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_832970;
            x20 = (int64_t)(*(int64_t*)((char*)(x1) + 0xa8));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((sp | 1));
                if (x19 != 0) goto loc_8328b8;
                goto loc_8328c8;
            }
            auto call_8_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_8_1);
            loc_8328b8:
            memcpy@plt(x21, x20, x19);
            loc_8328c8:
            *(uint8_t*)((char*)(x21) + x19) = 0;
        }
        loc_8328f4:
        x8 = (int64_t)(local_0);
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_8) != 0) {
            auto call_13_1 = sub_1429ba8();
            auto call_13_2 = sub_d95488(call_13_1, sp);
            x19 = (int64_t)(call_13_2);
            if (((int32_t)((((int32_t)(local_0)) & 1))) != 0) {
                loc_832928: // loop header
                operator_delete@plt(local_10);
            }
            loc_832930: // loop header
            return x19;
        }
        x19 = 0;
        if (((int32_t)((((int32_t)x8) & 1))) != 0) goto loc_832928;
        goto loc_832930;
        loc_8328d0:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 10;
        goto loc_8328f4;
        loc_832970:
        throw_length_error_0x5ac64c(sp);
        // 0x8327e0..0x832994: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x832994 (1748 bytes, 437 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_832994(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        double d0 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_48 = 0;
        auto call_0_1 = sub_8327e0(arg0);
        sub_8323ec(arg0, (arg1 + 8), /* sret_x8= */ &local_48);
        auto call_0_3 = sub_c6db14(arg1);
        auto call_0_4 = sub_c6df9c(arg1);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(call_0_1);
        x23 = (int64_t)(((int32_t)(call_0_3)));
        if (((call_0_4) & 1) != 0) {
            auto call_1_1 = sub_c6dd5c(arg1);
            x25 = (int64_t)((((int32_t)(call_1_1)) ^ 1));
        } else {
            x25 = 0;
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        if ((((int32_t)x23) & 1) != 0) {
            auto call_4_1 = sub_c6df9c(arg1);
            if (((call_4_1) & 1) == 0) goto loc_832ac4;
        }
        if (x22 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            auto call_6_2 = sub_5ab660(&local_48, &local_18);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            if ((((int32_t)(((int32_t)(call_6_2)))) & 1) == 0) goto loc_832af0;
            sub_14a2f54("[", /* sret_x8= */ &local_18);
            if (((local_30) & 1) != 0) goto loc_832b5c;
            local_34 = 0;
            local_30 = 0;
            goto loc_832b68;
        }
        if ((((int32_t)x25) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            auto call_10_2 = sub_5ab660(&local_48, &local_18);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            if ((((int32_t)(((int32_t)(call_10_2)))) & 1) == 0) goto loc_832cdc;
            sub_14a2f54("[", /* sret_x8= */ &local_18);
            if (((local_30) & 1) != 0) goto loc_832d24;
            local_34 = 0;
            local_30 = 0;
            goto loc_832d30;
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        auto call_17_2 = sub_5ab660(&local_48, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if ((((int32_t)(((int32_t)(call_17_2)))) & 1) != 0) {
            sub_14a2f54("[", /* sret_x8= */ &local_18);
            if (((local_30) & 1) != 0) goto loc_832d40;
            local_34 = 0;
            local_30 = 0;
            goto loc_832d4c;
        }
        sub_14a2f54("[", /* sret_x8= */ &local_18);
        if (((local_30) & 1) == 0) {
            local_34 = 0;
            local_30 = 0;
        } else {
            *(int32_t*)(local_40) = 0;
            local_38 = 0;
        }
        sub_5b5f6c(&local_30, 0);
        loc_832da0:
        local_40 = (int64_t)(local_28);
        x8 = 1;
        d0 = (double)(*(__int128*)(&local_18));
        loc_832db0:
        *(__int128*)(&local_30) = d0;
        *(int32_t*)(arg2) = ((int32_t)x8);
        loc_832db8:
        sub_c6f2f8(arg1, /* sret_x8= */ sp);
        sub_14a4c04(&local_30, "{", sp, /* sret_x8= */ &local_18);
        if (((local_30) & 1) == 0) {
            local_34 = 0;
            local_30 = 0;
        } else {
            *(int32_t*)(local_40) = 0;
            local_38 = 0;
        }
        sub_5b5f6c(&local_30, 0);
        local_18 = 0;
        local_20 = 0;
        local_40 = (int64_t)(local_28);
        *(__int128*)(&local_30) = *(__int128*)(&local_18);
        local_28 = 0;
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        auto call_61_2 = sub_5ab660(&local_48, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if ((((int32_t)(((int32_t)(call_61_2)))) & 1) == 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_48);
            x20->vfunc_20(/* sret_x8= */ sp);
            sub_14a4c04(&local_30, "{", sp, /* sret_x8= */ &local_18);
            if (((local_30) & 1) == 0) {
                local_34 = 0;
                local_30 = 0;
            } else {
                *(int32_t*)(local_40) = 0;
                local_38 = 0;
            }
            sub_5b5f6c(&local_30, 0);
            local_18 = 0;
            local_20 = 0;
            local_40 = (int64_t)(local_28);
            *(__int128*)(&local_30) = *(__int128*)(&local_18);
            local_28 = 0;
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_40;
        *(__int128*)(sret_x8) = *(__int128*)(&local_30);
        loc_832f44:
        auto call_72_1 = RtWeakPtr_Reset_0x14d9154(&local_48);
        x0 = (int64_t)(call_72_1);
        return x0;
        loc_832ac4:
        *(int32_t*)(arg2) = 2;
        sub_14a2f54("[", /* sret_x8= */ sret_x8);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        goto loc_832f44;
        loc_832af0:
        sub_14a2f54("[", /* sret_x8= */ &local_18);
        if (((local_30) & 1) == 0) {
            local_34 = 0;
            local_30 = 0;
        } else {
            *(int32_t*)(local_40) = 0;
            local_38 = 0;
        }
        sub_5b5f6c(&local_30, 0);
        loc_832b90:
        local_40 = (int64_t)(local_28);
        *(__int128*)(&local_30) = *(__int128*)(&local_18);
        *(int32_t*)(arg2) = 0;
        x8 = (int64_t)((((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38) << 2));
        x9 = (int64_t)(((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
        x25 = (int64_t)((&local_30 | 4));
        x26 = (int64_t)(((((local_30) & 1) == 0) ? (&local_30 | 4) : local_28));
        if (x8 >= 28) {
            x21 = (int64_t)("{");
            x27 = (int64_t)((x26 + (x9 << 2)));
            loc_832be0: // loop header
            x0 = (int64_t)(x26);
            loc_832be4: // loop header
            if ((((uint64_t)(x8) >> 2) - 6) != 0) {
                auto call_28_1 = wmemchr@plt(x0, 123);
                x23 = (int64_t)(call_28_1);
                if (x23 != 0) {
                    auto call_29_1 = wmemcmp@plt(x23, x21, 7);
                    if (((int32_t)(call_29_1)) != 0) {
                        x0 = (int64_t)((x23 + 4));
                        x8 = (int64_t)((x27 - (x23 + 4)));
                        if ((x27 - x0) >= 28) goto loc_832be4;
                        goto loc_832db8;
                    }
                    if (x23 != x27) {
                        if ((x23 - x26) != -4) {
                            sub_d94610(x22, /* sret_x8= */ sp);
                            sub_14a4c04(&local_30, x21, sp, /* sret_x8= */ &local_18);
                            if (((local_30) & 1) == 0) {
                                local_34 = 0;
                                local_30 = 0;
                            } else {
                                *(int32_t*)(local_40) = 0;
                                local_38 = 0;
                            }
                            sub_5b5f6c(&local_30, 0);
                            local_18 = 0;
                            local_20 = 0;
                            local_40 = (int64_t)(local_28);
                            *(__int128*)(&local_30) = *(__int128*)(&local_18);
                            local_28 = 0;
                            if (((local_0) & 1) != 0) {
                                operator_delete@plt(local_10);
                            }
                            auto v39_1 = (((((local_30) & 1) == 0) ? x25 : local_40) + (((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38) << 2));
                            x8 = (int64_t)((((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38) << 2));
                            x26 = (int64_t)(((((local_30) & 1) == 0) ? x25 : local_40));
                            x27 = (int64_t)(v39_1);
                            if (x8 >= 28) goto loc_832be0;
                        }
                    }
                }
            }
        }
        goto loc_832db8;
        loc_832b5c:
        *(int32_t*)(local_40) = 0;
        local_38 = 0;
        loc_832b68:
        sub_5b5f6c(&local_30, 0);
        goto loc_832b90;
        loc_832cdc:
        sub_14a2f54("[", /* sret_x8= */ &local_18);
        if (((local_30) & 1) == 0) {
            local_34 = 0;
            local_30 = 0;
        } else {
            *(int32_t*)(local_40) = 0;
            local_38 = 0;
        }
        sub_5b5f6c(&local_30, 0);
        goto loc_832da0;
        loc_832d24:
        *(int32_t*)(local_40) = 0;
        local_38 = 0;
        loc_832d30:
        sub_5b5f6c(&local_30, 0);
        loc_832d58:
        local_40 = (int64_t)(local_28);
        x8 = 2;
        d0 = (double)(*(__int128*)(&local_18));
        goto loc_832db0;
        loc_832d40:
        *(int32_t*)(local_40) = 0;
        local_38 = 0;
        loc_832d4c:
        sub_5b5f6c(&local_30, 0);
        goto loc_832d58;
        // 0x832994..0x833068: 437 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 107 basic blocks (22 unwind)
    }

    // helper @ 0x833a94 (672 bytes, 168 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_833a94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        x19 = (int64_t)(arg0);
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        sub_a38d18(x8, "Play_UI_Menu_Almanac_Close_Release", 0);
        local_50 = 0;
        local_58 = 0;
        local_50 = 14;
        local_38 = 0;
        local_38 = 10;
        local_60 = 0;
        local_48 = 0;
        local_58 = 0;
        sub_82e7bc(arg0, /* sret_x8= */ &local_20);
        if (*(int64_t*)((char*)(arg0) + 0x198) != 0) {
            sub_836300(/* sret_x8= */ &local_8);
        } else {
            local_8 = 0;
            local_18 = 0;
        }
        sub_115f60c(&local_50, &local_38, &local_20, &local_8);
        if (((local_8) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_833c64;
            loc_833be0: // loop header
            if (((local_38) & 1) != 0) goto loc_833c74;
            loc_833be8: // loop header
            if (((local_50) & 1) != 0) {
                loc_833bf0: // loop header
                operator_delete@plt(local_60);
            }
            loc_833bf8: // loop header
            auto call_10_1 = sub_ce4dc8();
            sub_cae908(call_10_1, 5, 5);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x8 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0xfa8));
            }
            auto call_12_1 = sub_118397c(*(int64_t*)((char*)(x8) + 0xa8));
            x0 = (int64_t)(call_12_1);
            return x0;
        }
        operator_delete@plt(local_18);
        if (((local_20) & 1) == 0) goto loc_833be0;
        loc_833c64:
        operator_delete@plt(local_30);
        if (((local_38) & 1) == 0) goto loc_833be8;
        loc_833c74:
        operator_delete@plt(local_48);
        if (((local_50) & 1) != 0) goto loc_833bf0;
        goto loc_833bf8;
        // 0x833a94..0x833d34: 168 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 34 basic blocks (4 unwind)
    }

    // helper @ 0x833d34 (380 bytes, 95 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_833d34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        sub_1693080(*(int64_t*)((char*)(arg0) + 0x1a0), /* sret_x8= */ &local_20);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x1a0)))->vfunc_9(/* sret_x8= */ &local_10);
        sub_5d7904(g_data_0x2571c08);
        auto call_0_4 = sub_1523624();
        auto call_0_5 = sub_6d0e88(*(int64_t*)(0x25a4618), 10.0f);
        s1 = (float)(simd_scvtf(*(float*)(&local_10))); // 0x833db4
        local_10 = (int64_t)(((int32_t)(((int32_t)((s1 - *(float*)(&local_20)))))));
        s0 = (float)(simd_scvtf(*(float*)(&local_18))); // 0x833dc8
        local_18 = (int64_t)(((int32_t)(((int32_t)((s0 - (call_0_5 + ((float)((int32_t)(((int32_t)(call_0_4))))))))))));
        auto call_0_6 = sub_82deb4(*(int64_t*)((char*)(arg0) + 0x198), &local_10, (s0 - (call_0_5 + ((float)((int32_t)(((int32_t)(call_0_4))))))), *(float*)(&local_18), *(float*)(&local_20));
        auto v0_7 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + 0xd0) - *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + 0xc8));
        x0 = (int64_t)(call_0_6);
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + 0xc8));
        x9 = (int64_t)(((int32_t)(call_0_6)));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x198));
        s8 = (float)((call_0_5 + ((float)((int32_t)(((int32_t)(call_0_4)))))));
        if ((uint64_t)(((int64_t)(v0_7) >> 3)) > (uint64_t)(((int32_t)(x0)))) {
            auto v1_1 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x10) + 0x28)) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x10) + 0x28)) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x10) + 0x28)) + 0x4c))) + 1));
            auto v1_2 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + (x9 << 3))) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + (x9 << 3))) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + (x9 << 3))) + 0x4c))) + 1));
            auto v1_3 = (((int32_t)(((int32_t)(((int32_t)(v1_1))) >> 1))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + (x9 << 3))) + 0x44))));
            x8 = (int64_t)((((int32_t)(v1_3)) - ((int32_t)(((int32_t)(v1_2))) >> 1)));
            if (((int32_t)(x8)) != -1) {
                auto v2_1 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1a0)) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1a0)) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1a0)) + 0x4c))) + 1));
                float fv2_2 = (((float)((int32_t)x8)) + ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v2_1))) >> 1)))))));
                auto v2_3 = ((((int32_t)(((int32_t)((fv2_2 - s8))))) < ((int32_t)(((int32_t)(((float)((int32_t)x8))))))) ? ((int32_t)(((int32_t)(((float)((int32_t)x8)))))) : ((int32_t)(((int32_t)((fv2_2 - s8))))));
                *(float*)(&local_20) = ((float)((int32_t)(((int32_t)(v2_3)))));
                *(float*)(&local_8) = ((float)((int32_t)(((int32_t)(v2_3)))));
                auto call_2_4 = sub_1692b44(*(int64_t*)((char*)(arg0) + 0x1a0), &local_8, 1, ((float)((int32_t)(((int32_t)(v2_3))))), (fv2_2 - s8));
                x0 = (int64_t)(call_2_4);
            }
        }
        return x0;
        // 0x833d34..0x833eb0: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x833eb0 (960 bytes, 240 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_833eb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x190) + 208));
        sub_832994(arg0, x20, (arg0 + 504), /* sret_x8= */ &local_50);
        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1f8));
        if (((int32_t)(x9)) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1f0));
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x1f0))) + 0x160));
            if (((int32_t)x9) != 1) goto loc_834098;
            ((auto(*)(...))(x8))(x0, 1);
            sub_14a2f54("[", /* sret_x8= */ &local_38);
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x1f0)))->vfunc_94(&local_38);
            goto loc_8340f8;
        }
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x1f0)))->vfunc_44(1);
        sub_14a2f54("[", /* sret_x8= */ &local_38);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x1f0)))->vfunc_94(&local_38);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            auto call_10_1 = operator_new@plt(232);
            sub_9ea554(call_10_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
        }
        auto vcall_11_1 = x0->vfunc_3();
        auto call_11_2 = sub_8c0164((x20 + 152), vcall_11_1);
        x20 = (int64_t)((x20 + 152));
        if (((call_11_2) & 1) == 0) {
            sub_142c968(x20, /* sret_x8= */ &local_38);
            local_8 = 0;
            local_18 = 0;
            sub_5b5b84(&local_8, "[", 28);
            sub_14a4c04(&local_8, "{", &local_38, /* sret_x8= */ &local_20);
            if (((local_50) & 1) == 0) {
                local_50 = 0;
            } else {
                *(int32_t*)(local_60) = 0;
            }
            sub_5b5f6c(&local_50, 0);
            local_20 = 0;
            local_60 = (int64_t)(local_30);
            *(__int128*)(&local_50) = *(__int128*)(&local_20);
            local_30 = 0;
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x1f0)))->vfunc_44(0);
            loc_8340f8:
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
        }
        loc_834108:
        sub_16515d0(*(int64_t*)((char*)(arg0) + 0x1e0), &local_50);
        auto vcall_21_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x1d8)))->vfunc_44(1);
        x0 = (int64_t)(vcall_21_2);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xc8))) == 3) {
            sub_ac4638(*(int64_t*)((char*)(arg0) + 0x1d0), 0);
            sub_835818(arg0, 1);
            auto call_22_3 = sub_8bf6fc();
            sub_12458dc(call_22_3, 20);
            sub_8c538c(39);
            auto call_22_6 = sub_ce4dc8();
            *(uint8_t*)((char*)(call_22_6) + 5063) = 1;
            auto call_22_7 = sub_82fe34(arg0, 1);
            x0 = (int64_t)(call_22_7);
        }
        if (((local_50) & 1) != 0) {
            auto call_24_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_24_1);
        }
        return x0;
        loc_834098:
        ((auto(*)(...))(x8))(x0, 0);
        goto loc_834108;
        // 0x833eb0..0x834270: 240 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 52 basic blocks (10 unwind)
    }

    // helper @ 0x834270 (980 bytes, 245 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_834270(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x190) + 208));
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_50);
        x0 = (int64_t)(call_4_2);
        if (x20 != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1f8));
            if (((int32_t)(x8)) != 1) {
                if (((int32_t)x8) != 0) goto loc_834534;
                auto call_7_1 = sub_8327e0(x0, x20);
                x0 = (int64_t)(call_7_1);
                x20 = (int64_t)(call_7_1);
                if (x0 == 0) goto loc_834534;
                x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                if (x0 == 0) {
                    operator_new@plt(232);
                    sub_9ea554();
                    x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
                }
                auto vcall_10_1 = x0->vfunc_3();
                x19 = (int64_t)(vcall_10_1);
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xc8))) != 4) goto loc_8344f8;
                sub_12458dc(x19, 20);
                local_38 = 0;
                local_40 = 0;
                local_48 = 0;
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                local_20 = 10;
                sub_142bd60(&local_20, &local_38);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
                auto call_13_1 = sub_142c01c(&local_38, x19);
                auto call_13_2 = sub_ce4dc8();
                *(uint8_t*)((char*)(call_13_2) + 5063) = 1;
                auto call_13_3 = sub_ce4dc8();
                sub_cadde0(call_13_3, (call_13_1 + 56), 0, 0);
                sub_8c538c(39);
                x0 = (int64_t)(local_38);
                if (x0 != 0) {
                    local_40 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
                if (x8 != 0) goto loc_83452c;
                goto loc_834518;
            }
            auto call_17_1 = sub_ce4dc8();
            local_38 = 0;
            local_40 = 0;
            local_38 = 14;
            local_20 = 0;
            local_28 = 0;
            local_20 = 20;
            local_48 = 0;
            local_30 = 0;
            local_8 = 0;
            std::string sso_20 = "FindMoreXP";
            local_18 = 0;
            sub_cac598(call_17_1, &local_38, &sso_20, &local_8, 5, 5);
            if (((local_8) & 1) == 0) {
                if (((local_20) & 1) != 0) goto loc_8344e4;
                loc_8344a0: // loop header
                if (((local_38) & 1) != 0) {
                    loc_8344a8: // loop header
                    operator_delete@plt(local_48);
                }
                loc_8344b0: // loop header
                x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                if (x8 != 0) goto loc_83452c;
                operator_new@plt(232);
                sub_9ea554();
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0xfa8));
                goto loc_83452c;
            }
            operator_delete@plt(local_18);
            if (((local_20) & 1) == 0) goto loc_8344a0;
            loc_8344e4:
            operator_delete@plt(local_30);
            if (((local_38) & 1) != 0) goto loc_8344a8;
            goto loc_8344b0;
        }
        loc_834534:
        return x0;
        loc_8344f8:
        auto call_26_1 = sub_ce4dc8();
        sub_cadde0(call_26_1, (*(int64_t*)((char*)(x20) + 0x20) + 56), 5, 5);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
        if (x8 == 0) {
            loc_834518:
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
        }
        loc_83452c:
        auto call_28_1 = sub_118397c(*(int64_t*)((char*)(x8) + 0xa8));
        x0 = (int64_t)(call_28_1);
        goto loc_834534;
        // 0x834270..0x834644: 245 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 49 basic blocks (3 unwind)
    }

    // helper @ 0x834644 (1604 bytes, 401 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_834644(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        sub_a38d18(x8, "Play_UI_Menu_Almanac_Tab_Plant", 0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        x22 = (int64_t)(&local_a0);
        if (x20 == 0) {
            auto call_3_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
            *(int64_t*)((call_3_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x18) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_3_1) + 0x38) = 0;
            *(int64_t*)(call_3_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
            *(int32_t*)((char*)(call_3_1) + 0x3c) = -1;
            x20 = (int64_t)(call_3_1);
        }
        local_d0 = 0;
        local_d8 = 0;
        local_e0 = 0;
        local_d0 = 18;
        *(uint16_t*)((char*)(x22) + 0x39) = 114;
        *(int64_t*)((char*)(x22) + 0x31) = *(int64_t*)("sunflower");
        auto call_4_1 = sub_5badac((x20 + 8), &local_d0);
        x21 = (int64_t)(call_4_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_a0);
            RtWeakPtr_CopyAssign_0x14d920c(&local_a0, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_a0);
        }
        sub_14d90fc(&local_b8, &local_a0);
        sub_14d91c8((arg0 + 424), &local_b8);
        RtWeakPtr_Reset_0x14d9154(&local_b8);
        RtWeakPtr_Reset_0x14d9154(&local_a0);
        x20 = (int64_t)((arg0 + 424));
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
        }
        local_d0 = 0;
        local_d8 = 0;
        local_d0 = 8;
        local_e0 = 0;
        *(int32_t*)((char*)(x22) + 0x31) = 0x6e69614d;
        local_b8 = 0;
        local_b8 = 14;
        local_c8 = 0;
        *(int64_t*)((char*)(x22) + 0x19) = 0x63616e616d6c41;
        local_a0 = 12;
        local_b0 = 0;
        *(uint16_t*)((char*)(x22) + 0x5) = 29556;
        local_88 = 0;
        local_98 = 0;
        *(int32_t*)((char*)(x22) + 0x1) = 0x6e616c50;
        local_70 = 0;
        local_80 = 0;
        sub_118349c(*(int64_t*)((char*)(x8) + 0xa8), &local_d0, &local_b8, &local_a0, &local_88, &local_70);
        if (((local_70) & 1) == 0) {
            if (((local_88) & 1) != 0) goto loc_8349b0;
            loc_8348a8: // loop header
            if (((local_a0) & 1) != 0) goto loc_8349c0;
            loc_8348b0: // loop header
            if (((local_b8) & 1) != 0) goto loc_8349d0;
            loc_8348b8: // loop header
            if (((local_d0) & 1) != 0) {
                loc_8348c0: // loop header
                operator_delete@plt(local_e0);
            }
            loc_8348c8: // loop header
            local_58 = 0;
            local_58 = 14;
            local_40 = 0;
            local_40 = 18;
            local_68 = 0;
            std::string sso_40 = "SelectTab";
            sub_82e7bc(arg0, /* sret_x8= */ &local_28);
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            local_20 = 0;
            local_10 = 0;
            x8 = (int64_t)((x21 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_8349e4;
            local_20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(x8);
            goto loc_834a48;
        }
        operator_delete@plt(local_80);
        if (((local_88) & 1) == 0) goto loc_8348a8;
        loc_8349b0:
        operator_delete@plt(local_98);
        if (((local_a0) & 1) == 0) goto loc_8348b0;
        loc_8349c0:
        operator_delete@plt(local_b0);
        if (((local_b8) & 1) == 0) goto loc_8348b8;
        loc_8349d0:
        operator_delete@plt(local_c8);
        if (((local_d0) & 1) != 0) goto loc_8348c0;
        goto loc_8348c8;
        loc_8349e4:
        x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_10 | 1));
                if (x20 != 0) goto loc_834a34;
                goto loc_834a44;
            }
            auto call_32_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_32_1);
            loc_834a34:
            memcpy@plt(x22, x21, x20);
            loc_834a44:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            loc_834a48:
            sub_115f60c(&local_58, &sso_40, &local_28, &local_10);
            if (((local_10) & 1) == 0) {
                if (((local_28) & 1) != 0) goto loc_834ae4;
                loc_834a6c: // loop header
                if (((local_40) & 1) != 0) goto loc_834af4;
                loc_834a74: // loop header
                if (((local_58) & 1) != 0) {
                    loc_834a7c: // loop header
                    operator_delete@plt(local_68);
                }
                loc_834a84: // loop header
                sub_5bfbbc(*(int64_t*)((char*)(arg0) + 0x178), 1);
                sub_5bfbbc(*(int64_t*)((char*)(arg0) + 0x180), 1);
                auto call_40_3 = sub_5bfbbc(*(int64_t*)((char*)(arg0) + 0x188), 1);
                x0 = (int64_t)(call_40_3);
                return x0;
            }
            operator_delete@plt(local_20);
            if (((local_28) & 1) == 0) goto loc_834a6c;
            loc_834ae4:
            operator_delete@plt(local_38);
            if (((local_40) & 1) == 0) goto loc_834a74;
            loc_834af4:
            operator_delete@plt(local_50);
            if (((local_58) & 1) != 0) goto loc_834a7c;
            goto loc_834a84;
        }
        throw_length_error_0x5ac64c(&local_10);
        // 0x834644..0x834c88: 401 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 84 basic blocks (8 unwind)
    }

    // helper @ 0x834c88 (1112 bytes, 278 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_834c88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        sub_a38d18(x8, "Play_UI_Menu_Almanac_Tab_Zombie", 0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        if (x20 == 0) {
            auto call_3_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
            *(int64_t*)((call_3_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x620) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_3_1) + 0x38) = 0;
            *(int64_t*)(call_3_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
            *(int32_t*)((char*)(call_3_1) + 0x3c) = -1;
            x20 = (int64_t)(call_3_1);
        }
        auto call_4_1 = sub_93b624();
        auto call_4_2 = sub_5e5924((x20 + 8), *(int64_t*)((char*)(call_4_1) + 0x40));
        bool cond_4 = ((x20 + 16) == call_4_2);
        x20 = (int64_t)(&local_68);
        x21 = (int64_t)(call_4_2);
        if (!cond_4) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_68, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        sub_14d90fc(&local_70, x20);
        sub_14d91c8((arg0 + 424), &local_70);
        RtWeakPtr_Reset_0x14d9154(&local_70);
        RtWeakPtr_Reset_0x14d9154(x20);
        local_50 = 0;
        local_50 = 14;
        local_38 = 0;
        local_38 = 18;
        local_60 = 0;
        std::string sso_38 = "SelectTab";
        sub_82e7bc(arg0, /* sret_x8= */ &local_20);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 424));
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((x21 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_834fe8;
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_834f14;
                goto loc_834f24;
            }
            auto call_17_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_17_1);
            loc_834f14:
            memcpy@plt(x22, x21, x20);
            loc_834f24:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        sub_115f60c(&local_50, &sso_38, &local_20, sp);
        if (((local_0) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_834fc0;
            loc_834f4c: // loop header
            if (((local_38) & 1) != 0) goto loc_834fd0;
            loc_834f54: // loop header
            if (((local_50) & 1) != 0) {
                loc_834f5c: // loop header
                operator_delete@plt(local_60);
            }
            loc_834f64: // loop header
            sub_5bfbbc(*(int64_t*)((char*)(arg0) + 0x178), 0);
            sub_5bfbbc(*(int64_t*)((char*)(arg0) + 0x180), 0);
            auto call_25_3 = sub_5bfbbc(*(int64_t*)((char*)(arg0) + 0x188), 0);
            x0 = (int64_t)(call_25_3);
            return x0;
        }
        operator_delete@plt(local_10);
        if (((local_20) & 1) == 0) goto loc_834f4c;
        loc_834fc0:
        operator_delete@plt(local_30);
        if (((local_38) & 1) == 0) goto loc_834f54;
        loc_834fd0:
        operator_delete@plt(local_48);
        if (((local_50) & 1) != 0) goto loc_834f5c;
        goto loc_834f64;
        loc_834fe8:
        throw_length_error_0x5ac64c(sp);
        // 0x834c88..0x8350e0: 278 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 52 basic blocks (5 unwind)
    }

    // helper @ 0x8350e0 (1492 bytes, 373 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_8350e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        sub_a38d18(x8, "Play_UI_Menu_Almanac_Tab_Upgrades", 0);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a928));
        if (x0 == 0) {
            auto call_3_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
            *(int64_t*)((call_3_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x20) + 0x928) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_3_1) + 0x38) = 0;
            *(int64_t*)(call_3_1) = &vtable_ObjectTypeDirectory_GameFeatureType;
            *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
            *(int32_t*)((char*)(call_3_1) + 0x3c) = -1;
            x0 = (int64_t)(call_3_1);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_b8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_b8, *(int64_t*)((char*)(x0) + 0x20));
        sub_14d90fc(&local_d0, &local_b8);
        sub_14d91c8((arg0 + 424), &local_d0);
        RtWeakPtr_Reset_0x14d9154(&local_d0);
        RtWeakPtr_Reset_0x14d9154(&local_b8);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x20 = (int64_t)((arg0 + 424));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        local_d0 = 0;
        local_d0 = 8;
        local_e0 = 0;
        *(int32_t*)((char*)(&local_a0) + 0x31) = 0x6e69614d;
        local_b8 = 0;
        local_b8 = 14;
        local_c8 = 0;
        *(int64_t*)((char*)(&local_a0) + 0x19) = 0x63616e616d6c41;
        local_a0 = 0;
        local_a0 = 16;
        local_b0 = 0;
        local_88 = 0;
        local_98 = 0;
        *(int64_t*)((char*)(&local_a0) + 0x1) = 0x7365646172677055;
        local_70 = 0;
        local_80 = 0;
        sub_118349c(*(int64_t*)((char*)(x8) + 0xa8), &local_d0, &local_b8, &local_a0, &local_88, &local_70);
        if (((local_70) & 1) == 0) {
            if (((local_88) & 1) != 0) goto loc_8353f0;
            loc_8352e8: // loop header
            if (((local_a0) & 1) != 0) goto loc_835400;
            loc_8352f0: // loop header
            if (((local_b8) & 1) != 0) goto loc_835410;
            loc_8352f8: // loop header
            if (((local_d0) & 1) != 0) {
                loc_835300: // loop header
                operator_delete@plt(local_e0);
            }
            loc_835308: // loop header
            local_58 = 0;
            local_58 = 14;
            local_40 = 0;
            local_40 = 18;
            local_68 = 0;
            std::string sso_40 = "SelectTab";
            sub_82e7bc(arg0, /* sret_x8= */ &local_28);
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            local_20 = 0;
            local_10 = 0;
            x8 = (int64_t)((x21 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_835424;
            local_20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(x8);
            goto loc_835488;
        }
        operator_delete@plt(local_80);
        if (((local_88) & 1) == 0) goto loc_8352e8;
        loc_8353f0:
        operator_delete@plt(local_98);
        if (((local_a0) & 1) == 0) goto loc_8352f0;
        loc_835400:
        operator_delete@plt(local_b0);
        if (((local_b8) & 1) == 0) goto loc_8352f8;
        loc_835410:
        operator_delete@plt(local_c8);
        if (((local_d0) & 1) != 0) goto loc_835300;
        goto loc_835308;
        loc_835424:
        x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_10 | 1));
                if (x20 != 0) goto loc_835474;
                goto loc_835484;
            }
            auto call_27_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_27_1);
            loc_835474:
            memcpy@plt(x22, x21, x20);
            loc_835484:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            loc_835488:
            sub_115f60c(&local_58, &sso_40, &local_28, &local_10);
            if (((local_10) & 1) == 0) {
                if (((local_28) & 1) != 0) goto loc_835524;
                loc_8354ac: // loop header
                if (((local_40) & 1) != 0) goto loc_835534;
                loc_8354b4: // loop header
                if (((local_58) & 1) != 0) {
                    loc_8354bc: // loop header
                    operator_delete@plt(local_68);
                }
                loc_8354c4: // loop header
                sub_5bfbbc(*(int64_t*)((char*)(arg0) + 0x178), 0);
                sub_5bfbbc(*(int64_t*)((char*)(arg0) + 0x180), 0);
                auto call_35_3 = sub_5bfbbc(*(int64_t*)((char*)(arg0) + 0x188), 0);
                x0 = (int64_t)(call_35_3);
                return x0;
            }
            operator_delete@plt(local_20);
            if (((local_28) & 1) == 0) goto loc_8354ac;
            loc_835524:
            operator_delete@plt(local_38);
            if (((local_40) & 1) == 0) goto loc_8354b4;
            loc_835534:
            operator_delete@plt(local_50);
            if (((local_58) & 1) != 0) goto loc_8354bc;
            goto loc_8354c4;
        }
        throw_length_error_0x5ac64c(&local_10);
        // 0x8350e0..0x8356b4: 373 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 76 basic blocks (7 unwind)
    }

    // helper @ 0x835818 (332 bytes, 83 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto sub_835818(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(this->ptr_1a0);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (x0 != 0) {
            x0->vfunc_18((((int32_t)((~((int32_t)x19)))) & 1));
        }
        x21 = (int64_t)(this->ptr_190);
        if (x21 != 0) {
            auto call_3_1 = sub_14cba4c();
            auto vcall_3_2 = x21->vfunc_4(call_3_1);
            if (((vcall_3_2) & 1) != 0) {
                sub_dbd7dc(this->ptr_190, (((int32_t)x19) & 1));
            }
        }
        x0 = (int64_t)(this->ptr_1b0);
        if (x0 != 0) {
            auto vcall_6_1 = x0->vfunc_18(((int32_t)((((int32_t)((~((int32_t)x19)))) & 1))));
            this->u8_210 = ((int32_t)((((int32_t)((~((int32_t)x19)))) & 1)));
            x0 = (int64_t)(vcall_6_1);
        }
        x22 = (int64_t)(this->ptr_1b8);
        x23 = (int64_t)(this->ptr_1c0);
        if (x22 != x23) {
            x21 = (int64_t)((((int32_t)((((int32_t)x19) ^ 1))) & 1));
            do {
                x0 = (int64_t)(*(int64_t*)(x22));
                if (x0 != 0) {
                    auto vcall_10_1 = x0->vfunc_18(((int32_t)x21));
                    x0 = (int64_t)(vcall_10_1);
                }
                x22 = (int64_t)((x22 + 8));
            } while (x23 != x22);
        }
        x8 = (int64_t)(this->ptr_198);
        if (x8 != 0) {
            bool cond_13 = (*(int64_t*)((char*)(x8) + 0xc8) == *(int64_t*)((char*)(x8) + 0xd0));
            int64_t prev_x8_13 = x8;
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0xd0));
            x13 = (int64_t)(*(int64_t*)((char*)(prev_x8_13) + 0xc8));
            if (!cond_13) {
                x9 = (int64_t)((((int32_t)x19) & 1));
                x10 = (int64_t)(x13);
                x11 = (int64_t)((((uint64_t)(((x8 - 8) - x13)) >> 3) + 1));
                if ((uint64_t)((((uint64_t)(((x8 - 8) - x10)) >> 3) + 1)) >= (uint64_t)(2)) {
                    x10 = (int64_t)((x13 + ((x11 & 0x3ffffffffffffffe) << 3)));
                    x12 = (int64_t)((x11 & 0x3ffffffffffffffe));
                    x13 = (int64_t)((x13 + 8));
                    x14 = (int64_t)((x11 & 0x3ffffffffffffffe));
                    do {
                        *(uint8_t*)((char*)(*(int64_t*)((char*)(x13) - 0x8)) + 0x71) = ((int32_t)x9);
                        *(uint8_t*)((char*)(*(int64_t*)(x13)) + 0x71) = ((int32_t)x9);
                        x13 = (int64_t)((x13 + 16));
                        x14 = (int64_t)((x14 - 2));
                    } while (x14 != 0);
                    if (x11 == x12) {
                        loc_835950:
                        return x0;
                    }
                }
                do {
                    *(uint8_t*)((char*)(*(int64_t*)(x10)) + 0x71) = ((int32_t)x9);
                    x10 = (int64_t)((x10 + 0x8));
                } while (x8 != x10);
            }
        }
        goto loc_835950;
        // 0x835818..0x835964: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x835964 (144 bytes, 36 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_835964(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        x9 = (int64_t)((arg0 + 0x28));
        x10 = (int64_t)(*(int64_t*)((arg0 + 0x28)));
        if (*(int64_t*)(x9) != 0) {
            x8 = (int64_t)(x9);
            do {
                x8 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(x10) + 0x20)) < (uint64_t)(arg1)) ? x8 : x10));
                x10 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x10) + 0x20)) < (uint64_t)(arg1)) ? (x10 + 8) : x10)));
            } while (x10 != 0);
            if (x8 != x9) {
                if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x20)) <= (uint64_t)(arg1)) goto loc_8359e4;
            }
        }
        if (*(int64_t*)((char*)(arg1) + 0x10) != 0) {
            auto call_6_1 = sub_835964(arg0);
            x0 = (int64_t)(call_6_1);
            if (x0 == 0) {
                loc_8359e8:
                return x0;
            }
            auto call_7_1 = sub_82f51c(arg0, arg1);
            x0 = (int64_t)(call_7_1);
            goto loc_8359e8;
        }
        x0 = 0;
        goto loc_8359e8;
        loc_8359e4:
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_8359e8;
        // 0x835964..0x8359f4: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x8359f4 (256 bytes, 64 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_8359f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        x1 = (int64_t)(*(int32_t*)(arg1));
        x19 = (int64_t)(*(int32_t*)(arg0));
        if (((int32_t)(x19)) == ((int32_t)(x1))) {
            x0 = 0;
        } else {
            if ((((int32_t)x19) & (1ULL << 31)) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x80) == 0) {
                    if (*(int64_t*)((char*)(arg0) + 0x70) == 0) goto loc_835a48;
                }
                ((RtObject*)((arg0 + 104)))->vfunc_18();
                x1 = (int64_t)(*(int32_t*)(arg1));
            }
            loc_835a48:
            *(int32_t*)(arg0) = ((int32_t)x1);
            *(__int128*)((char*)(arg0) + 0x1c) = *(__int128*)((char*)(arg1) + 0x1c);
            *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)(arg0) + 0x4c) = *(__int128*)((char*)(arg1) + 0x4c);
            *(__int128*)((char*)(arg0) + 0x40) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)(arg0) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
            *(__int128*)((char*)(arg0) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
            *(__int128*)((char*)(arg0) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
            *(int64_t*)((char*)(arg0) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
            if (arg0 != arg1) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0xa8) : ((arg1 + 152) + 1));
                auto v7_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x98)) >> 1) : *(int64_t*)((char*)(arg1) + 0xa0));
                sub_5afa28((arg0 + 152), v7_1, v7_2);
            }
            if (*(int64_t*)((char*)(arg0) + 0x20) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x10) == 0) goto loc_835ae0;
            }
            ((RtObject*)((arg0 + 8)))->vfunc_6(((int32_t)x19));
            loc_835ae0:
            x0 = 1;
        }
        return x0;
        // 0x8359f4..0x835af4: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x836300 (456 bytes, 114 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_836300(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 192));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)((arg0 + 192));
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            x0 = (int64_t)(call_5_1);
            if (x21 != 0) {
                auto call_6_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_1, x20, /* sret_x8= */ sp);
                auto call_6_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                x21 = (int64_t)(call_6_1);
                if (((call_6_3) & 1) != 0) goto loc_836408;
                auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_7_1)));
                x0 = (int64_t)(call_7_2);
                if (x0 == 0) goto loc_836408;
                auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_8_1);
                goto loc_83640c;
            }
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_8363e0: // loop header
        return x0;
        loc_836408:
        x21 = 0;
        loc_83640c:
        auto call_13_1 = RtWeakPtr_Reset_0x14d9154(sp);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_13_1);
        x8 = (int64_t)((x21 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
            goto loc_8363e0;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_836484;
                goto loc_836494;
            }
            auto call_19_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_19_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_19_1);
            loc_836484:
            auto call_20_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_20_1);
            loc_836494:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_8363e0;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x836300..0x8364c8: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // helper @ 0x836668 (804 bytes, 201 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_836668(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0x2e8ba2e8ba2e8ba3) + 1));
        x9 = 0x2e8ba2e8ba2e8ba3;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x26 = 0x1745d1745d1745d;
        x27 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0x2e8ba2e8ba2e8ba3));
        if ((uint64_t)(((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) * x9) + 1)) <= (uint64_t)(x26)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 4) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0xba2e8ba2e8ba2d)) {
                x26 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x26 == 0) goto loc_83695c;
            }
            auto call_3_1 = operator_new@plt((x26 * 176));
            x0 = (int64_t)(call_3_1);
            x21 = (int64_t)(call_3_1);
            loc_836710: // loop header
            *(int32_t*)((x21 + (x27 * 176))) = ((int32_t)(*(int32_t*)(arg1)));
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x1c) = *(__int128*)((char*)(arg1) + 0x1c);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x8) = &vtable_Sexy_Delegate1_AlmanacState;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x4c) = *(__int128*)((char*)(arg1) + 0x4c);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x40) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x68) = &vtable_Sexy_Delegate1_AlmanacState;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
            *(int64_t*)(((x21 + (x27 * 176)) + 0x98)) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa0) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa8) = 0;
            x8 = (int64_t)((arg1 + 0x98));
            x12 = (int64_t)(&vtable_Sexy_Delegate1_AlmanacState);
            x14 = (int64_t)(&vtable_Sexy_Delegate0);
            x23 = (int64_t)(((x21 + (x27 * 176)) + 0x98));
            x25 = (int64_t)((x21 + (x27 * 176)));
            x28 = 176;
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x23) = *(__int128*)(x8);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_83696c;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa8));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x23) = ((int32_t)((x20 << 1)));
                    x23 = (int64_t)((x23 + 0x1));
                    if (x20 != 0) goto loc_836804;
                    goto loc_836814;
                }
                auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa0) = x20;
                *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa8) = call_10_1;
                *(int64_t*)(x23) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x23 = (int64_t)(call_10_1);
                loc_836804:
                auto call_11_1 = memcpy@plt(x23, x22, x20);
                x0 = (int64_t)(call_11_1);
                loc_836814:
                *(uint8_t*)((char*)(x23) + x20) = 0;
                x12 = (int64_t)(&vtable_Sexy_Delegate1_AlmanacState);
                x14 = (int64_t)(&vtable_Sexy_Delegate0);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            x8 = (int64_t)((x21 + (x26 * x28)));
            x9 = (int64_t)((x25 + 176));
            if (x24 != x20) {
                x10 = 0;
                x11 = (int64_t)((x20 - x24));
                x12 = (int64_t)((x12 + 16));
                x13 = (int64_t)(&vtable_Sexy_DelegateBase);
                x14 = (int64_t)((x14 + 16));
                do {
                    *(int64_t*)((char*)((x25 + x10)) - 0xa8) = x13;
                    *(int32_t*)((char*)((x25 + x10)) - 0xb0) = ((int32_t)(*(int32_t*)((char*)((x24 + x10)) - 0xb0)));
                    *(__int128*)((char*)((x25 + x10)) - 0x94) = *(__int128*)((char*)((x24 + x10)) - 0x94);
                    *(int64_t*)((char*)((x25 + x10)) - 0xa8) = x12;
                    *(__int128*)((char*)((x25 + x10)) - 0xa0) = *(__int128*)((char*)((x24 + x10)) - 0xa0);
                    *(int64_t*)((char*)((x25 + x10)) - 0x80) = *(int64_t*)((char*)((x24 + x10)) - 0x80);
                    *(int64_t*)((char*)((x25 + x10)) - 0x78) = x13;
                    *(__int128*)((char*)((x25 + x10)) - 0x64) = *(__int128*)((char*)((x24 + x10)) - 0x64);
                    *(int64_t*)((char*)((x25 + x10)) - 0x78) = x14;
                    *(__int128*)((char*)((x25 + x10)) - 0x70) = *(__int128*)((char*)((x24 + x10)) - 0x70);
                    *(int64_t*)((char*)((x25 + x10)) - 0x50) = *(int64_t*)((char*)((x24 + x10)) - 0x50);
                    *(int64_t*)((char*)((x25 + x10)) - 0x48) = x13;
                    *(__int128*)((char*)((x25 + x10)) - 0x34) = *(__int128*)((char*)((x24 + x10)) - 0x34);
                    *(int64_t*)((char*)((x25 + x10)) - 0x48) = x12;
                    *(__int128*)((char*)((x25 + x10)) - 0x40) = *(__int128*)((char*)((x24 + x10)) - 0x40);
                    *(int64_t*)((char*)((x25 + x10)) - 0x20) = *(int64_t*)((char*)((x24 + x10)) - 0x20);
                    *(int64_t*)((char*)((x25 + x10)) - 0x8) = *(int64_t*)((char*)((x24 + x10)) - 0x8);
                    *(__int128*)((char*)((x25 + x10)) - 0x18) = *(__int128*)((char*)((x24 + x10)) - 0x18);
                    *(int64_t*)((char*)((x24 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x24 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x24 + x10)) - 0x8) = 0;
                    x10 = (int64_t)((x10 - 176));
                } while (x11 != x10);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x25 = (int64_t)((x25 + x10));
            }
            *(int64_t*)(arg0) = x25;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x24 != x20) {
                do {
                    x19 = (int64_t)((x24 - 176));
                    if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x18))) & 1) != 0) {
                        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x8));
                        x0 = (int64_t)(call_19_1);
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
        loc_83695c:
        x21 = 0;
        goto loc_836710;
        loc_83696c:
        throw_length_error_0x5ac64c(x23);
        // 0x836668..0x83698c: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0x84ffb8 (460 bytes, 115 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_84ffb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x3 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((*(int64_t*)(arg0) - 0x18));
        x9 = (int64_t)((arg0 + *(int64_t*)((*(int64_t*)(arg0) - 0x18))));
        if (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)(x8))) + 0x20))) == 0) {
            if (*(int64_t*)((char*)(x9) + 0x88) != 0) {
                sub_6373f4();
                x8 = (int64_t)((*(int64_t*)(arg0) - 24));
            }
            local_0 = 1;
            std_ios_base_getloc@plt((arg0 + *(int64_t*)(x8)), /* sret_x8= */ &local_10);
            auto call_3_2 = std_locale_use_facet@plt(&local_10, std_num_put_char_std_ostreambuf_iterator_char_std_char_traits_char_id);
            std_locale_locale_dtor@plt(&local_10);
            x3 = (int64_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x90));
            x21 = (int64_t)(call_3_2);
            x22 = (int64_t)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)));
            x23 = (int64_t)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x28));
            if (((int32_t)(x3)) == -1) {
                std_ios_base_getloc@plt(x22, /* sret_x8= */ &local_10);
                auto call_4_2 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
                auto vcall_4_3 = call_4_2->vfunc_7(32);
                std_locale_locale_dtor@plt(&local_10);
                *(int32_t*)((char*)(x22) + 0x90) = ((int32_t)((((int32_t)(((int32_t)(vcall_4_3)))) & 255)));
                x3 = (int64_t)((((int32_t)(((int32_t)(vcall_4_3)))) & 255));
            }
            auto vcall_5_1 = x21->vfunc_6(x23, x22, x3, arg1);
            if (vcall_5_1 == 0) {
                std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | 5));
            }
        }
        sub_637354(sp);
        loc_8500ec: // loop header
        return arg0;
        // 0x84ffb8..0x850184: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
    }

    // helper @ 0x8c0164 (312 bytes, 78 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c0164(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto call_0_1 = sub_14291c4(arg0);
        auto call_0_2 = sub_d94a3c(call_0_1, arg0);
        x21 = (int64_t)(call_0_1);
        if (((call_0_2) & 1) != 0) {
            x8 = (int64_t)((*(int64_t*)((char*)(x21) + 0x10) - *(int64_t*)((char*)(x21) + 0x8)));
            x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if (x8 != 0) goto loc_8c01ac;
        }
        loc_8c01a4: // loop header
        x0 = 0;
        loc_8c0284:
        return x0;
        loc_8c01ac:
        auto v3_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x21 = (int64_t)(v3_1);
        x22 = (int64_t)((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
        x24 = 0;
        x25 = (int64_t)((((int64_t)(x8) >> 5) * 0x8e38e38e38e38e39));
        x26 = 288;
        do {
            auto v4_1 = (((((int32_t)(*(uint8_t*)((x23 + (x24 * x26))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + (x24 * x26)))) >> 1) : *(int64_t*)((char*)((x23 + (x24 * x26))) + 0x8));
            x8 = (int64_t)((x23 + (x24 * x26)));
            x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x23 + (x24 * x26)))) >> 1));
            x10 = (int64_t)(*(uint8_t*)((x23 + (x24 * x26))));
            if (v4_1 == x21) {
                x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)((x23 + (x24 * x26))) + 0x10) : (x8 + 1)));
                if ((((int32_t)x10) & 1) == 0) {
                    if (x21 == 0) goto loc_8c0270;
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((-x9));
                    x10 = (int64_t)(x22);
                    do {
                        if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_8c0260;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                        x10 = (int64_t)((x10 + 1));
                    } while (x9 != 0);
                    goto loc_8c0270;
                }
                if (x21 == 0) goto loc_8c0270;
                auto call_12_1 = memcmp@plt(x0, x22, x21);
                if (((int32_t)(call_12_1)) == 0) goto loc_8c0270;
            }
            loc_8c0260:
            x24 = (int64_t)((x24 + 1));
        } while ((uint64_t)(x25) > (uint64_t)(x24));
        goto loc_8c01a4;
        loc_8c0270:
        auto call_15_1 = sub_8c2ae4(arg0, arg1);
        x0 = (int64_t)((((int32_t)(call_15_1)) > 0));
        goto loc_8c0284;
        // 0x8c0164..0x8c029c: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x8c2ae4 (320 bytes, 80 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c2ae4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0;
        int64_t local_20 = 0;
        auto call_0_1 = sub_1429ba8(arg0);
        auto call_0_2 = sub_d95488(call_0_1, arg0);
        x8 = (int64_t)(call_0_2);
        x19 = (int64_t)(arg1);
        if (x8 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x1d0));
            x10 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x1d8) - *(int64_t*)((char*)(arg1) + 0x1d0)));
            if ((*(int64_t*)((char*)(arg1) + 0x1d8) - x0) != 0) {
                x8 = (int64_t)(*(uint8_t*)((char*)(x8) + 0x6c));
                x9 = 0;
                x10 = (int64_t)((((int64_t)(x10) >> 3) * 0xcccccccccccccccd));
                loc_8c2b44: // loop header
                if (((int32_t)(*(uint8_t*)(x0))) != ((int32_t)x8)) {
                    x0 = (int64_t)((x0 + 40));
                    x9 = (int64_t)((x9 + 1));
                    if ((uint64_t)(x10) > (uint64_t)(x9)) goto loc_8c2b44;
                    goto loc_8c2bac;
                }
                if (x0 != 0) {
                    auto v7_1 = &vtable_std_function_func_anonymous_namespace_getCompletedNodeCountForWorld_WorldCompletionData_const_1_std_allocator_anonymous_namespace_getCompletedNodeCountForWorld_WorldCompletionData_const_1_bool_MapEventItem_const;
                    auto call_7_2 = sub_8c80dc(x0, sp);
                    x0 = (int64_t)(local_20);
                    x19 = (int64_t)(((int32_t)(call_7_2)));
                    if (sp == x0) goto loc_8c2bd8;
                    if (x0 == 0) goto loc_8c2bb0;
                    x0->vfunc_5();
                    goto loc_8c2bb0;
                }
            }
        }
        loc_8c2bac:
        x19 = 0;
        loc_8c2bb0: // loop header
        return ((int32_t)x19);
        loc_8c2bd8:
        x0->vfunc_4();
        goto loc_8c2bb0;
        // 0x8c2ae4..0x8c2c24: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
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

    // helper @ 0x909100 (232 bytes, 58 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_909100(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        auto call_0_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_0_2) + 0xa) = *(__int128*)((char*)("AlmanacAlwaysShowNextLevel") + 0xa);
        *(__int128*)(call_0_2) = *(__int128*)("AlmanacAlwaysShowNextLevel");
        *(uint8_t*)((char*)(call_0_2) + 0x1a) = 0;
        auto call_0_3 = sub_75c7c0(call_0_1, sp);
        x19 = (int64_t)(arg0);
        if (((call_0_3) & 1) != 0) {
            x19 = 1;
            if (((local_0) & 1) != 0) goto loc_909198;
            goto loc_9091a0;
        }
        auto call_3_1 = sub_147d698();
        auto call_3_2 = sub_14800ec(call_3_1, arg0);
        x19 = (int64_t)(((int32_t)(call_3_2)));
        if (((local_0) & 1) != 0) {
            loc_909198:
            operator_delete@plt(local_10);
        }
        loc_9091a0:
        return (((int32_t)x19) & 1);
        // 0x909100..0x9091e8: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x911e6c (192 bytes, 48 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_911e6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        double d8 = 0.0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
        if (x20 != 0) {
            if (*(int64_t*)((char*)(x20) + 0x1b8) != 0) {
                x19 = (int64_t)(*(int64_t*)((char*)(x20) + 0xc0));
                if (x19 == 0) goto loc_911ec4;
                auto call_3_1 = sub_c6bb70();
                auto vcall_3_2 = x19->vfunc_4(call_3_1);
                x8 = (int64_t)(((((vcall_3_2) & 1) != 0) ? x19 : 0));
                goto loc_911ec8;
            }
        }
        x0 = 0;
        loc_911f18:
        return x0;
        loc_911ec4:
        x8 = 0;
        loc_911ec8:
        auto call_6_1 = sub_909100((x8 + 8));
        auto call_6_2 = sub_a2c2e0(*(int64_t*)((char*)(x20) + 0x1b8));
        auto call_6_3 = sub_a2c49c(*(int64_t*)((char*)(x20) + 0x1b8));
        s0 = (float)(call_6_3);
        d8 = (double)(call_6_2);
        if ((((int32_t)(((int32_t)(call_6_1)))) & 1) != 0) {
            if (((int32_t)(((int32_t)(s8)))) >= ((int32_t)(((int32_t)(s0))))) goto loc_911f14;
        }
        x0 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x20) + 0x1b8)) + 0xd0))) != 0));
        goto loc_911f18;
        loc_911f14:
        x0 = 1;
        goto loc_911f18;
        // 0x911e6c..0x911f2c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x94046c (484 bytes, 121 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_94046c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_48 = 0, local_8 = 0;
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 460);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 160);
        auto call_0_3 = sub_940650(arg0, 0, ((float)((int32_t)(((int32_t)(call_0_1))))), ((float)((int32_t)(((int32_t)(call_0_2))))));
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 23);
        sub_10dd91c(call_0_3, sp);
        x19 = (int64_t)(call_0_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 24);
        local_48 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_10dd298(x19, sp, &local_48, 0);
        x22 = (int64_t)(&vtable_Sexy_Delegate0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 23);
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x940818);
        local_18 = (int64_t)((x22 + 16));
        sub_10dd298(x19, sp, &local_18, 1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_6_1 = sub_10dda78(x19, 1);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x94046c..0x940650: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x9548d8 (352 bytes, 88 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9548d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_14291c4(arg0);
        auto call_0_2 = sub_d94a3c(call_0_1, arg1);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (((call_0_2) & 1) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x8 = (int64_t)(*(uint8_t*)(arg1));
            x9 = (int64_t)(v1_1);
            if (x9 != 8) {
                if (x9 != 5) goto loc_954980;
                auto call_3_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "egypt", 5);
                if (((int32_t)(call_3_1)) != 0) goto loc_954980;
                goto loc_95498c;
            }
            if (*(int64_t*)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1))) != 0x6c6169726f747574) {
                loc_954980:
                if ((((int32_t)(*(uint8_t*)(&g_data_0x2574710))) & 1) == 0) goto loc_954994;
            }
            loc_95498c:
            x8 = 1;
            goto loc_9549e4;
        }
        loc_9549e0:
        x8 = 0;
        loc_9549e4: // loop header
        return ((int32_t)x8);
        loc_954994:
        std::string sso_0 = "DownloadableBuild";
        auto call_8_1 = sub_7b8278(*(int64_t*)((char*)(arg0) + 0x7c8), sp);
        x19 = (int64_t)(call_8_1);
        if (x19 == 0) goto loc_954a0c;
        goto loc_9549e0;
        loc_954a0c:
        *(uint8_t*)((char*)(x20) + 0x710) = 1;
        x8 = 1;
        goto loc_9549e4;
        // 0x9548d8..0x954a38: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xa2c2e0 (444 bytes, 111 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2c2e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_8 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xcc), 0.0f); // 0xa2c310
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        if (*(float*)((char*)(x0) + 0xcc) > 0.0f) {
            s8 = (float)(*(float*)((char*)(arg0) + 0xc8));
        } else {
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
            if (x21 == 0) {
                operator_new@plt(144);
                sub_147de88();
                x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x778));
            }
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 184));
            sub_147f82c(x21, sp, /* sret_x8= */ &local_8);
            RtWeakPtr_Reset_0x14d9154(sp);
            x19 = (int64_t)(*(int64_t*)((char*)(x23) + 0x778));
            x20 = (int64_t)((arg0 + 184));
            if (x19 == 0) {
                auto call_5_1 = operator_new@plt(144);
                sub_147de88(call_5_1);
                x19 = (int64_t)(*(int64_t*)((char*)(x23) + 0x778));
            }
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_10_2 = sub_14816f4(x19, (x20 + 8));
            s8 = (float)(simd_scvtf(*(float*)((char*)(call_10_2) + 0x8))); // 0xa2c3fc
            auto call_10_3 = RtWeakPtr_Reset_0x14d9154(&local_8, *(float*)((char*)(call_10_2) + 0x8));
            x0 = (int64_t)(call_10_3);
        }
        return d8;
        // 0xa2c2e0..0xa2c49c: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0xa2c49c (880 bytes, 220 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2c49c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_8 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xcc), 0.0f); // 0xa2c4cc
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg0);
        s8 = (float)(*(float*)((char*)(arg0) + 0xcc));
        if (*(float*)((char*)(x0) + 0xcc) <= 0.0f) {
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
            if (x21 == 0) {
                operator_new@plt(144);
                sub_147de88();
                x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x778));
            }
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 184));
            sub_147f82c(x21, sp, /* sret_x8= */ &local_8);
            RtWeakPtr_Reset_0x14d9154(sp);
            auto call_3_5 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
            x19 = (int64_t)((arg0 + 184));
            if (((call_3_5) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                if (x21 != 0) {
                    auto call_9_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_9_1, x19, /* sret_x8= */ &local_10);
                    auto call_9_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                    x20 = (int64_t)(call_9_1);
                    if (((call_9_3) & 1) != 0) goto loc_a2c5e8;
                    auto call_10_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                    auto call_10_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_10_1)));
                    x0 = (int64_t)(call_10_2);
                    if (x0 == 0) goto loc_a2c5e8;
                    auto call_11_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                    x20 = (int64_t)(call_11_1);
                    goto loc_a2c5ec;
                }
            }
            auto call_12_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_12_1);
            s8 = (float)(*(float*)((char*)(arg0) + 0xcc));
        }
        loc_a2c754:
        return d8;
        loc_a2c5e8:
        x20 = 0;
        loc_a2c5ec:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_14_2 = sub_c6dd5c(x20);
        if (((call_14_2) & 1) == 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            auto call_19_2 = sub_c6df9c(x20);
            if (((call_19_2) & 1) != 0) {
                auto call_20_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_20_1, &local_8, /* sret_x8= */ &local_10);
                auto call_20_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                x19 = (int64_t)(call_20_1);
                if (((call_20_3) & 1) != 0) goto loc_a2c738;
                auto call_21_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_21_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_21_1)));
                x0 = (int64_t)(call_21_2);
                if (x0 == 0) goto loc_a2c738;
                auto call_22_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_22_1);
                goto loc_a2c73c;
            }
        }
        x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x778));
        if (x20 == 0) {
            auto call_24_1 = operator_new@plt(144);
            sub_147de88(call_24_1);
            x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x778));
        }
        x21 = (int64_t)RtWeakPtr_Resolve(x19);
        auto call_29_2 = sub_147f08c(x20, (x19 + 8));
        x0 = (int64_t)(call_29_2);
        loc_a2c748:
        auto call_32_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        int64_t prev_x0_32 = x0;
        x0 = (int64_t)(call_32_1);
        s8 = (float)(((float)((int32_t)prev_x0_32)));
        goto loc_a2c754;
        loc_a2c738:
        x19 = 0;
        loc_a2c73c:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(*(int32_t*)((char*)(x19) + 0xa0));
        goto loc_a2c748;
        // 0xa2c49c..0xa2c80c: 220 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 49 basic blocks (10 unwind)
    }

    // helper @ 0xac4b64 (328 bytes, 82 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac4b64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_14 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 40));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((arg0 + 40));
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            x0 = (int64_t)(call_5_1);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                auto call_10_2 = sub_10b026c(x20, &local_14, /* sret_x8= */ sp);
                x0 = (int64_t)(call_10_2);
                if (((int32_t)(local_14)) != 0) {
                    *(__int128*)((char*)(arg0) + 0x9c) = *(__int128*)(&local_0);
                }
            }
        }
        return x0;
        // 0xac4b64..0xac4cac: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0xac4d8c (244 bytes, 61 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac4d8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x98))) != 0) {
            sub_154e9ac(arg1);
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & (1ULL << 7)) != 0) {
                sub_14cd32c(sp);
                sub_14cd340(sp);
                sub_1554064(*(int64_t*)((char*)(arg1) + 0x70), sp, 0);
                *(int64_t*)((char*)(arg1) + 0x10) = 0;
            }
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xa4))) != 0) {
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xa8))) != 0) {
                    sub_1551b30(arg1, *(int32_t*)((char*)(arg0) + 0x9c), *(int32_t*)((char*)(arg0) + 0xa0));
                }
            }
            arg0->vfunc_19(arg1);
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & (1ULL << 7)) != 0) {
                sub_15540b8(*(int64_t*)((char*)(arg1) + 0x70));
            }
            auto call_8_1 = sub_154eb48(arg1);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0xac4d8c..0xac4e80: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xac4e80 (268 bytes, 67 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac4e80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & (1ULL << 1)) != 0) {
            sub_ac4f8c(arg0);
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & (1ULL << 2)) != 0) {
                sub_ac4b64(arg0);
            }
        }
        arg0->vfunc_18();
        auto call_3_2 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 0x28));
        x0 = (int64_t)(call_3_2);
        x21 = (int64_t)((arg0 + 0x28));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            x0 = (int64_t)(call_8_1);
            if (x20 != 0) goto loc_ac4f4c;
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x11))) & 1) != 0) {
            auto call_10_1 = sub_8aeb28(arg0);
            x0 = (int64_t)(call_10_1);
        }
        loc_ac4f4c:
        return x0;
        // 0xac4e80..0xac4f8c: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xc6db14 (584 bytes, 146 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6db14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256dd28));
        x22 = 0;
        x23 = (int64_t)((arg0 + 9));
        x25 = (int64_t)(&vtable_ObjectTypeDirectory_PlantFamilyType);
        x26 = (int64_t)(&vtable_ObjectTypeDirectory_PlantFamilyType);
        x27 = -1;
        if (x0 == 0) {
            loc_c6db80:
            auto call_3_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
            *(int64_t*)((call_3_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256dd28) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_3_1) + 0x38) = 0;
            *(int64_t*)(call_3_1) = x26;
            *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
            *(int32_t*)((char*)(call_3_1) + 0x3c) = ((int32_t)x27);
            x0 = (int64_t)(call_3_1);
        }
        do {
            if (x22 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x28) - *(int64_t*)((char*)(x0) + 0x20))) >> 3)))))) {
                if (x0 == 0) {
                    auto call_6_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_6_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_6_1) + 0x20) = 0;
                    *(int64_t*)((call_6_1 + 0x10)) = 0;
                    *(int64_t*)(&g_data_0x256dd28) = call_6_1;
                    *(int64_t*)((char*)(call_6_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_6_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_6_1) + 0x38) = 0;
                    *(int64_t*)(call_6_1) = (x25 + 16);
                    *(int64_t*)((char*)(call_6_1) + 0x8) = (call_6_1 + 0x10);
                    *(int32_t*)((char*)(call_6_1) + 0x3c) = ((int32_t)x27);
                    x0 = (int64_t)(call_6_1);
                }
                x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(x0) + 0x20) + (x22 << 3)));
                auto v11_2 = (((((int32_t)(*(uint8_t*)((x20 + 0x68)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x68))) >> 1) : *(int64_t*)((char*)((x20 + 0x68)) + 0x8));
                auto v11_3 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x8)) >> 1) : *(int64_t*)((char*)(arg0) + 0x10));
                x2 = (int64_t)(v11_2);
                x8 = (int64_t)((x20 + 0x68));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x68)));
                x10 = (int64_t)(((uint64_t)(*(uint8_t*)((x20 + 0x68))) >> 1));
                x11 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
                if (x2 != v11_3) goto loc_c6db6c;
                x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? x23 : *(int64_t*)((char*)(arg0) + 0x18)));
                if ((((int32_t)x9) & 1) == 0) {
                    if (x2 == 0) goto loc_c6dce8;
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((-x10));
                    do {
                        if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_c6db6c;
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                    } while (x9 != 0);
                    goto loc_c6dce8;
                }
                if (x2 != 0) {
                    auto call_19_1 = memcmp@plt();
                    if (((int32_t)(call_19_1)) != 0) goto loc_c6db6c;
                }
                loc_c6dce8:
                x0 = 1;
                goto loc_c6dcfc;
            }
            x0 = 0;
            loc_c6dcfc:
            return x0;
            loc_c6db6c: // loop header
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256dd28));
            x22 = (int64_t)((x22 + 1));
        } while (x0 != 0);
        goto loc_c6db80;
        // 0xc6db14..0xc6dd5c: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // helper @ 0xc6dd5c (128 bytes, 32 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6dd5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        x0 = (int64_t)(vcall_2_1);
        if (x0 != 0) {
            return sub_12429e8(x0, (arg0 + 8));
        }
        return x0;
        // 0xc6dd5c..0xc6dddc: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0xc6df9c (268 bytes, 67 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6df9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        x19 = (int64_t)(arg0);
        if (x8 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        }
        auto call_2_1 = sub_147fc70(x8, (arg0 + 8));
        auto call_2_2 = sub_75c2b8();
        auto call_2_3 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_3);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_2_3) + 0xa) = *(__int128*)((char*)("UnlockPlantsForSeedPackets") + 0xa);
        *(__int128*)(call_2_3) = *(__int128*)("UnlockPlantsForSeedPackets");
        *(uint8_t*)((char*)(call_2_3) + 0x1a) = 0;
        auto call_2_4 = sub_75c7c0(call_2_2, sp);
        x19 = (int64_t)((((int32_t)(((int32_t)(call_2_1)))) > 0));
        x20 = (int64_t)(((int32_t)(call_2_4)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return (((int32_t)x19) & ((int32_t)x20));
        // 0xc6df9c..0xc6e0a8: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xc6f2f8 (280 bytes, 70 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6f2f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        sub_14cf18c((arg0 + 8), /* sret_x8= */ &local_30);
        sub_14d5764("[%s]", ((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40), /* sret_x8= */ sp);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sub_14cf60c(sp, /* sret_x8= */ &local_18);
        auto call_2_2 = sub_14a2e4c(&local_18, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_2_2);
        if (((local_18) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_3_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xc6f2f8..0xc6f410: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // helper @ 0xcac598 (272 bytes, 68 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cac598(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        *(int32_t*)((char*)(arg0) + 0x12c4) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        x19 = (int64_t)(((int32_t)(arg5)));
        x20 = (int64_t)(((int32_t)(arg4)));
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208))) == 10) {
            if (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) != 0) {
                auto call_2_1 = sub_aab660();
                if (((call_2_1) & 1) == 0) goto loc_cac5f8;
            }
            *(int32_t*)((char*)(arg0) + 0x12c4) = -1;
        }
        loc_cac5f8:
        x0 = (int64_t)((arg0 + 4960));
        if (x0 != arg2) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v5_1);
        }
        x0 = (int64_t)((arg0 + 4984));
        if (x0 != arg3) {
            auto v7_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)), v7_1);
        }
        x0 = (int64_t)((arg0 + 5008));
        if (x0 != arg1) {
            auto v9_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v9_1);
        }
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        return sub_665140(*(int64_t*)((char*)(arg0) + 0x8), 15, ((int32_t)x20), ((int32_t)x19));
        // 0xcac598..0xcac6a8: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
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

    // helper @ 0xcadde0 (384 bytes, 96 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cadde0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x1208))) == 11) {
            auto call_1_1 = sub_1429ba8();
            auto call_1_2 = sub_d95a2c(call_1_1, arg1);
            x0 = (int64_t)(call_1_2);
            x19 = (int64_t)(call_1_2);
            x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8));
            if (x21 == 0) {
                loc_cadf38:
                return x0;
            }
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x288));
            if (x20 == 0) goto loc_cadee8;
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x80))) == 0) goto loc_cadee8;
            return sub_797960(x20, (x19 + 32));
        }
        x0 = (int64_t)((arg0 + 5104));
        if (x0 != arg1) {
            auto v6_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v6_1);
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
        }
        auto vcall_9_1 = x0->vfunc_3();
        sub_1242904(vcall_9_1, 0, 1.0f);
        return sub_cad11c(arg0, ((int32_t)x20), ((int32_t)x19), 0);
        loc_cadee8:
        auto call_10_1 = sub_d94540(*(int64_t*)((char*)(x21) + 0x2b0), x19);
        x0 = (int64_t)(call_10_1);
        if (((x0) & 1) != 0) {
            return sub_7b18f8(x21, x19, 0);
        }
        if (x20 != 0) {
            return sub_7978c0(x20, (x19 + 32));
        }
        goto loc_cadf38;
        // 0xcadde0..0xcadf60: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0xcae908 (216 bytes, 54 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cae908(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x12c0));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(((int32_t)((((int32_t)(x8)) - 17)))) <= (uint64_t)(1)) {
            *(int32_t*)((char*)(arg0) + 0x12c0) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x12d0)));
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x12d0));
        }
        if (((int32_t)x8) != -1) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)((arg0 + 4848)))) & 1) == 0) ? (arg0 + 4849) : *(int64_t*)((char*)(arg0) + 0x1300));
            auto v3_2 = (((((int32_t)(*(uint8_t*)((arg0 + 4848)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 4848))) >> 1) : *(int64_t*)((char*)(arg0) + 0x12f8));
            sub_5afa28((arg0 + 4936), v3_1, v3_2);
            *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
            sub_665140(*(int64_t*)((char*)(arg0) + 0x8), *(int32_t*)((char*)(arg0) + 0x12c0), ((int32_t)x21), ((int32_t)x20));
            *(int32_t*)((char*)(arg0) + 0x12c0) = -1;
            return sub_5afa28((arg0 + 4848), g_data_0x1c7dc30, 0);
        }
        return sub_cad11c(arg0, ((int32_t)x21), ((int32_t)x20), 0);
        // 0xcae908..0xcae9e0: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xd94540 (208 bytes, 52 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d94540(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x1 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x21 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(x1) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x1) + 0x20)) >> 1) : *(int64_t*)((char*)(x1) + 0x28));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(x1) + 0x20))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x30) : ((x1 + 32) + 1));
            x19 = (int64_t)(v1_1);
            x20 = (int64_t)(v1_2);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x21 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x20))) >> 1) : *(int64_t*)((char*)((x21 + 0x20)) + 0x8));
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)((x21 + 0x20))) >> 1));
                x9 = (int64_t)((x21 + 0x20));
                x10 = (int64_t)(*(uint8_t*)((x21 + 0x20)));
                if (v2_1 == x19) {
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x30) : (x9 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x19 == 0) {
                            loc_d945f8:
                            return (x21 != 0);
                        }
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x21 + x9)) + 0x21))) != ((int32_t)(*(uint8_t*)((char*)(x20) + x9)))) goto loc_d945e8;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_d945f8;
                    }
                    if (x19 == 0) goto loc_d945f8;
                    auto call_10_1 = memcmp@plt(x0, x20, x19);
                    if (((int32_t)(call_10_1)) == 0) goto loc_d945f8;
                }
                loc_d945e8:
                x21 = (int64_t)((x21 + 384));
            } while (x21 != x22);
        }
        x21 = 0;
        goto loc_d945f8;
        // 0xd94540..0xd94610: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xd94610 (8 bytes, 2 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d94610(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_142c968((arg0 + 56));
        // 0xd94610..0xd94618: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd95488 (212 bytes, 53 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d95488(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x1 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x22 != x23) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(v1_1);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((*(int64_t*)(x22) + 0x38)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((*(int64_t*)(x22) + 0x38))) >> 1) : *(int64_t*)((char*)(*(int64_t*)(x22)) + 0x40));
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)((*(int64_t*)(x22) + 0x38))) >> 1));
                x9 = (int64_t)((*(int64_t*)(x22) + 0x38));
                x10 = (int64_t)(*(uint8_t*)((*(int64_t*)(x22) + 0x38)));
                x19 = (int64_t)(*(int64_t*)(x22));
                if (v2_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0x48) : (x9 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x20 == 0) {
                            loc_d95544:
                            return x19;
                        }
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x19 + x9)) + 0x39))) != ((int32_t)(*(uint8_t*)((char*)(x21) + x9)))) goto loc_d95534;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_d95544;
                    }
                    if (x20 == 0) goto loc_d95544;
                    auto call_10_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_10_1)) == 0) goto loc_d95544;
                }
                loc_d95534:
                x22 = (int64_t)((x22 + 8));
            } while (x22 != x23);
        }
        x19 = 0;
        goto loc_d95544;
        // 0xd95488..0xd9555c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xd95908 (16 bytes, 4 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d95908(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_d95918(arg0, 0, arg1);
        // 0xd95908..0xd95918: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd95b88 (284 bytes, 71 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d95b88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) != *(int64_t*)((char*)(x0) + 0x8)) {
            x23 = 0;
            x24 = 0xaaaaaaaaaaaaaaab;
            do {
                x10 = (int64_t)(*(int64_t*)((char*)(x8) + (x23 << 3)));
                if (*(int64_t*)((char*)(x10) + 0x28) != *(int64_t*)((char*)(x10) + 0x20)) {
                    x25 = 0;
                    x26 = 344;
                    do {
                        x9 = (int64_t)(*(int64_t*)((char*)(x10) + 0x20));
                        if (*(int64_t*)((char*)(x9) + x26) == arg1) {
                            x8 = (int64_t)(((x9 + x26) - 344));
                            x9 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                            if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(arg2) + 0x10))) {
                                *(int64_t*)(x9) = x8;
                                *(int64_t*)((char*)(arg2) + 0x8) = (*(int64_t*)((char*)(arg2) + 0x8) + 8);
                            } else {
                                auto call_7_1 = sub_d98a2c(arg2, sp);
                                x0 = (int64_t)(call_7_1);
                            }
                            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                        }
                        auto v9_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(x8) + (x23 << 3))) + 0x28) - *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + (x23 << 3))) + 0x20));
                        x10 = (int64_t)(*(int64_t*)((char*)(x8) + (x23 << 3)));
                        x25 = (int64_t)((x25 + 1));
                        x26 = (int64_t)((x26 + 384));
                    } while ((uint64_t)((((int64_t)(v9_1) >> 7) * x24)) > (uint64_t)(x25));
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                }
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)(((int64_t)((x9 - x8)) >> 3)) > (uint64_t)(x23));
        }
        return x0;
        // 0xd95b88..0xd95ca4: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xd98a2c (324 bytes, 81 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d98a2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_d98b4c;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_d98ad8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_d98ad8:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_d98ae4: // loop header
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
        loc_d98b4c:
        x23 = 0;
        goto loc_d98ae4;
        // 0xd98a2c..0xd98b70: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xdbc7a0 (768 bytes, 192 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dbc7a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        RtWeakPtr_CopyAssign_0x14d920c(&local_40, arg2);
        *(__int128*)(&local_30) = *(__int128*)(arg3);
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0xc8) = arg1;
        *(int64_t*)(arg0) = &vtable_AlmanacPage;
        *(__int128*)((char*)(arg0) + 0xb8) = simd_insert_u64(std::bit_cast<double>((&vtable_AlmanacPage + 800)), 1, (&vtable_AlmanacPage + 888));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 208));
        arg0->vfunc_53(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 208), &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        double fv0_8 = simd_insert_u64(std::bit_cast<double>((&vtable_ZombieAlmanacPage + 800)), 1, (&vtable_ZombieAlmanacPage + 888));
        *(int64_t*)(arg0) = &vtable_ZombieAlmanacPage;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_8;
        auto call_0_9 = sub_6d0e74(*(int64_t*)(0x25a4618), 12);
        auto call_0_10 = sub_6d0e74(*(int64_t*)(0x25a4618), 5);
        auto call_0_11 = sub_6d0e74(*(int64_t*)(0x25a4618), 24);
        auto call_0_12 = sub_6d0e74(*(int64_t*)(0x25a4618), 292);
        local_20 = (int64_t)(((int32_t)(((int32_t)(call_0_9)))));
        local_28 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(((int32_t)(call_0_11))))))));
        auto call_0_13 = sub_6d0e74(*(int64_t*)(0x25a4618), 0x100);
        auto v0_14 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(((int32_t)(call_0_11))))))) + ((int32_t)(((int32_t)(call_0_9)))));
        local_28 = (int64_t)(((int32_t)(call_0_13)));
        local_20 = (int64_t)(((int32_t)((((int32_t)(v0_14)) - ((int32_t)(call_0_13))))));
        auto call_0_15 = operator_new@plt(232);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg0 + 208));
        sub_911454(call_0_15, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        call_0_15->vfunc_53(&local_20);
        arg0->vfunc_11(call_0_15);
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_0_9)))));
        local_10 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(((int32_t)(call_0_11))))))));
        auto call_0_22 = sub_6d0e74(*(int64_t*)(0x25a4618), 265);
        auto v0_23 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(((int32_t)(call_0_11))))))) - ((int32_t)(call_0_22)));
        local_10 = (int64_t)(((int32_t)(v0_23)));
        auto call_0_24 = operator_new@plt(240);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 208));
        sub_916c34(call_0_24, sp, 0);
        RtWeakPtr_Reset_0x14d9154(sp);
        call_0_24->vfunc_53(&local_8);
        auto vcall_0_30 = arg0->vfunc_11(call_0_24);
        x0 = (int64_t)(vcall_0_30);
        return x0;
        // 0xdbc7a0..0xdbcaa0: 192 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 22 basic blocks (10 unwind)
    }

    // helper @ 0xdbcaa0 (664 bytes, 166 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dbcaa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_48 = 0, local_50 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg2);
        *(__int128*)(&local_10) = *(__int128*)(arg3);
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0xc8) = arg1;
        *(int64_t*)(arg0) = &vtable_AlmanacPage;
        *(__int128*)((char*)(arg0) + 0xb8) = simd_insert_u64(std::bit_cast<double>((&vtable_AlmanacPage + 800)), 1, (&vtable_AlmanacPage + 888));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 208));
        arg0->vfunc_53(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 208), &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        double fv0_8 = simd_insert_u64(std::bit_cast<double>((&vtable_PlantAlmanacPage + 800)), 1, (&vtable_PlantAlmanacPage + 888));
        *(int64_t*)(arg0) = &vtable_PlantAlmanacPage;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_8;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 216));
        *(uint8_t*)((char*)(arg0) + 0x100) = 0;
        *(__int128*)((char*)(arg0) + 0xe0) = 0.0;
        *(__int128*)((char*)(arg0) + 0xf0) = 0.0;
        auto call_0_10 = sub_6d0e74(*(int64_t*)(0x25a4618), 12);
        auto call_0_11 = sub_6d0e74(*(int64_t*)(0x25a4618), 5);
        auto call_0_12 = sub_6d0e74(*(int64_t*)(0x25a4618), 24);
        auto call_0_13 = sub_6d0e74(*(int64_t*)(0x25a4618), 292);
        sub_dbcd38(arg0, sp);
        sub_dbcf34(arg0, sp);
        local_28 = (int64_t)(&vtable_Sexy_Delegate1_IPVZStoreProduct);
        local_48 = 1;
        *(__int128*)(&local_30) = simd_insert_u64(0.0, 0, g_data_0xdbd044);
        local_50 = (int64_t)(g_data_0xdbfc8c);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x6380f0, &local_28);
        local_28 = (int64_t)(&vtable_Sexy_Delegate0);
        local_48 = 1;
        *(__int128*)(&local_30) = simd_insert_u64(0.0, 0, g_data_0xdbd224);
        local_50 = (int64_t)(g_data_0xdbfca8);
        auto call_0_17 = sub_96c3ec(*(int64_t*)(0x2513070), 0x1414a20, &local_28);
        x0 = (int64_t)(call_0_17);
        return x0;
        // 0xdbcaa0..0xdbcd38: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 13 basic blocks (5 unwind)
    }

    // helper @ 0xdbd7dc (24 bytes, 6 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dbd7dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xf0)))->vfunc_18((((int32_t)((~((int32_t)(arg1))))) & 1));
        // 0xdbd7dc..0xdbd7f4: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xdbe830 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dbe830(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_911e6c(*(int64_t*)((char*)(arg0) + 0xf8));
        // 0xdbe830..0xdbe838: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xdbe838 (3112 bytes, 778 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dbe838(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_120 = 0, local_128 = 0, local_130 = 0, local_14 = 0, local_148 = 0, local_158 = 0, local_24 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_148);
        RtWeakPtr_CopyAssign_0x14d920c(&local_148, arg2);
        *(__int128*)(&local_130) = *(__int128*)(arg3);
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0xc8) = arg1;
        *(int64_t*)(arg0) = &vtable_AlmanacPage;
        *(__int128*)((char*)(arg0) + 0xb8) = simd_insert_u64(std::bit_cast<double>((&vtable_AlmanacPage + 800)), 1, (&vtable_AlmanacPage + 888));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 208));
        arg0->vfunc_53(&local_130);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 208), &local_148);
        RtWeakPtr_Reset_0x14d9154(&local_148);
        double fv0_8 = simd_insert_u64(std::bit_cast<double>((&vtable_UpgradesAlmanacPage + 800)), 1, (&vtable_UpgradesAlmanacPage + 888));
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)(arg0) = &vtable_UpgradesAlmanacPage;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_8;
        *(int64_t*)((arg0 + 0xd8)) = 0;
        auto call_0_9 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        auto call_0_10 = sub_6d0e74(*(int64_t*)(0x25a4618), 9);
        x20 = (int64_t)((arg0 + 0xd8));
        x21 = (int64_t)(((int32_t)(call_0_9)));
        x22 = (int64_t)(((int32_t)(call_0_10)));
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x25 = (int64_t)(__tp_idr_el0());
        x28 = 0x25a4618;
        if (x23 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x24) + 0xd8) = call_1_1;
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
            x23 = (int64_t)(call_1_1);
        }
        sub_11beef0(x23, 41, /* sret_x8= */ &local_158);
        local_24 = (int64_t)(((int32_t)x21));
        x23 = (int64_t)((&local_58 | 1));
        x27 = 22;
        loc_dbea04: // loop header
        auto call_3_1 = sub_14ea3cc(&local_158);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_158, /* sret_x8= */ &local_70);
            RtWeakPtr_InitNull_0x14d90dc(&local_128);
            RtWeakPtr_CopyAssign_0x14d920c(&local_128, &local_70);
            RtWeakPtr_Reset_0x14d9154(&local_70);
            x24 = (int64_t)RtWeakPtr_Resolve(&local_128);
            auto call_8_2 = sub_1081734(x24);
            if (((call_8_2) & 1) != 0) {
                x24 = (int64_t)RtWeakPtr_Resolve(&local_128);
                if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x6d))) != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_120);
                    x24 = (int64_t)(*(int64_t*)((char*)(x26) + 0x570));
                    if (x24 == 0) {
                        auto call_15_1 = operator_new@plt(40);
                        sub_109f36c(call_15_1);
                        x24 = (int64_t)(*(int64_t*)((char*)(x26) + 0x570));
                    }
                    local_14 = (int64_t)(((int32_t)x21));
                    local_58 = 0;
                    local_60 = 0;
                    local_68 = 0;
                    local_58 = (int64_t)(((int32_t)x27));
                    *(uint8_t*)((char*)(x23) + 0xa) = 101;
                    *(uint16_t*)((char*)(x23) + 0x8) = 25697;
                    *(int64_t*)(x23) = *(int64_t*)("gameupgrade");
                    x22 = (int64_t)(x28);
                    x25 = (int64_t)(call_16_1);
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_128);
                    auto call_20_2 = sub_108127c(x25);
                    local_40 = 0;
                    local_50 = 0;
                    auto call_20_3 = strlen@plt(call_20_2);
                    x25 = (int64_t)(call_20_2);
                    x26 = (int64_t)(call_20_3);
                    if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_dbf20c;
                    if ((uint64_t)(x26) < (uint64_t)(23)) {
                        local_40 = (int64_t)(((int32_t)((x26 << 1))));
                        if (x26 != 0) goto loc_dbec20;
                        goto loc_dbec30;
                    }
                    auto call_24_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
                    local_40 = (int64_t)((((x26 + 16) & 0xfffffffffffffff0) | 1));
                    x27 = (int64_t)(call_24_1);
                    loc_dbec20:
                    memcpy@plt(x27, x25, x26);
                    loc_dbec30:
                    *(uint8_t*)((char*)(x27) + x26) = 0;
                    auto call_26_1 = sub_1098dac(x24, &local_58, &local_40, 1);
                    sub_867f00(&local_70, call_26_1);
                    if (((local_40) & 1) != 0) {
                        operator_delete@plt(local_50);
                    }
                    x27 = 22;
                    x28 = (int64_t)(x22);
                    if (((local_58) & 1) != 0) {
                        operator_delete@plt(local_68);
                    }
                    auto call_30_1 = sub_1064cdc(&local_70);
                    if (((call_30_1) & 1) != 0) {
                        sub_1064884(&local_70, /* sret_x8= */ &local_40);
                        x24 = (int64_t)RtWeakPtr_Resolve(&local_40);
                        auto call_35_2 = sub_13d6c94(x24);
                        RtWeakPtr_Reset_0x14d9154(&local_40);
                        if ((((int32_t)(((int32_t)(call_35_2)))) & 1) == 0) {
                            sub_1064884(&local_70, /* sret_x8= */ &local_58);
                            sub_14d91c8(&local_120, &local_58);
                            RtWeakPtr_Reset_0x14d9154(&local_58);
                        }
                    }
                    auto call_37_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_120);
                    if (((call_37_1) & 1) != 0) {
                        x24 = (int64_t)RtWeakPtr_Resolve(&local_120);
                        if (x24 != 0) goto loc_dbedf4;
                    }
                    x24 = (int64_t)RtWeakPtr_Resolve(&local_128);
                    auto call_47_2 = sub_ce46e4((x24 + 104));
                    if (((call_47_2) & 1) != 0) {
                        loc_dbedf4:
                        x25 = 1;
                        loc_dbedf8: // loop header
                        auto call_49_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_49_1, &local_128, /* sret_x8= */ &local_58);
                        auto call_49_3 = RtWeakPtr_IsNull_0x14d926c(&local_58);
                        x24 = (int64_t)(call_49_1);
                        if (((call_49_3) & 1) != 0) {
                            int64_t prev_x21_50 = x21;
                            x21 = (int64_t)(local_14);
                            x22 = (int64_t)(((int32_t)prev_x21_50));
                        } else {
                            auto call_51_1 = RtWeakPtr_GetTableId_0x14d9178(&local_58);
                            auto call_51_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_51_1)));
                            x0 = (int64_t)(call_51_2);
                            int64_t prev_x21_51 = x21;
                            x21 = (int64_t)(local_14);
                            x22 = (int64_t)(((int32_t)prev_x21_51));
                            if (x0 != 0) {
                                auto call_52_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_58);
                                x24 = (int64_t)(call_52_1);
                                goto loc_dbee5c;
                            }
                        }
                        x24 = 0;
                        loc_dbee5c:
                        RtWeakPtr_Reset_0x14d9154(&local_58);
                        if (((int32_t)((((int32_t)x25) & ((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + 0x68))) != 69)))))) == 1) {
                            RtWeakPtr_InitNull_0x14d90dc(&local_58);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_58, &local_120);
                            auto call_55_3 = operator_new@plt(280);
                            RtWeakPtr_InitNull_0x14d90dc(&local_38);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_128);
                            RtWeakPtr_InitNull_0x14d90dc(&local_28);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_58);
                            sub_14273b4(call_55_3, &local_38, &local_28);
                            RtWeakPtr_Reset_0x14d9154(&local_28);
                            RtWeakPtr_Reset_0x14d9154(&local_38);
                            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
                            x24 = (int64_t)(call_55_3);
                            if (x8 == *(int64_t*)((char*)(arg0) + 0xe8)) goto loc_dbf014;
                            *(int64_t*)(x8) = x24;
                            *(int64_t*)((char*)(arg0) + 0xe0) = (*(int64_t*)((char*)(arg0) + 0xe0) + 8);
                            goto loc_dbf020;
                        }
                        goto loc_dbf0b0;
                    }
                    x24 = (int64_t)RtWeakPtr_Resolve(&local_128);
                    x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                    if (x0 == 0) {
                        auto call_63_1 = operator_new@plt(232);
                        sub_9ea554(call_63_1);
                        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                    }
                    auto vcall_64_1 = x0->vfunc_3();
                    auto call_64_2 = sub_8c0164((x24 + 80), vcall_64_1);
                    if (((call_64_2) & 1) != 0) {
                        auto call_65_1 = sub_1429ba8();
                        auto call_65_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_65_2, &local_128, /* sret_x8= */ &local_40);
                        auto call_65_4 = RtWeakPtr_IsNull_0x14d926c(&local_40);
                        x24 = (int64_t)(call_65_1);
                        x25 = (int64_t)(call_65_2);
                        if (((call_65_4) & 1) != 0) goto loc_dbf0d4;
                        auto call_66_1 = RtWeakPtr_GetTableId_0x14d9178(&local_40);
                        auto call_66_2 = RtObjectIdMgr_GetTable_0x14f31a4(x25, ((int32_t)(call_66_1)));
                        x0 = (int64_t)(call_66_2);
                        if (x0 == 0) goto loc_dbf0d4;
                        auto call_67_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_40);
                        x25 = (int64_t)(call_67_1);
                        goto loc_dbf0d8;
                    }
                    x25 = 0;
                    goto loc_dbedf8;
                }
            }
            loc_dbf0c0:
            RtWeakPtr_Reset_0x14d9154(&local_128);
            sub_14ea3b0(&local_158);
            goto loc_dbea04;
        }
        sub_14ea1fc(&local_158);
        auto v83_2 = (((int32_t)((((int32_t)x21) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x44)))))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xe0)) - 0x8)) + 0x44))));
        auto v83_3 = (((int32_t)(v83_2)) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xe0)) - 0x8)) + 0x4c))));
        auto vcall_83_4 = arg0->vfunc_52(*(int32_t*)((char*)(arg0) + 0x44), *(int32_t*)((char*)(arg0) + 0x48), v83_3, *(int32_t*)((char*)(arg0) + 0x50));
        x0 = (int64_t)(vcall_83_4);
        return x0;
        loc_dbf014:
        sub_dbfcc4(arg0, &local_40);
        loc_dbf020:
        arg0->vfunc_11(local_40);
        auto call_70_2 = sub_6d0e74(*(int64_t*)(x28), 5);
        auto call_70_3 = sub_6d0e74(*(int64_t*)(x28), 260);
        auto call_70_4 = sub_6d0e74(*(int64_t*)(x28), 468);
        x24->vfunc_52(local_24, ((int32_t)(((int32_t)(call_70_2)))), ((int32_t)(((int32_t)(call_70_3)))), ((int32_t)(call_70_4)));
        auto v70_6 = (((int32_t)((((int32_t)(local_24)) + ((int32_t)x22)))) + ((int32_t)(*(int32_t*)((char*)(local_40) + 0x4c))));
        local_24 = (int64_t)(((int32_t)(v70_6)));
        RtWeakPtr_Reset_0x14d9154(&local_58);
        x25 = (int64_t)(((int32_t)(call_70_2)));
        x27 = 22;
        loc_dbf0b0:
        MarketScheduleProductConfig_vfunc_2_0x9089a4(&local_70);
        RtWeakPtr_Reset_0x14d9154(&local_120);
        goto loc_dbf0c0;
        loc_dbf0d4:
        x25 = 0;
        loc_dbf0d8:
        RtWeakPtr_Reset_0x14d9154(&local_40);
        auto call_74_2 = sub_108127c(x25);
        local_58 = 0;
        local_60 = 0;
        local_68 = 0;
        auto call_74_3 = strlen@plt(call_74_2);
        x25 = (int64_t)(call_74_2);
        x26 = (int64_t)(call_74_3);
        if ((uint64_t)(x26) < (uint64_t)(-16)) {
            if ((uint64_t)(x26) < (uint64_t)(23)) {
                local_58 = (int64_t)(((int32_t)((x26 << 1))));
                x27 = (int64_t)(x23);
                x28 = (int64_t)(x22);
                if (x26 != 0) goto loc_dbf14c;
                goto loc_dbf15c;
            }
            auto call_78_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
            local_58 = (int64_t)((((x26 + 16) & 0xfffffffffffffff0) | 1));
            x27 = (int64_t)(call_78_1);
            x28 = (int64_t)(x22);
            loc_dbf14c:
            memcpy@plt(x27, x25, x26);
            loc_dbf15c:
            *(uint8_t*)((char*)(x27) + x26) = 0;
            auto call_80_1 = sub_d95a2c(x24, &local_58);
            x24 = (int64_t)(call_80_1);
            if (((local_58) & 1) != 0) {
                operator_delete@plt(local_68);
            }
            x25 = (int64_t)((x24 != 0));
            x27 = 22;
            goto loc_dbedf8;
        }
        throw_length_error_0x5ac64c(&local_58);
        loc_dbf20c:
        throw_length_error_0x5ac64c(&local_40);
        // 0xdbe838..0xdbf460: 778 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 164 basic blocks (44 unwind)
    }

    // helper @ 0xdbf79c (972 bytes, 243 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dbf79c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_58 = 0, local_60 = 0, local_78 = 0, local_80 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_80);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_80);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_80);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_80);
                x21 = (int64_t)(call_2_1);
                goto loc_dbf818;
            }
        }
        x21 = 0;
        loc_dbf818:
        RtWeakPtr_Reset_0x14d9154(&local_80);
        if (x21 != 0) {
            auto call_5_1 = sub_c6bb70();
            auto vcall_5_2 = x21->vfunc_4(call_5_1);
            if (((vcall_5_2) & 1) != 0) {
                auto call_6_1 = operator_new@plt(264);
                RtWeakPtr_InitNull_0x14d90dc(&local_78);
                RtWeakPtr_CopyAssign_0x14d920c(&local_78, arg1);
                *(__int128*)(&local_60) = *(__int128*)(arg2);
                sub_dbcaa0(call_6_1, arg0, &local_78, &local_60);
                x21 = (int64_t)(call_6_1);
                goto loc_dbfa7c;
            }
        }
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        if (x21 != 0) {
            auto call_12_1 = sub_1067c54();
            auto vcall_12_2 = x21->vfunc_4(call_12_1);
            if (((vcall_12_2) & 1) != 0) {
                auto call_13_1 = operator_new@plt(216);
                RtWeakPtr_InitNull_0x14d90dc(&local_58);
                RtWeakPtr_CopyAssign_0x14d920c(&local_58, arg1);
                *(__int128*)(&local_40) = *(__int128*)(arg2);
                sub_dbc7a0(call_13_1, arg0, &local_58, &local_40);
                x21 = (int64_t)(call_13_1);
                goto loc_dbfa7c;
            }
        }
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        if (x21 != 0) {
            auto call_19_1 = sub_107d364();
            auto vcall_19_2 = x21->vfunc_4(call_19_1);
            if (((vcall_19_2) & 1) != 0) {
                auto call_20_1 = operator_new@plt(240);
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
                RtWeakPtr_CopyAssign_0x14d920c(&local_38, arg1);
                *(__int128*)(&local_20) = *(__int128*)(arg2);
                sub_dbe838(call_20_1, arg0, &local_38, &local_20);
                x21 = (int64_t)(call_20_1);
                goto loc_dbfa7c;
            }
        }
        auto call_21_1 = operator_new@plt(216);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg1);
        *(__int128*)(&local_0) = *(__int128*)(arg2);
        sub_14cbe14(call_21_1);
        *(int64_t*)((char*)(call_21_1) + 0xc8) = arg0;
        *(int64_t*)(call_21_1) = &vtable_AlmanacPage;
        *(__int128*)((char*)(call_21_1) + 0xb8) = simd_insert_u64(std::bit_cast<double>((&vtable_AlmanacPage + 800)), 1, (&vtable_AlmanacPage + 888));
        RtWeakPtr_InitNull_0x14d90dc((call_21_1 + 208));
        call_21_1->vfunc_53(sp);
        RtWeakPtr_CopyAssign_0x14d920c((call_21_1 + 208), &local_18);
        x21 = (int64_t)(call_21_1);
        loc_dbfa7c:
        RtWeakPtr_Reset_0x14d9154();
        return x21;
        // 0xdbf79c..0xdbfb68: 243 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 47 basic blocks (14 unwind)
    }

    // helper @ 0x10410cc (204 bytes, 51 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_10410cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "Effect_BouncingArrow";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x10411a0, 200, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x10410cc..0x1041198: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1041708 (8 bytes, 2 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1041708(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0xbc) = farg0;
        return;
        // 0x1041708..0x1041710: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1041718 (80 bytes, 20 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1041718(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_6d0dd4(*(int64_t*)(0x25a4618));
        *(float*)((char*)(arg0) + 0xc0) = call_0_1;
        auto call_0_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), farg1);
        *(float*)((char*)(arg0) + 0xc4) = call_0_2;
        return call_0_2;
        // 0x1041718..0x1041768: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1067c54 (104 bytes, 26 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1067c54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589920));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2589920) = call_1_1;
            auto call_1_2 = sub_9c69dc();
            call_1_1->vfunc_8("ZombieType", call_1_2, g_data_0x1067d24);
            sub_1067d64();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589920));
        }
        return x0;
        // 0x1067c54..0x1067cbc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1074a28 (28 bytes, 7 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1074a28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        double fv0_1 = simd_pack_f32x2((farg0 - *(float*)((char*)(arg0) + 0x18)), (farg1 - *(float*)((char*)(arg0) + 0x1c)));
        float vl0_2_x = ((farg0 - *(float*)((char*)(arg0) + 0x18)) * *(float*)((char*)(arg0) + 0x10));
        float vl0_3_y = ((farg1 - *(float*)((char*)(arg0) + 0x1c)) * *(float*)((char*)(arg0) + 0x14));
        double fv0_4 = simd_pack_f32x2((*(float*)((char*)(arg0) + 0x18) + vl0_2_x), (*(float*)((char*)(arg0) + 0x1c) + vl0_3_y));
        *(float*)(sret_x8) = (*(float*)((char*)(arg0) + 0x18) + vl0_2_x);
        *(float*)((char*)(sret_x8) + 0x4) = (*(float*)((char*)(arg0) + 0x1c) + vl0_3_y);
        return;
        // 0x1074a28..0x1074a44: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x107d364 (104 bytes, 26 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_107d364(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589ae0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2589ae0) = call_1_1;
            auto call_1_2 = sub_9c69dc();
            call_1_1->vfunc_8("GameFeatureType", call_1_2, g_data_0x107d434);
            sub_107d474();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589ae0));
        }
        return x0;
        // 0x107d364..0x107d3cc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x107d474 (14228 bytes, 3557 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_107d474(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0;
        local_70 = 28;
        local_80 = 0;
        local_58 = 0;
        local_60 = 0;
        local_68 = 0;
        std::string sso_70 = "feature_shovel";
        local_88 = 0;
        sub_5baa34(&local_58, &sso_70);
        sso_70 = "feature_alamanac";
        local_88 = 1;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "feature_coins";
        local_88 = 2;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "feature_keys";
        local_88 = 3;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "feature_worldkeys";
        local_88 = 26;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "feature_worldmap";
        local_88 = 4;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "feature_plantfood";
        local_88 = 5;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_26_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_26_1);
        *(uint8_t*)((char*)(call_26_1) + 0x1a) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_26_1) + 0xa) = *(__int128*)((char*)("feature_plantfood_purchase") + 0xa);
        *(__int128*)(call_26_1) = *(__int128*)("feature_plantfood_purchase");
        local_88 = 6;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_30_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_30_1);
        *(uint8_t*)((char*)(call_30_1) + 0x1d) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_30_1) + 0xd) = *(__int128*)((char*)("feature_has_played_dangerroom") + 0xd);
        *(__int128*)(call_30_1) = *(__int128*)("feature_has_played_dangerroom");
        local_88 = 7;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_34_1 = operator_new@plt(32);
        *(__int128*)(&local_70) = *(__int128*)(&local_30);
        local_80 = (int64_t)(call_34_1);
        *(uint8_t*)((char*)(call_34_1) + 0x1d) = 0;
        *(__int128*)((char*)(call_34_1) + 0xd) = *(__int128*)((char*)("feature_has_failed_dangerroom") + 0xd);
        *(__int128*)(call_34_1) = *(__int128*)("feature_has_failed_dangerroom");
        local_88 = 8;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_38_1 = operator_new@plt(32);
        *(__int128*)(&local_70) = *(__int128*)(&local_40);
        local_80 = (int64_t)(call_38_1);
        *(uint8_t*)((char*)(call_38_1) + 0x1a) = 0;
        *(__int128*)((char*)(call_38_1) + 0xa) = *(__int128*)((char*)("feature_has_won_dangerroom") + 0xa);
        *(__int128*)(call_38_1) = *(__int128*)("feature_has_won_dangerroom");
        local_88 = 9;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "feature_treasure_yeti";
        local_88 = 10;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "feature_level_of_day";
        local_88 = 27;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_50_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_50_1);
        *(uint8_t*)((char*)(call_50_1) + 0x1c) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_50_1) + 0xc) = *(__int128*)((char*)("feature_powerup_wizardfinger") + 0xc);
        *(__int128*)(call_50_1) = *(__int128*)("feature_powerup_wizardfinger");
        local_88 = 22;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_54_1 = operator_new@plt(32);
        *(__int128*)(&local_70) = *(__int128*)(&local_30);
        local_80 = (int64_t)(call_54_1);
        *(uint8_t*)((char*)(call_54_1) + 0x1c) = 0;
        *(__int128*)((char*)(call_54_1) + 0xc) = *(__int128*)((char*)("feature_powerup_flick_zombie") + 0xc);
        *(__int128*)(call_54_1) = *(__int128*)("feature_powerup_flick_zombie");
        local_88 = 23;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "feature_powerup_pinch";
        local_88 = 24;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "feature_gems";
        local_88 = 29;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_66_1 = operator_new@plt(32);
        *(__int128*)(&local_70) = *(__int128*)(&local_30);
        local_80 = (int64_t)(call_66_1);
        *(uint8_t*)((char*)(call_66_1) + 0x1c) = 0;
        *(__int128*)((char*)(call_66_1) + 0xc) = *(__int128*)((char*)("feature_powerup_flamethrower") + 0xc);
        *(__int128*)(call_66_1) = *(__int128*)("feature_powerup_flamethrower");
        local_88 = 30;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_70_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_70_1);
        *(uint8_t*)((char*)(call_70_1) + 0x19) = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_70_1) + 0x9) = *(__int128*)((char*)("feature_collectable_bacon") + 0x9);
        *(__int128*)(call_70_1) = *(__int128*)("feature_collectable_bacon");
        local_88 = 33;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_74_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_74_1);
        *(uint8_t*)((char*)(call_74_1) + 0x18) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_74_1) + 0x10) = *(int64_t*)((char*)("feature_powerup_snowball") + 0x10);
        *(__int128*)(call_74_1) = *(__int128*)("feature_powerup_snowball");
        local_88 = 34;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_78_1 = operator_new@plt(48);
        local_80 = (int64_t)(call_78_1);
        *(uint8_t*)((char*)(call_78_1) + 0x20) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(&local_70) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_78_1) = *(__int128*)("feature_powerup_vasebreaker_move");
        *(__int128*)((char*)(call_78_1) + 0x10) = *(__int128*)((char*)("feature_powerup_vasebreaker_move") + 0x10);
        local_88 = 53;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_82_1 = operator_new@plt(48);
        local_80 = (int64_t)(call_82_1);
        *(__int128*)(call_82_1) = *(__int128*)("feature_powerup_vasebreaker_reveal");
        *(__int128*)((char*)(call_82_1) + 0x10) = *(__int128*)((char*)("feature_powerup_vasebreaker_reveal") + 0x10);
        *(uint16_t*)((char*)(call_82_1) + 0x20) = 27745;
        *(uint8_t*)((char*)(call_82_1) + 0x22) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(&local_70) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        local_88 = 54;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_86_1 = operator_new@plt(48);
        *(__int128*)(&local_70) = *(__int128*)(&local_20);
        local_80 = (int64_t)(call_86_1);
        *(uint8_t*)((char*)(call_86_1) + 0x22) = 0;
        *(uint16_t*)((char*)(call_86_1) + 0x20) = 29285;
        *(__int128*)(call_86_1) = *(__int128*)("feature_powerup_vasebreaker_butter");
        *(__int128*)((char*)(call_86_1) + 0x10) = *(__int128*)((char*)("feature_powerup_vasebreaker_butter") + 0x10);
        local_88 = 56;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_90_1 = operator_new@plt(48);
        local_80 = (int64_t)(call_90_1);
        *(__int128*)(call_90_1) = *(__int128*)("feature_powerup_vasebreaker_color");
        *(__int128*)((char*)(call_90_1) + 0x10) = *(__int128*)((char*)("feature_powerup_vasebreaker_color") + 0x10);
        *(uint8_t*)((char*)(call_90_1) + 0x20) = 114;
        *(uint8_t*)((char*)(call_90_1) + 0x21) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(&local_70) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        local_88 = 55;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "world_trophy_egypt";
        local_88 = 35;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "world_trophy_pirate";
        local_88 = 36;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "world_trophy_cowboy";
        local_88 = 37;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "world_trophy_future";
        local_88 = 46;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "world_trophy_dark";
        local_88 = 49;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "world_trophy_beach";
        local_88 = 52;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "world_trophy_iceage";
        local_88 = 61;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "world_trophy_lostcity";
        local_88 = 66;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "world_trophy_eighties";
        local_88 = 72;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "world_trophy_dino";
        local_88 = 73;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "world_trophy_modern";
        local_88 = 78;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_70 = 14;
        local_80 = 0;
        local_88 = 11;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "sunshovel_lvl1";
        local_88 = 13;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "sunshovel_lvl2";
        local_88 = 14;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "pf_refresh";
        local_88 = 16;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "wallnut_firstaid";
        local_88 = 17;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "pf_slots_lvl1";
        local_88 = 18;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "starting_sun_lvl1";
        local_88 = 20;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "manual_mowers_1";
        local_88 = 25;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "sunshovel3";
        local_88 = 15;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "pf_slots_lvl2";
        local_88 = 19;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "startingsun2";
        local_88 = 21;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "seedslot2";
        local_88 = 12;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "valuable_mowers";
        local_88 = 28;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_190_1 = operator_new@plt(32);
        *(__int128*)(&local_70) = *(__int128*)(&local_40);
        local_80 = (int64_t)(call_190_1);
        *(uint8_t*)((char*)(call_190_1) + 0x1a) = 0;
        *(__int128*)((char*)(call_190_1) + 0xa) = *(__int128*)((char*)("upgrade_powerup_duration_1") + 0xa);
        *(__int128*)(call_190_1) = *(__int128*)("upgrade_powerup_duration_1");
        local_88 = 31;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_194_1 = operator_new@plt(32);
        *(__int128*)(&local_70) = *(__int128*)(&local_40);
        local_80 = (int64_t)(call_194_1);
        *(uint8_t*)((char*)(call_194_1) + 0x1a) = 0;
        *(__int128*)((char*)(call_194_1) + 0xa) = *(__int128*)((char*)("upgrade_powerup_duration_2") + 0xa);
        *(__int128*)(call_194_1) = *(__int128*)("upgrade_powerup_duration_2");
        local_88 = 32;
        x8 = (int64_t)(local_60);
        x20 = 32;
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "birthday_worldkey_1";
        local_88 = 62;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_202_1 = operator_new@plt(32);
        *(__int128*)(&local_70) = *(__int128*)(&local_10);
        local_80 = (int64_t)(call_202_1);
        *(uint8_t*)((char*)(call_202_1) + 0x19) = 0;
        *(__int128*)((char*)(call_202_1) + 0x9) = *(__int128*)((char*)("elder_player_quest_rollup") + 0x9);
        *(__int128*)(call_202_1) = *(__int128*)("elder_player_quest_rollup");
        local_88 = 63;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_206_1 = operator_new@plt(48);
        *(__int128*)(&local_70) = *(__int128*)(&local_20);
        local_80 = (int64_t)(call_206_1);
        *(uint8_t*)((char*)(call_206_1) + 0x21) = 0;
        *(uint8_t*)((char*)(call_206_1) + 0x20) = 101;
        *(__int128*)(call_206_1) = *(__int128*)("feature_powerup_beghouled_shuffle");
        *(__int128*)((char*)(call_206_1) + 0x10) = *(__int128*)((char*)("feature_powerup_beghouled_shuffle") + 0x10);
        local_88 = 67;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_210_1 = operator_new@plt(48);
        *(__int128*)(&local_70) = *(__int128*)(&local_30);
        local_80 = (int64_t)(call_210_1);
        *(uint8_t*)((char*)(call_210_1) + 0x20) = 0;
        *(__int128*)(call_210_1) = *(__int128*)("feature_powerup_beghouled_shovel");
        *(__int128*)((char*)(call_210_1) + 0x10) = *(__int128*)((char*)("feature_powerup_beghouled_shovel") + 0x10);
        local_88 = 68;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_214_1 = operator_new@plt(48);
        *(__int128*)(&local_70) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(int64_t*)((char*)(call_214_1) + 0x1e) = *(int64_t*)((char*)("feature_powerup_beghouled_wizardfinger") + 0x1e);
        local_80 = (int64_t)(call_214_1);
        *(__int128*)(call_214_1) = *(__int128*)("feature_powerup_beghouled_wizardfinger");
        *(__int128*)((char*)(call_214_1) + 0x10) = *(__int128*)((char*)("feature_powerup_beghouled_wizardfinger") + 0x10);
        *(uint8_t*)((char*)(call_214_1) + 0x26) = 0;
        local_88 = 69;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_218_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_218_1);
        *(uint8_t*)((char*)(call_218_1) + 0x17) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_218_1) + 0xf) = *(int64_t*)((char*)("feature_grant_worldkeys") + 0xf);
        *(__int128*)(call_218_1) = *(__int128*)("feature_grant_worldkeys");
        local_88 = 79;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_222_1 = operator_new@plt(48);
        *(__int128*)(&local_70) = *(__int128*)(&local_30);
        local_80 = (int64_t)(call_222_1);
        *(uint8_t*)((char*)(call_222_1) + 0x20) = 0;
        *(__int128*)(call_222_1) = *(__int128*)("feature_quest_pinata_hunt_slot_1");
        *(__int128*)((char*)(call_222_1) + 0x10) = *(__int128*)((char*)("feature_quest_pinata_hunt_slot_1") + 0x10);
        local_88 = 80;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_226_1 = operator_new@plt(48);
        *(__int128*)(&local_70) = *(__int128*)(&local_30);
        local_80 = (int64_t)(call_226_1);
        *(uint8_t*)((char*)(call_226_1) + 0x20) = 0;
        *(__int128*)(call_226_1) = *(__int128*)("feature_quest_pinata_hunt_slot_2");
        *(__int128*)((char*)(call_226_1) + 0x10) = *(__int128*)((char*)("feature_quest_pinata_hunt_slot_2") + 0x10);
        local_88 = 81;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "league_reached_soil";
        local_88 = 85;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "league_reached_wood";
        local_88 = 86;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "league_reached_brick";
        local_88 = 87;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "league_reached_iron";
        local_88 = 88;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "league_acquired_bronze";
        local_88 = 89;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "league_acquired_silver";
        local_88 = 90;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "league_acquired_gold";
        local_88 = 91;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "league_acquired_jade";
        local_88 = 92;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_262_1 = operator_new@plt(32);
        *(__int128*)(&local_70) = *(__int128*)(&local_40);
        local_80 = (int64_t)(call_262_1);
        *(uint8_t*)((char*)(call_262_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_262_1) + 0xf) = *(int64_t*)((char*)("league_acquired_crystal") + 0xf);
        *(__int128*)(call_262_1) = *(__int128*)("league_acquired_crystal");
        local_88 = 93;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "battlez_high_score_1";
        local_88 = 94;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "battlez_high_score_2";
        local_88 = 95;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "battlez_high_score_3";
        local_88 = 96;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "battlez_high_score_4";
        local_88 = 97;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "battlez_high_score_5";
        local_88 = 98;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "battlez_high_score_6";
        local_88 = 99;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "battlez_high_score_7";
        local_88 = 100;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "battlez_avatar_updated";
        local_88 = 101;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_298_1 = operator_new@plt(32);
        *(__int128*)(&local_70) = *(__int128*)(&local_0);
        local_80 = (int64_t)(call_298_1);
        *(uint8_t*)((char*)(call_298_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_298_1) + 0x10) = *(int64_t*)((char*)("ftue_jan_2019_conversion") + 0x10);
        *(__int128*)(call_298_1) = *(__int128*)("ftue_jan_2019_conversion");
        local_88 = 102;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "pirate_stargate_start";
        local_88 = 105;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "cowboy_stargate_start";
        local_88 = 106;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "iceage_stargate_start";
        local_88 = 107;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_314_1 = operator_new@plt(32);
        *(__int128*)(&local_70) = *(__int128*)(&local_40);
        local_80 = (int64_t)(call_314_1);
        *(uint8_t*)((char*)(call_314_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_314_1) + 0xf) = *(int64_t*)((char*)("lostcity_stargate_start") + 0xf);
        *(__int128*)(call_314_1) = *(__int128*)("lostcity_stargate_start");
        local_88 = 108;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "future_stargate_start";
        local_88 = 109;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "dark_stargate_start";
        local_88 = 110;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_326_1 = operator_new@plt(32);
        *(__int128*)(&local_70) = *(__int128*)(&local_40);
        local_80 = (int64_t)(call_326_1);
        *(uint8_t*)((char*)(call_326_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_326_1) + 0xf) = *(int64_t*)((char*)("eighties_stargate_start") + 0xf);
        *(__int128*)(call_326_1) = *(__int128*)("eighties_stargate_start");
        local_88 = 111;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "dino_stargate_start";
        local_88 = 112;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "beach_stargate_start";
        local_88 = 113;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "modern_stargate_start";
        local_88 = 114;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_342_1 = operator_new@plt(48);
        local_80 = (int64_t)(call_342_1);
        *(uint8_t*)((char*)(call_342_1) + 0x2d) = 0;
        *(__int128*)((char*)(call_342_1) + 0x1d) = *(__int128*)((char*)("has_done_linear_adventure_conversion_mar_2021") + 0x1d);
        *(__int128*)(call_342_1) = *(__int128*)("has_done_linear_adventure_conversion_mar_2021");
        *(__int128*)((char*)(call_342_1) + 0x10) = *(__int128*)((char*)("has_done_linear_adventure_conversion_mar_2021") + 0x10);
        local_88 = 115;
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b964e0: i32x4={49, 0, 45, 0} */;
        *(__int128*)(&local_70) = *(__int128*)(&"1") /* rodata 0x1b964e0: i32x4={49, 0, 45, 0} */;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_346_1 = operator_new@plt(48);
        local_80 = (int64_t)(call_346_1);
        *(__int128*)(&local_70) = *(__int128*)(&"1") /* rodata 0x1b8f160: i32x4={49, 0, 40, 0} */;
        *(__int128*)(call_346_1) = *(__int128*)("is_nonlinear_adventure_flag_pre_mar_2021");
        *(__int128*)((char*)(call_346_1) + 0x10) = *(__int128*)((char*)("is_nonlinear_adventure_flag_pre_mar_2021") + 0x10);
        *(uint8_t*)((char*)(call_346_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_346_1) + 0x20) = *(int64_t*)((char*)("is_nonlinear_adventure_flag_pre_mar_2021") + 0x20);
        local_88 = 116;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "calendar_unlock";
        local_88 = 117;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "thymed_event_unlock";
        local_88 = 120;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_358_1 = operator_new@plt(32);
        *(__int128*)(&local_70) = *(__int128*)(&local_40);
        local_80 = (int64_t)(call_358_1);
        *(uint8_t*)((char*)(call_358_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_358_1) + 0xf) = *(int64_t*)((char*)("feature_unlock_oct_2021") + 0xf);
        *(__int128*)(call_358_1) = *(__int128*)("feature_unlock_oct_2021");
        local_88 = 121;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_362_1 = operator_new@plt(48);
        *(__int128*)(&local_70) = *(__int128*)(&local_30);
        local_80 = (int64_t)(call_362_1);
        *(uint8_t*)((char*)(call_362_1) + 0x2d) = 0;
        *(__int128*)((char*)(call_362_1) + 0x1d) = *(__int128*)((char*)("has_done_linear_adventure_conversion_oct_2021") + 0x1d);
        *(__int128*)(call_362_1) = *(__int128*)("has_done_linear_adventure_conversion_oct_2021");
        *(__int128*)((char*)(call_362_1) + 0x10) = *(__int128*)((char*)("has_done_linear_adventure_conversion_oct_2021") + 0x10);
        local_88 = 122;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        auto call_366_1 = sub_1624024();
        if (call_366_1 != 0) {
            auto call_367_1 = sub_162413c();
            x0 = (int64_t)(call_367_1);
            if (x0 != 0) {
                sso_70 = "GameFeature";
                x0->vfunc_6(&sso_70, &local_58, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_60);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_58);
                goto loc_1080900;
            }
            x0 = (int64_t)(x20);
            loc_1080900:
            operator_delete@plt(x0);
        }
        auto call_379_1 = sub_1624024();
        x0 = (int64_t)(call_379_1);
        if (x0 != 0) {
            auto call_380_1 = sub_162413c();
            x0 = (int64_t)(call_380_1);
            if (x0 != 0) {
                sso_70 = "GameFeatureType";
                auto vcall_381_1 = x0->vfunc_5(&sso_70, g_data_0x1080d20, 136, 0);
                x0 = (int64_t)(vcall_381_1);
            }
        }
        return x0;
        // 0x107d474..0x1080c08: 3557 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 524 basic blocks (123 unwind)
    }

    // helper @ 0x10b026c (240 bytes, 60 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b026c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        double d0 = 0.0;
        int64_t local_0 = 0, local_4 = 0;
        *(uint8_t*)(arg1) = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x28))) & 1) == 0) {
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        } else {
            double fv2_1 = simd_pack_f32x2((*(float*)((char*)(x0) + 0x18) + -400.0f), (*(float*)((char*)(x0) + 0x1c) + -395.0f));
            d0 = (double)(simd_fcvtzs_2s(fv2_1)); // 0x10b02c4
            *(__int128*)(&local_0) = d0;
            *(double*)(sret_x8) = d0;
            *(double*)((char*)(sret_x8) + 0x8) = 8.487983167814e-312;
            auto call_2_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), 1.0f, simd_pack_f32x2(-400.0f, -395.0f) /* rodata 0x1c11500 */);
            auto call_2_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), 1.0f);
            double fv2_4 = (((double)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(*(__int128*)(&local_0))))))) * ((double)(call_2_2)));
            double fv2_5 = (((double)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(*(float*)(&local_4))))))) * ((double)(call_2_3)));
            *(int32_t*)(sret_x8) = ((int32_t)(((int32_t)(fv2_4))));
            *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(((int32_t)(fv2_5))));
            *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(((int32_t)((((double)(call_2_2)) * 800.0 /* rodata 0x1c114f0: f32x2={0.0f, 4.28125f} */)))));
            *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(((int32_t)((((double)(call_2_3)) * 400.0 /* rodata 0x1c114f8: f32x2={0.0f, 3.890625f} */)))));
            *(uint8_t*)(arg1) = 1;
            x0 = (int64_t)(call_2_3);
        }
        return x0;
        // 0x10b026c..0x10b035c: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x1117070 (124 bytes, 31 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1117070(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x78));
        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x78))) | 1))) == 9) {
            x8 = (int64_t)(*(int64_t*)(arg0));
        } else {
            if (((int32_t)x8) != 9) {
                if (((int32_t)x8) != 6) goto loc_11170c0;
            }
            x8 = (int64_t)(*(int64_t*)(arg0));
        }
        auto vcall_5_1 = arg0->vfunc_13();
        x0 = (int64_t)(vcall_5_1);
        loc_11170c0:
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & 1) == 0) {
            *(int32_t*)((char*)(arg0) + 0x14) = 0;
            *(uint8_t*)((char*)(arg0) + 0x10) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x20)) = 0;
            *(int64_t*)((char*)(arg0) + 0x18) = 0;
        }
        return x0;
        // 0x1117070..0x11170ec: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x1141e3c (8 bytes, 2 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1141e3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 176);
        // 0x1141e3c..0x1141e44: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1144c84 (968 bytes, 242 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1144c84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x14))) - 2));
        x19 = (int64_t)(arg1);
        x20 = 0;
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x14))) - 2)))) <= (uint64_t)(10)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c176f8) + (x8 << 2)) + g_data_0x1c176f8)))))) { // jump table @ 0x1c176f8
                case 0: case 1: goto loc_1144cd4;
                case 2: goto loc_1144d94;
                case 3: goto loc_1144d6c;
                case 4: case 5: case 6: case 7: case 8: goto loc_1144f8c;
                case 9: case 10: goto loc_1144cfc;
                default: goto loc_1144f8c;
            }
            loc_1144cd4:
            local_50 = 0;
            local_40 = 0;
            x8 = (int64_t)((x0 + 0x38));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                local_50 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_40) = *(__int128*)(x8);
            } else {
                x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
                if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_1144fbc;
                x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x48));
                if ((uint64_t)(x19) < (uint64_t)(23)) {
                    local_40 = (int64_t)(((int32_t)((x19 << 1))));
                    x21 = (int64_t)((&local_40 | 1));
                    if (x19 != 0) goto loc_1144ddc;
                    goto loc_1144dec;
                }
                auto call_17_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                local_40 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
                x21 = (int64_t)(call_17_1);
                loc_1144ddc:
                memcpy@plt(x21, x20, x19);
                loc_1144dec:
                *(uint8_t*)((char*)(x21) + x19) = 0;
            }
            auto call_20_1 = sub_5e961c(3, &local_40, 0);
            x20 = (int64_t)(((int32_t)(call_20_1)));
            if (((local_40) & 1) != 0) {
                x0 = (int64_t)(local_50);
                loc_1144f88:
                operator_delete@plt(x0);
            }
        }
        loc_1144f8c:
            loc_1144fb8:
        x0 = (int64_t)((((int32_t)x20) & 1));
        loc_1144fa0:
        return x0;
        loc_1144cfc:
        x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x130));
        if (x8 != 0) {
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x14))) == 1) {
                auto call_6_1 = sub_1241534(arg1, (x8 + 56));
                x0 = (int64_t)(call_6_1);
                x0 = (int64_t)((((int32_t)x0) & 1));
                goto loc_1144fa0;
            }
        }
        x20 = 0;
        goto loc_1144f8c;
        loc_1144d6c:
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((x0 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_1144fc4;
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x48));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((sp | 1));
                if (x19 != 0) goto loc_1144e94;
                goto loc_1144ea4;
            }
            auto call_30_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_30_1);
            loc_1144e94:
            memcpy@plt(x21, x20, x19);
            loc_1144ea4:
            *(uint8_t*)((char*)(x21) + x19) = 0;
        }
        auto call_33_1 = sub_5e961c(4, sp, 0);
        x20 = (int64_t)(((int32_t)(call_33_1)));
        if (((local_0) & 1) != 0) {
            x0 = (int64_t)(local_10);
            goto loc_1144f88;
        }
        goto loc_1144f8c;
        loc_1144d94:
        local_30 = 0;
        local_20 = 0;
        x8 = (int64_t)((x0 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1144fcc;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x48));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_20 | 1));
                if (x20 != 0) goto loc_1144eec;
                goto loc_1144efc;
            }
            auto call_35_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_35_1);
            loc_1144eec:
            memcpy@plt(x22, x21, x20);
            loc_1144efc:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        sub_10813b4(&local_20, /* sret_x8= */ &local_38);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_38);
        auto call_42_2 = sub_1243d60(arg1, *(int32_t*)((char*)(x20) + 0x68));
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x20 = (int64_t)(((int32_t)(call_42_2)));
        if (((local_20) & 1) != 0) {
            x0 = (int64_t)(local_30);
            goto loc_1144f88;
        }
        goto loc_1144f8c;
        loc_1144fbc:
        throw_length_error_0x5ac64c(&local_40);
        loc_1144fc4:
        throw_length_error_0x5ac64c(sp);
        loc_1144fcc:
        throw_length_error_0x5ac64c(&local_20);
        // 0x1144c84..0x114504c: 242 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 64 basic blocks (5 unwind)
    }

    // helper @ 0x118349c (1248 bytes, 312 instructions, role=helper_d2, classCallers=4)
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

    // helper @ 0x118397c (168 bytes, 42 instructions, role=helper_d2, classCallers=8)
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

    // helper @ 0x11fbcd0 (456 bytes, 114 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11fbcd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x1);
        } else {
            auto call_2_1 = sub_5b5b84(sret_x8, *(int64_t*)((char*)(x1) + 0x10), *(int64_t*)((char*)(x1) + 0x8));
            x0 = (int64_t)(call_2_1);
        }
        auto v3_1 = (((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(sret_x8)) >> 1) : *(int64_t*)((char*)(sret_x8) + 0x8));
        x8 = (int64_t)(v3_1);
        x9 = (int64_t)(((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0));
        if (((int32_t)(x8)) >= 1) {
            x22 = (int64_t)((sret_x8 + 4));
            loc_11fbd4c: // loop header
            x2 = -1;
            x3 = 0;
            x8 = (int64_t)(((int32_t)(x8)));
            x9 = (int64_t)((((((int32_t)x9) & 1) != 0) ? x22 : *(int64_t*)((char*)(sret_x8) + 0x10)));
            x10 = 0;
            do {
                x11 = (int64_t)(*(int32_t*)((char*)(x9) + (x3 << 2)));
                if ((((int32_t)x10) & 1) != 0) {
                    if (((int32_t)x11) == 125) goto loc_11fbd9c;
                    x10 = 1;
                    goto loc_11fbd8c;
                }
                x2 = (int64_t)(((((int32_t)x11) == 123) ? ((int32_t)x3) : ((int32_t)x2)));
                x10 = (int64_t)((((int32_t)x11) == 123));
                loc_11fbd8c:
                x3 = (int64_t)((x3 + 1));
            } while (x3 < x8);
        }
        loc_11fbe2c:
        return x0;
        loc_11fbd9c:
        local_20 = 0;
        local_30 = 0;
        sub_11fb344(x0, sret_x8, x2, x3, &local_20, /* sret_x8= */ &local_8);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_18;
        *(__int128*)(sret_x8) = *(__int128*)(&local_8);
        auto call_15_2 = sub_11fbe98(arg0, &local_20);
        x0 = (int64_t)(call_15_2);
        if (((local_20) & 1) != 0) {
            auto call_16_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_16_1);
        }
        auto v17_1 = (((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(sret_x8)) >> 1) : *(int64_t*)((char*)(sret_x8) + 0x8));
        x8 = (int64_t)(v17_1);
        x9 = (int64_t)(((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0));
        if (((int32_t)(x8)) > 0) goto loc_11fbd4c;
        goto loc_11fbe2c;
        // 0x11fbcd0..0x11fbe98: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // helper @ 0x11fc8a8 (784 bytes, 196 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11fc8a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        sub_11fb17c(arg0, (arg0 + 232), ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sret_x8);
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        sub_5b5b84(&local_50, "i", 7);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(232);
            sub_9ea554(call_1_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        auto vcall_2_1 = x0->vfunc_3();
        x20 = (int64_t)(vcall_2_1);
        if (x20 != 0) {
            sub_123e544(x20, /* sret_x8= */ &local_38);
            if (((local_50) & 1) == 0) {
                local_50 = 0;
            } else {
                *(int32_t*)(local_60) = 0;
                local_58 = 0;
            }
            sub_5b5f6c(&local_50, 0);
            local_60 = (int64_t)(local_48);
            *(__int128*)(&local_50) = *(__int128*)(&local_38);
            auto call_6_2 = sub_123e72c(x20);
            x20 = (int64_t)(((int32_t)(call_6_2)));
        }
        sub_14a4c04(sret_x8, "{", &local_50, /* sret_x8= */ &local_38);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_48;
        *(__int128*)(sret_x8) = *(__int128*)(&local_38);
        sub_957fa8(*(int64_t*)(0x2593760), ((int32_t)x20), /* sret_x8= */ &local_8);
        local_30 = 0;
        local_20 = 0;
        auto call_10_3 = wcslen@plt(((((local_8) & 1) == 0) ? (&local_8 | 4) : local_18));
        sub_5b5b84(&local_20, ((((local_8) & 1) == 0) ? (&local_8 | 4) : local_18), call_10_3);
        sub_14a4c04(sret_x8, "{", &local_20, /* sret_x8= */ &local_38);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_13_1 = sub_5b5f6c(sret_x8, 0);
        local_38 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_48;
        *(__int128*)(sret_x8) = *(__int128*)(&local_38);
        local_48 = 0;
        x0 = (int64_t)(call_13_1);
        if (((local_20) & 1) == 0) {
            if (((local_8) & 1) != 0) goto loc_11fcadc;
            loc_11fca98: // loop header
            if (((local_50) & 1) != 0) {
                loc_11fcaa0: // loop header
                auto call_16_1 = operator_delete@plt(local_60);
                x0 = (int64_t)(call_16_1);
            }
            loc_11fcaa8: // loop header
            return x0;
        }
        auto call_19_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_19_1);
        if (((local_8) & 1) == 0) goto loc_11fca98;
        loc_11fcadc:
        auto call_20_1 = operator_delete@plt(local_18);
        x0 = (int64_t)(call_20_1);
        if (((local_50) & 1) != 0) goto loc_11fcaa0;
        goto loc_11fcaa8;
        // 0x11fc8a8..0x11fcbb8: 196 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 42 basic blocks (7 unwind)
    }

    // helper @ 0x11fcc00 (284 bytes, 71 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11fcc00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        if (*(int64_t*)((char*)(arg0) + 0xc0) != x8) {
            x20 = 0;
            do {
                sub_1117070(*(int64_t*)((char*)(x8) + (x20 << 3)));
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(x20) < (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xc0) - x8)) >> 3)));
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x138));
        if (x0 != 0) {
            auto call_4_1 = sub_1116530();
            x0 = (int64_t)(call_4_1);
            if (((x0) & 1) != 0) {
                auto call_5_1 = sub_1118e34(*(int64_t*)((char*)(arg0) + 0x138));
                x0 = (int64_t)(call_5_1);
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x138));
                if (((int32_t)(x0)) != 3) {
                    auto call_6_1 = sub_1118e34(x20);
                    x0 = (int64_t)(call_6_1);
                    if (((int32_t)(x0)) != 4) {
                        auto call_7_1 = sub_1118e34(x20);
                        x0 = (int64_t)(call_7_1);
                        if (((int32_t)(x0)) != 7) {
                            auto call_8_1 = sub_1118e34(x20);
                            x0 = (int64_t)(call_8_1);
                            if (((int32_t)(x0)) != 10) {
                                x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x108));
                                if (((x8) & 1) == 0) {
                                    if (((uint64_t)(x8) >> 1) != 0) goto loc_11fccb0;
                                    goto loc_11fcd0c;
                                }
                                if (*(int64_t*)((char*)(arg0) + 0x110) != 0) {
                                    loc_11fccb0:
                                    *(uint8_t*)((char*)(arg0) + 0x1d8) = 0;
                                    auto call_13_1 = sub_11168a8(*(int64_t*)((char*)(arg0) + 0x138), (arg0 + 264));
                                    x0 = (int64_t)(call_13_1);
                                    x20 = (int64_t)TimeMgr::GetInstance();
                                    *(float*)((char*)(arg0) + 0x1a0) = (((TimeMgr*)(x20))->m_curTime + 0.05f);
                                }
                            }
                        }
                    }
                }
            }
        }
        loc_11fcd0c:
        return x0;
        // 0x11fcc00..0x11fcd1c: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x1242904 (124 bytes, 31 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1242904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0;
        float s0 = 0.0f;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x2e4), farg0); // 0x1242918
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(arg1)) & 1));
        s0 = (float)(farg0);
        if (*(float*)((char*)(x0) + 0x2e4) == fx0) {
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2e0))) == ((int32_t)x8)) {
                return x0;
            }
        }
        *(float*)((char*)(x0) + 0x2e4) = s0;
        *(uint8_t*)((char*)(x0) + 0x2e0) = ((int32_t)x8);
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x1242904..0x1242980: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x1242980 (8 bytes, 2 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1242980(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1242980..0x1242988: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x12458dc (176 bytes, 44 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12458dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        int64_t local_4 = 0;
        local_4 = (int64_t)(((int32_t)(arg1)));
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x228));
        if (*(int64_t*)((char*)(x0) + 0x228) != *(int64_t*)((char*)(x0) + 0x230)) {
            *(int32_t*)(x8) = ((int32_t)x1);
            *(int64_t*)((char*)(x0) + 0x228) = (x8 + 0x4);
        } else {
            sub_1254b64((x0 + 544), &local_4);
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        auto call_5_1 = sub_9ebcec();
        x0 = (int64_t)(call_5_1);
        return x0;
        // 0x12458dc..0x124598c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1245bf0 (252 bytes, 63 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1245bf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_4 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x228) == *(int64_t*)((char*)(x0) + 0x220)) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x200))) >= 1) {
                local_4 = 1;
                x20 = (int64_t)((arg0 + 544));
                do {
                    auto call_3_1 = sub_142ca90(&local_4);
                    if (((call_3_1) & 1) == 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x228));
                        if (x8 != *(int64_t*)((char*)(arg0) + 0x230)) {
                            *(int32_t*)(x8) = ((int32_t)(local_4));
                            *(int64_t*)((char*)(arg0) + 0x228) = (x8 + 0x4);
                        } else {
                            sub_1254b64(x20, &local_4);
                        }
                    }
                    local_4 = (int64_t)(((int32_t)((((int32_t)(local_4)) + 1))));
                } while (((int32_t)(local_4)) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x200))));
                if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                    operator_new@plt(232);
                    sub_9ea554();
                }
                auto call_10_1 = sub_9ebcec();
                x0 = (int64_t)(call_10_1);
            }
        }
        return x0;
        // 0x1245bf0..0x1245cec: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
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

    // helper @ 0x1254b64 (324 bytes, 81 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1254b64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_1254c84;
                if (((uint64_t)(x25) >> 62) == 0) goto loc_1254c10;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x3fffffffffffffff;
            loc_1254c10:
            auto call_6_1 = operator_new@plt((x25 << 2));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_1254c1c: // loop header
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
        loc_1254c84:
        x23 = 0;
        goto loc_1254c1c;
        // 0x1254b64..0x1254ca8: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x125b5b4 (216 bytes, 54 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_125b5b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float s0 = 0.0f;
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(uint8_t*)((char*)(arg0) + 0x65) = 1;
        *(int64_t*)(arg0) = &vtable_GenericTooltipBubbleWidget;
        *(int64_t*)((char*)(arg0) + 0xb8) = &vtable_Sexy_Event0;
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(uint8_t*)((char*)(arg0) + 0xb5) = 1;
        auto call_0_2 = sub_5d7904(g_data_0x258e2f8);
        s0 = (float)(simd_scvtf(*(float*)((char*)(call_0_2) + 0x48))); // 0x125b614
        *(int32_t*)((char*)(arg0) + 0x90) = ((int32_t)(((int32_t)((s0 * 0.85f)))));
        return call_0_2;
        // 0x125b5b4..0x125b68c: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x125b760 (152 bytes, 38 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_125b760(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0;
        auto call_0_1 = sub_5d7904(g_data_0x258e2f8);
        s0 = (float)(simd_scvtf(*(float*)((char*)(call_0_1) + 0x48))); // 0x125b7a8
        auto vcall_0_2 = arg0->vfunc_8((s0 * 0.85f), 0.85f, /* sret_x8= */ &local_8);
        *(int32_t*)(sret_x8) = ((int32_t)(((int32_t)((s0 * 0.85f)))));
        *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)((((int32_t)(local_10)) - ((int32_t)(((int32_t)((s0 * 0.85f))))))));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(local_14));
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x125b760..0x125b7f8: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12bd3d0 (84 bytes, 21 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bd3d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1692500(arg0);
        *(int64_t*)(arg0) = &vtable_PVZ2UIScrollingWidget;
        *(int64_t*)((char*)(arg0) + 0xb8) = (&vtable_PVZ2UIScrollingWidget + 776);
        auto call_0_2 = sub_63772c((arg0 + 488));
        return call_0_2;
        // 0x12bd3d0..0x12bd424: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x142ad10 (708 bytes, 177 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142ad10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_8 = 0;
        auto call_0_1 = sub_1141e3c(arg0);
        auto v0_2 = (((((int32_t)(*(uint8_t*)(call_0_1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(call_0_1)) >> 1) : *(int64_t*)((char*)(call_0_1) + 0x8));
        if (v0_2 != 0) {
            auto call_1_1 = sub_75c2b8();
            auto call_1_2 = sub_1141e3c(arg0);
            auto call_1_3 = sub_75c7c0(call_1_1, call_1_2);
            if (((call_1_3) & 1) == 0) goto loc_142ae00;
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25947e0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x168) + 56));
        if (x0 == 0) {
            sub_14296c8();
            sub_d9481c(*(int64_t*)(&g_data_0x25947e8));
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x7e0));
        }
        auto call_4_1 = sub_d95080(x0, x21);
        x24 = (int64_t)(*(uint8_t*)((char*)(call_4_1) + 0x95));
        if (((int32_t)(x24)) != 0) {
            loc_142adb4: // loop header
            local_8 = 0;
            local_0 = 0;
            auto call_5_1 = sub_142bd60((*(int64_t*)((char*)(arg0) + 0x168) + 56), sp);
            if (((call_5_1) & 1) != 0) {
                x9 = (int64_t)(local_0);
                x10 = (int64_t)((local_8 - local_0));
                if ((local_8 - x9) == 0) goto loc_142aebc;
                x8 = 0;
                x10 = (int64_t)(((int64_t)(x10) >> 3));
                do {
                    if (*(int64_t*)((char*)(x9) + (x8 << 3)) == arg0) goto loc_142ae90;
                    x8 = (int64_t)((x8 + 1));
                } while ((uint64_t)(x10) > (uint64_t)(x8));
                goto loc_142aebc;
            }
            x21 = 0;
            loc_142ae0c: // loop header
            x0 = (int64_t)(local_0);
            if (x0 != 0) goto loc_142aec8;
            goto loc_142aed0;
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x14));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(11)) {
            x8 = (int64_t)((1 << (((int32_t)x8) & 31)));
            if ((((int32_t)(x8)) & 62) != 0) {
                goto loc_142ae48;
            }
        }
        loc_142ae48:
        auto call_20_1 = sub_1241550(arg1);
        auto call_20_2 = sub_1144c84(arg0, arg1);
        x0 = (int64_t)(call_20_2);
        x21 = 3;
        if (((int32_t)(((int32_t)(call_20_1)))) <= 2) {
            if ((((int32_t)x0) & 1) == 0) {
                x8 = (int64_t)(*(uint8_t*)((arg0 + 0x38)));
                x9 = (int64_t)((arg0 + 0x38));
                if (((x8) & 1) != 0) goto loc_142af00;
                x8 = (int64_t)(((uint64_t)(x8) >> 1));
                x25 = (int64_t)((x9 + 1));
                if (x8 < 10) goto loc_142adb4;
                goto loc_142af0c;
            }
        }
        loc_142aed0: // loop header
        return ((int32_t)x21);
        loc_142ae00:
        x21 = 1;
        goto loc_142aed0;
        loc_142ae90:
        if (((int32_t)x8) != -1) {
            if (((int32_t)x24) == 0) goto loc_142af5c;
            auto call_27_1 = sub_6304e0(((int32_t)x8));
            x0 = (int64_t)(local_0);
            x21 = (int64_t)(((((call_27_1) & 1) == 0) ? 1 : (1 + 1)));
            if (x0 != 0) goto loc_142aec8;
            goto loc_142aed0;
        }
        loc_142aebc:
        x0 = (int64_t)(local_0);
        x21 = 0;
        if (x0 != 0) {
            loc_142aec8:
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        goto loc_142aed0;
        loc_142af00:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        if (x8 < 10) goto loc_142adb4;
        loc_142af0c:
        x0 = (int64_t)(x25);
        x21 = (int64_t)("dangerroom");
        x26 = (int64_t)((x25 + x8));
        loc_142af1c: // loop header
        if ((x8 - 9) == 0) goto loc_142adb4;
        auto call_36_1 = memchr@plt(x0, 100);
        x22 = (int64_t)(call_36_1);
        if (x22 == 0) goto loc_142adb4;
        auto call_37_1 = memcmp@plt(x22, x21, 10);
        if (((int32_t)(call_37_1)) != 0) {
            x0 = (int64_t)((x22 + 1));
            x8 = (int64_t)((x26 - (x22 + 1)));
            if ((x26 - x0) >= 10) goto loc_142af1c;
            goto loc_142adb4;
        }
        if (x22 == x26) goto loc_142adb4;
        if ((x22 - x25) == -1) goto loc_142adb4;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
        if (x0 == 0) goto loc_142adb4;
        if (x0 == arg0) goto loc_142adb4;
        auto call_45_1 = sub_142ad10(x0, arg1);
        x21 = (int64_t)(((((int32_t)(call_45_1)) != 3) ? 1 : (1 + 1)));
        goto loc_142aed0;
        loc_142af5c:
        auto call_40_1 = sub_142c304(sp, arg1, ((int32_t)x8));
        x21 = (int64_t)(((int32_t)(call_40_1)));
        goto loc_142ae0c;
        // 0x142ad10..0x142afd4: 177 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 50 basic blocks (1 unwind)
    }

    // helper @ 0x142bd60 (364 bytes, 91 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142bd60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_142becc();
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            local_8 = 0;
            local_10 = 0;
            sub_d95b88(*(int64_t*)(&g_data_0x25947e8), x20, &local_8);
            x8 = (int64_t)(local_10);
            if (local_8 != x8) {
                x8 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                if (*(int64_t*)((char*)(x8) + 0x168) == *(int64_t*)((char*)(x20) + 0x168)) {
                    if (((int32_t)(*(int32_t*)((char*)(x8) + 0x14))) != 6) {
                        local_20 = (int64_t)(x8);
                        x20 = (int64_t)(x8);
                    }
                }
            }
            *(int64_t*)((char*)(arg1) + 0x8) = *(int64_t*)(arg1);
            loc_142bdec: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x20) + 0x14))) != 6) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if (x8 != *(int64_t*)((char*)(arg1) + 0x10)) {
                    *(int64_t*)(x8) = x20;
                    *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 8);
                } else {
                    sub_142e968(arg1, &local_20);
                }
                x20 = (int64_t)(*(int64_t*)((char*)(local_20) + 0x130));
                if (x20 != 0) goto loc_142bdec;
            }
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x9 != x8) {
                if ((uint64_t)((x9 - 8)) > (uint64_t)(x8)) {
                    x9 = (int64_t)((x9 - 16));
                    do {
                        *(int64_t*)(x8) = *(int64_t*)((char*)(x9) + 0x8);
                        *(int64_t*)((char*)(x9) + 0x8) = *(int64_t*)(x8);
                        bool cond_14 = ((uint64_t)(x9) > (uint64_t)((x8 + 0x8)));
                        x8 = (int64_t)((x8 + 0x8));
                        x9 = (int64_t)((x9 - 8));
                    } while (cond_14);
                }
            }
            x0 = (int64_t)(local_8);
            if (x0 != 0) {
                local_10 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            x0 = 1;
        }
        return x0;
        // 0x142bd60..0x142becc: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x142becc (200 bytes, 50 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142becc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25947e0));
        x19 = (int64_t)(arg0);
        if (x8 == 0) {
            sub_14296c8();
            sub_d9481c(*(int64_t*)(&g_data_0x25947e8));
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x7e0));
        }
        auto call_2_1 = sub_d95080(x8, arg0);
        x0 = (int64_t)(call_2_1);
        if (x0 != 0) {
            auto call_3_1 = sub_d95710(*(int64_t*)(&g_data_0x25947e8), (*(int64_t*)((char*)(x0) + 0x80) - 24));
            x19 = (int64_t)(call_3_1);
            if (x19 == 0) {
                loc_142bf84:
                return x19;
            }
            do {
                if (((int32_t)(*(int32_t*)((char*)(x19) + 0x14))) == 1) {
                    auto call_5_1 = sub_1141e3c(x19);
                    auto v5_2 = (((((int32_t)(*(uint8_t*)(call_5_1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(call_5_1)) >> 1) : *(int64_t*)((char*)(call_5_1) + 0x8));
                    if (v5_2 == 0) goto loc_142bf84;
                    auto call_6_1 = sub_75c2b8();
                    auto call_6_2 = sub_1141e3c(x19);
                    auto call_6_3 = sub_75c7c0(call_6_1, call_6_2);
                    if (((call_6_3) & 1) != 0) goto loc_142bf84;
                }
                x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x130));
            } while (x19 != 0);
            goto loc_142bf84;
        }
        x19 = 0;
        goto loc_142bf84;
        // 0x142becc..0x142bf94: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x142c01c (148 bytes, 37 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142c01c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        x8 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)((char*)(arg0) + 0x8) == x8) {
            x21 = 0;
        } else {
            x21 = 0;
            x23 = 0;
            do {
                auto call_3_1 = sub_142ad10(*(int64_t*)((char*)(x8) + (x23 << 3)), arg1);
                x0 = (int64_t)(call_3_1);
                x22 = (int64_t)(*(int64_t*)((char*)(x8) + (x23 << 3)));
                if (((int32_t)((((int32_t)(x0)) | 1))) != 3) {
                    x22 = (int64_t)(x21);
                    if (((int32_t)x0) == 1) {
                        loc_142c098:
                        return x21;
                    }
                }
                x8 = (int64_t)(*(int64_t*)(arg0));
                x21 = (int64_t)(x22);
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 3)) > (uint64_t)(x23));
        }
        goto loc_142c098;
        // 0x142c01c..0x142c0b0: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x142c304 (300 bytes, 75 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142c304(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0;
        x19 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(x19)) != 0) {
            x22 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 == x23) goto loc_142c3bc;
            x24 = (int64_t)(x23);
            do {
                x8 = (int64_t)(*(int64_t*)((x23 - 0x8)));
                x23 = (int64_t)((x23 - 0x8));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x14))) == 1) {
                    auto call_4_1 = sub_1241534(arg1, (x8 + 56));
                    if (((call_4_1) & 1) != 0) goto loc_142c368;
                }
                x24 = (int64_t)(x23);
            } while (x22 != x24);
            x24 = (int64_t)(x22);
            loc_142c368:
            x8 = (int64_t)(*(int64_t*)(arg0));
            if (x24 == x8) goto loc_142c3bc;
            x11 = (int64_t)(*(int64_t*)((char*)(x24) - 0x8));
            if (x11 == 0) goto loc_142c3bc;
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8));
            if (x9 != 0) {
                x10 = 0;
                x12 = (int64_t)(((int64_t)(x9) >> 3));
                do {
                    if (*(int64_t*)((char*)(x8) + (x10 << 3)) == x11) goto loc_142c3ac;
                    x10 = (int64_t)((x10 + 1));
                } while ((uint64_t)(x12) > (uint64_t)(x10));
            }
            x10 = -1;
            loc_142c3ac:
            if (((int32_t)x10) <= ((int32_t)x19)) goto loc_142c3d4;
        }
        do {
            x0 = 2;
            loc_142c3c0: // loop header
            return x0;
            loc_142c3bc:
            x0 = 1;
            goto loc_142c3c0;
            loc_142c3d4:
            x0 = 3;
            x9 = (int64_t)(((int64_t)(x9) >> 3));
            x10 = (int64_t)(((int32_t)((((int32_t)x10) + 1))));
            if ((uint64_t)(x9) <= (uint64_t)(x10)) goto loc_142c3c0;
            loc_142c3ec: // loop header
            if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + (x10 << 3))) + 0x14))) != 1) {
                x10 = (int64_t)((x10 + 1));
                if ((uint64_t)(x9) > (uint64_t)(x10)) goto loc_142c3ec;
                goto loc_142c3c0;
            }
            x8 = (int64_t)(((((int32_t)x19) != ((int32_t)x10)) ? ((int32_t)x10) : (~0)));
        } while (((int32_t)x19) == ((int32_t)x10));
        x0 = 3;
        if (((int32_t)x8) == -1) goto loc_142c3c0;
        x0 = (int64_t)(((((int32_t)x8) > ((int32_t)x19)) ? ((int32_t)x0) : (0 + 1)));
        goto loc_142c3c0;
        // 0x142c304..0x142c430: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x142c968 (296 bytes, 74 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142c968(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_14cf18c(/* sret_x8= */ &local_8);
        sub_14d5764("[WORLD_NAME_%s]", ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), /* sret_x8= */ &local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_14cfd1c(&local_20, /* sret_x8= */ &local_8);
        auto call_2_2 = sub_14a2f54(((((local_8) & 1) == 0) ? (&local_8 | 4) : local_18), /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_2_2);
        if (((local_8) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_3_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x142c968..0x142ca90: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // helper @ 0x142e968 (324 bytes, 81 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142e968(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_142ea88;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_142ea14;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_142ea14:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_142ea20: // loop header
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
        loc_142ea88:
        x23 = 0;
        goto loc_142ea20;
        // 0x142e968..0x142eaac: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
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

    // helper @ 0x147ffdc (272 bytes, 68 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147ffdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        auto call_0_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_0_2) + 0xa) = *(__int128*)((char*)("UnlockPlantsForSeedPackets") + 0xa);
        *(__int128*)(call_0_2) = *(__int128*)("UnlockPlantsForSeedPackets");
        *(uint8_t*)((char*)(call_0_2) + 0x1a) = 0;
        auto call_0_3 = sub_75c7c0(call_0_1, sp);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(call_0_3)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if ((((int32_t)x21) & 1) != 0) {
            auto call_3_1 = sub_1182b6c();
            auto call_3_2 = sub_1175f18(call_3_1, arg1);
            auto call_3_3 = sub_147e5e4(arg0, ((int32_t)(call_3_2)));
            auto call_3_4 = sub_147fc70(call_3_3, arg1);
            x0 = (int64_t)(call_3_4);
            x20 = (int64_t)(call_3_3);
            if (((int32_t)(x0)) >= 1) {
                if (((int32_t)(*(int32_t*)((char*)(x20) + 0x8))) >= ((int32_t)x0)) goto loc_14800c4;
            }
        }
        x0 = 0;
        loc_14800a0: // loop header
        return x0;
        loc_14800c4:
        x0 = 1;
        goto loc_14800a0;
        // 0x147ffdc..0x14800ec: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x14800ec (140 bytes, 35 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14800ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1182b6c(arg0);
        auto call_0_2 = sub_1175f18(call_0_1, arg1);
        auto call_0_3 = sub_147e5e4(arg0, ((int32_t)(call_0_2)));
        auto call_0_4 = sub_1480178(arg0, arg1);
        auto call_0_5 = sub_14802b8(call_0_4, arg1);
        x0 = (int64_t)(call_0_5);
        x20 = (int64_t)(call_0_3);
        x21 = (int64_t)(((int32_t)(call_0_4)));
        if (((int32_t)(x21)) < ((int32_t)((((int32_t)(x0)) - 1)))) {
            auto call_1_1 = sub_14803b4(x0, arg1, ((int32_t)x21));
            if (((int32_t)(*(int32_t*)((char*)(x20) + 0x8))) >= ((int32_t)(call_1_1))) goto loc_1480164;
        }
        x0 = 0;
        loc_1480168:
        return x0;
        loc_1480164:
        x0 = 1;
        goto loc_1480168;
        // 0x14800ec..0x1480178: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x14802b8 (252 bytes, 63 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14802b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_147dcd8(/* sret_x8= */ &local_8);
        auto call_0_2 = sub_5d8abc(&local_8);
        if (((call_0_2) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_6_2 = sub_775664(x19);
        x19 = (int64_t)(((int32_t)(call_6_2)));
        goto loc_1480354;
        // 0x14802b8..0x14803b4: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x14804c0 (404 bytes, 101 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14804c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0;
        auto call_0_1 = sub_1480178(arg0);
        auto call_0_2 = sub_14802b8(call_0_1, arg1);
        x19 = (int64_t)(arg1);
        if (((int32_t)(((int32_t)(call_0_1)))) < ((int32_t)((((int32_t)(call_0_2)) - 1)))) {
            x19 = 0;
        } else {
            auto call_2_1 = sub_1182b6c();
            auto call_2_2 = sub_1175f18(call_2_1, arg1);
            auto call_2_3 = sub_147e5e4(arg0, ((int32_t)(call_2_2)));
            x21 = (int64_t)(call_2_3);
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x22 == 0) {
                auto call_3_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x24) + 0xd8) = call_3_1;
                *(int32_t*)((char*)(call_3_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_3_1) + 0x88) = 0;
                *(int64_t*)(call_3_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_3_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_3_1 + 0x80)) = 0;
                memset@plt((call_3_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_3_1) + 0x78) = (call_3_1 + 0x80);
                *(int64_t*)((call_3_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_3_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_3_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_3_1) + 0x90) = (call_3_1 + 0x98);
                *(int32_t*)((char*)(call_3_1) + 0xa8) = 141;
                x22 = (int64_t)(call_3_1);
            }
            sub_14819d4(x22, 15, /* sret_x8= */ sp);
            auto call_4_2 = sub_1480704(arg0, arg1);
            auto call_4_3 = sub_14808d4(arg0, arg1);
            x0 = (int64_t)(call_4_3);
            x22 = (int64_t)(((int32_t)(call_4_2)));
            if (((int32_t)(x22)) < ((int32_t)(x0))) {
                auto call_5_1 = sub_1480a84(x0, x1, ((int32_t)x22));
                if (((int32_t)(*(int32_t*)((char*)(x21) + 0x8))) >= ((int32_t)(call_5_1))) goto loc_14805fc;
            }
            x19 = 0;
            loc_1480600:
            RtWeakPtr_Reset_0x14d9154(sp);
        }
        return ((int32_t)x19);
        loc_14805fc:
        x19 = 1;
        goto loc_1480600;
        // 0x14804c0..0x1480654: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x1480c18 (152 bytes, 38 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1480c18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_8bf6fc(arg0);
        auto call_0_2 = sub_12429e8(call_0_1, arg1);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = sub_14800ec(arg0, arg1);
            if (((call_1_1) & 1) != 0) goto loc_1480c9c;
            auto call_2_1 = sub_1480178(arg0, arg1);
            auto call_2_2 = sub_14802b8(call_2_1, arg1);
            if (((int32_t)(((int32_t)(call_2_1)))) >= ((int32_t)((((int32_t)(call_2_2)) - 1)))) {
                auto call_3_1 = sub_14804c0(arg0, arg1);
                if (((call_3_1) & 1) != 0) goto loc_1480c9c;
            }
            loc_1480c84: // loop header
            x0 = 0;
            goto loc_1480ca0;
        }
        auto call_5_1 = sub_147ffdc(arg0, arg1);
        if (((call_5_1) & 1) == 0) goto loc_1480c84;
        loc_1480c9c:
        x0 = 1;
        loc_1480ca0:
        return x0;
        // 0x1480c18..0x1480cb0: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1554138 (68 bytes, 17 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1554138(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x8)))->vfunc_6((arg0 + 16));
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x8)))->vfunc_46(arg1);
        // 0x1554138..0x155417c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x155e138 (340 bytes, 85 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155e138(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_8 = 0;
        local_58 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
        auto call_0_1 = sub_152362c(arg2);
        local_48 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
        auto v0_2 = /* signed_hi32 */ ((((int64_t)(int32_t)(((int32_t)(call_0_1))) * (int64_t)(int32_t)(0x55555556))) / 0x100000000LL);
        auto v0_3 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) - ((int32_t)(v0_2))))) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))));
        local_38 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
        auto call_0_4 = sub_1523624(arg2);
        local_28 = 0;
        auto call_0_5 = sub_152362c(arg2);
        auto call_0_6 = sub_1523624(arg2);
        local_18 = 0;
        auto call_0_7 = sub_1523624(arg2);
        auto call_0_8 = sub_152362c(arg2);
        local_8 = 0;
        sub_1550598(arg0, arg2, &local_58, &local_28);
        sub_1550598(arg0, arg2, &local_38, &local_8);
        auto call_0_11 = sub_1550598(arg0, arg2, &local_48, &local_18);
        x0 = (int64_t)(call_0_11);
        return x0;
        // 0x155e138..0x155e28c: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1641e8c (284 bytes, 71 instructions, role=helper_d3, classCallers=15)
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

    // helper @ 0x1692500 (252 bytes, 63 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692500(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)(arg0) = &vtable_Sexy_ScrollWidget;
        *(int64_t*)((char*)(arg0) + 0xb8) = (&vtable_Sexy_ScrollWidget + 776);
        sub_155dfc8((arg0 + 312));
        *(int64_t*)((char*)(arg0) + 0x168) = 0;
        *(__int128*)((arg0 + 344)) = 0.0;
        *(__int128*)((arg0 + 328)) = 0.0;
        sub_155dfc8((arg0 + 392));
        *(int64_t*)((char*)(arg0) + 0x1b8) = 0;
        *(int64_t*)((arg0 + 452)) = 0;
        *(int64_t*)((arg0 + 460)) = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25a55b8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_169258c: // loop header
            *(int64_t*)((char*)(arg0) + 0x1e0) = &vtable_Sexy_DefaultScrollSnapper;
            auto call_1_1 = sub_16925fc(arg0, arg1);
            return call_1_1;
        }
        auto call_2_1 = __cxa_guard_acquire@plt(g_data_0x25a55b8);
        if (((int32_t)(call_2_1)) == 0) goto loc_169258c;
        __cxa_guard_release@plt(g_data_0x25a55b8);
        goto loc_169258c;
        // 0x1692500..0x16925fc: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x169292c (284 bytes, 71 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_169292c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (*(int64_t*)((char*)(x0) + 0xc8) != 0) {
            d1 = (double)(simd_sub_2s(*(double*)((char*)(x0) + 0x4c), *(double*)((char*)(x0) + 0x140))); // 0x1692944
            d1 = (double)(simd_sub_2s(d1, *(double*)((char*)(x8) + 0x4c))); // 0x1692948
            d3 = (double)(simd_scvtf_2s(d1)); // 0x169294c
            *(double*)((x0 + 452)) = d3;
            s4 = (float)(simd_scvtf(*(float*)((char*)(x0) + 0x138))); // 0x1692964
            s1 = (float)(simd_scvtf(*(float*)((char*)(x0) + 0x13c))); // 0x1692968
            nzcv = arm64_fcmp_nzcv(d3, s4); // 0x169296c
            nzcv = arm64_fcmp_nzcv(simd_lane_f32(d3, 1), s1); // 0x1692974
            auto v1_1 = (((uint32_t)(((int32_t)((d3 < s4)))) & ~0x2ULL) | ((((uint32_t)(((int32_t)((simd_lane_f32(d3, 1) < s1)))) & 0x1ULL)) << 1));
            *(float*)((char*)(x0) + 0x1cc) = s4;
            *(float*)((char*)(x0) + 0x1d0) = s1;
            *(int32_t*)((char*)(x0) + 0x1d4) = ((int32_t)((((int32_t)(v1_1)) & ((int32_t)(*(int32_t*)((char*)(x0) + 0x134))))));
            x9 = (int64_t)((((int32_t)(v1_1)) & ((int32_t)(*(int32_t*)((char*)(x0) + 0x134)))));
            d0 = (double)(*(double*)((char*)(x0) + 0x140));
            s2 = (float)(simd_lane_f32(d3, 1));
            if (((x9) & 1) != 0) goto loc_16929f0;
            x10 = (int64_t)(*(int32_t*)((char*)(x0) + 0x12c));
            if (((int32_t)(x10)) == 3) goto loc_16929d0;
            if (((int32_t)x10) == 2) goto loc_16929d8;
            if (((int32_t)x10) != 0) goto loc_16929e8;
            s4 = (float)(simd_scvtf(*(float*)((char*)(x8) + 0x44))); // 0x16929b0
            goto loc_16929e8;
        }
        *(int32_t*)((char*)(x0) + 0x1d4) = 0;
        *(int64_t*)((x0 + 460)) = 0;
        *(int64_t*)((x0 + 452)) = 0;
        loc_1692a18:
        return x0;
        loc_16929d0:
        d4 = (double)(d3);
        loc_16929e8:
        *(float*)((char*)(x0) + 0x1cc) = s4;
        *(float*)((char*)(x0) + 0x1c4) = s4;
        loc_16929f0:
        if ((((int32_t)x9) & (1ULL << 1)) == 0) {
            x9 = (int64_t)(*(int32_t*)((char*)(x0) + 0x130));
            if (((int32_t)(x9)) == 3) goto loc_1692a1c;
            if (((int32_t)x9) == 2) goto loc_1692a24;
            if (((int32_t)x9) != 0) {
                loc_1692a3c:
                *(float*)((char*)(x0) + 0x1d0) = s1;
                *(float*)((char*)(x0) + 0x1c8) = s1;
                return x0;
            }
            s1 = (float)(simd_scvtf(*(float*)((char*)(x8) + 0x48))); // 0x1692a10
            goto loc_1692a3c;
        }
        goto loc_1692a18;
        loc_16929d8:
        s4 = (float)((((s3 - s4) * 0.5f) + s4));
        goto loc_16929e8;
        loc_1692a1c:
        d1 = (double)(d2);
        goto loc_1692a3c;
        loc_1692a24:
        float fv17_1 = (((s2 - ((float)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(s0))))))) * 0.5f) + ((float)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(s0)))))));
        s1 = (float)(fv17_1);
        goto loc_1692a3c;
        // 0x169292c..0x1692a48: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x1692a6c (8 bytes, 2 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692a6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x134) = ((int32_t)(arg1));
        return sub_169292c(arg0);
        // 0x1692a6c..0x1692a74: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1692a84 (8 bytes, 2 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692a84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x1b4) = farg0;
        return;
        // 0x1692a84..0x1692a8c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1692b44 (164 bytes, 41 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692b44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((arg2) & 1) != 0) {
            *(uint8_t*)((char*)(arg0) + 0x1a4) = 1;
            *(int64_t*)((char*)(arg0) + 0x148) = *(int64_t*)(x1);
        } else {
            *(int64_t*)((char*)(arg0) + 0x150) = *(int64_t*)(x1);
            *(int64_t*)((char*)(arg0) + 0x158) = 0;
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
            x8 = (int64_t)(*(int64_t*)(x1));
            if (x0 != 0) {
                s1 = (float)(simd_scvtf(*(float*)((char*)(x0) + 0x44))); // 0x1692b88
                nzcv = arm64_fcmp_nzcv(std::bit_cast<float>(((int32_t)x8)), s1); // 0x1692b8c
                bool cond_3 = (std::bit_cast<float>(((int32_t)x8)) != s1);
                s0 = (float)(std::bit_cast<float>(((int32_t)x8)));
                s1 = (float)(std::bit_cast<float>(((int32_t)(((uint64_t)(x8) >> 32)))));
                if (!cond_3) {
                    s2 = (float)(simd_scvtf(*(float*)((char*)(x0) + 0x48))); // 0x1692b9c
                    nzcv = arm64_fcmp_nzcv(s1, s2); // 0x1692ba0
                    if (s1 == s2) {
                        loc_1692bdc:
                        return x0;
                    }
                }
                x0->vfunc_54(((int32_t)(s0)), ((int32_t)(s1)));
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
                if (x0 != 0) {
                    return x0->vfunc_2(arg0);
                }
            }
        }
        goto loc_1692bdc;
        // 0x1692b44..0x1692be8: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1692ef8 (16 bytes, 4 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692ef8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1d4))) != 0);
        // 0x1692ef8..0x1692f08: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1692f08 (16 bytes, 4 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692f08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = *(int64_t*)((arg0 + 452));
        return;
        // 0x1692f08..0x1692f18: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1692f18 (16 bytes, 4 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692f18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = *(int64_t*)((arg0 + 460));
        return;
        // 0x1692f18..0x1692f28: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1693080 (12 bytes, 3 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1693080(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = *(int64_t*)((char*)(arg0) + 0x150);
        return;
        // 0x1693080..0x169308c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1693178 (8 bytes, 2 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1693178(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(arg0) + 0xc8);
        // 0x1693178..0x1693180: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (111 slots of 0x23a3728) ---
    //   [0] 0x82ee20  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x82f514  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x8316d4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x831980  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x833090  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x833318  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x833888  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [67] 0x8356bc  own implementation (rendered above); introduced by Sexy::Widget
    //   [68] 0x835730  own implementation (rendered above); introduced by Sexy::Widget
    //   [69] 0x14cc5b8  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [70] 0x8357a4  own implementation (rendered above); introduced by Sexy::Widget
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
    //   [92] 0x8338bc  own implementation (rendered above); introduced by AlmanacWidget
    //   [93] 0x833a54  own implementation (rendered above); introduced by AlmanacWidget
    //   [94] 0x8361d8  own implementation (rendered above); introduced by AlmanacWidget
    //   [95] 0x8361dc  own implementation (rendered above); introduced by AlmanacWidget
    //   [96] 0x8361e0  own implementation (rendered above); introduced by AlmanacWidget
    //   [97] 0x8361e4  own implementation (rendered above); introduced by AlmanacWidget
    //   [98] 0x8361e8  own implementation (rendered above); introduced by AlmanacWidget
    //   [99] 0x8361ec  own implementation (rendered above); introduced by AlmanacWidget
    //   [100] 0x8361f0  own implementation (rendered above); introduced by AlmanacWidget
    //   [101] 0x8361f4  own implementation (rendered above); introduced by AlmanacWidget
    //   [102] 0x835af4  own implementation (rendered above); introduced by AlmanacWidget
    //   [103] 0x835c68  own implementation (rendered above); introduced by AlmanacWidget
    //   [104] 0x8361f8  own implementation (rendered above); introduced by AlmanacWidget
    //   [105] 0x835f54  own implementation (rendered above); introduced by AlmanacWidget
    //   [106] 0x8361fc  own implementation (rendered above); introduced by AlmanacWidget
    //   [107] 0x836200  own implementation (rendered above); introduced by AlmanacWidget
    //   [108] 0x836084  own implementation (rendered above); introduced by AlmanacWidget
    //   [109] 0x836204  own implementation (rendered above); introduced by AlmanacWidget
    //   [110] 0x836208  own implementation (rendered above); introduced by AlmanacWidget
};
