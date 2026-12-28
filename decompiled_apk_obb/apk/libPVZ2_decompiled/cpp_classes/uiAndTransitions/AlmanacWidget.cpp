// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AlmanacWidget | VTable: 0x23a3728 (111 virtual slots) | type_info 0x23a3b30 | sizeof: 0x218 (536 bytes)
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
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2571fc8) = call_1_1;
            auto call_1_2 = Widget_getRtClass_0x14cba4c();
            call_1_1->vfunc_8("AlmanacWidget", call_1_2, &AlmanacWidget_construct_0x82ee88);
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
            auto call_1_1 = Widget_getRtClass_0x14cba4c();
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
            auto call_1_1 = Effect_BouncingArrow_getRtClass_0x1040f64();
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
    // helper @ 0x5b3fd8 (516 bytes, 129 instructions, role=helper_d7, classCallers=13)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b3fd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569eb8, /* sret_x8= */ sp);
        RtWeakPtr_InitNull_0x14d90dc(arg0);
        RtWeakPtr_CopyAssign_0x14d920c(arg0, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569ee0, /* sret_x8= */ sp);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 8));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 8), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x10) = 0;
        auto call_0_9 = operator_new@plt(32);
        *(int64_t*)((char*)(arg0) + 0x20) = call_0_9;
        *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_0_9) + 0xc) = *(__int128*)((char*)("Play_UI_Menu_Buy_Coins_Press") + 0xc);
        *(__int128*)(call_0_9) = *(__int128*)("Play_UI_Menu_Buy_Coins_Press");
        *(uint8_t*)((char*)(call_0_9) + 0x1c) = 0;
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x10) = 0;
        auto call_0_10 = operator_new@plt(32);
        *(__int128*)((char*)(arg0) + 0x28) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(int64_t*)((char*)(arg0) + 0x38) = call_0_10;
        *(__int128*)((char*)(call_0_10) + 0xe) = *(__int128*)((char*)("Play_UI_Menu_Buy_Coins_Release") + 0xe);
        *(__int128*)(call_0_10) = *(__int128*)("Play_UI_Menu_Buy_Coins_Release");
        *(uint8_t*)((char*)(call_0_10) + 0x1e) = 0;
        *(int64_t*)((arg0 + 0x48)) = 0;
        *(uint8_t*)((char*)((arg0 + 0x48)) - 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x10) = 0;
        auto call_0_11 = RtWeakPtr_InitNull_0x14d90dc(((arg0 + 0x48) + 24));
        x0 = (int64_t)(call_0_11);
        return x0;
        // 0x5b3fd8..0x5b41dc: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (8 unwind)
    }

    // helper @ 0x5b41dc (2568 bytes, 642 instructions, role=helper_d6, classCallers=13)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b41dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        sub_5b3fd8(sret_x8);
        sub_d14de4(arg0, /* sret_x8= */ &local_18);
        sub_14a2e4c(&local_18, /* sret_x8= */ &local_30);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)((sret_x8 + 0x48));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x58)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x50) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        local_30 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_40;
        *(__int128*)(sret_x8) = *(__int128*)(&local_30);
        local_40 = 0;
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_14 = 0;
        local_10 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg0);
        sub_109b150(&local_8, &local_14, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (((int32_t)(local_14)) != 0) {
            sub_14a2f54("[", /* sret_x8= */ &local_30);
            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) != 0) goto loc_5b4310;
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
            goto loc_5b431c;
        }
        if (((int32_t)(local_10)) != 0) {
            sub_14a2f54("[", /* sret_x8= */ &local_30);
            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
                *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
                *(uint8_t*)(sret_x8) = 0;
            } else {
                *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x58)) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x50) = 0;
            }
            sub_5b5f6c(sret_x8, 0);
            loc_5b4344:
            *(int64_t*)((char*)(sret_x8) + 0x10) = local_40;
            *(__int128*)(sret_x8) = *(__int128*)(&local_30);
            *(uint8_t*)((char*)(sret_x8) + 0x40) = 1;
        }
        x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        auto vcall_20_2 = x22->vfunc_16();
        if (((vcall_20_2) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569e68, /* sret_x8= */ &local_30);
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            sub_14d91c8(sret_x8, &local_18);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569e90, /* sret_x8= */ &local_30);
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            sub_14d91c8((sret_x8 + 8), &local_18);
        } else {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x8 != 0) {
                if (*(int64_t*)((char*)(x8) + 0xa8) == 0) goto loc_5b45a4;
                loc_5b4458: // loop header
                if (x8 == 0) {
                    auto call_25_1 = operator_new@plt(232);
                    sub_9ea554(call_25_1);
                    x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
                }
                x23 = (int64_t)(call_26_1);
                x22 = (int64_t)RtWeakPtr_Resolve(arg0);
                x23->vfunc_21(/* sret_x8= */ &local_30);
                auto call_30_3 = sub_11844d8(x22, &local_30);
                x22 = (int64_t)(((int32_t)(call_30_3)));
                if (((local_30) & 1) != 0) {
                    operator_delete@plt(local_40);
                }
                if ((((int32_t)x22) & 1) == 0) goto loc_5b45a4;
                RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569e68, /* sret_x8= */ &local_30);
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                RtWeakPtr_Reset_0x14d9154(&local_30);
                sub_14d91c8(sret_x8, &local_18);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569e90, /* sret_x8= */ &local_30);
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                RtWeakPtr_Reset_0x14d9154(&local_30);
                sub_14d91c8((sret_x8 + 8), &local_18);
                goto loc_5b4914;
            }
            auto call_34_1 = operator_new@plt(232);
            sub_9ea554(call_34_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
            if (*(int64_t*)((char*)(x8) + 0xa8) != 0) goto loc_5b4458;
            loc_5b45a4:
            x22 = (int64_t)RtWeakPtr_Resolve(arg0);
            auto vcall_39_2 = x21->vfunc_11();
            x0 = (int64_t)(vcall_39_2);
            if ((uint64_t)(((int32_t)(x0))) > (uint64_t)(6)) goto loc_5b491c;
            switch (((uint32_t)(((int32_t)x0)))) { // jump table @ 0x1b8ce70
                case 0: case 5: case 6: {
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569e68, /* sret_x8= */ &local_30);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    sub_14d91c8(sret_x8, &local_18);
                    RtWeakPtr_Reset_0x14d9154(&local_18);
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569e90, /* sret_x8= */ &local_30);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    sub_14d91c8((sret_x8 + 8), &local_18);
                    break;
                }
                case 1: {
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569eb8, /* sret_x8= */ &local_30);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    sub_14d91c8(sret_x8, &local_18);
                    RtWeakPtr_Reset_0x14d9154(&local_18);
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569ee0, /* sret_x8= */ &local_30);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    sub_14d91c8((sret_x8 + 8), &local_18);
                    break;
                }
                case 2: {
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569e68, /* sret_x8= */ &local_30);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    sub_14d91c8(sret_x8, &local_18);
                    RtWeakPtr_Reset_0x14d9154(&local_18);
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569e90, /* sret_x8= */ &local_30);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    sub_14d91c8((sret_x8 + 8), &local_18);
                    RtWeakPtr_Reset_0x14d9154(&local_18);
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569f58, /* sret_x8= */ &local_30);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    sub_14d91c8((sret_x8 + 96), &local_18);
                    break;
                }
                case 3: {
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569f08, /* sret_x8= */ &local_30);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    sub_14d91c8(sret_x8, &local_18);
                    RtWeakPtr_Reset_0x14d9154(&local_18);
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569f30, /* sret_x8= */ &local_30);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    sub_14d91c8((sret_x8 + 8), &local_18);
                    break;
                }
                case 4: {
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569e68, /* sret_x8= */ &local_30);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    sub_14d91c8(sret_x8, &local_18);
                    RtWeakPtr_Reset_0x14d9154(&local_18);
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569e90, /* sret_x8= */ &local_30);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    sub_14d91c8((sret_x8 + 8), &local_18);
                    RtWeakPtr_Reset_0x14d9154(&local_18);
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569f80, /* sret_x8= */ &local_30);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    sub_14d91c8((sret_x8 + 96), &local_18);
                    break;
                }
                default: goto loc_5b491c;
            }
        }
        loc_5b4914:
        RtWeakPtr_Reset_0x14d9154(&local_18);
        loc_5b491c:
        if (((int32_t)x20) == 1) {
            sub_5afa28((sret_x8 + 16), "Play_UI_Menu_Almanac_Buy_Press", 30);
            auto call_48_2 = sub_5afa28((sret_x8 + 40), "Play_UI_Menu_Almanac_Buy_Release", 32);
            x0 = (int64_t)(call_48_2);
        } else {
            x0 = (int64_t)((sret_x8 + 16));
            if (((int32_t)x20) == 2) {
                sub_5afa28(x0, "Play_UI_Menu_Buy_Coins_Press", 28);
                auto call_50_2 = sub_5afa28((sret_x8 + 40), "Play_UI_Menu_Buy_Coins_Complete", 31);
                x0 = (int64_t)(call_50_2);
            } else {
                sub_5afa28(x0, "Play_UI_Menu_Buy_Coins_Press", 28);
                auto call_51_2 = sub_5afa28((sret_x8 + 40), "Play_UI_Menu_Buy_Coins_Release", 30);
                x0 = (int64_t)(call_51_2);
            }
        }
        return x0;
        loc_5b4310:
        *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x58)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x50) = 0;
        loc_5b431c:
        sub_5b5f6c(sret_x8, 0);
        goto loc_5b4344;
        // 0x5b41dc..0x5b4be4: 642 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 147 basic blocks (75 unwind)
    }

    // helper @ 0x5b4be4 (264 bytes, 66 instructions, role=helper_d3, classCallers=9)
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

    // helper @ 0x5b4fc8 (812 bytes, 203 instructions, role=helper_d6, classCallers=13)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b4fc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(712);
        local_40 = 0;
        local_50 = 0;
        sub_5b5b84(&local_40, g_data_0x1c48058, 0);
        sub_153bc90(&local_18, 1);
        auto call_0_4 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_0_1, ((int32_t)(((int32_t)(arg1)))), arg2, &local_40, &local_18, call_0_4);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(arg0);
        sub_63773c(&local_40, x21, 3);
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 8));
        sub_63773c(&local_18, x21, 3);
        sub_12ba628(x19, &local_40, &local_18);
        auto v10_4 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & 1) == 0) ? (arg0 + 17) : *(int64_t*)((char*)(arg0) + 0x20));
        auto v10_5 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) & 1) == 0) ? (arg0 + 41) : *(int64_t*)((char*)(arg0) + 0x38));
        sub_12ba800(x19, v10_4, v10_5);
        x19->vfunc_50(*(uint8_t*)((char*)(arg0) + 0x40));
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        auto call_10_9 = sub_5ab660((arg0 + 96), &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        x21 = (int64_t)((arg0 + 96));
        if ((((int32_t)(((int32_t)(call_10_9)))) & 1) != 0) {
            x19->vfunc_94((arg0 + 72));
        } else {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_63773c(&local_40, x21, 1);
            auto call_16_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 3);
            local_8 = 0;
            sub_12bb320(x19, (arg0 + 72), &local_40, ((int32_t)(call_16_3)), &local_8, 0, 1.0f);
        }
        return x19;
        // 0x5b4fc8..0x5b52f4: 203 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (5 unwind)
    }

    // helper @ 0x5b5394 (396 bytes, 99 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b5394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_68 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg0);
        sub_5b41dc(sp, ((int32_t)(((int32_t)(arg3)))), /* sret_x8= */ &local_10);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_0_5 = sub_5b4fc8(&local_10, ((int32_t)(((int32_t)(arg1)))), arg2);
        RtWeakPtr_Reset_0x14d9154(((char*)(&local_10) + 96));
        x19 = (int64_t)(call_0_5);
        if (((local_58) & 1) == 0) {
            if (((local_38) & 1) != 0) goto loc_5b548c;
            loc_5b542c: // loop header
            if (((local_20) & 1) != 0) {
                loc_5b5434: // loop header
                operator_delete@plt(local_30);
            }
            loc_5b543c: // loop header
            RtWeakPtr_Reset_0x14d9154(((char*)(&local_10) + 8), /* sret_x8= */ &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            return x19;
        }
        operator_delete@plt(local_68);
        if (((local_38) & 1) == 0) goto loc_5b542c;
        loc_5b548c:
        operator_delete@plt(local_48);
        if (((local_20) & 1) != 0) goto loc_5b5434;
        goto loc_5b543c;
        // 0x5b5394..0x5b5520: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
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

    // helper @ 0x5f8998 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=14)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    auto ProfilesDialog_0xb8_vfunc_2_0x5f8998(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5f8998..0x5f899c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6a6788 (264 bytes, 66 instructions, role=helper_d7, classCallers=14)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a6788(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_GetInstance_0x681fec(arg0, /* sret_x8= */ &local_8);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &local_8, /* sret_x8= */ &local_10);
        auto call_0_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(call_0_1);
        if (((call_0_4) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_2_1);
                goto loc_6a6808;
            }
        }
        x19 = 0;
        loc_6a6808:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x19 != 0) {
            auto call_5_1 = sub_152282c();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x6a6788..0x6a6890: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x6b2cf8 (984 bytes, 246 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b2cf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s1 = 0.0f;
        sub_14cbe14(arg0);
        *(uint8_t*)((char*)(arg0) + 0xb6) = ((int32_t)((((int32_t)(arg1)) & 1)));
        *(int64_t*)(arg0) = &vtable_PVZ2UIAlmanacStat;
        *(int64_t*)((arg0 + 0xb8)) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        x20 = (int64_t)((arg0 + 0xb8));
        x24 = (int64_t)(arg2);
        x25 = (int64_t)(((int32_t)(arg4)));
        if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg2);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_6b2ffc;
            x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x26 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_6b2dc8;
                goto loc_6b2dd8;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xc0) = x21;
            *(int64_t*)((char*)(arg0) + 0xc8) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0xb8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_6_1);
            loc_6b2dc8:
            memcpy@plt(x26, x23, x21);
            loc_6b2dd8:
            *(uint8_t*)((char*)(x26) + x21) = 0;
        }
        *(int64_t*)((arg0 + 0xd0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xd0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xd0)) + 0x10) = 0;
        x8 = (int64_t)((arg2 + 0x18));
        x21 = (int64_t)((arg0 + 0xd0));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            sub_5b5b84(x21, *(int64_t*)((char*)(arg2) + 0x28), *(int64_t*)((char*)(arg2) + 0x20));
        }
        *(int64_t*)((arg0 + 0xe8)) = 0;
        *(int64_t*)((char*)((arg0 + 0xe8)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xe8)) + 0x10) = 0;
        x8 = (int64_t)((arg2 + 0x30));
        x23 = (int64_t)((arg0 + 0xe8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x23) = *(__int128*)(x8);
        } else {
            sub_5b5b84(x23, *(int64_t*)((char*)(arg2) + 0x40), *(int64_t*)((char*)(arg2) + 0x38));
        }
        *(uint16_t*)((char*)(arg0) + 0x100) = 0;
        *(int32_t*)((char*)(arg0) + 0x120) = ((int32_t)x25);
        *(int64_t*)((char*)(arg0) + 0x108) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int32_t*)((char*)(arg0) + 0x104) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x50)));
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(uint8_t*)((char*)(arg0) + 0x130) = 0;
        std::string sso_0 = "UI_Almanac";
        sub_ce4224(sp);
        sso_0 = "UI_Almanac_Gradients";
        sub_ce4224(sp);
        sso_0 = "UI_Almanac_StatIcons";
        sub_ce4224(sp);
        *(int64_t*)((char*)(arg0) + 0x118) = *(int64_t*)((char*)(arg2) + 0x48);
        auto call_21_1 = sub_6b30d0(arg0);
        x0 = (int64_t)(call_21_1);
        if (arg3 != 0) {
            auto call_22_1 = operator_new@plt(8);
            auto call_22_2 = operator_new@plt(288);
            sub_14cbe14(call_22_2);
            *(int32_t*)((char*)(call_22_2) + 0xf8) = 0;
            *(int64_t*)((char*)(call_22_2) + 0xe8) = 0;
            *(int64_t*)((char*)(call_22_2) + 0xf0) = 0;
            *(int64_t*)((char*)(call_22_2) + 0xb8) = 0;
            *(int64_t*)((char*)(call_22_2) + 0xc0) = 0;
            *(int64_t*)(call_22_2) = &vtable_AnimatedProgressBar;
            *(int64_t*)((char*)(call_22_2) + 0xd8) = &vtable_Sexy_Delegate0;
            *(int64_t*)((char*)(call_22_2) + 0xe0) = 0;
            *(int64_t*)(call_22_1) = call_22_2;
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg3) + 0x4), -1.0f); // 0x6b2fac
            s1 = (float)(((*(float*)((char*)(arg3) + 0x4) == -1.0f) ? *(float*)(arg3) : *(float*)((char*)(arg3) + 0x4))); // 0x6b2fb0
            auto call_22_4 = sub_1325268(call_22_2, *(float*)(arg3), s1, 1.0f);
            *(int64_t*)((char*)(arg0) + 0x128) = call_22_1;
            x0 = (int64_t)(call_22_4);
        }
        return x0;
        loc_6b2ffc:
        throw_length_error_0x5ac64c(arg0);
        // 0x6b2cf8..0x6b30d0: 246 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 49 basic blocks (7 unwind)
    }

    // helper @ 0x6b30d0 (932 bytes, 233 instructions, role=helper_d6, classCallers=5)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b30d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_88 = 0, local_98 = 0;
        sub_153bb9c(&local_98, ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb6))) == 0) ? g_data_0x256d340 : g_data_0x256d350));
        x1 = (int64_t)(g_data_0x256d3e8);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x100))) == 0) {
        }
        sub_153bb9c(&local_88);
        sub_78dc64(*(int64_t*)(0x2575ab8));
        auto call_2_3 = sub_16b5470();
        auto call_2_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 1);
        auto call_2_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 1);
        auto call_2_6 = sub_6d0e88(*(int64_t*)(0x25a4618), 5.0f);
        auto vcall_2_7 = arg0->vfunc_93();
        sub_78dc64(*(int64_t*)(0x2575ab8));
        auto call_2_9 = sub_16b5404();
        auto call_2_10 = sub_6d0e74(*(int64_t*)(0x25a4618), 1);
        sub_78dc64(*(int64_t*)(0x2575a08));
        auto call_2_12 = sub_16b5470();
        auto call_2_13 = sub_6d0e74(*(int64_t*)(0x25a4618), 3);
        auto call_2_14 = operator_new@plt(208);
        auto call_2_15 = sub_78dc64(*(int64_t*)(0x2575ab8));
        s0 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x118)) + 0x48))); // 0x6b3244
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x4c))); // 0x6b3248
        local_60 = 0;
        local_70 = 0;
        local_78 = (int64_t)(((int32_t)(((int32_t)((call_2_6 + s0))))));
        x8 = (int64_t)((arg0 + 0xd0));
        x20 = (int64_t)(((int32_t)(call_2_10)));
        x21 = (int64_t)(((int32_t)(call_2_13)));
        x22 = (int64_t)(call_2_14);
        x24 = (int64_t)(call_2_15);
        x25 = (int64_t)(((int32_t)(((s1 - (call_2_6 + s0)) - vcall_2_7))));
        x26 = (int64_t)(((int32_t)(((float)((int32_t)(((int32_t)((-((int32_t)(((int32_t)(call_2_5)))))))))))));
        x27 = 0x2575a08;
        x28 = (int64_t)(((int32_t)((call_2_6 + s0))));
        d8 = (double)(call_2_9);
        d9 = (double)(call_2_12);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_70 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_60) = *(__int128*)(x8);
        } else {
            sub_5b5b84(&local_60, *(int64_t*)((char*)(arg0) + 0xe0), *(int64_t*)((char*)(arg0) + 0xd8));
        }
        sub_153bb9c(&local_50, &local_98);
        auto call_5_2 = sub_16b8dec(x24, &local_78, &local_60, 0, 1, &local_50);
        sub_1650ea0(x22, call_5_2);
        *(int64_t*)((char*)(arg0) + 0x108) = x22;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_7_1 = operator_new@plt(208);
        auto call_7_2 = sub_78dc64(*(int64_t*)(x27));
        local_20 = 0;
        local_30 = 0;
        local_40 = (int64_t)(((int32_t)x28));
        x8 = (int64_t)((arg0 + 0xe8));
        x22 = (int64_t)(call_7_1);
        x23 = (int64_t)(call_7_2);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x8);
        } else {
            sub_5b5b84(&local_20, *(int64_t*)((char*)(arg0) + 0xf8), *(int64_t*)((char*)(arg0) + 0xf0));
        }
        sub_153bb9c(&local_10, &local_88);
        auto call_10_2 = sub_16b8dec(x23, &local_40, &local_20, 0, 1, &local_10);
        sub_1650ea0(x22, call_10_2);
        *(int64_t*)((char*)(arg0) + 0x110) = x22;
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0x108));
        auto vcall_12_2 = arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0x110));
        x0 = (int64_t)(vcall_12_2);
        return x0;
        // 0x6b30d0..0x6b3474: 233 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // helper @ 0x6b3d90 (192 bytes, 48 instructions, role=helper_d7, classCallers=5)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b3d90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_6b2cf8(arg0, 0, arg1, arg2, 1);
        *(double*)((char*)(arg0) + 0x138) = farg0;
        *(double*)((char*)(arg0) + 0x140) = farg1;
        *(double*)((char*)(arg0) + 0x148) = farg0;
        *(double*)((char*)(arg0) + 0x150) = farg1;
        *(int64_t*)(arg0) = &vtable_PVZ2UIAlmanacNumberStat;
        sub_153bb8c((arg0 + 344));
        *(int32_t*)((char*)(arg0) + 0x1a8) = 0;
        *(int64_t*)((char*)(arg0) + 0x198) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b8) = 0;
        *(int64_t*)((char*)(arg0) + 0x188) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0x190) = 0;
        *(__int128*)((arg0 + 344)) = *(__int128*)(g_data_0x256d3e8);
        *(int64_t*)((char*)(arg0) + 0x168) = 0;
        auto call_0_3 = sub_6b3e50(arg0, (arg0 + 312));
        return call_0_3;
        // 0x6b3d90..0x6b3e50: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (1 unwind)
    }

    // helper @ 0x6b3e50 (536 bytes, 134 instructions, role=helper_d8, classCallers=5)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b3e50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        local_48 = 0;
        local_58 = 0;
        local_48 = 4;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x16c));
        if (((int32_t)(x8)) != 2) {
            if (((int32_t)x8) != 1) goto loc_6b3ed8;
            sub_5afa28(&local_48, "%g%%", 4);
            goto loc_6b3ed8;
        }
        sub_5afa28(&local_48, "+%g", 3);
        loc_6b3ed8:
        sub_6b4938(arg0, &local_48, ((float)(*(double*)(arg1))), /* sret_x8= */ &local_60);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        auto call_6_1 = operator_new@plt(208);
        auto call_6_2 = sub_78dc64(*(int64_t*)(0x2575a08));
        *(__int128*)(&local_30) = *(__int128*)(&local_60);
        sub_14d5764("  >  %g", ((double)((roundf((((float)(*(double*)((char*)(arg1) + 0x8))) * 10.0f)) / 10.0f))), 10.0f, /* sret_x8= */ &local_48);
        sub_14cfd1c(&local_48, /* sret_x8= */ &local_18);
        sub_153bb9c(&local_8, (arg0 + 344));
        auto call_6_6 = sub_16b8dec(call_6_2, &local_30, &local_18, 0, 1, &local_8);
        sub_1650ea0(call_6_1, call_6_6);
        *(int64_t*)((char*)(arg0) + 0x1b8) = call_6_1;
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        auto vcall_10_1 = arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0x1b8));
        x0 = (int64_t)(vcall_10_1);
        return x0;
        // 0x6b3e50..0x6b4068: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (5 unwind)
    }

    // helper @ 0x6b4068 (8 bytes, 2 instructions, role=helper_d7, classCallers=5)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b4068(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(double*)((char*)(arg0) + 0x148) = farg0;
        *(double*)((char*)(arg0) + 0x150) = farg1;
        return;
        // 0x6b4068..0x6b4070: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6b4070 (16 bytes, 4 instructions, role=helper_d7, classCallers=5)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b4070(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6b4070..0x6b4080: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6b4938 (572 bytes, 143 instructions, role=helper_d9, classCallers=6)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b4938(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x24 = 0;
        float s1 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_78dc64(*(int64_t*)(0x2575a08));
        sub_14d5764((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), ((double)((roundf((farg0 * 10.0f)) / 10.0f))), roundf((farg0 * 10.0f)), /* sret_x8= */ &local_8);
        sub_14cfd1c(&local_8, /* sret_x8= */ &local_20);
        auto call_0_4 = sub_16b526c(call_0_1, &local_20);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(call_0_4)));
        x24 = 0x2575a08;
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        s9 = (float)(((float)((int32_t)x21)));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_78dc64(*(int64_t*)(0x2575ab8));
        sub_16b5470();
        sub_6d0e74(*(int64_t*)(0x25a4618), 1);
        auto call_4_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 1);
        s10 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x118)) + 0x48))); // 0x6b4a40
        auto call_4_5 = sub_6d0e88(*(int64_t*)(0x25a4618), 5.0f);
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x4c))); // 0x6b4a64
        auto vcall_4_6 = arg0->vfunc_93((call_4_5 + s10), s1);
        sub_78dc64(*(int64_t*)(0x2575ab8), ((s1 - (call_4_5 + s10)) - vcall_4_6));
        auto call_4_8 = sub_16b5404();
        auto call_4_9 = sub_6d0e74(*(int64_t*)(0x25a4618), 1);
        sub_78dc64(*(int64_t*)(x24), ((float)((int32_t)(((int32_t)(call_4_9))))));
        auto call_4_11 = sub_16b5470();
        auto call_4_12 = sub_6d0e74(*(int64_t*)(0x25a4618), 3);
        float fv4_13 = ((float)((int32_t)(((int32_t)(((int32_t)(((float)((int32_t)(((int32_t)((-((int32_t)(call_4_4)))))))))))))));
        *(int32_t*)(sret_x8) = ((int32_t)(((int32_t)((s9 + ((float)((int32_t)(((int32_t)(((int32_t)((call_4_5 + s10)))))))))))));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(((int32_t)(((call_4_8 - ((float)((int32_t)(((int32_t)(call_4_9)))))) + fv4_13)))));
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(((int32_t)(((s1 - (call_4_5 + s10)) - vcall_4_6)))));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(((int32_t)((call_4_11 + ((float)((int32_t)(((int32_t)(call_4_12))))))))));
        x0 = (int64_t)(call_4_12);
        return x0;
        // 0x6b4938..0x6b4b74: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x6b4de0 (156 bytes, 39 instructions, role=helper_d7, classCallers=5)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b4de0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_6b2cf8(arg0, 0, arg2, arg3, 2);
        *(int32_t*)((char*)(arg0) + 0x160) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        *(int64_t*)(arg0) = &vtable_PVZ2UIAlmanacToggleStat;
        *(int64_t*)((char*)(arg0) + 0x140) = &vtable_Sexy_Delegate1_bool;
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(uint16_t*)((char*)(arg0) + 0x170) = 0;
        *(__int128*)((arg0 + 340)) = *(__int128*)((char*)(arg4) + 0x14);
        *(__int128*)((arg0 + 328)) = *(__int128*)((char*)(arg4) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x168) = *(int64_t*)((char*)(arg4) + 0x28);
        auto call_0_2 = sub_5e7aa4(g_data_0x256d3b0);
        *(int64_t*)((char*)(arg0) + 0x138) = call_0_2;
        return call_0_2;
        // 0x6b4de0..0x6b4e7c: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x6d31f0 (264 bytes, 66 instructions, role=helper_d6, classCallers=17)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d31f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_GetInstance_0x681fec(arg0, /* sret_x8= */ &local_8);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &local_8, /* sret_x8= */ &local_10);
        auto call_0_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(call_0_1);
        if (((call_0_4) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_2_1);
                goto loc_6d3270;
            }
        }
        x19 = 0;
        loc_6d3270:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x19 != 0) {
            auto call_5_1 = sub_152282c();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x6d31f0..0x6d32f8: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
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

    // helper @ 0x77602c (208 bytes, 52 instructions, role=helper_d7, classCallers=6)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_77602c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        loc_776050: // loop header
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x21 != x20) {
            *(int64_t*)((char*)(arg0) + 0x10) = (x21 - 136);
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x20))) & 1) == 0) {
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x38))) & 1) != 0) goto loc_7760a0;
                loc_776074: // loop header
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x50))) & 1) != 0) goto loc_7760b0;
                loc_77607c: // loop header
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x68))) & 1) != 0) goto loc_7760c0;
                loc_776084: // loop header
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x80))) & 1) == 0) goto loc_776050;
                goto loc_776048;
            }
            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x10));
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x38))) & 1) == 0) goto loc_776074;
            loc_7760a0:
            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x28));
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x50))) & 1) == 0) goto loc_77607c;
            loc_7760b0:
            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x40));
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x68))) & 1) == 0) goto loc_776084;
            loc_7760c0:
            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x58));
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x80))) & 1) == 0) goto loc_776050;
            goto loc_776048;
        }
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        return x0;
        loc_776048: // loop header
        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x70));
        goto loc_776050;
        // 0x77602c..0x7760fc: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x777284 (212 bytes, 53 instructions, role=helper_d7, classCallers=7)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_777284(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) {
                x0 = (int64_t)(x20);
            } else {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x20))) & 1) != 0) goto loc_7772b4;
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x38))) & 1) != 0) goto loc_7772c4;
                    loc_7772f8:
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x50))) & 1) != 0) goto loc_7772d4;
                    loc_777300:
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x68))) & 1) != 0) {
                        loc_777308:
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x58));
                    }
                    loc_777310:
                    x22 = (int64_t)((x21 - 136));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x80))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x70));
                    }
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(*(int64_t*)(arg0));
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            return operator_delete@plt(x0);
        }
        return x0;
        loc_7772b4: // loop header
        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x10));
        if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x38))) & 1) != 0) {
            loc_7772c4: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x28));
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x50))) & 1) == 0) goto loc_777300;
            loc_7772d4: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x40));
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x68))) & 1) != 0) goto loc_777308;
            goto loc_777310;
        }
        goto loc_7772f8;
        // 0x777284..0x777358: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x7978c0 (160 bytes, 40 instructions, role=helper_d2, classCallers=14)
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

    // helper @ 0x797960 (244 bytes, 61 instructions, role=helper_d2, classCallers=15)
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

    // helper @ 0x82d1e4 (308 bytes, 77 instructions, role=helper_d2, classCallers=2)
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

    // helper @ 0x82d318 (12 bytes, 3 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_82d318(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0xe8) = 1;
        return;
        // 0x82d318..0x82d324: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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
                    auto call_11_1 = PlantType_getRtClass_0xc6bb70();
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
                auto call_14_1 = GameFeatureType_getRtClass_0x107d364();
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
                auto call_21_1 = PlantType_getRtClass_0xc6bb70();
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
                auto call_28_1 = ZombieType_getRtClass_0x1067c54();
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

    // helper @ 0x82edb8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto AlmanacWidget_getRtClass_0x82edb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2571fc8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2571fc8) = call_1_1;
            auto call_1_2 = Widget_getRtClass_0x14cba4c();
            call_1_1->vfunc_8("AlmanacWidget", call_1_2, &AlmanacWidget_construct_0x82ee88);
            sub_82ef70();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2571fc8));
        }
        return x0;
        // 0x82edb8..0x82ee20: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x82ee88 (232 bytes, 58 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto AlmanacWidget_construct_0x82ee88(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(536);
        sub_14cbe14();
        *(int32_t*)((char*)(call_0_1) + 0xc8) = -1;
        *(int64_t*)(call_0_1) = &vtable_AlmanacWidget;
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AlmanacWidget + 920)), 1, (&vtable_AlmanacWidget + 1008));
        *(int64_t*)((char*)(call_0_1) + 0xe0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xe8) = 0;
        *(int32_t*)((char*)(call_0_1) + 0xf0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x110) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x118) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x120) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x140) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x148) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x150) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x168) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x170) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x160) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xd0) = &vtable_Sexy_Delegate1_AlmanacState;
        *(int64_t*)((char*)(call_0_1) + 0xd8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x100) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(call_0_1) + 0x108) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x130) = &vtable_Sexy_Delegate1_AlmanacState;
        *(int64_t*)((char*)(call_0_1) + 0x138) = 0;
        *(__int128*)((char*)(call_0_1) + 0xb8) = fv0_3;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 424));
        *(int64_t*)((char*)(call_0_1) + 0x1b8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1c0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1c8) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x210) = 0;
        return call_0_1;
        // 0x82ee88..0x82ef70: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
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
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xfc8) = call_3_1;
            auto call_3_2 = Widget_getRtClass_0x14cba4c();
            call_3_1->vfunc_8("AlmanacWidget", call_3_2, &AlmanacWidget_construct_0x82ee88);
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

    // helper @ 0x82f51c (476 bytes, 119 instructions, role=helper_d2, classCallers=2)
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

    // helper @ 0x82f6f8 (372 bytes, 93 instructions, role=helper_d2, classCallers=2)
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
            auto call_10_1 = GameFeatureType_getRtClass_0x107d364();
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
            auto call_24_1 = PlantType_getRtClass_0xc6bb70();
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

    // helper @ 0x831970 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto AlmanacWidget_0xb8_vfunc_0_0x831970(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AlmanacWidget_vfunc_2_0x8316d4((this - 184));
        // 0x831970..0x831978: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x831978 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto AlmanacWidget_0xc0_vfunc_0_0x831978(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AlmanacWidget_vfunc_2_0x8316d4((this - 192));
        // 0x831978..0x831980: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8319a4 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto AlmanacWidget_0xb8_vfunc_1_0x8319a4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AlmanacWidget_vfunc_2_0x8316d4((this - 184));
        return operator_delete@plt((this - 184));
        // 0x8319a4..0x8319cc: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8319cc (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto AlmanacWidget_0xc0_vfunc_1_0x8319cc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AlmanacWidget_vfunc_2_0x8316d4((this - 192));
        return operator_delete@plt((this - 192));
        // 0x8319cc..0x8319f4: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8319f4 (8 bytes, 2 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_8319f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return RtWeakPtr_CopyAssign_0x14d920c((arg0 + 424));
        // 0x8319f4..0x8319fc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8319fc (232 bytes, 58 instructions, role=helper_d2, classCallers=2)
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

    // helper @ 0x831ae4 (1880 bytes, 470 instructions, role=helper_d2, classCallers=2)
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

    // helper @ 0x83223c (432 bytes, 108 instructions, role=helper_d2, classCallers=2)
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

    // helper @ 0x8323ec (420 bytes, 105 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0x832590 (592 bytes, 148 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_832590(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x24 = (int64_t)(*(int64_t*)(arg1));
        x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x24 != x25) {
            x21 = (int64_t)("pinata");
            x26 = (int64_t)((&local_8 | 1));
            do {
                sub_1064884(*(int64_t*)(x24), /* sret_x8= */ sret_x8);
                x22 = (int64_t)RtWeakPtr_Resolve(sret_x8);
                x22->vfunc_22(/* sret_x8= */ &local_8);
                x22 = (int64_t)(local_8);
                if (((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_10) == 6) {
                    auto call_7_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? x26 : local_18), x21, 6);
                    x27 = (int64_t)((((int32_t)(call_7_1)) == 0));
                    if ((((int32_t)x22) & 1) != 0) goto loc_8326a4;
                    goto loc_8326ac;
                }
                x27 = 0;
                if ((((int32_t)x22) & 1) != 0) {
                    loc_8326a4:
                    operator_delete@plt(local_18);
                }
                loc_8326ac:
                if (((int32_t)x27) != 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(sret_x8);
                    x22->vfunc_23(/* sret_x8= */ &local_8);
                    auto call_16_3 = sub_dcf4fc(sp, &local_8, arg2);
                    x0 = (int64_t)(call_16_3);
                    x22 = (int64_t)(((int32_t)(call_16_3)));
                    if (((local_8) & 1) != 0) {
                        auto call_17_1 = operator_delete@plt(local_18);
                        x0 = (int64_t)(call_17_1);
                    }
                    if ((((int32_t)x22) & 1) != 0) goto loc_832760;
                }
                RtWeakPtr_Reset_0x14d9154(sret_x8);
                x24 = (int64_t)((x24 + 8));
            } while (x25 != x24);
        }
        auto call_20_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_20_1);
        loc_832760:
        return x0;
        // 0x832590..0x8327e0: 148 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 32 basic blocks (5 unwind)
    }

    // helper @ 0x8327e0 (436 bytes, 109 instructions, role=helper_d2, classCallers=2)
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

    // helper @ 0x832994 (1748 bytes, 437 instructions, role=helper_d2, classCallers=2)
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

    // helper @ 0x833068 (40 bytes, 10 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_833068(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xc8))) != 4) {
            x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x1d8));
            if (x0 != 0) {
                return x0->vfunc_44(0);
            }
        }
        return x0;
        // 0x833068..0x833090: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x833988 (204 bytes, 51 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto AlmanacWidget_0xb8_vfunc_2_0x833988(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x833988..0x833a54: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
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

    // helper @ 0x8356b4 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto AlmanacWidget_0xb8_vfunc_4_0x8356b4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AlmanacWidget_vfunc_93_0x833a54((this - 184));
        // 0x8356b4..0x8356bc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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
            auto call_3_1 = Widget_getRtClass_0x14cba4c();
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

    // helper @ 0x835964 (144 bytes, 36 instructions, role=helper_d2, classCallers=2)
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

    // helper @ 0x8359f4 (256 bytes, 64 instructions, role=helper_d2, classCallers=2)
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

    // helper @ 0x835c40 (40 bytes, 10 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_835c40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_835818(arg0, 0);
        return sub_835e34(arg0);
        // 0x835c40..0x835c68: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x835e34 (288 bytes, 72 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_835e34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_4 = 0;
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 165);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72();
        auto call_0_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 60);
        auto call_0_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 313);
        auto call_0_5 = Effect_BouncingArrow_getRtClass_0x1040f64();
        auto call_0_6 = sub_8ae4cc(call_0_5, 75, 1);
        *(int64_t*)((char*)(arg0) + 0x1d0) = call_0_6;
        sub_1041718(5.0f, 25.0f);
        sub_ac4638(*(int64_t*)((char*)(arg0) + 0x1d0), 1);
        sub_1041708(*(int64_t*)((char*)(arg0) + 0x1d0), 3.1415927f);
        float fv0_10 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)(vcall_0_2))) + ((int32_t)(((int32_t)(call_0_1))))))))));
        *(float*)(&local_0) = fv0_10;
        *(float*)(&local_4) = ((float)((int32_t)(((int32_t)((((int32_t)(call_0_4)) + ((int32_t)(((int32_t)(call_0_3))))))))));
        sub_ac46c4(*(int64_t*)((char*)(arg0) + 0x1d0), sp, 0xf4240);
        auto call_0_12 = sub_ac4cb8(*(int64_t*)((char*)(arg0) + 0x1d0), 1);
        x0 = (int64_t)(call_0_12);
        return x0;
        // 0x835e34..0x835f54: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x836044 (64 bytes, 16 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_836044(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_835818(arg0, 0);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d0));
        if (x0 != 0) {
            return sub_ac4638(x0, 1);
        }
        return sub_835e34(arg0);
        // 0x836044..0x836084: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x83620c (4 bytes, 1 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto AlmanacWidget_0xc0_vfunc_3_0x83620c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x83620c..0x836210: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x836210 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto AlmanacWidget_0xc0_vfunc_4_0x836210(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x836210..0x836214: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x836508 (28 bytes, 7 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_836508(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x836508..0x836524: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x836668 (804 bytes, 201 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0x83698c (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_83698c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x83698c..0x8369a8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8369a8 (28 bytes, 7 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_8369a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x8369a8..0x8369c4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8e22dc (812 bytes, 203 instructions, role=helper_d5, classCallers=22)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e22dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a928));
        x20 = (int64_t)(((int32_t)(arg0)));
        x23 = 0;
        x24 = 0;
        x26 = (int64_t)(&vtable_ObjectTypeDirectory_GameFeatureType);
        x27 = (int64_t)(&vtable_ObjectTypeDirectory_GameFeatureType);
        x28 = -1;
        if (x0 == 0) {
            loc_8e2334: // loop header
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a928) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = x27;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = ((int32_t)x28);
            x0 = (int64_t)(call_1_1);
        }
        loc_8e2378:
        if (x24 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x28) - *(int64_t*)((char*)(x0) + 0x20))) >> 3)))))) {
            if (x0 == 0) {
                auto call_5_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_5_1) + 0x20) = 0;
                *(int64_t*)((call_5_1 + 0x10)) = 0;
                *(int64_t*)(&g_data_0x256a928) = call_5_1;
                *(int64_t*)((char*)(call_5_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_5_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_5_1) + 0x38) = 0;
                *(int64_t*)(call_5_1) = (x26 + 16);
                *(int64_t*)((char*)(call_5_1) + 0x8) = (call_5_1 + 0x10);
                *(int32_t*)((char*)(call_5_1) + 0x3c) = ((int32_t)x28);
                x0 = (int64_t)(call_5_1);
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (*(int64_t*)((char*)(x0) + 0x20) + x23));
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (((int32_t)(*(int32_t*)((char*)(x21) + 0x68))) != ((int32_t)x20)) goto loc_8e2360;
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256d478));
            if (x20 == 0) {
                auto call_12_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_12_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_12_1) + 0x20) = 0;
                *(int64_t*)((call_12_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x21) + 0x478) = call_12_1;
                *(int64_t*)((char*)(call_12_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_12_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_12_1) + 0x38) = 0;
                *(int64_t*)(call_12_1) = &vtable_ObjectTypeDirectory_PowerupType;
                *(int64_t*)((char*)(call_12_1) + 0x8) = (call_12_1 + 0x10);
                *(int32_t*)((char*)(call_12_1) + 0x3c) = -1;
                x20 = (int64_t)(call_12_1);
            }
            auto call_13_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_13_1, &local_8, /* sret_x8= */ &local_10);
            auto call_13_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x21 = (int64_t)(call_13_1);
            if (((call_13_3) & 1) != 0) goto loc_8e24f4;
            auto call_14_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_14_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_14_1)));
            x0 = (int64_t)(call_14_2);
            if (x0 == 0) goto loc_8e24f4;
            auto call_15_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x21 = (int64_t)(call_15_1);
            goto loc_8e24f8;
        }
        auto call_16_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_16_1);
        loc_8e2560:
        return x0;
        loc_8e2360: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a928));
        x23 = (int64_t)((x23 + 8));
        x24 = (int64_t)((x24 + 1));
        if (x0 == 0) goto loc_8e2334;
        goto loc_8e2378;
        loc_8e24f4:
        x21 = 0;
        loc_8e24f8:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_18_2 = sub_6bafe4((x20 + 8), (x21 + 8));
        x21 = (int64_t)(call_18_2);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(sp);
        }
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_21_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_21_4);
        goto loc_8e2560;
        // 0x8e22dc..0x8e2608: 203 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 41 basic blocks (8 unwind)
    }

    // helper @ 0x908a8c (36 bytes, 9 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_908a8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(arg0)) - 1));
        if ((uint64_t)(((int32_t)((((int32_t)(x0)) - 1)))) <= (uint64_t)(48)) {
            return *(float*)((char*)(g_data_0x1bb9630) + (((int64_t)(int32_t)(((int32_t)x8))) << 2));
        }
        return 0.0f;
        // 0x908a8c..0x908ab0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x908be0 (240 bytes, 60 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_908be0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(sret_x8);
        if ((uint64_t)(((int32_t)(x0))) <= (uint64_t)(9)) {
            switch (((uint32_t)(((int32_t)x0)))) { // jump table @ 0x1bb71b0
                case 0: goto loc_908c30;
                case 1: case 2: goto loc_908c00;
                case 3: goto loc_908c44;
                case 4: goto loc_908c54;
                case 5: goto loc_908c68;
                case 6: goto loc_908c7c;
                case 7: goto loc_908c90;
                case 8: goto loc_908cb4;
                case 9: goto loc_908ca4;
                default: goto loc_908c14;
            }
            loc_908c30:
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            goto loc_908cc4;
        }
        loc_908c14:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        return sub_5b5b84(x8, g_data_0x1c48058, 0);
        loc_908c00:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        loc_908cc4:
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        return sub_5b5b84(x8);
        loc_908c44:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        loc_908c9c:
        goto loc_908cc4;
        loc_908c54:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908cc4;
        loc_908c68:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908cc4;
        loc_908c7c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908cc4;
        loc_908c90:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908c9c;
        loc_908ca4:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        loc_908cc0:
        goto loc_908cc4;
        loc_908cb4:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908cc0;
        // 0x908be0..0x908cd0: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x908cd0 (1072 bytes, 268 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_908cd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(sret_x8);
        if ((uint64_t)(((int32_t)(x0))) <= (uint64_t)(51)) {
            switch (((uint32_t)(((int32_t)x0)))) { // jump table @ 0x1bb71d8
                case 0: goto loc_908cf0;
                case 1: goto loc_908d1c;
                case 2: goto loc_908d2c;
                case 3: goto loc_908d3c;
                case 4: goto loc_908d4c;
                case 5: goto loc_908d5c;
                case 6: goto loc_908d6c;
                case 7: goto loc_908d7c;
                case 8: goto loc_908d90;
                case 9: goto loc_908da4;
                case 10: goto loc_908db8;
                case 11: goto loc_908dcc;
                case 12: goto loc_908de0;
                case 13: goto loc_908df4;
                case 14: goto loc_908e08;
                case 15: goto loc_908e1c;
                case 16: goto loc_908e30;
                case 17: goto loc_908e44;
                case 18: goto loc_908e58;
                case 19: goto loc_908e6c;
                case 20: goto loc_908e80;
                case 21: goto loc_908e94;
                case 22: goto loc_908ea8;
                case 23: goto loc_908eb8;
                case 24: goto loc_908ecc;
                case 25: goto loc_908ee0;
                case 26: goto loc_908ef4;
                case 27: goto loc_908f04;
                case 28: goto loc_908f18;
                case 29: goto loc_908f2c;
                case 30: goto loc_908f48;
                case 31: goto loc_908f5c;
                case 32: goto loc_908f70;
                case 33: goto loc_908f84;
                case 34: goto loc_908f98;
                case 35: goto loc_908fac;
                case 36: goto loc_908fc0;
                case 37: goto loc_908fd4;
                case 38: goto loc_908fe8;
                case 39: goto loc_908ffc;
                case 40: goto loc_909010;
                case 41: goto loc_909024;
                case 42: goto loc_909038;
                case 43: goto loc_90904c;
                case 44: goto loc_909060;
                case 45: goto loc_909074;
                case 46: goto loc_909088;
                case 47: goto loc_90909c;
                case 48: goto loc_9090b0;
                case 49: goto loc_9090c4;
                case 50: goto loc_9090d8;
                case 51: goto loc_9090ec;
                default: goto loc_908d00;
            }
            loc_908cf0:
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            goto loc_908f38;
        }
        loc_908d00:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        return sub_5b5b84(x8, g_data_0x1c48058, 0);
        loc_908d1c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        loc_908f38:
        loc_908f3c: // loop header
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        return sub_5b5b84(x8);
        loc_908d2c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f38;
        loc_908d3c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f38;
        loc_908d4c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f38;
        loc_908d5c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f38;
        loc_908d6c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f38;
        loc_908d7c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908d90:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908da4:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908db8:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908dcc:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908de0:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908df4:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908e08:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908e1c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908e30:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908e44:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908e58:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908e6c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908e80:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908e94:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908ea8:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f38;
        loc_908eb8:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908ecc:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908ee0:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908ef4:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f38;
        loc_908f04:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908f18:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908f2c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f38;
        loc_908f48:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908f5c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908f70:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908f84:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908f98:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908fac:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908fc0:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908fd4:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908fe8:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908ffc:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_909010:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_909024:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_909038:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_90904c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_909060:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_909074:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_909088:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_90909c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_9090b0:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_9090c4:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_9090d8:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_9090ec:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        // 0x908cd0..0x909100: 268 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 57 basic blocks (0 unwind)
    }

    // helper @ 0x909100 (232 bytes, 58 instructions, role=helper_d3, classCallers=6)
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

    // helper @ 0x9091e8 (2972 bytes, 743 instructions, role=helper_d7, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_9091e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_100 = 0, local_110 = 0, local_118 = 0, local_128 = 0, local_130 = 0, local_138 = 0, local_148 = 0, local_150 = 0, local_158 = 0, local_28 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_6c = 0, local_70 = 0, local_7c = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0, local_e8 = 0, local_f8 = 0, local_m10 = 0, local_m20 = 0, local_m28 = 0, local_m30 = 0, local_m40 = 0, local_m48 = 0, local_m58 = 0, local_m60 = 0, local_m70 = 0, local_m78 = 0, local_m80 = 0, local_m88 = 0, local_m90 = 0, local_ma0 = 0, local_ma8 = 0, local_mb0 = 0;
        local_48 = (int64_t)(arg2);
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ &local_b8);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_b8);
        x22 = (int64_t)(call_0_1);
        x23 = (int64_t)(((int32_t)(arg4)));
        x24 = (int64_t)(arg1);
        x28 = (int64_t)(__tp_idr_el0());
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_b8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_b8);
                x22 = (int64_t)(call_2_1);
                goto loc_909278;
            }
        }
        x22 = 0;
        loc_909278:
        RtWeakPtr_Reset_0x14d9154(&local_b8);
        auto call_4_2 = sub_909100((x22 + 8));
        local_m10 = 0;
        local_m20 = 0;
        local_70 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(call_4_2);
        x22 = (int64_t)(*(int64_t*)(arg1));
        x25 = (int64_t)(&local_b8);
        if (x22 != *(int64_t*)((char*)(arg1) + 0x8)) {
            local_80 = (int64_t)((x25 | 1));
            local_6c = (int64_t)(((int32_t)((((int32_t)x0) | ((int32_t)x23)))));
            local_60 = (int64_t)((((int32_t)(local_48)) + 1));
            local_38 = (int64_t)((x25 + 120));
            local_88 = (int64_t)(((char*)(&local_ma8) + 33));
            local_7c = 0;
            local_58 = (int64_t)(((int32_t)(local_48)));
            local_40 = (int64_t)((&local_90 | 1));
            x19 = 0;
            x20 = 0;
            x21 = 0;
            x23 = (int64_t)(local_50);
            x26 = 0;
            loc_909300: // loop header
            sub_909d84(&local_ma8, x22);
            sub_5afa28(&local_m20, ((((local_m88) & 1) == 0) ? local_88 : local_m78), ((((local_m88) & 1) == 0) ? ((uint64_t)(local_m88) >> 1) : local_m80));
            auto call_6_3 = sub_147d698();
            x25 = (int64_t)(local_m28);
            if (call_6_3 != 0) {
                auto call_7_1 = sub_147d698();
                RtWeakPtr_InitNull_0x14d90dc(&local_158);
                RtWeakPtr_CopyAssign_0x14d920c(&local_158, x23);
                sub_147f82c(call_7_1, &local_158, /* sret_x8= */ &local_mb0);
                auto call_7_5 = sub_5d8abc(&local_mb0);
                RtWeakPtr_Reset_0x14d9154(&local_mb0);
                RtWeakPtr_Reset_0x14d9154(&local_158);
                if ((((int32_t)(((int32_t)(call_7_5)))) & 1) != 0) {
                    auto call_8_1 = sub_147d698();
                    RtWeakPtr_InitNull_0x14d90dc(&local_148);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_148, x23);
                    sub_147f82c(call_8_1, &local_148, /* sret_x8= */ &local_150);
                    auto call_8_5 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_5, &local_150, /* sret_x8= */ &local_b8);
                    auto call_8_7 = RtWeakPtr_IsNull_0x14d926c(&local_b8);
                    local_34 = (int64_t)(((int32_t)x25));
                    x24 = (int64_t)(call_8_5);
                    if (((call_8_7) & 1) != 0) goto loc_909460;
                    auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_b8);
                    auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_9_1)));
                    x0 = (int64_t)(call_9_2);
                    if (x0 == 0) goto loc_909460;
                    auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_b8);
                    x25 = (int64_t)(call_10_1);
                    goto loc_909464;
                }
            }
            x24 = 1;
            if (((local_m40) & 1) != 0) {
                loc_909410: // loop header
                operator_delete@plt(local_m30);
                if (((local_m58) & 1) == 0) goto loc_909a40;
                loc_909420: // loop header
                operator_delete@plt(local_m48);
                if (((local_m70) & 1) == 0) goto loc_909a48;
                loc_909430: // loop header
                operator_delete@plt(local_m60);
                if (((local_m88) & 1) == 0) goto loc_909a50;
                loc_909440: // loop header
                operator_delete@plt(local_m78);
                if (((local_ma0) & 1) == 0) goto loc_909a58;
                loc_909450: // loop header
                operator_delete@plt(local_m90);
                if (((int32_t)x24) == 0) goto loc_909a5c;
                goto loc_909b00;
            }
            loc_909a38: // loop header
            if (((local_m58) & 1) != 0) goto loc_909420;
            loc_909a40:
            if (((local_m70) & 1) != 0) goto loc_909430;
            loc_909a48:
            if (((local_m88) & 1) != 0) goto loc_909440;
            loc_909a50:
            if (((local_ma0) & 1) != 0) goto loc_909450;
            loc_909a58:
            if (((int32_t)x24) == 0) {
                loc_909a5c:
                x22 = (int64_t)((x22 + 136));
                if (x22 != local_70) goto loc_909300;
                x8 = (int64_t)(((((int32_t)x25) > 0) ? -1 : 0));
                x9 = (int64_t)((((int32_t)x21) == 0));
                x10 = (int64_t)((((int32_t)x26) == 0));
                if (((local_7c) & 1) != 0) {
                    auto v113_1 = (((int32_t)(((((int32_t)((((int32_t)x10) | ((int32_t)x9)))) == 0) ? ((int32_t)x26) : (0 + 1)))) + ((int32_t)x8));
                    auto v113_2 = (((int32_t)(((((int32_t)((((int32_t)x10) | ((int32_t)x9)))) == 0) ? ((int32_t)x21) : (0 + 1)))) + ((int32_t)x8));
                    s0 = (float)(((((int32_t)x25) > ((int32_t)(local_48))) ? 0.0f : ((float)((int32_t)(((int32_t)(v113_2))))))); // 0x909acc
                    *(float*)(local_28) = (s0 / ((float)((int32_t)(((int32_t)(v113_1))))));
                    x8 = (int64_t)(v113_2);
                    x9 = (int64_t)(local_28);
                    s0 = (float)((s0 / ((float)((int32_t)(((int32_t)(v113_1)))))));
                    s1 = (float)(((float)((int32_t)(((int32_t)(v113_1))))));
                    if ((((int32_t)x20) & 1) != 0) {
                        s0 = (float)((((float)((int32_t)(((int32_t)((((int32_t)x8) + ((int32_t)x19))))))) / s1));
                    }
                    *(float*)((char*)(x9) + 0x4) = s0;
                    x19 = 1;
                    if (((local_m20) & 1) != 0) goto loc_909b0c;
                    goto loc_909b14;
                }
            }
        }
        loc_909b00:
        x19 = 0;
        if (((local_m20) & 1) != 0) {
            loc_909b0c:
            operator_delete@plt(local_m10);
        }
        loc_909b14:
        return ((int32_t)x19);
        loc_909460:
        x25 = 0;
        loc_909464:
        RtWeakPtr_Reset_0x14d9154(&local_b8);
        RtWeakPtr_Reset_0x14d9154(&local_150);
        RtWeakPtr_Reset_0x14d9154(&local_148);
        bool cond_19 = (*(int64_t*)((char*)(x25) + 0x68) != *(int64_t*)((char*)(x25) + 0x70));
        x24 = (int64_t)(*(int64_t*)((char*)(x25) + 0x68));
        x25 = (int64_t)(*(int64_t*)((char*)(x25) + 0x70));
        if (!cond_19) {
            loc_909488: // loop header
            if (((local_7c) & 1) == 0) goto loc_90966c;
            local_7c = 1;
            x24 = 0;
            x25 = (int64_t)(local_34);
            if (((local_m40) & 1) == 0) goto loc_909a38;
            goto loc_909410;
        }
        do {
            sub_90a150(&local_b8, x24);
            x2 = (int64_t)(((((local_b8) & 1) == 0) ? ((uint64_t)(local_b8) >> 1) : local_c0));
            x8 = (int64_t)(local_b8);
            x9 = (int64_t)(((uint64_t)(local_b8) >> 1));
            x10 = (int64_t)(local_m88);
            if (x2 == ((((x10) & 1) == 0) ? ((uint64_t)(x10) >> 1) : local_m80)) {
                x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? local_88 : local_m78));
                if ((((int32_t)x8) & 1) == 0) {
                    if (x2 == 0) goto loc_9094f0;
                    x8 = (int64_t)((-x9));
                    x9 = (int64_t)(local_80);
                    do {
                        if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_90960c;
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                    } while (x8 != 0);
                    goto loc_9094f0;
                }
                if (x2 == 0) goto loc_9094f0;
                auto call_43_1 = memcmp@plt();
                if (((int32_t)(call_43_1)) == 0) goto loc_9094f0;
            }
            loc_90960c:
            x0 = (int64_t)(local_130);
            x27 = 0;
            if (x0 != 0) {
                loc_909618:
                local_138 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            loc_909620:
            if (((local_118) & 1) != 0) goto loc_9094ac;
            if (((local_100) & 1) != 0) goto loc_9094bc;
            loc_909630:
            if (((local_e8) & 1) != 0) goto loc_9094cc;
            loc_909638:
            if (((local_d0) & 1) != 0) goto loc_9094dc;
            loc_909640:
            if (((local_b8) & 1) != 0) {
                loc_909648:
                operator_delete@plt(local_c8);
            }
            loc_909650:
            x24 = (int64_t)((x24 + 144));
        } while (((int32_t)((((int32_t)x27) | ((int32_t)((x24 == x25)))))) != 1);
        goto loc_909488;
        loc_9094ac: // loop header
        operator_delete@plt(local_128);
        if (((local_100) & 1) != 0) {
            loc_9094bc: // loop header
            operator_delete@plt(local_110);
            if (((local_e8) & 1) == 0) goto loc_909638;
            loc_9094cc: // loop header
            operator_delete@plt(local_f8);
            if (((local_d0) & 1) == 0) goto loc_909640;
            loc_9094dc: // loop header
            operator_delete@plt(local_e0);
            if (((local_b8) & 1) != 0) goto loc_909648;
            goto loc_909650;
        }
        goto loc_909630;
        loc_9094f0: // loop header
        x8 = (int64_t)(local_130);
        x9 = (int64_t)(((int64_t)((local_138 - local_130)) >> 2));
        x21 = (int64_t)((((int32_t)x21) + 1));
        x26 = (int64_t)((((int32_t)x26) + 1));
        if ((uint64_t)(((int64_t)((local_138 - x8)) >> 2)) >= (uint64_t)(2)) {
            x10 = 1;
            x12 = (int64_t)(local_6c);
            x13 = (int64_t)(local_60);
            x14 = (int64_t)(local_58);
            s0 = (float)(*(float*)(x8));
            do {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) + (x10 << 2)), s0); // 0x909520
                s1 = (float)(*(float*)((char*)(x8) + (x10 << 2)));
                if (s1 != s0) {
                    x19 = (int64_t)((((int32_t)x19) + ((int32_t)((((int32_t)((x13 == x10))) & ((int32_t)x12))))));
                    x20 = (int64_t)((((int32_t)x20) | ((int32_t)((((int32_t)((x13 == x10))) & ((int32_t)x12))))));
                    x21 = (int64_t)(((x10 > x14) ? ((int32_t)x21) : (((int32_t)x21) + 1)));
                    x26 = (int64_t)((((int32_t)x26) + 1));
                    d0 = (double)(d1);
                }
                x10 = (int64_t)((x10 + 1));
            } while ((uint64_t)(x9) > (uint64_t)(x10));
        }
        local_7c = 1;
        x0 = (int64_t)(local_130);
        x27 = 1;
        if (x0 == 0) {
            goto loc_909620;
        }
        goto loc_909618;
        loc_90966c:
        auto call_54_1 = sub_147d698();
        RtWeakPtr_InitNull_0x14d90dc(&local_a8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_a8, x23);
        sub_147f82c(call_54_1, &local_a8, /* sret_x8= */ &local_b0);
        x24 = (int64_t)RtWeakPtr_Resolve(&local_b0);
        RtWeakPtr_Reset_0x14d9154(&local_b0);
        RtWeakPtr_Reset_0x14d9154(&local_a8);
        x27 = (int64_t)(*(int64_t*)((char*)(x25) + 0x80));
        if (x27 != *(int64_t*)((char*)(x25) + 0x88)) {
            local_7c = 0;
            x25 = (int64_t)(local_34);
            do {
                sub_919ed4(&local_b8, x27);
                sub_603560(local_38, (x27 + 120));
                local_98 = 0;
                local_a0 = 0;
                local_90 = 0;
                x8 = (int64_t)(local_130);
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    local_a0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    *(__int128*)(&local_90) = *(__int128*)(x8);
                } else {
                    x25 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_909b48;
                    x1 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    if ((uint64_t)(x25) < (uint64_t)(23)) {
                        local_90 = (int64_t)(((int32_t)((x25 << 1))));
                        if (x25 != 0) goto loc_909944;
                        goto loc_909950;
                    }
                    auto call_84_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
                    local_90 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
                    x24 = (int64_t)(x23);
                    x27 = (int64_t)(call_84_1);
                    loc_909944:
                    memcpy@plt(x27, x1, x25);
                    loc_909950:
                    *(uint8_t*)((char*)(x27) + x25) = 0;
                    x25 = (int64_t)(local_34);
                }
                x2 = (int64_t)(((((local_b8) & 1) == 0) ? ((uint64_t)(local_b8) >> 1) : local_c0));
                x8 = (int64_t)(local_b8);
                x9 = (int64_t)(((uint64_t)(local_b8) >> 1));
                x10 = (int64_t)(local_m88);
                if (x2 == ((((x10) & 1) == 0) ? ((uint64_t)(x10) >> 1) : local_m80)) {
                    x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? local_88 : local_m78));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x2 == 0) goto loc_909720;
                        x8 = (int64_t)((-x9));
                        x9 = (int64_t)(local_80);
                        do {
                            if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_9099ec;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != 0);
                        goto loc_909720;
                    }
                    if (x2 == 0) goto loc_909720;
                    auto call_95_1 = memcmp@plt();
                    if (((int32_t)(call_95_1)) == 0) goto loc_909720;
                }
                loc_9099ec:
                x22 = 0;
                if (((local_90) & 1) != 0) {
                    loc_9099f8:
                    operator_delete@plt(local_a0);
                }
                loc_909a00:
                sub_90a288(&local_b8);
                x24 = 0;
                if (((int32_t)x22) != 0) goto loc_909a70;
                x27 = (int64_t)((x27 + 144));
            } while (x27 != x8);
            goto loc_909a30;
        }
        local_7c = 0;
        x24 = 0;
        x25 = (int64_t)(local_34);
        loc_909a30:
        if (((local_m40) & 1) != 0) goto loc_909410;
        goto loc_909a38;
        loc_909720: // loop header
        x21 = (int64_t)((((int32_t)x21) + 1));
        x26 = (int64_t)((((int32_t)x26) + 1));
        if ((uint64_t)((((int64_t)((x28 - x24)) >> 3) * 0xaaaaaaaaaaaaaaab)) >= (uint64_t)(2)) {
            x13 = 24;
            x27 = 1;
            do {
                auto v62_1 = (((((int32_t)(*(uint8_t*)((x24 + (x27 * x13))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x24 + (x27 * x13)))) >> 1) : *(int64_t*)((char*)((x24 + (x27 * x13))) + 0x8));
                x8 = (int64_t)(local_90);
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x24 + (x27 * x13)))) >> 1));
                x22 = (int64_t)((x24 + (x27 * x13)));
                x23 = (int64_t)(*(uint8_t*)((x24 + (x27 * x13))));
                x25 = (int64_t)(v62_1);
                if (x25 == ((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_98)) {
                    x0 = (int64_t)((((((int32_t)x23) & 1) != 0) ? *(int64_t*)((char*)((x24 + (x27 * x13))) + 0x10) : (x22 + 1)));
                    x1 = (int64_t)((((((int32_t)x8) & 1) == 0) ? local_40 : local_a0));
                    if ((((int32_t)x23) & 1) == 0) {
                        if (x25 == 0) goto loc_90984c;
                        x8 = (int64_t)((x22 + 1));
                        x9 = (int64_t)((-x9));
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_9097f0;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x9 != 0);
                        goto loc_90984c;
                    }
                    if (x25 == 0) goto loc_90984c;
                    auto call_70_1 = memcmp@plt(x0, x1, x25);
                    x13 = 24;
                    if (((int32_t)(call_70_1)) == 0) goto loc_90984c;
                }
                loc_9097f0:
                x19 = (int64_t)((((int32_t)x19) + ((int32_t)((((int32_t)((x27 == local_60))) & ((int32_t)(local_6c)))))));
                x20 = (int64_t)((((int32_t)x20) | ((int32_t)((((int32_t)((x27 == local_60))) & ((int32_t)(local_6c)))))));
                x21 = (int64_t)(((x27 > local_58) ? ((int32_t)x21) : (((int32_t)x21) + 1)));
                x26 = (int64_t)((((int32_t)x26) + 1));
                if (&local_90 != x22) {
                    sub_5afa28(&local_90, (((((int32_t)x23) & 1) != 0) ? *(int64_t*)((char*)((x24 + (x27 * x13))) + 0x10) : (x22 + 1)), x25);
                    x13 = 24;
                }
                loc_90984c:
                x27 = (int64_t)((x27 + 1));
            } while ((uint64_t)((((int64_t)((x28 - x24)) >> 3) * 0xaaaaaaaaaaaaaaab)) > (uint64_t)(x27));
            x25 = (int64_t)(local_34);
            goto loc_909884;
        }
        loc_909884:
        local_7c = 1;
        x22 = 11;
        if (((local_90) & 1) == 0) {
            goto loc_909a00;
        }
        goto loc_9099f8;
        loc_909a70:
        if (((local_m40) & 1) == 0) goto loc_909a38;
        goto loc_909410;
        loc_909b48:
        throw_length_error_0x5ac64c(&local_90);
        // 0x9091e8..0x909d84: 743 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 31 stack-frame save/restore/adjust; 180 basic blocks (18 unwind)
    }

    // helper @ 0x909d84 (972 bytes, 243 instructions, role=helper_d6, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_909d84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        *(int64_t*)(arg0) = *(int64_t*)(arg1);
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg1 + 0x8));
        x20 = (int64_t)((arg0 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_90a08c;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((arg0 + 0x1));
                if (x22 != 0) goto loc_909e28;
                goto loc_909e38;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            *(int64_t*)((char*)(arg0) + 0x18) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_909e28:
            auto call_7_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_909e38:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x20));
        x22 = (int64_t)((arg0 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_90a094;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_909eb4;
                goto loc_909ec4;
            }
            auto call_15_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x28) = x23;
            *(int64_t*)((char*)(arg0) + 0x30) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x20) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_15_1);
            loc_909eb4:
            auto call_16_1 = memcpy@plt(x25, x24, x23);
            x0 = (int64_t)(call_16_1);
            loc_909ec4:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)((arg0 + 0x38)) = 0;
        *(int64_t*)((char*)((arg0 + 0x38)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x38)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x38));
        x23 = (int64_t)((arg0 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x23) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_90a09c;
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x48));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x26 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_909f40;
                goto loc_909f50;
            }
            auto call_24_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x40) = x24;
            *(int64_t*)((char*)(arg0) + 0x48) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x38) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_24_1);
            loc_909f40:
            auto call_25_1 = memcpy@plt(x26, x25, x24);
            x0 = (int64_t)(call_25_1);
            loc_909f50:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        *(int64_t*)((arg0 + 0x50)) = 0;
        *(int64_t*)((char*)((arg0 + 0x50)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x50)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x50));
        x24 = (int64_t)((arg0 + 0x50));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x24) = *(__int128*)(x8);
        } else {
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x58));
            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_90a0a4;
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x60));
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x25 << 1)));
                x27 = (int64_t)((x24 + 0x1));
                if (x25 != 0) goto loc_909fcc;
                goto loc_909fdc;
            }
            auto call_33_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x58) = x25;
            *(int64_t*)((char*)(arg0) + 0x60) = call_33_1;
            *(int64_t*)((char*)(arg0) + 0x50) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x27 = (int64_t)(call_33_1);
            loc_909fcc:
            auto call_34_1 = memcpy@plt(x27, x26, x25);
            x0 = (int64_t)(call_34_1);
            loc_909fdc:
            *(uint8_t*)((char*)(x27) + x25) = 0;
        }
        *(int64_t*)((arg0 + 0x68)) = 0;
        *(int64_t*)((char*)((arg0 + 0x68)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x68)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x68));
        x25 = (int64_t)((arg0 + 0x68));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x25) = *(__int128*)(x8);
        } else {
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x70));
            if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_90a0ac;
            x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x78));
            if ((uint64_t)(x26) < (uint64_t)(23)) {
                *(uint8_t*)(x25) = ((int32_t)((x26 << 1)));
                x25 = (int64_t)((x25 + 0x1));
                if (x26 != 0) goto loc_90a054;
                goto loc_90a064;
            }
            auto call_42_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x70) = x26;
            *(int64_t*)((char*)(arg0) + 0x78) = call_42_1;
            *(int64_t*)((char*)(arg0) + 0x68) = (((x26 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_42_1);
            loc_90a054:
            auto call_43_1 = memcpy@plt(x25, x27, x26);
            x0 = (int64_t)(call_43_1);
            loc_90a064:
            *(uint8_t*)((char*)(x25) + x26) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x80) = *(int64_t*)((char*)(arg1) + 0x80);
        return x0;
        loc_90a08c:
        throw_length_error_0x5ac64c(arg0);
        loc_90a094:
        throw_length_error_0x5ac64c(x22);
        loc_90a09c:
        throw_length_error_0x5ac64c(x23);
        loc_90a0a4:
        throw_length_error_0x5ac64c(x24);
        loc_90a0ac:
        throw_length_error_0x5ac64c(x25);
        // 0x909d84..0x90a150: 243 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 65 basic blocks (4 unwind)
    }

    // helper @ 0x90a370 (2960 bytes, 740 instructions, role=helper_d8, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_90a370(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x11 = 0, x12 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_128 = 0, local_130 = 0, local_140 = 0, local_148 = 0, local_20 = 0, local_30 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0;
        local_30 = (int64_t)(arg4);
        auto call_0_1 = sub_147d698(arg0);
        RtWeakPtr_InitNull_0x14d90dc(&local_140);
        RtWeakPtr_CopyAssign_0x14d920c(&local_140, arg0);
        sub_147f82c(call_0_1, &local_140, /* sret_x8= */ &local_148);
        RtWeakPtr_Reset_0x14d9154(&local_140);
        x24 = (int64_t)(((int32_t)(arg1)));
        x25 = (int64_t)(((int32_t)(arg2)));
        x26 = (int64_t)(arg3);
        x23 = (int64_t)RtWeakPtr_Resolve(&local_148);
        x19 = (int64_t)(&local_b0);
        x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x88));
        x27 = (int64_t)(*(int64_t*)((char*)(x23) + 0x80));
        if (x27 != x21) {
            local_50 = (int64_t)((x19 + 49));
            local_48 = (int64_t)((((int32_t)(x24)) + 1));
            local_20 = (int64_t)(&vtable_ObjectTypeDirectory_PowerPropertySheet);
            int64_t prev_x19_5 = x19;
            x19 = 24;
            x22 = (int64_t)((prev_x19_5 + 25));
            x23 = (int64_t)((prev_x19_5 + 120));
            int64_t prev_x24_5 = x24;
            x24 = (int64_t)("Power");
            x28 = (int64_t)(((int32_t)(prev_x24_5)));
            do {
                sub_919ed4(&local_b0, x27);
                sub_603560(x23, (x27 + 120));
                x8 = (int64_t)(local_c8);
                x27 = (int64_t)((x27 + 120));
                if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_d0) == 5) {
                    auto call_107_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? x22 : local_d8), x24, 5);
                    if (((int32_t)(call_107_1)) == 0) goto loc_90a4a8;
                }
                sub_90a288(&local_b0);
                loc_90acb0:
                x27 = (int64_t)((x27 + 24));
            } while (x27 != x21);
        }
        x19 = 0;
        loc_90acc0: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_148);
        return ((int32_t)x19);
        loc_90a4a8: // loop header
        local_a0 = 0;
        local_90 = 0;
        x8 = (int64_t)(local_128);
        x9 = (int64_t)((local_128 + (x28 * x19)));
        if ((((int32_t)(*(uint8_t*)((x8 + (x28 * x19))))) & 1) == 0) {
            local_a0 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            *(__int128*)(&local_90) = *(__int128*)(x9);
            if ((((int32_t)x25) & 1) == 0) goto loc_90a588;
            loc_90a4d8: // loop header
            x19 = (int64_t)(((uint64_t)((((int64_t)((local_130 - local_128)) >> 3) * 0xaaaaaaaaaaaaaaab)) > (uint64_t)(local_48)));
            goto loc_90a58c;
        }
        int64_t prev_x8_9 = x8;
        x8 = (int64_t)((x8 + (x28 * x19)));
        int64_t prev_x24_9 = x24;
        x24 = (int64_t)(x28);
        x27 = (int64_t)(prev_x24_9);
        x28 = (int64_t)(*(int64_t*)((char*)((prev_x8_9 + (x28 * x19))) + 0x8));
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) < (uint64_t)(-16)) {
            x1 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x28) < (uint64_t)(23)) {
                local_90 = (int64_t)(((int32_t)((x28 << 1))));
                if (x28 != 0) goto loc_90a568;
                goto loc_90a574;
            }
            local_8 = (int64_t)(x1);
            auto call_13_1 = operator_new@plt(((x28 + 16) & 0xfffffffffffffff0));
            local_90 = (int64_t)((((x28 + 16) & 0xfffffffffffffff0) | 1));
            x1 = (int64_t)(local_8);
            x26 = (int64_t)(call_13_1);
            loc_90a568:
            memcpy@plt(x26, x1, x28);
            loc_90a574:
            *(uint8_t*)((char*)(x26) + x28) = 0;
            int64_t prev_x24_15 = x24;
            x24 = (int64_t)(x27);
            x28 = (int64_t)(prev_x24_15);
            if ((((int32_t)x25) & 1) != 0) goto loc_90a4d8;
            loc_90a588:
            x19 = 0;
            loc_90a58c:
            x8 = (int64_t)(local_e0);
            x9 = (int64_t)(((((local_e0) & 1) == 0) ? ((uint64_t)(local_e0) >> 1) : local_e8));
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_e8) != 11) {
                if (x9 != 12) goto loc_90a680;
                auto call_19_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? local_50 : local_f0), "DamageRadius", 12);
                if (((int32_t)(call_19_1)) != 0) goto loc_90a680;
                x24 = (int64_t)(((int32_t)x25));
                x28 = (int64_t)(*(int64_t*)(&g_data_0x2573fd8));
                if (x28 == 0) {
                    auto call_21_1 = operator_new@plt(64);
                    *(int64_t*)(&g_data_0x2573fd8) = call_21_1;
                    *(int64_t*)((char*)(call_21_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_21_1) + 0x20) = 0;
                    *(int64_t*)((call_21_1 + 0x10)) = 0;
                    *(int64_t*)(call_21_1) = &vtable_ObjectTypeDirectory_PowerPropertySheet;
                    *(int64_t*)((char*)(call_21_1) + 0x8) = (call_21_1 + 0x10);
                    *(int64_t*)((char*)(call_21_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_21_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_21_1) + 0x38) = 0;
                    *(int32_t*)((char*)(call_21_1) + 0x3c) = -1;
                    x28 = (int64_t)(call_21_1);
                }
                auto call_22_1 = sub_91a4b4((x28 + 8), &local_90);
                x25 = (int64_t)(call_22_1);
                if ((x28 + 16) == x25) goto loc_90a738;
                RtWeakPtr_InitNull_0x14d90dc(&local_88);
                RtWeakPtr_CopyAssign_0x14d920c(&local_88, (x25 + 56));
                goto loc_90a740;
            }
            auto call_24_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? local_50 : local_f0), "LinearBurst", 11);
            if (((int32_t)(call_24_1)) != 0) {
                loc_90a680:
                x19 = 0;
                if (((local_90) & 1) != 0) {
                    loc_90a68c: // loop header
                    operator_delete@plt(local_a0);
                }
                loc_90a694: // loop header
                sub_90a288(&local_b0);
                bool cond_27 = (((int32_t)((((int32_t)x19) & 3))) == 3);
                x8 = (int64_t)((((int32_t)x19) & 3));
                x19 = 24;
                if (cond_27) goto loc_90acb0;
                if (((int32_t)x8) == 0) goto loc_90acb0;
                goto loc_90acfc;
            }
            x24 = (int64_t)(((int32_t)x25));
            x28 = (int64_t)(*(int64_t*)(&g_data_0x2573fd8));
            if (x28 == 0) {
                auto call_31_1 = operator_new@plt(64);
                *(int64_t*)(&g_data_0x2573fd8) = call_31_1;
                *(int64_t*)((char*)(call_31_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x20) = 0;
                *(int64_t*)(call_31_1) = local_20;
                *(int64_t*)((call_31_1 + 0x10)) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x8) = (call_31_1 + 0x10);
                *(int64_t*)((char*)(call_31_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_31_1) + 0x38) = 0;
                *(int32_t*)((char*)(call_31_1) + 0x3c) = -1;
                x28 = (int64_t)(call_31_1);
            }
            auto call_32_1 = sub_91a4b4((x28 + 8), &local_90);
            x25 = (int64_t)(call_32_1);
            if ((x28 + 16) != x25) {
                RtWeakPtr_InitNull_0x14d90dc(&local_60);
                RtWeakPtr_CopyAssign_0x14d920c(&local_60, (x25 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_60);
            }
            x28 = (int64_t)RtWeakPtr_Resolve(&local_60);
            if (x28 != 0) {
                auto call_51_1 = PowerPropsLinearBurst_getRtClass_0x13bc5a4();
                auto vcall_51_2 = x28->vfunc_4(call_51_1);
                if (((vcall_51_2) & 1) != 0) {
                    RtWeakPtr_Reset_0x14d9154(&local_60);
                    *(int32_t*)(x26) = ((int32_t)(*(int32_t*)((char*)(x28) + 0x90)));
                    if ((((int32_t)x19) & 1) == 0) goto loc_90a900;
                    local_78 = 0;
                    local_80 = 0;
                    local_70 = 0;
                    x8 = (int64_t)(local_128);
                    x9 = (int64_t)((local_128 + (local_48 * 24)));
                    x11 = 24;
                    x12 = (int64_t)(local_48);
                    if ((((int32_t)(*(uint8_t*)((x8 + (x12 * x11))))) & 1) != 0) goto loc_90a93c;
                    local_80 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                    *(__int128*)(&local_70) = *(__int128*)(x9);
                    goto loc_90aaf8;
                }
            }
            loc_90a8dc:
            RtWeakPtr_Reset_0x14d9154();
            x19 = 3;
            loc_90a8e4: // loop header
            int64_t prev_x24_57 = x24;
            x24 = (int64_t)("Power");
            x25 = (int64_t)(((int32_t)prev_x24_57));
            if (((local_90) & 1) != 0) goto loc_90a68c;
            goto loc_90a694;
        }
        throw_length_error_0x5ac64c(&local_90);
        loc_90a738:
        RtWeakPtr_InitNull_0x14d90dc(&local_88);
        loc_90a740:
        x28 = (int64_t)RtWeakPtr_Resolve(&local_88);
        if (x28 != 0) {
            auto call_40_1 = PowerPropsDamageRadius_getRtClass_0x13bc0bc();
            auto vcall_40_2 = x28->vfunc_4(call_40_1);
            if (((vcall_40_2) & 1) != 0) {
                RtWeakPtr_Reset_0x14d9154(&local_88);
                *(int32_t*)(x26) = ((int32_t)(*(int32_t*)((char*)(x28) + 0x158)));
                if ((((int32_t)x19) & 1) == 0) goto loc_90a900;
                local_78 = 0;
                local_80 = 0;
                local_70 = 0;
                x8 = (int64_t)(local_128);
                x9 = (int64_t)((local_128 + (local_48 * 24)));
                x11 = 24;
                x12 = (int64_t)(local_48);
                if ((((int32_t)(*(uint8_t*)((x8 + (x12 * x11))))) & 1) != 0) goto loc_90a908;
                local_80 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                *(__int128*)(&local_70) = *(__int128*)(x9);
                goto loc_90a9a8;
            }
        }
        goto loc_90a8dc;
        loc_90a900:
        x19 = 1;
        goto loc_90a8e4;
        loc_90a908:
        int64_t prev_x8_60 = x8;
        x8 = (int64_t)((x8 + (x12 * x11)));
        x28 = (int64_t)(*(int64_t*)((char*)((prev_x8_60 + (x12 * x11))) + 0x8));
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) < (uint64_t)(-16)) {
            x25 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x28) < (uint64_t)(23)) {
                local_70 = (int64_t)(((int32_t)((x28 << 1))));
                if (x28 != 0) goto loc_90a990;
                goto loc_90a9a0;
            }
            auto call_68_1 = operator_new@plt(((x28 + 16) & 0xfffffffffffffff0));
            local_70 = (int64_t)((((x28 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_68_1);
            loc_90a990:
            memcpy@plt(x26, x25, x28);
            loc_90a9a0:
            *(uint8_t*)((char*)(x26) + x28) = 0;
            loc_90a9a8:
            x28 = (int64_t)(*(int64_t*)(&g_data_0x2573fd8));
            if (x28 == 0) {
                auto call_72_1 = operator_new@plt(64);
                *(int64_t*)(&g_data_0x2573fd8) = call_72_1;
                *(int64_t*)((char*)(call_72_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_72_1) + 0x20) = 0;
                *(int64_t*)((call_72_1 + 0x10)) = 0;
                *(int64_t*)(call_72_1) = &vtable_ObjectTypeDirectory_PowerPropertySheet;
                *(int64_t*)((char*)(call_72_1) + 0x8) = (call_72_1 + 0x10);
                *(int64_t*)((char*)(call_72_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_72_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_72_1) + 0x38) = 0;
                *(int32_t*)((char*)(call_72_1) + 0x3c) = -1;
                x28 = (int64_t)(call_72_1);
            }
            auto call_73_1 = sub_91a4b4((x28 + 8), &local_70);
            x25 = (int64_t)(call_73_1);
            if ((x28 + 16) != x25) {
                RtWeakPtr_InitNull_0x14d90dc(&local_68);
                RtWeakPtr_CopyAssign_0x14d920c(&local_68, (x25 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_68);
            }
            x28 = (int64_t)RtWeakPtr_Resolve(&local_68);
            if (x28 != 0) {
                auto call_81_1 = PowerPropsDamageRadius_getRtClass_0x13bc0bc();
                auto vcall_81_2 = x28->vfunc_4(call_81_1);
                if (((vcall_81_2) & 1) != 0) {
                    RtWeakPtr_Reset_0x14d9154(&local_68);
                    x8 = (int64_t)(*(int32_t*)((char*)(x28) + 0x158));
                    goto loc_90ac04;
                }
            }
            loc_90ac20:
            RtWeakPtr_Reset_0x14d9154();
            loc_90ac24:
            int64_t prev_x24_102 = x24;
            x24 = (int64_t)("Power");
            x25 = (int64_t)(((int32_t)prev_x24_102));
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            x19 = 1;
            if (((local_90) & 1) != 0) goto loc_90a68c;
            goto loc_90a694;
        }
        throw_length_error_0x5ac64c(&local_70);
        loc_90a93c:
        int64_t prev_x8_64 = x8;
        x8 = (int64_t)((x8 + (x12 * x11)));
        x28 = (int64_t)(*(int64_t*)((char*)((prev_x8_64 + (x12 * x11))) + 0x8));
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) < (uint64_t)(-16)) {
            x25 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x28) < (uint64_t)(23)) {
                local_70 = (int64_t)(((int32_t)((x28 << 1))));
                if (x28 != 0) goto loc_90aae0;
                goto loc_90aaf0;
            }
            auto call_84_1 = operator_new@plt(((x28 + 16) & 0xfffffffffffffff0));
            local_70 = (int64_t)((((x28 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_84_1);
            loc_90aae0:
            memcpy@plt(x26, x25, x28);
            loc_90aaf0:
            *(uint8_t*)((char*)(x26) + x28) = 0;
            loc_90aaf8:
            x28 = (int64_t)(*(int64_t*)(&g_data_0x2573fd8));
            if (x28 == 0) {
                auto call_88_1 = operator_new@plt(64);
                *(int64_t*)(&g_data_0x2573fd8) = call_88_1;
                *(int64_t*)((char*)(call_88_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_88_1) + 0x20) = 0;
                *(int64_t*)((call_88_1 + 0x10)) = 0;
                *(int64_t*)(call_88_1) = &vtable_ObjectTypeDirectory_PowerPropertySheet;
                *(int64_t*)((char*)(call_88_1) + 0x8) = (call_88_1 + 0x10);
                *(int64_t*)((char*)(call_88_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_88_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_88_1) + 0x38) = 0;
                *(int32_t*)((char*)(call_88_1) + 0x3c) = -1;
                x28 = (int64_t)(call_88_1);
            }
            auto call_89_1 = sub_91a4b4((x28 + 8), &local_70);
            x25 = (int64_t)(call_89_1);
            if ((x28 + 16) != x25) {
                RtWeakPtr_InitNull_0x14d90dc(&local_58);
                RtWeakPtr_CopyAssign_0x14d920c(&local_58, (x25 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_58);
            }
            x28 = (int64_t)RtWeakPtr_Resolve(&local_58);
            if (x28 != 0) {
                auto call_97_1 = PowerPropsLinearBurst_getRtClass_0x13bc5a4();
                auto vcall_97_2 = x28->vfunc_4(call_97_1);
                if (((vcall_97_2) & 1) != 0) {
                    RtWeakPtr_Reset_0x14d9154(&local_58);
                    x8 = (int64_t)(*(int32_t*)((char*)(x28) + 0x90));
                    loc_90ac04:
                    *(int32_t*)(local_30) = ((int32_t)x8);
                    *(uint8_t*)(local_10) = 1;
                    goto loc_90ac24;
                }
            }
            goto loc_90ac20;
        }
        throw_length_error_0x5ac64c(&local_70);
        loc_90acfc:
        x19 = 1;
        goto loc_90acc0;
        // 0x90a370..0x90af00: 740 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 33 stack-frame save/restore/adjust; 175 basic blocks (19 unwind)
    }

    // helper @ 0x90af00 (2052 bytes, 513 instructions, role=helper_d7, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_90af00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0;
        int64_t local_100 = 0, local_108 = 0, local_118 = 0, local_120 = 0, local_128 = 0, local_130 = 0, local_138 = 0, local_148 = 0, local_150 = 0, local_160 = 0, local_168 = 0, local_178 = 0, local_28 = 0, local_30 = 0, local_3c = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0, local_m10 = 0, local_m14 = 0, local_mc = 0;
        local_28 = (int64_t)(arg3);
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ &local_50);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_50);
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(call_0_1);
        x24 = (int64_t)(((int32_t)(arg4)));
        x25 = (int64_t)(__tp_idr_el0());
        x26 = (int64_t)(((int32_t)(arg2)));
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
                x23 = (int64_t)(call_2_1);
                goto loc_90af90;
            }
        }
        x23 = 0;
        loc_90af90:
        RtWeakPtr_Reset_0x14d9154(&local_50);
        auto call_4_2 = sub_909100((x23 + 8));
        local_mc = 0;
        local_m14 = 0;
        local_44 = (int64_t)(((int32_t)((((int32_t)(call_4_2)) | ((int32_t)x24)))));
        x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x20 = (int64_t)(&local_50);
        x23 = (int64_t)(*(int64_t*)(arg1));
        if (x23 != x19) {
            local_3c = 0;
            local_40 = 0;
            local_30 = (int64_t)((((int32_t)(x26)) + 1));
            x20 = (int64_t)((x20 | 1));
            int64_t prev_x26_5 = x26;
            x26 = (int64_t)(((char*)(&local_100) + 33));
            x28 = (int64_t)(((int32_t)(prev_x26_5)));
            s8 = (float)(0.0f);
            s9 = (float)(0.0f);
            do {
                sub_909d84(&local_100, x23);
                auto call_6_2 = sub_147d698();
                if (call_6_2 != 0) {
                    auto call_7_1 = sub_147d698();
                    RtWeakPtr_InitNull_0x14d90dc(&local_f0);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_f0, x21);
                    sub_147f82c(call_7_1, &local_f0, /* sret_x8= */ &local_f8);
                    auto call_7_5 = sub_5d8abc(&local_f8);
                    RtWeakPtr_Reset_0x14d9154(&local_f8);
                    RtWeakPtr_Reset_0x14d9154(&local_f0);
                    if ((((int32_t)(((int32_t)(call_7_5)))) & 1) != 0) {
                        auto call_8_1 = sub_147d698();
                        RtWeakPtr_InitNull_0x14d90dc(&local_e0);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_e0, x21);
                        sub_147f82c(call_8_1, &local_e0, /* sret_x8= */ &local_e8);
                        auto call_8_5 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_5, &local_e8, /* sret_x8= */ &local_50);
                        auto call_8_7 = RtWeakPtr_IsNull_0x14d926c(&local_50);
                        x24 = (int64_t)(call_8_5);
                        if (((call_8_7) & 1) != 0) goto loc_90b120;
                        auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
                        auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_9_1)));
                        x0 = (int64_t)(call_9_2);
                        if (x0 == 0) goto loc_90b120;
                        auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
                        x25 = (int64_t)(call_10_1);
                        goto loc_90b124;
                    }
                }
                x22 = 1;
                if (((local_168) & 1) != 0) {
                    loc_90b0d0: // loop header
                    operator_delete@plt(local_178);
                    if (((local_150) & 1) == 0) goto loc_90b320;
                    loc_90b0e0: // loop header
                    operator_delete@plt(local_160);
                    if (((local_138) & 1) == 0) goto loc_90b328;
                    loc_90b0f0: // loop header
                    operator_delete@plt(local_148);
                    if (((local_120) & 1) == 0) goto loc_90b330;
                    loc_90b100: // loop header
                    operator_delete@plt(local_130);
                    if (((local_108) & 1) == 0) goto loc_90b338;
                    loc_90b110: // loop header
                    operator_delete@plt(local_118);
                    if (((int32_t)x22) == 0) goto loc_90b33c;
                    goto loc_90b4ec;
                }
                loc_90b318:
                if (((local_150) & 1) != 0) goto loc_90b0e0;
                loc_90b320:
                if (((local_138) & 1) != 0) goto loc_90b0f0;
                loc_90b328:
                if (((local_120) & 1) != 0) goto loc_90b100;
                loc_90b330:
                if (((local_108) & 1) != 0) goto loc_90b110;
                loc_90b338:
                if (((int32_t)x22) != 0) goto loc_90b4ec;
                loc_90b33c:
                x23 = (int64_t)((x23 + 136));
            } while (x23 != x19);
            local_mc = (int64_t)(((int32_t)(local_3c)));
            if (((local_40) & 1) != 0) goto loc_90b544;
            x23 = (int64_t)(*(int64_t*)(x22));
        }
        if (((int32_t)(*(int32_t*)(x23))) != 0) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x23) + 0x8));
            if (((x8) & 1) != 0) goto loc_90b4dc;
            loc_90b374: // loop header
            if (((uint64_t)(x8) >> 1) == 0) goto loc_90b4e4;
            loc_90b37c: // loop header
            auto call_67_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_67_1, x21, /* sret_x8= */ &local_50);
            auto call_67_3 = RtWeakPtr_IsNull_0x14d926c(&local_50);
            x23 = (int64_t)(call_67_1);
            if (((call_67_3) & 1) != 0) goto loc_90b410;
            auto call_68_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
            auto call_68_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_68_1)));
            x0 = (int64_t)(call_68_2);
            if (x0 == 0) goto loc_90b410;
            auto call_69_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
            x23 = (int64_t)(call_69_1);
            goto loc_90b414;
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, x21);
        auto call_70_3 = sub_90a370(&local_48, ((int32_t)x26), (((int32_t)(local_44)) & 1), &local_m10, &local_m14, &local_mc);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        if ((((int32_t)(((int32_t)(call_70_3)))) & 1) != 0) {
            s8 = (float)(*(float*)(&local_m10));
        } else {
            x8 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)(x22)) + 0x8));
            x23 = (int64_t)(*(int64_t*)(x22));
            if (((x8) & 1) == 0) goto loc_90b374;
            loc_90b4dc:
            if (*(int64_t*)((char*)(x23) + 0x10) != 0) goto loc_90b37c;
            loc_90b4e4:
            x0 = 0;
            goto loc_90b56c;
        }
        loc_90b544:
        *(double*)(local_28) = ((double)(s8));
        s0 = (float)(((((int32_t)(local_mc)) == 0) ? s8 : *(float*)(&local_m14))); // 0x90b560
        *(double*)((char*)(local_28) + 0x8) = ((double)(s0));
        x0 = 1;
        loc_90b56c:
        return x0;
        loc_90b120:
        x25 = 0;
        loc_90b124:
        RtWeakPtr_Reset_0x14d9154(&local_50);
        RtWeakPtr_Reset_0x14d9154(&local_e8);
        RtWeakPtr_Reset_0x14d9154(&local_e0);
        bool cond_19 = (*(int64_t*)((char*)(x25) + 0x68) != *(int64_t*)((char*)(x25) + 0x70));
        x24 = (int64_t)(*(int64_t*)((char*)(x25) + 0x68));
        x25 = (int64_t)(*(int64_t*)((char*)(x25) + 0x70));
        if (!cond_19) {
            x22 = 0;
            if (((local_168) & 1) == 0) goto loc_90b318;
            goto loc_90b0d0;
        }
        loc_90b220: // loop header
        sub_90a150(&local_50, x24);
        x2 = (int64_t)(((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58));
        x8 = (int64_t)(local_50);
        x9 = (int64_t)(((uint64_t)(local_50) >> 1));
        x10 = (int64_t)(local_120);
        if (x2 == ((((x10) & 1) == 0) ? ((uint64_t)(x10) >> 1) : local_128)) {
            x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x26 : local_130));
            if ((((int32_t)x8) & 1) == 0) {
                if (x2 == 0) goto loc_90b19c;
                x8 = (int64_t)((-x9));
                x9 = (int64_t)(x20);
                do {
                    if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_90b2b4;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x8 != 0);
                goto loc_90b19c;
            }
            if (x2 == 0) goto loc_90b19c;
            auto call_44_1 = memcmp@plt();
            if (((int32_t)(call_44_1)) == 0) goto loc_90b19c;
        }
        loc_90b2b4:
        x0 = (int64_t)(local_c8);
        x27 = 1;
        if (x0 != 0) {
            loc_90b2c0:
            local_d0 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_90b2c8:
        if (((local_b0) & 1) != 0) goto loc_90b158;
        if (((local_98) & 1) != 0) goto loc_90b168;
        loc_90b2d8:
        if (((local_80) & 1) != 0) goto loc_90b178;
        loc_90b2e0:
        if (((local_68) & 1) != 0) goto loc_90b188;
        loc_90b2e8:
        if (((local_50) & 1) != 0) {
            loc_90b2f0:
            operator_delete@plt(local_60);
        }
        loc_90b2f8:
        x22 = 0;
        x24 = (int64_t)((x24 + 144));
        if (x24 != x25) {
            if (((int32_t)((((int32_t)x27) ^ 1))) == 0) goto loc_90b220;
        }
        if (((local_168) & 1) != 0) goto loc_90b0d0;
        goto loc_90b318;
        loc_90b158: // loop header
        operator_delete@plt(local_c0);
        if (((local_98) & 1) != 0) {
            loc_90b168: // loop header
            operator_delete@plt(local_a8);
            if (((local_80) & 1) == 0) goto loc_90b2e0;
            loc_90b178: // loop header
            operator_delete@plt(local_90);
            if (((local_68) & 1) == 0) goto loc_90b2e8;
            loc_90b188: // loop header
            operator_delete@plt(local_78);
            if (((local_50) & 1) != 0) goto loc_90b2f0;
            goto loc_90b2f8;
        }
        goto loc_90b2d8;
        loc_90b19c: // loop header
        *(float*)(&local_m10) = (*(float*)((char*)(local_c8) + (x28 << 2)) + s8);
        x0 = (int64_t)(local_c8);
        s0 = (float)(*(float*)((char*)(local_c8) + (x28 << 2)));
        s8 = (float)((*(float*)((char*)(local_c8) + (x28 << 2)) + s8));
        if (((local_44) & 1) != 0) {
            x8 = (int64_t)(local_30);
            if ((uint64_t)(((int64_t)((local_d0 - x0)) >> 2)) <= (uint64_t)(x8)) goto loc_90b208;
            nzcv = arm64_fcmp_nzcv(s0, *(float*)((char*)(x0) + (x8 << 2))); // 0x90b1d4
            s1 = (float)(*(float*)((char*)(x0) + (x8 << 2)));
            if (s0 == s1) goto loc_90b208;
            local_3c = 1;
            *(float*)(&local_m14) = (s1 + s9);
            x27 = 0;
            s9 = (float)((s1 + s9));
            goto loc_90b20c;
        }
        local_40 = 1;
        x27 = 0;
        if (x0 == 0) {
            goto loc_90b2c8;
        }
        goto loc_90b2c0;
        loc_90b208:
        x27 = 0;
        loc_90b20c:
        local_40 = 1;
        x0 = (int64_t)(local_c8);
        if (x0 == 0) {
            goto loc_90b2c8;
        }
        goto loc_90b2c0;
        loc_90b410:
        x23 = 0;
        loc_90b414:
        RtWeakPtr_Reset_0x14d9154(&local_50);
        auto call_73_2 = sub_c6cd8c(x23, -1, -1, 0);
        auto call_73_3 = sub_d20154(call_73_2, (*(int64_t*)(x22) + 8));
        x0 = (int64_t)(call_73_3);
        x22 = (int64_t)(call_73_3);
        if (x0 != 0) {
            auto call_74_1 = sub_1426f34(*(int32_t*)((char*)(x22) + 0x18), ((float)((int32_t)x26)), 0.0f, *(float*)((char*)(x22) + 0x1c), *(float*)((char*)(x22) + 0x20));
            *(float*)(&local_m10) = call_74_1;
            d8 = (double)(call_74_1);
            if (((local_44) & 1) != 0) {
                x23 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
                if (x23 == 0) {
                    operator_new@plt(144);
                    sub_147de88();
                    x23 = (int64_t)(*(int64_t*)((char*)(x19) + 0x778));
                }
                x24 = (int64_t)RtWeakPtr_Resolve(x21);
                auto call_85_2 = sub_14808d4(x23, (x21 + 8));
                if (((int32_t)(call_85_2)) >= ((int32_t)x26)) {
                    auto call_86_1 = sub_1426f34(*(int32_t*)((char*)(x22) + 0x18), ((float)((int32_t)(((int32_t)((((int32_t)x26) + 1)))))), 0.0f, *(float*)((char*)(x22) + 0x1c), *(float*)((char*)(x22) + 0x20));
                    *(float*)(&local_m14) = call_86_1;
                    local_mc = 1;
                }
            }
            goto loc_90b544;
        }
        goto loc_90b56c;
        loc_90b4ec:
        local_mc = (int64_t)(((int32_t)(local_3c)));
        x0 = 0;
        goto loc_90b56c;
        // 0x90af00..0x90b704: 513 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 124 basic blocks (11 unwind)
    }

    // helper @ 0x90c5a4 (568 bytes, 142 instructions, role=helper_d7, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_90c5a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_38 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x130) == 0) {
            auto call_1_1 = sub_147d6e4();
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) != 0) {
                operator_new@plt(240);
                local_20 = 0;
                local_0 = 0;
                local_10 = 0;
                auto call_2_2 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_2);
                *(uint8_t*)((char*)(call_2_2) + 0x20) = 69;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
                *(__int128*)(call_2_2) = *(__int128*)("POPANIM_UI_LEVELING_UPGRADE_BADGE");
                *(__int128*)((char*)(call_2_2) + 0x10) = *(__int128*)((char*)("POPANIM_UI_LEVELING_UPGRADE_BADGE") + 0x10);
                *(uint8_t*)((char*)(call_2_2) + 0x21) = 0;
                sub_105cef0(sp, /* sret_x8= */ &local_18);
                x21 = (int64_t)(call_2_4);
                x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
                auto call_6_2 = PopAnimRig_getRtClass_0x9d8dac();
                auto call_6_3 = sub_9da144(x21, call_6_2);
                sub_a288b0(x20, &local_20, call_6_3);
                *(int64_t*)((char*)(arg0) + 0x130) = x20;
                RtWeakPtr_Reset_0x14d9154(&local_18);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                auto call_8_1 = sub_a28e6c(*(int64_t*)((char*)(arg0) + 0x130), 0);
                x20 = (int64_t)(call_8_1);
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
                if (x21 != 0) {
                    auto call_9_1 = PlantType_getRtClass_0xc6bb70();
                    x21->vfunc_4(call_9_1);
                } else {
                }
                auto call_11_1 = sub_d8a08c();
                local_38 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
                sub_9dbedc(x20, call_11_1, 0, &local_38);
                auto vcall_11_3 = arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0x130));
                x0 = (int64_t)(vcall_11_3);
            }
        }
        return x0;
        // 0x90c5a4..0x90c7dc: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (4 unwind)
    }

    // helper @ 0x90cf24 (492 bytes, 123 instructions, role=helper_d6, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_90cf24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0, local_c = 0;
        local_8 = (int64_t)(((int32_t)(arg5)));
        local_c = (int64_t)(((int32_t)(arg4)));
        auto call_0_1 = sub_147d698(arg0);
        auto call_0_2 = sub_147f8f4(call_0_1, (*(int64_t*)((char*)(arg0) + 0xc0) + 8));
        auto call_0_3 = sub_1480cb0(call_0_1, (*(int64_t*)((char*)(arg0) + 0xc0) + 8));
        x21 = (int64_t)(((int32_t)(call_0_3)));
        x23 = (int64_t)(((int32_t)(arg3)));
        x24 = (int64_t)(((int32_t)(arg2)));
        x25 = (int64_t)(((int32_t)(arg1)));
        x26 = (int64_t)(((int32_t)(call_0_2)));
        x27 = (int64_t)(call_0_1);
        x28 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xc0) + 8));
        if (((x21) & 1) != 0) {
            auto call_1_1 = sub_147ef5c(x27, x28);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) != 0) {
                x8 = 1;
                if ((((int32_t)x26) & 1) != 0) goto loc_90cfd0;
                goto loc_90d0b8;
            }
        }
        auto call_4_1 = sub_147ef24(x27, x28);
        x0 = (int64_t)(call_4_1);
        if (((x0) & 1) != 0) {
            x8 = (int64_t)((((int32_t)((~((int32_t)x21)))) & 1));
            if ((((int32_t)x26) & 1) == 0) goto loc_90d0b8;
            loc_90cfd0: // loop header
            *(uint8_t*)((char*)(arg0) + 0xcb) = ((int32_t)((((int32_t)x25) & 1)));
            *(uint8_t*)((char*)(arg0) + 0xcc) = ((int32_t)((((int32_t)((((int32_t)x8) == 0))) & ((int32_t)x24))));
            x9 = (int64_t)((((int32_t)x25) & 1));
            if ((((int32_t)((((int32_t)x8) == 0))) & ((int32_t)x24)) != 0) {
                sub_90d110(arg0, ((int32_t)x23), arg6);
                local_10 = 0;
                local_18 = 0;
                local_20 = 0;
                auto call_7_2 = sub_5b4be4(local_c, arg6, &local_10);
                *(int64_t*)((char*)(arg0) + 0x1a8) = call_7_2;
                x8 = (int64_t)(call_7_2);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1a8));
                }
                arg0->vfunc_11(x8);
                local_10 = 0;
                local_18 = 0;
                local_20 = 0;
                auto call_9_2 = sub_5b4be4(local_8, arg6, &local_10);
                *(int64_t*)((char*)(arg0) + 0x1b0) = call_9_2;
                x8 = (int64_t)(call_9_2);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
                }
                auto vcall_11_1 = arg0->vfunc_11(x8);
                x0 = (int64_t)(vcall_11_1);
                x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0xcb));
            }
            if (((int32_t)x9) == 0) goto loc_90d0bc;
            sub_90d388(arg0);
            sub_90c5a4(arg0);
            auto call_13_3 = sub_90d528(arg0);
            x0 = (int64_t)(call_13_3);
            goto loc_90d0bc;
        }
        x8 = 0;
        if ((((int32_t)x26) & 1) != 0) goto loc_90cfd0;
        loc_90d0b8:
        *(uint16_t*)((char*)(arg0) + 0xcb) = 0;
        loc_90d0bc:
        return x0;
        // 0x90cf24..0x90d110: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x90d110 (224 bytes, 56 instructions, role=helper_d7, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_90d110(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, g_data_0x1c48058, 0);
        auto call_0_2 = sub_5b4be4(((int32_t)(((int32_t)(arg1)))), arg2, sp);
        *(int64_t*)((char*)(arg0) + 0x1a0) = call_0_2;
        x8 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1a0));
        }
        arg0->vfunc_11(x8);
        auto vcall_2_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x1a0)))->vfunc_44(1);
        x0 = (int64_t)(vcall_2_2);
        return x0;
        // 0x90d110..0x90d1f0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x90d388 (416 bytes, 104 instructions, role=helper_d7, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_90d388(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = operator_new@plt(216);
        sub_a2b5b0();
        *(int64_t*)((char*)(arg0) + 0x1b8) = call_0_1;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x18) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x21 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5badac((x21 + 8), (*(int64_t*)((char*)(arg0) + 0xc0) + 8));
        x22 = (int64_t)(call_2_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        sub_a2b6b8(x20, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_5_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 2);
        auto call_5_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 154);
        auto call_5_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 229);
        auto call_5_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 19);
        auto vcall_5_7 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x1b8)))->vfunc_52(((int32_t)(((int32_t)(call_5_3)))), ((int32_t)(((int32_t)(call_5_4)))), ((int32_t)(((int32_t)(call_5_5)))), ((int32_t)(call_5_6)));
        x0 = (int64_t)(vcall_5_7);
        return x0;
        // 0x90d388..0x90d528: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x90d528 (428 bytes, 107 instructions, role=helper_d7, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_90d528(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x23 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(208);
        auto call_0_2 = sub_78dc64(*(int64_t*)(0x2575ac8));
        local_68 = 0;
        local_60 = 0;
        local_50 = 0;
        sub_5b5b84(&local_50, g_data_0x1c48058, 0);
        sub_153bc90(&local_40, 1);
        auto call_0_5 = sub_16b8dec(call_0_2, &local_68, &local_50, 1, 1, &local_40);
        sub_1650ea0(call_0_1, call_0_5);
        *(int64_t*)((char*)(arg0) + 0x1c0) = call_0_1;
        x23 = 0x2575ac8;
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_2_1 = operator_new@plt(208);
        auto call_2_2 = sub_78dc64(*(int64_t*)(x23));
        local_30 = 0;
        local_28 = 0;
        local_18 = 0;
        sub_5b5b84(&local_18, g_data_0x1c48058, 0);
        sub_153bc90(&local_8, 1);
        auto call_2_5 = sub_16b8dec(call_2_2, &local_30, &local_18, 1, 1, &local_8);
        auto call_2_6 = sub_1650ea0(call_2_1, call_2_5);
        *(int64_t*)((char*)(arg0) + 0x1c8) = call_2_1;
        x0 = (int64_t)(call_2_6);
        if (((local_18) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x90d528..0x90d6d4: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x90fc74 (188 bytes, 47 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_90fc74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x1e0) == 0) {
            auto call_1_1 = operator_new@plt(232);
            sub_637758(&local_10, g_data_0x25739f8, 1);
            sub_c2eed4(call_1_1, &local_10, sp);
            *(int64_t*)((char*)(arg0) + 0x1e0) = call_1_1;
            *(uint8_t*)((char*)(call_1_1) + 0x71) = 0;
            auto vcall_1_4 = arg0->vfunc_11(call_1_1);
            x0 = (int64_t)(vcall_1_4);
        }
        return x0;
        // 0x90fc74..0x90fd30: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x911454 (1380 bytes, 345 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_911454(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_8 = 0;
        sub_14cbe14(arg0);
        *(uint8_t*)((char*)(arg0) + 0xb6) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)(arg0) = &vtable_PVZ2UIAlmanacObjectDisplayer;
        *(int64_t*)((arg0 + 0xb8)) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        auto call_0_2 = operator_new@plt(0x1f0);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(call_0_2);
        x23 = (int64_t)(call_0_3);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_90ba24(x22, x23, 1);
        *(int64_t*)((char*)(arg0) + 0xd8) = x22;
        arg0->vfunc_11(x22);
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        if (x22 != 0) {
            auto call_9_1 = PlantType_getRtClass_0xc6bb70();
            auto vcall_9_2 = x22->vfunc_4(call_9_1);
            if (((vcall_9_2) & 1) != 0) {
                auto call_10_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_10_1, arg1, /* sret_x8= */ &local_8);
                auto call_10_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
                x22 = (int64_t)(call_10_1);
                if (((call_10_3) & 1) != 0) goto loc_9116d0;
                auto call_11_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
                auto call_11_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_11_1)));
                x0 = (int64_t)(call_11_2);
                if (x0 == 0) goto loc_9116d0;
                auto call_12_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x22 = (int64_t)(call_12_1);
                goto loc_9116d4;
            }
        }
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        if (x22 != 0) {
            auto call_18_1 = ZombieType_getRtClass_0x1067c54();
            auto vcall_18_2 = x22->vfunc_4(call_18_1);
            if (((vcall_18_2) & 1) != 0) {
                auto call_19_1 = sub_5e7aa4(g_data_0x2573ac0);
                *(int64_t*)((char*)(arg0) + 0xe0) = call_19_1;
                x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                sub_1069f44(x21, /* sret_x8= */ &local_8);
                if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
                    *(int32_t*)((char*)(arg0) + 0x4) = 0;
                    *(uint8_t*)(arg0) = 0;
                } else {
                    *(int32_t*)(*(int64_t*)((char*)(arg0) + 0xc8)) = 0;
                    *(int64_t*)((char*)(arg0) + 0xc0) = 0;
                }
                sub_5b5f6c(arg0, 0);
                *(int64_t*)((char*)(arg0) + 0x10) = local_18;
                *(__int128*)(arg0) = *(__int128*)(&local_8);
            }
        }
        loc_9118cc:
        auto call_46_1 = sub_9119b8(arg0);
        x0 = (int64_t)(call_46_1);
        return x0;
        loc_9116d0:
        x22 = 0;
        loc_9116d4:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_23_2 = sub_5e7aa4(g_data_0x2573a70);
        *(int64_t*)((char*)(arg0) + 0xe0) = call_23_2;
        sub_c6f2f8(x22, /* sret_x8= */ &local_8);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            *(int32_t*)((char*)(arg0) + 0x4) = 0;
            *(uint8_t*)(arg0) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0xc8)) = 0;
            *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        }
        sub_5b5f6c(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = local_18;
        *(__int128*)(arg0) = *(__int128*)(&local_8);
        x23 = (int64_t)(call_26_2);
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_30_2 = sub_14a0cc4((x23 + 8));
        *(uint8_t*)((char*)(x22) + 0xd0) = ((int32_t)((((int32_t)(call_30_2)) & 1)));
        if (((call_30_2) & 1) != 0) {
            sub_90fc74(x22);
        }
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        *(int32_t*)((char*)(x23) + 0xdc) = ((int32_t)(*(int32_t*)((char*)(x22) + 0xcc)));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        *(int32_t*)((char*)(x23) + 0xe0) = ((int32_t)(*(int32_t*)((char*)(x21) + 0xd0)));
        goto loc_9118cc;
        // 0x911454..0x9119b8: 345 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 75 basic blocks (17 unwind)
    }

    // helper @ 0x9119b8 (284 bytes, 71 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_9119b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0;
        auto call_0_1 = operator_new@plt(208);
        auto call_0_2 = sub_78dc64(*(int64_t*)(0x2575978));
        local_28 = 0;
        local_10 = 0;
        local_20 = 0;
        x8 = (int64_t)((arg0 + 0xb8));
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(call_0_2);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(x8);
        } else {
            sub_5b5b84(&local_10, *(int64_t*)((char*)(arg0) + 0xc8), *(int64_t*)((char*)(arg0) + 0xc0));
        }
        sub_153bc90(sp, 1);
        auto call_3_2 = sub_16b8dec(x21, &local_28, &local_10, 1, 1, sp);
        auto call_3_3 = sub_1650ea0(x19, call_3_2);
        *(int64_t*)((char*)(arg0) + 0xd0) = x19;
        x0 = (int64_t)(call_3_3);
        if (((local_10) & 1) != 0) {
            auto call_4_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0x9119b8..0x911ad4: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x911ad4 (116 bytes, 29 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_911ad4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_147d6e4(arg0);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(((int32_t)(arg1)));
        if (((x0) & 1) != 0) {
            return sub_90cf24(*(int64_t*)((char*)(arg0) + 0xd8), 1, 1, ((int32_t)x22), ((int32_t)x21), ((int32_t)x20));
        }
        return x0;
        // 0x911ad4..0x911b48: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x911b48 (52 bytes, 13 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_911b48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_5d8abc(arg1);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xd8)) + 0xd4) = 2;
        }
        return x0;
        // 0x911b48..0x911b7c: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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
                auto call_3_1 = PlantType_getRtClass_0xc6bb70();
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

    // helper @ 0x911ffc (828 bytes, 207 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_911ffc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)(arg0) = &vtable_PVZ2UIAlmanacUpgradeDisplayer;
        *(int64_t*)((arg0 + 0xc0)) = 0;
        *(int64_t*)((arg0 + 0xd8)) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        x21 = (int64_t)((arg0 + 0xc0));
        x22 = (int64_t)(call_0_2);
        x24 = (int64_t)(arg1);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        operator_new@plt(0x1f0);
        x25 = (int64_t)(call_4_3);
        x23 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_90ba24(x23, x24, 1);
        *(int64_t*)((char*)(arg0) + 0xb8) = x23;
        arg0->vfunc_11(x23);
        auto call_8_4 = sub_ce46e4((x22 + 104));
        x23 = (int64_t)((x22 + 104));
        if (((call_8_4) & 1) == 0) {
            *(uint16_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + 0xcd) = 257;
            auto call_9_1 = sub_1457c5c(*(int32_t*)(x23));
            if (((call_9_1) & 1) != 0) {
                *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + 0xd4) = 3;
            }
        }
        sub_14cfa34((x22 + 32), /* sret_x8= */ &local_8);
        sub_14a2e4c(&local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            *(int32_t*)((char*)(arg0) + 0x4) = 0;
            *(uint8_t*)(arg0) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0xd0)) = 0;
            *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        }
        sub_5b5f6c(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = local_30;
        *(__int128*)(arg0) = *(__int128*)(&local_20);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_14cfa34((x22 + 56), /* sret_x8= */ &local_8);
        sub_14a2e4c(&local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            *(int32_t*)((char*)(arg0) + 0x4) = 0;
            *(uint8_t*)(arg0) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0xe8)) = 0;
            *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        }
        auto call_19_1 = sub_5b5f6c(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = local_30;
        *(__int128*)(arg0) = *(__int128*)(&local_20);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        x0 = (int64_t)(call_19_1);
        if (((local_8) & 1) != 0) {
            auto call_20_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_20_1);
        }
        *(uint8_t*)((char*)(arg0) + 0x100) = 1;
        return x0;
        // 0x911ffc..0x912338: 207 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 45 basic blocks (7 unwind)
    }

    // helper @ 0x912548 (52 bytes, 13 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_912548(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_5d8abc(arg1);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + 0xd4) = 2;
        }
        return x0;
        // 0x912548..0x91257c: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9125a0 (12 bytes, 3 instructions, role=helper_d6, classCallers=4)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_9125a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint16_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + 0xcd) = 0;
        return;
        // 0x9125a0..0x9125ac: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x912ae4 (4240 bytes, 1060 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_912ae4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_108 = 0, local_110 = 0, local_120 = 0, local_128 = 0, local_138 = 0, local_14 = 0, local_140 = 0, local_150 = 0, local_160 = 0, local_168 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_f0 = 0, local_f8 = 0, local_m10 = 0, local_m20 = 0, local_m28 = 0, local_m38 = 0, local_m48 = 0, local_m50 = 0, local_m58 = 0, local_m60 = 0, local_m68 = 0, local_m78 = 0, local_m80 = 0, local_m90 = 0, local_m98 = 0, local_ma0 = 0, local_ma8 = 0, local_mb0 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_PVZ2UIAlmanacStatBlock;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0xb8));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 0xb8), arg1);
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(int32_t*)((char*)(arg0) + 0xc0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int32_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0x100) = 0;
        *(int64_t*)((char*)(arg0) + 0x108) = 0;
        *(uint8_t*)((char*)(arg0) + 0x130) = ((int32_t)((((int32_t)(((int32_t)(arg4)))) & 1)));
        *(int64_t*)((char*)(arg0) + 0xc8) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        auto call_0_4 = sub_147d698();
        RtWeakPtr_InitNull_0x14d90dc(&local_m10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_m10, arg1);
        sub_148172c(call_0_4, &local_m10, /* sret_x8= */ &local_m28);
        x22 = (int64_t)(call_0_8);
        x25 = (int64_t)(((int32_t)(arg2)));
        x27 = (int64_t)(__tp_idr_el0());
        x28 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)RtWeakPtr_Resolve(&local_m28);
        RtWeakPtr_Reset_0x14d9154(&local_m28);
        RtWeakPtr_Reset_0x14d9154(&local_m10);
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_8_2 = sub_909100((x22 + 8));
        x24 = (int64_t)(((int32_t)(call_8_2)));
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_12_2 = sub_c6df9c(x22);
        x26 = (int64_t)(((int32_t)(call_12_2)));
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_16_2 = sub_c6dd5c(x22);
        x0 = (int64_t)(call_16_2);
        if ((((int32_t)((((int32_t)x24) | ((int32_t)x25)))) & 1) != 0) {
            local_2c = (int64_t)(((int32_t)((((int32_t)x0) | ((int32_t)((((int32_t)x26) ^ 1)))))));
            if (x23 != 0) goto loc_912d60;
            goto loc_913740;
        }
        local_2c = 0;
        if (x23 != 0) {
            loc_912d60:
            local_28 = (int64_t)(((int32_t)x28));
            local_m20 = 0;
            local_m28 = (int64_t)(((char*)(&local_m28) + 8));
            x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
            x28 = (int64_t)(*(int64_t*)((char*)(x23) + 0x28));
            if (x24 != x28) {
                x20 = (int64_t)(((char*)(&local_mb0) + 81));
                x26 = (int64_t)(((char*)(&local_mb0) + 56));
                x27 = (int64_t)("[MISSING INFO]");
                do {
                    sub_909d84(&local_mb0, x24);
                    x8 = (int64_t)(local_m60);
                    if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_m58) == 14) {
                        auto call_23_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? x20 : local_m50), x27, 14);
                        if (((int32_t)(call_23_1)) == 0) goto loc_912e64;
                    }
                    auto call_24_1 = sub_913b74(&local_m28, x26);
                    x0 = (int64_t)(*(int64_t*)((char*)(call_24_1) + 0x8));
                    x22 = (int64_t)(call_24_1);
                    if (x0 != *(int64_t*)((char*)(x22) + 0x10)) {
                        sub_909d84(x0, &local_mb0);
                        *(int64_t*)((char*)(x22) + 0x8) = (*(int64_t*)((char*)(x22) + 0x8) + 136);
                        if (((local_m48) & 1) == 0) goto loc_912e6c;
                        loc_912e14: // loop header
                        operator_delete@plt(local_m38);
                        if (((local_m60) & 1) == 0) goto loc_912e74;
                        loc_912e24: // loop header
                        operator_delete@plt(local_m50);
                        if (((local_m78) & 1) == 0) goto loc_912e7c;
                        loc_912e34: // loop header
                        operator_delete@plt(local_m68);
                        if (((local_m90) & 1) == 0) goto loc_912e84;
                        loc_912e44: // loop header
                        operator_delete@plt(local_m80);
                        if (((local_ma8) & 1) != 0) goto loc_912e8c;
                        goto loc_912e94;
                    }
                    sub_91a6dc(x22, &local_mb0);
                    loc_912e64:
                    if (((local_m48) & 1) != 0) goto loc_912e14;
                    loc_912e6c:
                    if (((local_m60) & 1) != 0) goto loc_912e24;
                    loc_912e74:
                    if (((local_m78) & 1) != 0) goto loc_912e34;
                    loc_912e7c:
                    if (((local_m90) & 1) != 0) goto loc_912e44;
                    loc_912e84:
                    if (((local_ma8) & 1) != 0) {
                        loc_912e8c:
                        operator_delete@plt(local_m98);
                    }
                    loc_912e94:
                    x24 = (int64_t)((x24 + 136));
                } while (x28 != x24);
            }
            auto call_39_1 = sub_147d698();
            x22 = (int64_t)(call_39_2);
            x24 = (int64_t)(call_39_1);
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_43_2 = sub_1480178(x24, (x22 + 8));
            auto call_43_3 = sub_147d698();
            x24 = (int64_t)(((int32_t)(call_43_2)));
            x26 = (int64_t)(call_43_3);
            x22 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_47_2 = sub_1480704(x26, (x22 + 8));
            auto call_47_3 = sub_147d698();
            x26 = (int64_t)(call_47_3);
            x27 = (int64_t)(((int32_t)(call_47_2)));
            x22 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_51_2 = sub_147ef24(x26, (x22 + 8));
            x0 = (int64_t)(call_51_2);
            x26 = (int64_t)((((int32_t)x27) + 1));
            if ((((int32_t)x25) & 1) != 0) {
                local_14 = (int64_t)(((int32_t)((((int32_t)x27) > 0))));
                x24 = (int64_t)((((int32_t)x24) - ((int32_t)((((int32_t)x27) < 1)))));
                x25 = (int64_t)((((int32_t)x27) < 1));
                x26 = (int64_t)(((((int32_t)x27) > 0) ? ((int32_t)x27) : ((int32_t)x26)));
                if x25 goto loc_913404;
                loc_91301c: // loop header
                if ((((int32_t)((((int32_t)x0) ^ 1))) & 1) != 0) goto loc_913404;
                sub_147d698();
                sub_1480654(/* sret_x8= */ &local_168);
                auto call_54_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_54_3, arg1, /* sret_x8= */ &local_mb0);
                auto call_54_5 = RtWeakPtr_IsNull_0x14d926c(&local_mb0);
                x22 = (int64_t)(call_54_3);
                if (((call_54_5) & 1) != 0) goto loc_913090;
                auto call_55_1 = RtWeakPtr_GetTableId_0x14d9178(&local_mb0);
                auto call_55_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_55_1)));
                x0 = (int64_t)(call_55_2);
                if (x0 == 0) goto loc_913090;
                auto call_56_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_mb0);
                x22 = (int64_t)(call_56_1);
                goto loc_913094;
            }
            local_14 = 0;
            x25 = 0;
            if (((int32_t)x27) >= 1) goto loc_91301c;
            loc_913404:
            bool cond_114 = (*(int64_t*)((char*)(x23) + 0x20) != *(int64_t*)((char*)(x23) + 0x28));
            int64_t prev_x23_114 = x23;
            x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x28));
            x26 = (int64_t)(*(int64_t*)((char*)(prev_x23_114) + 0x20));
            if (!cond_114) {
                loc_913410: // loop header
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x130))) == 0) goto loc_9135d0;
                loc_913418: // loop header
                if (*(int64_t*)((char*)(arg0) + 0x120) != *(int64_t*)((char*)(arg0) + 0x118)) goto loc_913734;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x108));
                if (x8 == x9) goto loc_913734;
                do {
                    x21 = (int64_t)(*(int64_t*)(x8));
                    if (((int32_t)(*(int32_t*)((char*)(x21) + 0x120))) == 2) {
                        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x104))) == 13) goto loc_91370c;
                    }
                    x8 = (int64_t)((x8 + 8));
                } while (x9 != x8);
                goto loc_913734;
            }
            do {
                sub_909d84(&local_mb0, x26);
                RtWeakPtr_InitNull_0x14d90dc(&local_d0);
                RtWeakPtr_CopyAssign_0x14d920c(&local_d0, x21);
                sub_909d84(&local_48, &local_mb0);
                auto call_132_5 = sub_913ce0(arg0, &local_d0, &local_48, &local_m28, ((int32_t)x24), (((int32_t)(local_2c)) & 1), ((int32_t)x25));
                x22 = (int64_t)(call_132_5);
                if (((local_b0) & 1) != 0) goto loc_913460;
                if (((local_98) & 1) != 0) goto loc_913470;
                loc_913550:
                if (((local_80) & 1) != 0) goto loc_913480;
                loc_913558:
                if (((local_68) & 1) != 0) goto loc_913490;
                loc_913560:
                if (((local_50) & 1) != 0) {
                    loc_913568:
                    operator_delete@plt(local_60);
                }
                loc_913570:
                RtWeakPtr_Reset_0x14d9154(&local_d0);
                if (x22 != 0) {
                    arg0->vfunc_92(x22);
                }
                if (((local_m48) & 1) != 0) goto loc_9134a4;
                if (((local_m60) & 1) != 0) goto loc_9134b4;
                loc_9135a0:
                if (((local_m78) & 1) != 0) goto loc_9134c4;
                loc_9135a8:
                if (((local_m90) & 1) != 0) goto loc_9134d4;
                loc_9135b0:
                if (((local_ma8) & 1) != 0) {
                    loc_9135b8:
                    operator_delete@plt(local_m98);
                }
                loc_9135c0:
                x26 = (int64_t)((x26 + 136));
            } while (x23 != x26);
            goto loc_913410;
        }
        loc_913740:
        return x0;
        loc_913090:
        x22 = 0;
        loc_913094:
        RtWeakPtr_Reset_0x14d9154(&local_mb0);
        auto call_60_2 = sub_c6cd8c(x22, -1, -1, 0);
        local_8 = (int64_t)(call_60_2);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_168);
        x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x58));
        x27 = (int64_t)(*(int64_t*)((char*)(x22) + 0x50));
        x28 = (int64_t)(&local_mb0);
        if (x27 != x20) {
            x28 = (int64_t)((x28 + 56));
            do {
                sub_909d84(&local_mb0, x27);
                auto call_66_2 = sub_913b74(&local_m28, x28);
                x0 = (int64_t)(*(int64_t*)((char*)(call_66_2) + 0x8));
                x22 = (int64_t)(call_66_2);
                if (x0 != *(int64_t*)((char*)(x22) + 0x10)) {
                    sub_909d84(x0, &local_mb0);
                    *(int64_t*)((char*)(x22) + 0x8) = (*(int64_t*)((char*)(x22) + 0x8) + 136);
                    if (((local_m48) & 1) == 0) goto loc_9131bc;
                    loc_913164: // loop header
                    operator_delete@plt(local_m38);
                    if (((local_m60) & 1) == 0) goto loc_9131c4;
                    loc_913174: // loop header
                    operator_delete@plt(local_m50);
                    if (((local_m78) & 1) == 0) goto loc_9131cc;
                    loc_913184: // loop header
                    operator_delete@plt(local_m68);
                    if (((local_m90) & 1) == 0) goto loc_9131d4;
                    loc_913194: // loop header
                    operator_delete@plt(local_m80);
                    if (((local_ma8) & 1) != 0) goto loc_9131dc;
                    goto loc_9131e4;
                }
                sub_91a6dc(x22, &local_mb0);
                if (((local_m48) & 1) != 0) goto loc_913164;
                loc_9131bc:
                if (((local_m60) & 1) != 0) goto loc_913174;
                loc_9131c4:
                if (((local_m78) & 1) != 0) goto loc_913184;
                loc_9131cc:
                if (((local_m90) & 1) != 0) goto loc_913194;
                loc_9131d4:
                if (((local_ma8) & 1) != 0) {
                    loc_9131dc:
                    operator_delete@plt(local_m98);
                }
                loc_9131e4:
                x27 = (int64_t)((x27 + 136));
            } while (x20 != x27);
        }
        x22 = (int64_t)RtWeakPtr_Resolve(&local_168);
        x20 = (int64_t)(&local_mb0);
        x27 = (int64_t)(*(int64_t*)((char*)(x22) + 0x58));
        x28 = (int64_t)(*(int64_t*)((char*)(x22) + 0x50));
        if (x28 != x27) {
            x20 = (int64_t)((x20 + 8));
            do {
                sub_909d84(&local_mb0, x28);
                if (((((local_ma8) & 1) == 0) ? ((uint64_t)(local_ma8) >> 1) : local_ma0) != 0) {
                    auto call_97_1 = sub_d1ff5c(local_8, x20);
                    if (((call_97_1) & 1) == 0) goto loc_9133bc;
                }
                RtWeakPtr_InitNull_0x14d90dc(&local_160);
                RtWeakPtr_CopyAssign_0x14d920c(&local_160, x21);
                sub_909d84(&local_d8, &local_mb0);
                auto call_98_4 = sub_913ce0(arg0, &local_160, &local_d8, &local_m28, ((int32_t)x26), (((int32_t)(local_2c)) & 1), local_14);
                x22 = (int64_t)(call_98_4);
                if (((local_140) & 1) != 0) goto loc_9132a4;
                if (((local_128) & 1) != 0) goto loc_9132b4;
                loc_91337c:
                if (((local_110) & 1) != 0) goto loc_9132c4;
                loc_913384:
                if (((local_f8) & 1) != 0) goto loc_9132d4;
                loc_91338c:
                if (((local_e0) & 1) != 0) {
                    loc_913394:
                    operator_delete@plt(local_f0);
                }
                loc_91339c:
                RtWeakPtr_Reset_0x14d9154(&local_160);
                if (x22 != 0) {
                    arg0->vfunc_92(x22);
                }
                loc_9133bc:
                if (((local_m48) & 1) != 0) goto loc_913260;
                if (((local_m60) & 1) != 0) goto loc_913270;
                loc_9133cc:
                if (((local_m78) & 1) != 0) goto loc_913280;
                loc_9133d4:
                if (((local_m90) & 1) != 0) goto loc_913290;
                loc_9133dc:
                if (((local_ma8) & 1) != 0) {
                    loc_9133e4:
                    operator_delete@plt(local_m98);
                }
                loc_9133ec:
                x28 = (int64_t)((x28 + 136));
            } while (x27 != x28);
        }
        RtWeakPtr_Reset_0x14d9154(&local_168);
        x20 = (int64_t)(local_28);
        goto loc_913404;
        loc_913260: // loop header
        operator_delete@plt(local_m38);
        if (((local_m60) & 1) != 0) {
            loc_913270: // loop header
            operator_delete@plt(local_m50);
            if (((local_m78) & 1) == 0) goto loc_9133d4;
            loc_913280: // loop header
            operator_delete@plt(local_m68);
            if (((local_m90) & 1) == 0) goto loc_9133dc;
            loc_913290: // loop header
            operator_delete@plt(local_m80);
            if (((local_ma8) & 1) != 0) goto loc_9133e4;
            goto loc_9133ec;
        }
        goto loc_9133cc;
        loc_9132a4: // loop header
        operator_delete@plt(local_150);
        if (((local_128) & 1) != 0) {
            loc_9132b4: // loop header
            operator_delete@plt(local_138);
            if (((local_110) & 1) == 0) goto loc_913384;
            loc_9132c4: // loop header
            operator_delete@plt(local_120);
            if (((local_f8) & 1) == 0) goto loc_91338c;
            loc_9132d4: // loop header
            operator_delete@plt(local_108);
            if (((local_e0) & 1) == 0) goto loc_91339c;
            goto loc_913394;
        }
        goto loc_91337c;
        loc_913460: // loop header
        operator_delete@plt(local_c0);
        if (((local_98) & 1) != 0) {
            loc_913470: // loop header
            operator_delete@plt(local_a8);
            if (((local_80) & 1) == 0) goto loc_913558;
            loc_913480: // loop header
            operator_delete@plt(local_90);
            if (((local_68) & 1) == 0) goto loc_913560;
            loc_913490: // loop header
            operator_delete@plt(local_78);
            if (((local_50) & 1) != 0) goto loc_913568;
            goto loc_913570;
        }
        goto loc_913550;
        loc_9134a4: // loop header
        operator_delete@plt(local_m38);
        if (((local_m60) & 1) != 0) {
            loc_9134b4: // loop header
            operator_delete@plt(local_m50);
            if (((local_m78) & 1) == 0) goto loc_9135a8;
            loc_9134c4: // loop header
            operator_delete@plt(local_m68);
            if (((local_m90) & 1) == 0) goto loc_9135b0;
            loc_9134d4: // loop header
            operator_delete@plt(local_m80);
            if (((local_ma8) & 1) != 0) goto loc_9135b8;
            goto loc_9135c0;
        }
        goto loc_9135a0;
        loc_9135d0:
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x78));
        x22 = (int64_t)(&local_mb0);
        x26 = (int64_t)(*(int64_t*)((char*)(x21) + 0x80));
        if (x20 == x26) goto loc_913418;
        x27 = (int64_t)((x22 | 1));
        do {
            local_ma8 = 0;
            local_ma0 = 0;
            local_mb0 = 0;
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                local_ma0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                *(__int128*)(&local_mb0) = *(__int128*)(x20);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_913774;
                x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_mb0 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)(x27);
                    if (x21 != 0) goto loc_9136ac;
                    goto loc_9136bc;
                }
                auto call_160_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_ma8 = (int64_t)(x21);
                local_ma0 = (int64_t)(call_160_1);
                local_mb0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_160_1);
                loc_9136ac:
                memcpy@plt(x23, x22, x21);
                loc_9136bc:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            sub_14cf3cc(&local_mb0, /* sret_x8= */ &local_30);
            sub_914474(arg0, &local_30, ((int32_t)x24));
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            if (((local_mb0) & 1) != 0) {
                operator_delete@plt(local_ma0);
            }
            x20 = (int64_t)((x20 + 24));
        } while (x26 != x20);
        goto loc_913418;
        loc_91370c:
        auto call_169_1 = Widget_getRtClass_0x14cba4c();
        auto vcall_169_2 = x21->vfunc_4(call_169_1);
        *(uint8_t*)((char*)(((((vcall_169_2) & 1) != 0) ? x21 : 0)) + 0x171) = 1;
        loc_913734:
        auto call_170_1 = sub_91a288(&local_m28, local_m20);
        x0 = (int64_t)(call_170_1);
        goto loc_913740;
        loc_913774:
        throw_length_error_0x5ac64c(&local_mb0);
        // 0x912ae4..0x913b74: 1060 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 295 basic blocks (48 unwind)
    }

    // helper @ 0x913b74 (364 bytes, 91 instructions, role=helper_d6, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_913b74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_91a5c4(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(arg1);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(80);
            *(int64_t*)((call_1_1 + 0x20)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            x0 = (int64_t)((call_1_1 + 0x20));
            x19 = (int64_t)(call_1_1);
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x0) = *(__int128*)(arg1);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_913cc8;
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x19) + 0x20) = ((int32_t)((x22 << 1)));
                    x24 = (int64_t)((x19 + 33));
                    if (x22 != 0) goto loc_913c38;
                    goto loc_913c48;
                }
                auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x19) + 0x28) = x22;
                *(int64_t*)((char*)(x19) + 0x30) = call_7_1;
                *(int64_t*)((char*)(x19) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_7_1);
                loc_913c38:
                memcpy@plt(x24, x23, x22);
                loc_913c48:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            *(int64_t*)((char*)(x19) + 0x40) = 0;
            *(int64_t*)((char*)(x19) + 0x48) = 0;
            *(int64_t*)((char*)(x19) + 0x38) = 0;
            *(int64_t*)(x19) = 0;
            *(int64_t*)((char*)(x19) + 0x8) = 0;
            *(int64_t*)((char*)(x19) + 0x10) = local_0;
            *(int64_t*)(x21) = x19;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return (x19 + 56);
        loc_913cc8:
        throw_length_error_0x5ac64c();
        // 0x913b74..0x913ce0: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x913ce0 (1940 bytes, 485 instructions, role=helper_d6, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_913ce0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x7 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_108 = 0, local_110 = 0, local_14 = 0, local_18 = 0, local_30 = 0, local_38 = 0, local_50 = 0, local_58 = 0, local_70 = 0, local_78 = 0, local_7c = 0, local_8 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d8 = 0, local_e0 = 0, local_f0 = 0;
        x7 = (int64_t)(arg7);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x80))) != ((int32_t)((((int32_t)(((int32_t)(arg4)))) + 1)))));
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(((int32_t)(arg5)));
        x21 = (int64_t)(((int32_t)(arg4)));
        x22 = (int64_t)(((int32_t)(arg6)));
        x23 = (int64_t)((((int32_t)(((int32_t)(arg4)))) + 1));
        x26 = (int64_t)(arg0);
        x27 = 0;
        if (((int32_t)(*(int32_t*)((char*)(x19) + 0x80))) <= ((int32_t)((((int32_t)(x21)) + 1)))) {
            if ((((int32_t)((((int32_t)x8) | ((int32_t)x20)))) & 1) != 0) {
                local_14 = (int64_t)(((int32_t)x7));
                auto v2_1 = (((((int32_t)(*(uint8_t*)((arg2 + 0x50)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg2 + 0x50))) >> 1) : *(int64_t*)((char*)((arg2 + 0x50)) + 0x8));
                x8 = (int64_t)(*(uint8_t*)((arg2 + 0x50)));
                x27 = (int64_t)((arg2 + 0x50));
                if (v2_1 == 14) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x60) : (x27 + 1)), "[MISSING INFO]", 14);
                    if (((int32_t)(call_3_1)) == 0) goto loc_913f04;
                }
                memset@plt(&local_b0, 0, 80);
                x8 = (int64_t)((arg2 + 32));
                x24 = (int64_t)(((int32_t)x22));
                if (&local_b0 != x8) {
                    auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x20))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x30) : (x8 + 1));
                    auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg2) + 0x20)) >> 1) : *(int64_t*)((char*)(arg2) + 0x28));
                    sub_5afa28(&local_b0, v5_1, v5_2);
                }
                sub_14cfd1c(x27, /* sret_x8= */ &local_78);
                sub_14a2e4c(&local_78, /* sret_x8= */ &local_90);
                x27 = (int64_t)(((char*)(&local_b0) + 24));
                if (((local_c8) & 1) == 0) {
                    local_c8 = 0;
                } else {
                    *(int32_t*)(local_d8) = 0;
                }
                sub_5b5f6c(x27, 0);
                local_90 = 0;
                local_98 = 0;
                *(int64_t*)((char*)(x27) + 0x10) = local_a0;
                *(__int128*)(x27) = *(__int128*)(&local_90);
                local_a0 = 0;
                if (((local_78) & 1) != 0) {
                    operator_delete@plt(local_88);
                }
                sub_14cfd1c((arg2 + 104), /* sret_x8= */ &local_78);
                sub_14a2e4c(&local_78, /* sret_x8= */ &local_90);
                x27 = (int64_t)(((char*)(&local_b0) + 48));
                if (((local_e0) & 1) == 0) {
                    local_e0 = 0;
                } else {
                    *(int32_t*)(local_f0) = 0;
                }
                sub_5b5f6c(x27, 0);
                local_90 = 0;
                local_98 = 0;
                *(int64_t*)((char*)(x27) + 0x10) = local_a0;
                *(__int128*)(x27) = *(__int128*)(&local_90);
                local_a0 = 0;
                if (((local_78) & 1) != 0) {
                    operator_delete@plt(local_88);
                }
                auto call_16_1 = sub_147d6e4();
                x8 = (int64_t)(((int32_t)(call_16_1)));
                x27 = (int64_t)(*(int32_t*)(arg2));
                if ((uint64_t)(((int32_t)(x27))) <= (uint64_t)(16)) {
                    switch (((uint32_t)(((int32_t)x27)))) { // jump table @ 0x1bb731c
                        case 0: goto loc_913f24;
                        case 1: goto loc_913f30;
                        case 2: case 16: goto loc_913fc8;
                        case 3: goto loc_913f84;
                        case 4: goto loc_913f3c;
                        case 5: goto loc_913f48;
                        case 6: goto loc_913f90;
                        case 7: case 12: goto loc_913ef0;
                        case 8: goto loc_913f9c;
                        case 9: goto loc_913f54;
                        case 10: goto loc_913f68;
                        case 11: goto loc_913fb0;
                        case 13: goto loc_913f0c;
                        case 14: goto loc_9141f8;
                        case 15: goto loc_913f18;
                        default: goto loc_913f7c;
                    }
                    loc_913f24:
                    goto loc_913fc8;
                }
                loc_913f7c:
                x0 = 0;
                loc_913fcc:
                x8 = (int64_t)((((int32_t)(*(int32_t*)(arg2))) - 5));
                if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(11)) {
                    switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bb7360) + (x8 << 2)) + g_data_0x1bb7360)))))) { // jump table @ 0x1bb7360
                        case 0: goto loc_9140a4;
                        case 1: case 2: case 4: case 5: case 6: case 7: goto loc_914148;
                        case 3: case 9: case 10: case 11: goto loc_913ff8;
                        case 8: goto loc_9140d4;
                        default: goto loc_914148;
                    }
                    loc_9140a4:
                    if (((local_14) & 1) != 0) goto loc_9141c8;
                    auto call_43_1 = operator_new@plt(312);
                    sub_6b2cf8(call_43_1, 0, &local_b0, 0, 0);
                    x27 = (int64_t)(call_43_1);
                    goto loc_914264;
                }
                loc_914148:
                *(double*)(&local_78) = -0.0078125 /* rodata 0x1bb72d0: f32x2={0.0f, -1.0f} */;
                RtWeakPtr_InitNull_0x14d90dc(&local_50);
                RtWeakPtr_CopyAssign_0x14d920c(&local_50, arg1);
                auto call_47_3 = sub_913b74(local_8, (arg2 + 56));
                sub_914cf4(&local_38, call_47_3);
                auto call_47_5 = sub_9091e8(&local_50, &local_38, ((int32_t)x21), &local_78, (((int32_t)x24) & 1));
                sub_777284(&local_38);
                RtWeakPtr_Reset_0x14d9154(&local_50);
                x26 = (int64_t)((arg2 + 56));
                if ((((int32_t)(((int32_t)(call_47_5)))) & 1) != 0) {
                    if (((local_14) & 1) == 0) goto loc_914204;
                    nzcv = arm64_fcmp_nzcv(*(float*)(&local_78), *(float*)(&local_7c)); // 0x9141c0
                    if (*(float*)(&local_78) != *(float*)(&local_7c)) goto loc_914204;
                }
                loc_9141c8:
                x27 = 0;
                if (((local_e0) & 1) != 0) {
                    loc_9141d4: // loop header
                    operator_delete@plt(local_f0);
                    if (((local_c8) & 1) == 0) goto loc_914274;
                    loc_9141e4: // loop header
                    operator_delete@plt(local_d8);
                    if (((local_b0) & 1) != 0) goto loc_91427c;
                    goto loc_914284;
                }
                loc_91426c:
                if (((local_c8) & 1) != 0) goto loc_9141e4;
                loc_914274:
                if (((local_b0) & 1) != 0) {
                    loc_91427c:
                    operator_delete@plt(local_c0);
                }
            }
        }
        loc_914284:
        return x27;
        loc_913ef0:
        x9 = (int64_t)(g_data_0x2573c78);
        x10 = (int64_t)(g_data_0x2573d40);
        loc_913fc0:
        loc_913fc8: // loop header
        auto call_34_1 = sub_5e7aa4();
        x0 = (int64_t)(call_34_1);
        goto loc_913fcc;
        loc_913f04:
        x27 = 0;
        goto loc_914284;
        loc_913f0c:
        goto loc_913fc8;
        loc_913f18:
        goto loc_913fc8;
        loc_913f30:
        goto loc_913fc8;
        loc_913f3c:
        goto loc_913fc8;
        loc_913f48:
        goto loc_913fc8;
        loc_913f54:
        x9 = (int64_t)(g_data_0x2573bb0);
        x10 = (int64_t)(g_data_0x2573e80);
        goto loc_913fc0;
        loc_913f68:
        x9 = (int64_t)(g_data_0x2573bb0);
        x10 = (int64_t)(g_data_0x2573ea8);
        goto loc_913fc0;
        loc_913f84:
        goto loc_913fc8;
        loc_913f90:
        goto loc_913fc8;
        loc_913f9c:
        x9 = (int64_t)(g_data_0x2573bb0);
        x10 = (int64_t)(g_data_0x2573e58);
        goto loc_913fc0;
        loc_913fb0:
        x9 = (int64_t)(g_data_0x2573bb0);
        x10 = (int64_t)(g_data_0x2573d18);
        goto loc_913fc0;
        loc_913ff8:
        local_90 = 0;
        local_98 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_70);
        RtWeakPtr_CopyAssign_0x14d920c(&local_70, arg1);
        auto call_37_3 = sub_913b74(local_8, (arg2 + 56));
        sub_914cf4(&local_58, call_37_3);
        auto call_37_5 = sub_90af00(&local_70, &local_58, ((int32_t)x21), &local_90, (((int32_t)x24) & 1));
        sub_777284(&local_58);
        RtWeakPtr_Reset_0x14d9154(&local_70);
        if ((((int32_t)(((int32_t)(call_37_5)))) & 1) != 0) {
            if (((local_14) & 1) != 0) {
                nzcv = arm64_fcmp_nzcv(*(double*)(&local_90), *(double*)(&local_98)); // 0x914064
                if (*(double*)(&local_90) == *(double*)(&local_98)) goto loc_9141c8;
            }
            auto call_40_1 = operator_new@plt(0x1c0);
            sub_6b3d90(call_40_1, &local_b0, 0, *(__int128*)(&local_90), simd_lane_f64(*(__int128*)(&local_90), 1));
            *(int32_t*)((char*)(call_40_1) + 0x16c) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x84)));
            x27 = (int64_t)(call_40_1);
            if (((local_e0) & 1) != 0) goto loc_9141d4;
            goto loc_91426c;
        }
        goto loc_9141c8;
        loc_9140d4:
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x130))) == 0) {
            auto call_45_1 = operator_new@plt(376);
            *(__int128*)(&local_110) = *(__int128*)(&g_data_0x1bb72b0) /* rodata 0x1bb72b0: i32x4={744, 0, 1, 0} */;
            local_108 = (int64_t)(&vtable_Sexy_Delegate1_bool);
            sub_6b4de0(call_45_1, 0, &local_b0, 0, &local_108);
            *(int64_t*)((char*)(arg0) + 0xf8) = call_45_1;
            *(uint8_t*)((char*)(call_45_1) + 0x130) = 1;
            x27 = (int64_t)(call_45_1);
            if (((local_e0) & 1) != 0) goto loc_9141d4;
            goto loc_91426c;
        }
        goto loc_9141c8;
        loc_9141f8:
        goto loc_913fc8;
        loc_914204:
        local_90 = 0;
        local_98 = 0;
        x8 = (int64_t)(*(int32_t*)(arg2));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(12)) {
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 5632) != 0) {
                loc_914228: // loop header
                auto call_57_1 = operator_new@plt(312);
                sub_6b2cf8(call_57_1, 0, &local_b0, &local_78, 0);
                x27 = (int64_t)(call_57_1);
                loc_91424c: // loop header
                if (((int32_t)(*(int32_t*)((char*)(arg2) + 0x80))) == ((int32_t)x23)) {
                    if ((((int32_t)x20) & 1) != 0) {
                        *(uint8_t*)((char*)(x27) + 0x100) = ((int32_t)((((int32_t)x20) & 1)));
                    }
                }
                loc_914264:
                if (((local_e0) & 1) != 0) goto loc_9141d4;
                goto loc_91426c;
            }
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, arg1);
        auto call_67_3 = sub_913b74(local_8, x26);
        sub_914cf4(&local_18, call_67_3);
        auto call_67_5 = sub_90af00(&local_30, &local_18, ((int32_t)x21), &local_90, (((int32_t)x24) & 1));
        sub_777284(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        if ((((int32_t)(((int32_t)(call_67_5)))) & 1) == 0) goto loc_914228;
        auto call_68_1 = operator_new@plt(0x1c0);
        sub_6b3d90(call_68_1, &local_b0, &local_78, *(__int128*)(&local_90), simd_lane_f64(*(__int128*)(&local_90), 1));
        x27 = (int64_t)(call_68_1);
        goto loc_91424c;
        // 0x913ce0..0x914474: 485 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 111 basic blocks (21 unwind)
    }

    // helper @ 0x914474 (2176 bytes, 544 instructions, role=helper_d6, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_914474(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        double d0 = 0.0, d1 = 0.0, d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_100 = 0, local_110 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_f8 = 0;
        sub_66f5bc(arg1, "_", /* sret_x8= */ &local_68);
        x21 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(__tp_idr_el0());
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 184));
        auto v4_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) == 0) ? (x20 + 9) : *(int64_t*)((char*)(x20) + 0x18));
        auto v4_3 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x8)) >> 1) : *(int64_t*)((char*)(x20) + 0x10));
        auto call_4_4 = sub_60fb50(&local_68, v4_2, v4_3);
        local_110 = (int64_t)(*(int64_t*)((char*)(call_4_4) + 0x10));
        *(__int128*)(&local_100) = *(__int128*)(call_4_4);
        *(int64_t*)((char*)(call_4_4) + 0x8) = 0;
        *(int64_t*)((char*)(call_4_4) + 0x10) = 0;
        *(int64_t*)(call_4_4) = 0;
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        auto call_6_1 = sub_147d698();
        sub_1481b48(call_6_1, &local_100, /* sret_x8= */ &local_f8);
        auto call_6_3 = sub_5d8abc(&local_f8);
        if (((call_6_3) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_f8);
            local_38 = (int64_t)(*(int64_t*)((char*)(x22) + 0x70));
            x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x68));
            x24 = (int64_t)(&local_68);
            if (x20 != *(int64_t*)((char*)(x22) + 0x70)) {
                local_10 = (int64_t)((arg0 + 280));
                local_20 = (int64_t)(((int32_t)(x21)));
                local_28 = (int64_t)((x24 + 97));
                local_18 = (int64_t)((((int32_t)(x21)) + 1));
                x21 = (int64_t)((&local_40 | 1));
                x23 = (int64_t)((x24 | 1));
                do {
                    sub_90a150(&local_68, x20);
                    x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
                    x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x108));
                    if (x26 == x27) {
                    } else {
                        loc_914740:
                        local_48 = 0;
                        local_50 = 0;
                        local_40 = 0;
                        local_60 = (int64_t)(*(int64_t*)(x26));
                        x8 = (int64_t)(*(int64_t*)(x26));
                        x9 = (int64_t)((*(int64_t*)(x26) + 0xb8));
                        if ((((int32_t)(*(uint8_t*)((x8 + 0xb8)))) & 1) == 0) {
                            local_50 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                            *(__int128*)(&local_40) = *(__int128*)(x9);
                        } else {
                            x24 = (int64_t)(*(int64_t*)((char*)(x8) + 0xc0));
                            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_914bc8;
                            x28 = (int64_t)(*(int64_t*)((char*)(x8) + 0xc8));
                            if ((uint64_t)(x24) < (uint64_t)(23)) {
                                local_40 = (int64_t)(((int32_t)((x24 << 1))));
                                x25 = (int64_t)(x21);
                                if (x24 != 0) goto loc_9147bc;
                                goto loc_9147cc;
                            }
                            auto call_31_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                            local_40 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                            x22 = (int64_t)(((x24 + 16) & 0xfffffffffffffff0));
                            x25 = (int64_t)(call_31_1);
                            loc_9147bc:
                            memcpy@plt(x25, x28, x24);
                            loc_9147cc:
                            *(uint8_t*)((char*)(x25) + x24) = 0;
                        }
                        x2 = (int64_t)(((((local_40) & 1) == 0) ? ((uint64_t)(local_40) >> 1) : local_48));
                        x8 = (int64_t)(local_40);
                        x9 = (int64_t)(((uint64_t)(local_40) >> 1));
                        x10 = (int64_t)(local_68);
                        if (x2 == ((((x10) & 1) == 0) ? ((uint64_t)(x10) >> 1) : local_70)) {
                            x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x23 : local_78));
                            if ((((int32_t)x8) & 1) != 0) goto loc_914870;
                            if (x2 == 0) goto loc_914894;
                            x9 = (int64_t)((-x9));
                            x10 = (int64_t)(x21);
                            loc_914828: // loop header
                            if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                                x1 = (int64_t)((x1 + 1));
                                x9 = (int64_t)((x9 + 1));
                                x10 = (int64_t)((x10 + 1));
                                if (x9 != 0) goto loc_914828;
                                x22 = 1;
                                if ((((int32_t)x8) & 1) == 0) goto loc_914868;
                                loc_914850: // loop header
                                operator_delete@plt(local_50);
                                if ((((int32_t)x22) & 1) == 0) goto loc_914734;
                                goto loc_914894;
                            }
                        }
                        x22 = 0;
                        if ((((int32_t)x8) & 1) != 0) goto loc_914850;
                        loc_914868:
                        if ((((int32_t)x22) & 1) == 0) goto loc_914734;
                        loc_914894:
                        if (((int32_t)(*(int32_t*)((char*)(x24) + 0x120))) == 1) {
                            if (x24 != 0) {
                                auto call_52_1 = Widget_getRtClass_0x14cba4c();
                                auto vcall_52_2 = x24->vfunc_4(call_52_1);
                                x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x20));
                                x28 = (int64_t)(((((vcall_52_2) & 1) != 0) ? x24 : 0));
                            } else {
                                x28 = 0;
                            }
                            auto call_54_1 = sub_6b4070(x28);
                            d8 = (double)(d1);
                            d9 = (double)(call_54_1);
                            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2573fb0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_914664;
                            loc_9148f4:
                            x22 = (int64_t)((x22 - x24));
                            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2573fd0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_9146bc;
                            loc_914908:
                            auto v56_1 = (((((int32_t)(*(uint8_t*)(g_data_0x2573f98))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x2573f98)) >> 1) : *(int64_t*)((char*)(g_data_0x2573f98) + 0x8));
                            x8 = (int64_t)(*(uint8_t*)(g_data_0x2573f98));
                            x22 = (int64_t)(((int64_t)(x22) >> 2));
                            x24 = (int64_t)(((((local_c8) & 1) == 0) ? ((uint64_t)(local_c8) >> 1) : local_d0));
                            x25 = (int64_t)(local_c8);
                            x26 = (int64_t)(((uint64_t)(local_c8) >> 1));
                            if (x24 == v56_1) {
                                x0 = (int64_t)((((((int32_t)x25) & 1) == 0) ? local_28 : local_d8));
                                x1 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x2573f98) + 0x10) : (g_data_0x2573f98 + 1)));
                                if ((((int32_t)x25) & 1) == 0) {
                                    if (x24 == 0) goto loc_914a60;
                                    x8 = (int64_t)((-x26));
                                    x9 = (int64_t)(local_28);
                                    do {
                                        if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_9149b4;
                                        x1 = (int64_t)((x1 + 1));
                                        x8 = (int64_t)((x8 + 1));
                                        x9 = (int64_t)((x9 + 1));
                                    } while (x8 != 0);
                                    goto loc_914a60;
                                }
                                if (x24 == 0) goto loc_914a60;
                                auto call_64_1 = memcmp@plt(x0, x1, x24);
                                if (((int32_t)(call_64_1)) == 0) goto loc_914a60;
                            }
                            loc_9149b4:
                            auto v65_1 = (((((int32_t)(*(uint8_t*)(g_data_0x2573fb8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x2573fb8)) >> 1) : *(int64_t*)((char*)(g_data_0x2573fb8) + 0x8));
                            x8 = (int64_t)(*(uint8_t*)(g_data_0x2573fb8));
                            if (x24 == v65_1) {
                                x0 = (int64_t)((((((int32_t)x25) & 1) == 0) ? local_28 : local_d8));
                                x1 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x2573fb8) + 0x10) : (g_data_0x2573fb8 + 1)));
                                if ((((int32_t)x25) & 1) != 0) goto loc_914a90;
                                if (x24 == 0) goto loc_914ab4;
                                x8 = (int64_t)((-x26));
                                x9 = (int64_t)(local_28);
                                loc_914a14: // loop header
                                if (((int32_t)(*(uint8_t*)(x9))) == ((int32_t)(*(uint8_t*)(x1)))) {
                                    x1 = (int64_t)((x1 + 1));
                                    x8 = (int64_t)((x8 + 1));
                                    x9 = (int64_t)((x9 + 1));
                                    if (x8 != 0) goto loc_914a14;
                                    goto loc_914ab4;
                                }
                            }
                            x8 = (int64_t)(local_e0);
                            d0 = (double)(((double)(*(float*)((char*)(local_e0) + (local_20 << 2)))));
                            loc_914a48: // loop header
                            x9 = (int64_t)(local_18);
                            if ((uint64_t)(x22) > (uint64_t)(x9)) {
                            } else {
                                loc_914ae4:
                            }
                            loc_914ae8:
                            sub_6b4068(x28);
                        }
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x120));
                        if (x8 != *(int64_t*)((char*)(arg0) + 0x128)) {
                            *(int64_t*)(x8) = local_60;
                            *(int64_t*)((char*)(arg0) + 0x120) = (*(int64_t*)((char*)(arg0) + 0x120) + 8);
                            x0 = (int64_t)(local_e0);
                            if (x0 != 0) goto loc_914b30;
                            goto loc_914b38;
                        }
                        sub_91a908(local_10, &local_60);
                    }
                    loc_914b28:
                    x0 = (int64_t)(local_e0);
                    if (x0 != 0) {
                        loc_914b30:
                        operator_delete@plt(x0);
                    }
                    loc_914b38:
                    if (((local_c8) & 1) != 0) goto loc_914620;
                    if (((local_b0) & 1) != 0) goto loc_914630;
                    loc_914b48:
                    if (((local_98) & 1) != 0) goto loc_914640;
                    loc_914b50:
                    if (((local_80) & 1) != 0) goto loc_914650;
                    loc_914b58:
                    if (((local_68) & 1) != 0) {
                        loc_914b60:
                        operator_delete@plt(local_78);
                    }
                    loc_914b68:
                    x20 = (int64_t)((x20 + 144));
                } while (x20 != local_38);
            }
        }
        auto call_99_1 = RtWeakPtr_Reset_0x14d9154(&local_f8);
        x0 = (int64_t)(call_99_1);
        if (((local_100) & 1) != 0) {
            auto call_100_1 = operator_delete@plt(local_110);
            x0 = (int64_t)(call_100_1);
        }
        return x0;
        loc_914620: // loop header
        operator_delete@plt(local_d8);
        if (((local_b0) & 1) != 0) {
            loc_914630: // loop header
            operator_delete@plt(local_c0);
            if (((local_98) & 1) == 0) goto loc_914b50;
            loc_914640: // loop header
            operator_delete@plt(local_a8);
            if (((local_80) & 1) == 0) goto loc_914b58;
            loc_914650: // loop header
            operator_delete@plt(local_90);
            if (((local_68) & 1) != 0) goto loc_914b60;
            goto loc_914b68;
        }
        goto loc_914b48;
        loc_914664: // loop header
        auto call_18_1 = __cxa_guard_acquire@plt(g_data_0x2573fb0);
        if (((int32_t)(call_18_1)) != 0) {
            *(int64_t*)(g_data_0x2573f98) = 0;
            *(int64_t*)((char*)(g_data_0x2573f98) + 0x8) = 0;
            *(uint8_t*)(g_data_0x2573f98) = 6;
            *(int64_t*)((char*)(g_data_0x2573f98) + 0x10) = 0;
            *(int32_t*)((char*)(g_data_0x2573f98) + 0x1) = 0x646441;
            __cxa_atexit@plt(g_data_0x5c47ac, g_data_0x2573f98, g_data_0x2513000);
            __cxa_guard_release@plt(g_data_0x2573fb0);
        }
        goto loc_9148f4;
        loc_9146bc: // loop header
        auto call_20_1 = __cxa_guard_acquire@plt(g_data_0x2573fd0);
        if (((int32_t)(call_20_1)) != 0) {
            *(int64_t*)(g_data_0x2573fb8) = 0;
            *(int64_t*)((char*)(g_data_0x2573fb8) + 0x8) = 0;
            *(uint8_t*)(g_data_0x2573fb8) = 8;
            *(int64_t*)((char*)(g_data_0x2573fb8) + 0x10) = 0;
            *(int32_t*)((char*)(g_data_0x2573fb8) + 0x1) = 0x746c754d;
            *(uint8_t*)((char*)(g_data_0x2573fb8) + 0x5) = 0;
            __cxa_atexit@plt(g_data_0x5c47ac, g_data_0x2573fb8, g_data_0x2513000);
            __cxa_guard_release@plt(g_data_0x2573fd0);
        }
        goto loc_914908;
        loc_914734: // loop header
        x26 = (int64_t)((x26 + 8));
        if (x26 == x27) goto loc_914b28;
        goto loc_914740;
        loc_914870:
        if (x2 != 0) {
            auto call_47_1 = memcmp@plt();
            operator_delete@plt(x24);
            x22 = (int64_t)(((int32_t)(call_47_1)));
            if (((int32_t)(x22)) != 0) goto loc_914734;
            goto loc_914894;
        }
        operator_delete@plt(x24);
        goto loc_914894;
        loc_914a60:
        x8 = (int64_t)(local_e0);
        x9 = (int64_t)(local_18);
        d0 = (double)((d9 + ((double)(*(float*)((char*)(local_e0) + (local_20 << 2))))));
        if ((uint64_t)(x22) > (uint64_t)(x9)) {
            goto loc_914ae8;
        }
        goto loc_914ae4;
        loc_914a90:
        if (x24 != 0) {
            auto call_78_1 = memcmp@plt(x0, x1, x24);
            x8 = (int64_t)(local_e0);
            d0 = (double)(((double)(*(float*)((char*)(local_e0) + (local_20 << 2)))));
            if (((int32_t)(call_78_1)) != 0) goto loc_914a48;
            goto loc_914ac4;
        }
        loc_914ab4:
        x8 = (int64_t)(local_e0);
        d0 = (double)(((double)(*(float*)((char*)(local_e0) + (local_20 << 2)))));
        loc_914ac4:
        x9 = (int64_t)(local_18);
        d0 = (double)((d9 * d0));
        if ((uint64_t)(x22) > (uint64_t)(x9)) {
            goto loc_914ae8;
        }
        goto loc_914ae4;
        loc_914bc8:
        throw_length_error_0x5ac64c(&local_40);
        // 0x914474..0x914cf4: 544 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 136 basic blocks (8 unwind)
    }

    // helper @ 0x914cf4 (192 bytes, 48 instructions, role=helper_d7, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_914cf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0xf0f0f0f0f0f0f0f1));
            if ((uint64_t)(x21) >= (uint64_t)(0x1e1e1e1e1e1e1e2)) goto loc_914d94;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 136));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    sub_909d84(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 136);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 136));
                    x21 = (int64_t)((x21 + 136));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_914d94:
        throw_length_error_0x5ac8b8(arg0);
        // 0x914cf4..0x914db4: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x915798 (244 bytes, 61 instructions, role=helper_d6, classCallers=4)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_915798(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(int64_t*)((char*)(arg0) + 0xf8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)(arg0) = &vtable_PVZ2UIAlmanacDescription;
        *(int64_t*)((arg0 + 0xc0)) = 0;
        *(int64_t*)((arg0 + 0xd8)) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((arg0 + 0xc0));
        x21 = (int64_t)((arg0 + 0xd8));
        if (x20 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            auto call_1_2 = sub_5ba964(arg0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 4) : *(int64_t*)((char*)(arg1) + 0x10)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        if (arg0 != arg2) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            auto call_3_2 = sub_5ba964(arg0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? (arg2 + 4) : *(int64_t*)((char*)(arg2) + 0x10)), v3_1);
            x0 = (int64_t)(call_3_2);
        }
        *(int32_t*)((char*)(arg0) + 0xb8) = 0;
        return x0;
        // 0x915798..0x91588c: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x916080 (296 bytes, 74 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_916080(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_PVZ2UIAlmanacDescriptionHolder;
        *(int64_t*)((arg0 + 0xb8)) = (&vtable_PVZ2UIAlmanacDescriptionHolder + 784);
        auto call_0_2 = operator_new@plt(528);
        sub_12bd3d0(call_0_2, (arg0 + 0xb8));
        *(int64_t*)((char*)(arg0) + 0xc8) = call_0_2;
        auto call_0_4 = operator_new@plt(264);
        sub_915798(call_0_4, arg1, arg2);
        *(int64_t*)((char*)(arg0) + 0xc0) = call_0_4;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xc8)))->vfunc_11(call_0_4);
        sub_1692a6c(*(int64_t*)((char*)(arg0) + 0xc8), 2);
        auto call_0_8 = sub_5e7aa4(g_data_0x2573860);
        auto call_0_9 = sub_5e7aa4(g_data_0x2573888);
        sub_1692ea4(*(int64_t*)((char*)(arg0) + 0xc8), call_0_8, call_0_9);
        sub_1692ed4(*(int64_t*)((char*)(arg0) + 0xc8), 1);
        auto vcall_0_12 = arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0xc8));
        return vcall_0_12;
        // 0x916080..0x9161a8: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (2 unwind)
    }

    // helper @ 0x916624 (404 bytes, 101 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_916624(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_PVZ2UIAlmanacStatDescriptionHolder;
        *(int64_t*)((arg0 + 0xb8)) = (&vtable_PVZ2UIAlmanacStatDescriptionHolder + 784);
        auto call_0_2 = operator_new@plt(528);
        sub_12bd3d0(call_0_2, (arg0 + 0xb8));
        *(int64_t*)((char*)(arg0) + 0xc8) = call_0_2;
        auto call_0_4 = operator_new@plt(200);
        auto call_0_5 = operator_new@plt(264);
        sub_915798(call_0_5, arg1, arg2);
        sub_14cbe14(call_0_4);
        *(int64_t*)(call_0_4) = &vtable_PVZ2UIAlmanacStatDescription;
        *(int64_t*)((char*)(call_0_4) + 0xb8) = arg3;
        *(int64_t*)((char*)(call_0_4) + 0xc0) = call_0_5;
        Sexy_WidgetContainer_vfunc_11_0x163e588(call_0_4, arg3);
        call_0_4->vfunc_11(*(int64_t*)((char*)(call_0_4) + 0xc0));
        *(int64_t*)((char*)(arg0) + 0xc0) = call_0_4;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xc8)))->vfunc_11(call_0_4);
        sub_1692a6c(*(int64_t*)((char*)(arg0) + 0xc8), 2);
        auto call_0_12 = sub_5e7aa4(g_data_0x2573860);
        auto call_0_13 = sub_5e7aa4(g_data_0x2573888);
        sub_1692ea4(*(int64_t*)((char*)(arg0) + 0xc8), call_0_12, call_0_13);
        sub_1692ed4(*(int64_t*)((char*)(arg0) + 0xc8), 1);
        auto vcall_0_16 = arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0xc8));
        return vcall_0_16;
        // 0x916624..0x9167b8: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (4 unwind)
    }

    // helper @ 0x916c34 (3748 bytes, 937 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_916c34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)(arg0) = &vtable_PVZ2UIAlmanacInfoDisplayer;
        *(int64_t*)((arg0 + 0xb8)) = 0;
        local_90 = 0;
        local_98 = 0;
        local_90 = 20;
        local_a0 = 0;
        *(uint16_t*)((char*)(&local_90) + 0x9) = 25441;
        *(int64_t*)((char*)(&local_90) + 0x1) = *(int64_t*)("UI_Almanac");
        sub_ce4224(&local_90);
        x20 = (int64_t)((arg0 + 0xb8));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(&local_90);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 40;
        *(int32_t*)((char*)(x23) + 0x11) = 0x736e6f63;
        *(__int128*)((char*)(x23) + 0x1) = *(__int128*)("UI_Almanac_StatIcons");
        sub_ce4224(&local_90);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = *(int64_t*)((char*)(arg0) + 0xb8);
        if ((((int32_t)x22) & 1) != 0) {
            auto call_5_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_1, arg1, /* sret_x8= */ &local_38);
            auto call_5_3 = RtWeakPtr_IsNull_0x14d926c(&local_38);
            x22 = (int64_t)(call_5_1);
            if (((call_5_3) & 1) != 0) goto loc_916dd8;
            auto call_6_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
            auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_6_1)));
            x0 = (int64_t)(call_6_2);
            if (x0 == 0) goto loc_916dd8;
            auto call_7_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
            x22 = (int64_t)(call_7_1);
            goto loc_916ddc;
        }
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        if (x22 != 0) {
            auto call_16_1 = PlantType_getRtClass_0xc6bb70();
            auto vcall_16_2 = x22->vfunc_4(call_16_1);
            if (((vcall_16_2) & 1) != 0) {
                auto call_17_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_17_1, arg1, /* sret_x8= */ &local_38);
                auto call_17_3 = RtWeakPtr_IsNull_0x14d926c(&local_38);
                x22 = (int64_t)(call_17_1);
                if (((call_17_3) & 1) != 0) goto loc_917150;
                auto call_18_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
                auto call_18_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_18_1)));
                x0 = (int64_t)(call_18_2);
                if (x0 == 0) goto loc_917150;
                auto call_19_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                x22 = (int64_t)(call_19_1);
                goto loc_917154;
            }
        }
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        if (x22 != 0) {
            auto call_41_1 = ZombieType_getRtClass_0x1067c54();
            auto vcall_41_2 = x22->vfunc_4(call_41_1);
            if (((vcall_41_2) & 1) != 0) {
                *(uint8_t*)((char*)(arg0) + 0xe8) = 1;
                x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                sub_106a28c(x22, /* sret_x8= */ &local_90);
                if (((local_70) & 1) == 0) {
                    local_74 = 0;
                    local_70 = 0;
                } else {
                    *(int32_t*)(local_80) = 0;
                    local_78 = 0;
                }
                sub_5b5f6c(&local_70, 0);
                local_80 = (int64_t)(local_a0);
                *(__int128*)(&local_70) = *(__int128*)(&local_90);
                x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                auto call_75_2 = sub_106a174(x22, /* sret_x8= */ &local_38);
                sub_917ad8(call_75_2, &local_38, /* sret_x8= */ &local_90);
                if (((local_50) & 1) == 0) {
                    local_54 = 0;
                    local_50 = 0;
                } else {
                    *(int32_t*)(local_60) = 0;
                    local_58 = 0;
                }
                sub_5b5f6c(&local_50, 0);
                local_90 = 0;
                local_98 = 0;
                local_60 = (int64_t)(local_a0);
                *(__int128*)(&local_50) = *(__int128*)(&local_90);
                local_a0 = 0;
                if (((local_38) & 1) != 0) {
                    operator_delete@plt(local_48);
                }
                x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                x21 = (int64_t)RtWeakPtr_Resolve((x22 + 224));
                x25 = (int64_t)((x21 + 304));
                loc_9174f0:
                x23 = (int64_t)(*(int64_t*)(x25));
                if (*(int64_t*)((char*)(x25) + 0x8) != x23) goto loc_917580;
            }
        }
        loc_9174fc: // loop header
        auto call_90_1 = operator_new@plt(208);
        sub_916080(call_90_1, &local_70, &local_50);
        *(int64_t*)((char*)(arg0) + 0xd0) = call_90_1;
        auto vcall_90_3 = arg0->vfunc_11(call_90_1);
        x0 = (int64_t)(vcall_90_3);
        loc_917530:
        if (((local_50) & 1) != 0) {
            auto call_92_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_92_1);
        }
        if (((local_70) & 1) != 0) {
            auto call_94_1 = operator_delete@plt(local_80);
            x0 = (int64_t)(call_94_1);
        }
        return x0;
        loc_916dd8:
        x22 = 0;
        loc_916ddc:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        sub_c6f640(x22, /* sret_x8= */ &local_90);
        if (((local_70) & 1) == 0) {
            local_74 = 0;
            local_70 = 0;
        } else {
            *(int32_t*)(local_80) = 0;
            local_78 = 0;
        }
        sub_5b5f6c(&local_70, 0);
        local_80 = (int64_t)(local_a0);
        *(__int128*)(&local_70) = *(__int128*)(&local_90);
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_28_2 = sub_c6f528(x22, /* sret_x8= */ &local_38);
        sub_917ad8(call_28_2, &local_38, /* sret_x8= */ &local_90);
        if (((local_50) & 1) == 0) {
            local_54 = 0;
            local_50 = 0;
        } else {
            *(int32_t*)(local_60) = 0;
            local_58 = 0;
        }
        sub_5b5f6c(&local_50, 0);
        local_90 = 0;
        local_98 = 0;
        local_60 = (int64_t)(local_a0);
        *(__int128*)(&local_50) = *(__int128*)(&local_90);
        local_a0 = 0;
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        *(uint8_t*)((char*)(arg0) + 0xe8) = 0;
        auto call_33_1 = sub_147d698();
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, arg1);
        sub_147f82c(call_33_1, &local_30, /* sret_x8= */ &local_38);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_38);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        auto call_37_3 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_37_3);
        if (x22 != 0) {
            auto call_38_1 = operator_new@plt(312);
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, arg1);
            sub_912ae4(call_38_1, &local_28, 0, 0, 0);
            *(int64_t*)((char*)(arg0) + 0xd8) = call_38_1;
            RtWeakPtr_Reset_0x14d9154(&local_28);
            auto call_38_6 = operator_new@plt(208);
            sub_916624(call_38_6, &local_70, &local_50, *(int64_t*)((char*)(arg0) + 0xd8));
            *(int64_t*)((char*)(arg0) + 0xe0) = call_38_6;
            auto vcall_38_8 = arg0->vfunc_11(call_38_6);
            x0 = (int64_t)(vcall_38_8);
        }
        goto loc_917530;
        loc_917150:
        x22 = 0;
        loc_917154:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        sub_c6f640(x22, /* sret_x8= */ &local_90);
        if (((local_70) & 1) == 0) {
            local_74 = 0;
            local_70 = 0;
        } else {
            *(int32_t*)(local_80) = 0;
            local_78 = 0;
        }
        sub_5b5f6c(&local_70, 0);
        local_80 = (int64_t)(local_a0);
        *(__int128*)(&local_70) = *(__int128*)(&local_90);
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_53_2 = sub_c6f528(x22, /* sret_x8= */ &local_38);
        sub_917ad8(call_53_2, &local_38, /* sret_x8= */ &local_90);
        if (((local_50) & 1) == 0) {
            local_54 = 0;
            local_50 = 0;
        } else {
            *(int32_t*)(local_60) = 0;
            local_58 = 0;
        }
        sub_5b5f6c(&local_50, 0);
        local_90 = 0;
        local_98 = 0;
        local_60 = (int64_t)(local_a0);
        *(__int128*)(&local_50) = *(__int128*)(&local_90);
        local_a0 = 0;
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        x21 = (int64_t)RtWeakPtr_Resolve((x22 + 104));
        *(uint8_t*)((char*)(arg0) + 0xe8) = 0;
        x25 = (int64_t)((x21 + 328));
        goto loc_9174f0;
        loc_917580:
        x21 = (int64_t)(((char*)(&local_90) + 24));
        x22 = (int64_t)(((char*)(&local_90) + 48));
        x26 = 0;
        x27 = 0;
        do {
            memset@plt(&local_90, 0, 80);
            sub_908be0(*(int32_t*)((char*)(x23) + x26), /* sret_x8= */ &local_10);
            sub_14a2e4c(&local_10, /* sret_x8= */ &local_38);
            if (((local_a8) & 1) == 0) {
                local_a8 = 0;
            } else {
                *(int32_t*)(local_b8) = 0;
            }
            sub_5b5f6c(x21, 0);
            local_38 = 0;
            local_40 = 0;
            *(int64_t*)((char*)(x21) + 0x10) = local_48;
            *(__int128*)(x21) = *(__int128*)(&local_38);
            local_48 = 0;
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            sub_908cd0(*(int32_t*)((char*)((x23 + x26)) + 0x4), /* sret_x8= */ &local_10);
            sub_14a2e4c(&local_10, /* sret_x8= */ &local_38);
            x28 = (int64_t)((x23 + x26));
            if (((local_c0) & 1) == 0) {
                local_c0 = 0;
            } else {
                *(int32_t*)(local_d0) = 0;
            }
            sub_5b5f6c(x22, 0);
            local_38 = 0;
            local_40 = 0;
            *(int64_t*)((char*)(x22) + 0x10) = local_48;
            *(__int128*)(x22) = *(__int128*)(&local_38);
            local_48 = 0;
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            auto call_111_1 = sub_147d6e4();
            x8 = (int64_t)(((int32_t)(call_111_1)));
            x23 = (int64_t)(*(int32_t*)((char*)(x23) + x26));
            if ((uint64_t)(((int32_t)(x23))) <= (uint64_t)(16)) {
                switch (((uint32_t)(((int32_t)x23)))) { // jump table @ 0x1bb7390
                    case 0: goto loc_91770c;
                    case 1: goto loc_917718;
                    case 2: case 16: goto loc_9177c8;
                    case 3: goto loc_917724;
                    case 4: goto loc_917730;
                    case 5: goto loc_91773c;
                    case 6: goto loc_917748;
                    case 7: case 12: goto loc_9176dc;
                    case 8: goto loc_917798;
                    case 9: goto loc_917754;
                    case 10: goto loc_91776c;
                    case 11: goto loc_9177b0;
                    case 13: goto loc_9176f4;
                    case 14: goto loc_917784;
                    case 15: goto loc_917700;
                    default: goto loc_917790;
                }
                loc_91770c:
                goto loc_9177c8;
            }
            loc_917790:
            x0 = 0;
            loc_9177cc:
            auto call_130_1 = sub_908a8c(*(int32_t*)((char*)(x28) + 0x4));
            *(float*)(&local_38) = call_130_1;
            auto call_130_2 = operator_new@plt(312);
            sub_6b2cf8(call_130_2, *(uint8_t*)((char*)(arg0) + 0xe8), &local_90, &local_38, 0);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
            x23 = (int64_t)(call_130_2);
            if (x8 != *(int64_t*)((char*)(arg0) + 0xc8)) {
                *(int64_t*)(x8) = x23;
                *(int64_t*)((char*)(arg0) + 0xc0) = (*(int64_t*)((char*)(arg0) + 0xc0) + 8);
            } else {
                sub_91a908(x20, &local_10);
            }
            arg0->vfunc_11(local_10);
            if (((local_c0) & 1) != 0) goto loc_917598;
            if (((local_a8) & 1) != 0) goto loc_9175a8;
            loc_91785c:
            if (((local_90) & 1) != 0) {
                loc_917864:
                operator_delete@plt(local_a0);
            }
            loc_91786c:
            x23 = (int64_t)(*(int64_t*)(x25));
            x26 = (int64_t)((x26 + 8));
            x27 = (int64_t)((x27 + 1));
        } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x25) + 0x8) - x23)) >> 3)) > (uint64_t)(x27));
        goto loc_9174fc;
        loc_917598: // loop header
        operator_delete@plt(local_d0);
        if (((local_a8) & 1) != 0) {
            loc_9175a8: // loop header
            operator_delete@plt(local_b8);
            if (((local_90) & 1) != 0) goto loc_917864;
            goto loc_91786c;
        }
        goto loc_91785c;
        loc_9176dc:
        x8 = (int64_t)(g_data_0x2573c78);
        x9 = (int64_t)(g_data_0x2573d40);
        loc_9177c4:
        loc_9177c8:
        auto call_129_1 = sub_5e7aa4();
        x0 = (int64_t)(call_129_1);
        goto loc_9177cc;
        loc_9176f4:
        goto loc_9177c8;
        loc_917700:
        goto loc_9177c8;
        loc_917718:
        goto loc_9177c8;
        loc_917724:
        goto loc_9177c8;
        loc_917730:
        goto loc_9177c8;
        loc_91773c:
        goto loc_9177c8;
        loc_917748:
        goto loc_9177c8;
        loc_917754:
        x8 = (int64_t)(g_data_0x2573bb0);
        x9 = (int64_t)(g_data_0x2573e80);
        goto loc_9177c4;
        loc_91776c:
        x8 = (int64_t)(g_data_0x2573bb0);
        x9 = (int64_t)(g_data_0x2573ea8);
        goto loc_9177c4;
        loc_917784:
        goto loc_9177c8;
        loc_917798:
        x8 = (int64_t)(g_data_0x2573bb0);
        x9 = (int64_t)(g_data_0x2573e58);
        goto loc_9177c4;
        loc_9177b0:
        x8 = (int64_t)(g_data_0x2573bb0);
        x9 = (int64_t)(g_data_0x2573d18);
        goto loc_9177c4;
        // 0x916c34..0x917ad8: 937 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 224 basic blocks (47 unwind)
    }

    // helper @ 0x917ad8 (1900 bytes, 475 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_917ad8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x1 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x1);
        } else {
            sub_5b5b84(sret_x8, *(int64_t*)((char*)(x1) + 0x10), *(int64_t*)((char*)(x1) + 0x8));
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        sub_5b5b84(&local_30, "{", 6);
        x8 = (int64_t)(*(uint8_t*)(sret_x8));
        if (((x8) & 1) == 0) {
            x8 = (int64_t)(((uint64_t)(x8) >> 1));
            x24 = (int64_t)((sret_x8 + 4));
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            x24 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
        }
        x9 = (int64_t)(((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
        x20 = (int64_t)(((((local_30) & 1) == 0) ? (&local_30 | 4) : local_40));
        x27 = (int64_t)((&local_30 | 4));
        if (x9 != 0) {
            bool cond_7 = ((((int64_t)((uint64_t)(x8) << 2)) >> 2) < (((int64_t)((uint64_t)(x9) << 2)) >> 2));
            int64_t prev_x9_7 = x9;
            x9 = (int64_t)((((int64_t)((uint64_t)(x8) << 2)) >> 2));
            x21 = (int64_t)((((int64_t)((uint64_t)(prev_x9_7) << 2)) >> 2));
            if (cond_7) goto loc_917d54;
            x0 = (int64_t)(x24);
            x22 = (int64_t)(*(int32_t*)(x20));
            x25 = (int64_t)((x24 + (x8 << 2)));
            loc_917bb0: // loop header
            if (((x9 - x21) + 1) == 0) goto loc_917d54;
            auto call_10_1 = wmemchr@plt(x0, ((int32_t)x22));
            x23 = (int64_t)(call_10_1);
            if (x23 == 0) goto loc_917d54;
            auto call_11_1 = wmemcmp@plt(x23, x20, x21);
            if (((int32_t)(call_11_1)) != 0) {
                x0 = (int64_t)((x23 + 4));
                x9 = (int64_t)(((int64_t)((x25 - (x23 + 4))) >> 2));
                if (((int64_t)((x25 - x0)) >> 2) >= x21) goto loc_917bb0;
                goto loc_917d54;
            }
            if (x23 == x25) goto loc_917d54;
            if ((x23 - x24) == -4) goto loc_917d54;
        }
        x28 = (int64_t)((sret_x8 + 4));
        loc_917c10: // loop header
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 12);
        sub_14a4c04(sret_x8, "{", sp, /* sret_x8= */ &local_18);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        local_18 = 0;
        local_20 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_28;
        *(__int128*)(sret_x8) = *(__int128*)(&local_18);
        local_28 = 0;
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x8 = (int64_t)(*(uint8_t*)(sret_x8));
        if (((x8) & 1) == 0) {
            x8 = (int64_t)(((uint64_t)(x8) >> 1));
            x21 = (int64_t)(x28);
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            x21 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
        }
        x9 = (int64_t)(((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
        x22 = (int64_t)(((((local_30) & 1) == 0) ? x27 : local_40));
        if (x9 != 0) {
            bool cond_26 = ((((int64_t)((uint64_t)(x8) << 2)) >> 2) < (((int64_t)((uint64_t)(x9) << 2)) >> 2));
            int64_t prev_x9_26 = x9;
            x9 = (int64_t)((((int64_t)((uint64_t)(x8) << 2)) >> 2));
            x23 = (int64_t)((((int64_t)((uint64_t)(prev_x9_26) << 2)) >> 2));
            if (cond_26) goto loc_917d54;
            x0 = (int64_t)(x21);
            x20 = (int64_t)((x21 + (x8 << 2)));
            x24 = (int64_t)(*(int32_t*)(x22));
            do {
                if (((x9 - x23) + 1) == 0) goto loc_917d54;
                auto call_29_1 = wmemchr@plt(x0, ((int32_t)x24));
                x25 = (int64_t)(call_29_1);
                if (x25 == 0) goto loc_917d54;
                auto call_30_1 = wmemcmp@plt(x25, x22, x23);
                if (((int32_t)(call_30_1)) == 0) goto loc_917d3c;
                x0 = (int64_t)((x25 + 4));
                x9 = (int64_t)(((int64_t)((x20 - (x25 + 4))) >> 2));
            } while (((int64_t)((x20 - x0)) >> 2) >= x23);
            goto loc_917d54;
        }
        x8 = 0;
        loc_917d4c:
        if (x8 != -1) goto loc_917c10;
        loc_917d54:
        sub_5ba964(&local_30, "{", 9);
        x8 = (int64_t)(*(uint8_t*)(sret_x8));
        if (((x8) & 1) == 0) {
            x8 = (int64_t)(((uint64_t)(x8) >> 1));
            x24 = (int64_t)((sret_x8 + 4));
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            x24 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
        }
        x9 = (int64_t)(((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
        x20 = (int64_t)(((((local_30) & 1) == 0) ? x27 : local_40));
        if (x9 != 0) {
            bool cond_41 = ((((int64_t)((uint64_t)(x8) << 2)) >> 2) < (((int64_t)((uint64_t)(x9) << 2)) >> 2));
            int64_t prev_x9_41 = x9;
            x9 = (int64_t)((((int64_t)((uint64_t)(x8) << 2)) >> 2));
            x21 = (int64_t)((((int64_t)((uint64_t)(prev_x9_41) << 2)) >> 2));
            if (cond_41) goto loc_917f60;
            x0 = (int64_t)(x24);
            x22 = (int64_t)(*(int32_t*)(x20));
            x25 = (int64_t)((x24 + (x8 << 2)));
            loc_917dbc: // loop header
            if (((x9 - x21) + 1) == 0) goto loc_917f60;
            auto call_44_1 = wmemchr@plt(x0, ((int32_t)x22));
            x23 = (int64_t)(call_44_1);
            if (x23 == 0) goto loc_917f60;
            auto call_45_1 = wmemcmp@plt(x23, x20, x21);
            if (((int32_t)(call_45_1)) != 0) {
                x0 = (int64_t)((x23 + 4));
                x9 = (int64_t)(((int64_t)((x25 - (x23 + 4))) >> 2));
                if (((int64_t)((x25 - x0)) >> 2) >= x21) goto loc_917dbc;
                goto loc_917f60;
            }
            if (x23 == x25) goto loc_917f60;
            if ((x23 - x24) == -4) goto loc_917f60;
        }
        x28 = (int64_t)((sret_x8 + 4));
        loc_917e1c: // loop header
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 15);
        sub_14a4c04(sret_x8, "{", sp, /* sret_x8= */ &local_18);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        local_18 = 0;
        local_20 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_28;
        *(__int128*)(sret_x8) = *(__int128*)(&local_18);
        local_28 = 0;
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x8 = (int64_t)(*(uint8_t*)(sret_x8));
        if (((x8) & 1) == 0) {
            x8 = (int64_t)(((uint64_t)(x8) >> 1));
            x21 = (int64_t)(x28);
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            x21 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
        }
        x9 = (int64_t)(((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
        x22 = (int64_t)(((((local_30) & 1) == 0) ? x27 : local_40));
        if (x9 != 0) {
            bool cond_60 = ((((int64_t)((uint64_t)(x8) << 2)) >> 2) < (((int64_t)((uint64_t)(x9) << 2)) >> 2));
            int64_t prev_x9_60 = x9;
            x9 = (int64_t)((((int64_t)((uint64_t)(x8) << 2)) >> 2));
            x23 = (int64_t)((((int64_t)((uint64_t)(prev_x9_60) << 2)) >> 2));
            if (cond_60) goto loc_917f60;
            x0 = (int64_t)(x21);
            x20 = (int64_t)((x21 + (x8 << 2)));
            x24 = (int64_t)(*(int32_t*)(x22));
            do {
                if (((x9 - x23) + 1) == 0) goto loc_917f60;
                auto call_63_1 = wmemchr@plt(x0, ((int32_t)x24));
                x25 = (int64_t)(call_63_1);
                if (x25 == 0) goto loc_917f60;
                auto call_64_1 = wmemcmp@plt(x25, x22, x23);
                if (((int32_t)(call_64_1)) == 0) goto loc_917f48;
                x0 = (int64_t)((x25 + 4));
                x9 = (int64_t)(((int64_t)((x20 - (x25 + 4))) >> 2));
            } while (((int64_t)((x20 - x0)) >> 2) >= x23);
            goto loc_917f60;
        }
        x8 = 0;
        loc_917f58:
        if (x8 != -1) goto loc_917e1c;
        loc_917f60:
        auto call_71_1 = sub_5ba964(&local_30, "{", 8);
        x0 = (int64_t)(call_71_1);
        x8 = (int64_t)(*(uint8_t*)(sret_x8));
        if (((x8) & 1) == 0) {
            x8 = (int64_t)(((uint64_t)(x8) >> 1));
            x24 = (int64_t)((sret_x8 + 4));
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            x24 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
        }
        x9 = (int64_t)(((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
        x20 = (int64_t)(((((local_30) & 1) == 0) ? x27 : local_40));
        if (x9 != 0) {
            bool cond_75 = ((((int64_t)((uint64_t)(x8) << 2)) >> 2) < (((int64_t)((uint64_t)(x9) << 2)) >> 2));
            int64_t prev_x9_75 = x9;
            x9 = (int64_t)((((int64_t)((uint64_t)(x8) << 2)) >> 2));
            x21 = (int64_t)((((int64_t)((uint64_t)(prev_x9_75) << 2)) >> 2));
            if (cond_75) goto loc_91816c;
            x0 = (int64_t)(x24);
            x22 = (int64_t)(*(int32_t*)(x20));
            x25 = (int64_t)((x24 + (x8 << 2)));
            loc_917fc8: // loop header
            if (((x9 - x21) + 1) == 0) goto loc_91816c;
            auto call_78_1 = wmemchr@plt(x0, ((int32_t)x22));
            x0 = (int64_t)(call_78_1);
            x23 = (int64_t)(call_78_1);
            if (x0 == 0) goto loc_91816c;
            auto call_79_1 = wmemcmp@plt(x23, x20, x21);
            x0 = (int64_t)(call_79_1);
            if (((int32_t)(x0)) != 0) {
                x0 = (int64_t)((x23 + 4));
                x9 = (int64_t)(((int64_t)((x25 - (x23 + 4))) >> 2));
                if (((int64_t)((x25 - x0)) >> 2) >= x21) goto loc_917fc8;
                goto loc_91816c;
            }
            if (x23 == x25) goto loc_91816c;
            if ((x23 - x24) == -4) goto loc_91816c;
        }
        x28 = (int64_t)((sret_x8 + 4));
        loc_918028: // loop header
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 14);
        sub_14a4c04(sret_x8, "{", sp, /* sret_x8= */ &local_18);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_88_1 = sub_5b5f6c(sret_x8, 0);
        local_18 = 0;
        local_20 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_28;
        *(__int128*)(sret_x8) = *(__int128*)(&local_18);
        local_28 = 0;
        x0 = (int64_t)(call_88_1);
        if (((local_0) & 1) != 0) {
            auto call_89_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_89_1);
        }
        x8 = (int64_t)(*(uint8_t*)(sret_x8));
        if (((x8) & 1) == 0) {
            x8 = (int64_t)(((uint64_t)(x8) >> 1));
            x21 = (int64_t)(x28);
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            x21 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
        }
        x9 = (int64_t)(((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
        x22 = (int64_t)(((((local_30) & 1) == 0) ? x27 : local_40));
        if (x9 != 0) {
            bool cond_94 = ((((int64_t)((uint64_t)(x8) << 2)) >> 2) < (((int64_t)((uint64_t)(x9) << 2)) >> 2));
            int64_t prev_x9_94 = x9;
            x9 = (int64_t)((((int64_t)((uint64_t)(x8) << 2)) >> 2));
            x23 = (int64_t)((((int64_t)((uint64_t)(prev_x9_94) << 2)) >> 2));
            if (cond_94) goto loc_91816c;
            x0 = (int64_t)(x21);
            x20 = (int64_t)((x21 + (x8 << 2)));
            x24 = (int64_t)(*(int32_t*)(x22));
            do {
                if (((x9 - x23) + 1) == 0) goto loc_91816c;
                auto call_97_1 = wmemchr@plt(x0, ((int32_t)x24));
                x0 = (int64_t)(call_97_1);
                x25 = (int64_t)(call_97_1);
                if (x0 == 0) goto loc_91816c;
                auto call_98_1 = wmemcmp@plt(x25, x22, x23);
                x0 = (int64_t)(call_98_1);
                if (((int32_t)(x0)) == 0) goto loc_918154;
                x0 = (int64_t)((x25 + 4));
                x9 = (int64_t)(((int64_t)((x20 - (x25 + 4))) >> 2));
            } while (((int64_t)((x20 - x0)) >> 2) >= x23);
            goto loc_91816c;
        }
        x8 = 0;
        loc_918164:
        if (x8 != -1) goto loc_918028;
        loc_91816c:
        if (((local_30) & 1) != 0) {
            auto call_106_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_106_1);
        }
        return x0;
        loc_917d3c:
        if (x25 != x20) {
            x8 = (int64_t)(((int64_t)((x25 - x21)) >> 2));
            goto loc_917d4c;
        }
        goto loc_917d54;
        loc_917f48:
        if (x25 != x20) {
            x8 = (int64_t)(((int64_t)((x25 - x21)) >> 2));
            goto loc_917f58;
        }
        goto loc_917f60;
        loc_918154:
        if (x25 != x20) {
            x8 = (int64_t)(((int64_t)((x25 - x21)) >> 2));
            goto loc_918164;
        }
        goto loc_91816c;
        // 0x917ad8..0x918244: 475 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 126 basic blocks (8 unwind)
    }

    // helper @ 0x91a288 (100 bytes, 25 instructions, role=helper_d6, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91a288(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_91a288(arg0, *(int64_t*)(arg1));
            sub_91a288(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            sub_777284((arg1 + 56));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x91a288..0x91a2ec: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x91a5c4 (280 bytes, 70 instructions, role=helper_d7, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91a5c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            loc_91a610:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_91a684;
                    loc_91a650: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_91a694;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_91a694;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_91a69c;
                    goto loc_91a6a8;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_91a650;
            loc_91a684:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_91a6b8;
            x20 = (int64_t)(x22);
            goto loc_91a60c;
        }
        *(int64_t*)(arg1) = arg0;
        loc_91a6c0:
        return x20;
        loc_91a60c: // loop header
        x22 = (int64_t)(x8);
        goto loc_91a610;
        loc_91a694:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_91a69c:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_91a60c;
        }
        loc_91a6a8:
        *(int64_t*)(arg1) = x22;
        goto loc_91a6c0;
        loc_91a6b8:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_91a6c0;
        // 0x91a5c4..0x91a6dc: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x91a6dc (524 bytes, 131 instructions, role=helper_d6, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91a6dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xf0f0f0f0f0f0f0f1) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xf0f0f0f0f0f0f0f1;
        x23 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xf0f0f0f0f0f0f0f1));
        x24 = 0x1e1e1e1e1e1e1e1;
        if ((uint64_t)(x8) <= (uint64_t)(x24)) {
            bool cond_1 = ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10)) >= (uint64_t)(0xf0f0f0f0f0f0f0));
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)((arg0 + 16));
            x10 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - prev_x9_1)) >> 3) * x10));
            if (!cond_1) {
                local_18 = 0;
                local_20 = (int64_t)(x9);
                x22 = (int64_t)((sp + 24));
                x24 = (int64_t)((((uint64_t)((x10 << 1)) < (uint64_t)(x8)) ? x8 : (x10 << 1)));
                if (x24 != 0) goto loc_91a788;
                x0 = 0;
                goto loc_91a794;
            }
            local_18 = 0;
            local_20 = (int64_t)(x9);
            x22 = (int64_t)((sp + 24));
            loc_91a788:
            auto call_5_1 = operator_new@plt(((x24 + (x24 << 4)) << 3));
            x0 = (int64_t)(call_5_1);
            loc_91a794:
            local_10 = (int64_t)((x0 + (x23 * 136)));
            local_18 = (int64_t)((x0 + (x24 * 136)));
            local_0 = (int64_t)(x0);
            local_8 = (int64_t)((x0 + (x23 * 136)));
            sub_909d84((x0 + (x23 * 136)), arg1);
            local_10 = (int64_t)((local_10 + 136));
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x11 = (int64_t)((local_10 + 136));
            if (x9 != x8) {
                x10 = (int64_t)(local_8);
                do {
                    *(int64_t*)((char*)(x10) - 0x88) = *(int64_t*)((x9 - 0x88));
                    *(int64_t*)((char*)(x10) - 0x70) = *(int64_t*)((char*)((x9 - 0x88)) + 0x18);
                    *(__int128*)((char*)(x10) - 0x80) = *(__int128*)((char*)((x9 - 0x88)) + 0x8);
                    *(int64_t*)((char*)((x9 - 0x88)) + 0x8) = 0;
                    *(int64_t*)((char*)((x9 - 0x88)) + 0x10) = 0;
                    *(int64_t*)((char*)((x9 - 0x88)) + 0x18) = 0;
                    *(int64_t*)((char*)(x10) - 0x58) = *(int64_t*)((char*)((x9 - 0x88)) + 0x30);
                    *(__int128*)((char*)(x10) - 0x68) = *(__int128*)((char*)((x9 - 0x88)) + 0x20);
                    *(int64_t*)((char*)((x9 - 0x88)) + 0x28) = 0;
                    *(int64_t*)((char*)((x9 - 0x88)) + 0x30) = 0;
                    *(int64_t*)((char*)((x9 - 0x88)) + 0x20) = 0;
                    *(int64_t*)((char*)(x10) - 0x40) = *(int64_t*)((char*)((x9 - 0x88)) + 0x48);
                    *(__int128*)((char*)(x10) - 0x50) = *(__int128*)((char*)((x9 - 0x88)) + 0x38);
                    *(int64_t*)((char*)((x9 - 0x88)) + 0x38) = 0;
                    *(int64_t*)((char*)((x9 - 0x88)) + 0x40) = 0;
                    *(int64_t*)((char*)((x9 - 0x88)) + 0x48) = 0;
                    *(int64_t*)((char*)(x10) - 0x28) = *(int64_t*)((char*)((x9 - 0x88)) + 0x60);
                    *(__int128*)((char*)(x10) - 0x38) = *(__int128*)((char*)((x9 - 0x88)) + 0x50);
                    *(int64_t*)((char*)((x9 - 0x88)) + 0x58) = 0;
                    *(int64_t*)((char*)((x9 - 0x88)) + 0x60) = 0;
                    *(int64_t*)((char*)((x9 - 0x88)) + 0x50) = 0;
                    *(int64_t*)((char*)(x10) - 0x10) = *(int64_t*)((char*)((x9 - 0x88)) + 0x78);
                    *(__int128*)((char*)(x10) - 0x20) = *(__int128*)((char*)((x9 - 0x88)) + 0x68);
                    *(int64_t*)((char*)((x9 - 0x88)) + 0x70) = 0;
                    *(int64_t*)((char*)((x9 - 0x88)) + 0x78) = 0;
                    *(int64_t*)((char*)((x9 - 0x88)) + 0x68) = 0;
                    *(int64_t*)((char*)(x10) - 0x8) = *(int64_t*)((char*)((x9 - 0x88)) + 0x80);
                    local_8 = (int64_t)((local_8 - 136));
                    x9 = (int64_t)((x9 - 0x88));
                    x10 = (int64_t)((local_8 - 136));
                } while (x8 != x9);
                x8 = (int64_t)(*(int64_t*)(arg0));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x11 = (int64_t)(local_10);
                goto loc_91a87c;
            }
            x10 = (int64_t)(local_8);
            loc_91a87c:
            *(int64_t*)(arg0) = x10;
            *(int64_t*)((char*)(arg0) + 0x8) = x11;
            local_8 = (int64_t)(x8);
            local_10 = (int64_t)(x9);
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)(x22);
            *(int64_t*)(x22) = *(int64_t*)((char*)(arg0) + 0x10);
            local_0 = (int64_t)(x8);
            auto call_11_1 = sub_77602c(sp);
            x0 = (int64_t)(call_11_1);
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        // 0x91a6dc..0x91a8e8: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x91a8e8 (32 bytes, 8 instructions, role=helper_d7, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91a8e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0, (((int32_t)x1) & 1));
        // 0x91a8e8..0x91a908: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x91a908 (324 bytes, 81 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91a908(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_91aa28;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_91a9b4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_91a9b4:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_91a9c0: // loop header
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
        loc_91aa28:
        x23 = 0;
        goto loc_91a9c0;
        // 0x91a908..0x91aa4c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xa2b5b0 (96 bytes, 24 instructions, role=helper_d8, classCallers=10)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2b5b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_PlantLevelProgressBar;
        auto call_0_2 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 0xb8));
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int32_t*)((char*)(arg0) + 0xd0) = 0;
        *(float*)((char*)(arg0) + 0xc8) = -1.0f;
        *(float*)((char*)(arg0) + 0xcc) = -1.0f;
        *(uint16_t*)((char*)(arg0) + 0xd4) = 0;
        return call_0_2;
        // 0xa2b5b0..0xa2b610: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xa2b6b8 (40 bytes, 10 instructions, role=helper_d8, classCallers=10)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2b6b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 184));
        return sub_a2b6e0(arg0);
        // 0xa2b6b8..0xa2b6e0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa2b6e0 (280 bytes, 70 instructions, role=helper_d9, classCallers=10)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2b6e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0xc0) != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(368);
        auto call_2_2 = sub_5e7aa4(g_data_0x25771e0);
        sub_163b934(call_2_1, call_2_2, 0, 0, 0);
        *(int64_t*)((char*)(arg0) + 0xc0) = call_2_1;
        auto call_2_4 = sub_5e7aa4(g_data_0x25771b8);
        auto call_2_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        sub_163baac(call_2_1, call_2_4, ((int32_t)(call_2_5)));
        auto call_2_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc0)) + 0x164) = ((int32_t)(call_2_7));
        sub_163bed8(*(int64_t*)((char*)(arg0) + 0xc0), 1);
        sub_163bef4(*(int64_t*)((char*)(arg0) + 0xc0), 0);
        sub_163baa0(*(int64_t*)((char*)(arg0) + 0xc0), 0);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xc0)))->vfunc_18(1);
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc0)) + 0x168) = 1;
        return sub_a2b7f8(arg0);
        // 0xa2b6e0..0xa2b7f8: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xa2b7f8 (1400 bytes, 350 instructions, role=helper_d10, classCallers=11)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2b7f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x20 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        }
        x22 = (int64_t)(call_2_1);
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 184));
        auto call_6_2 = sub_14816f4(x20, (x22 + 8));
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x20 = (int64_t)(call_6_2);
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
        }
        x8->vfunc_3();
        x23 = (int64_t)(call_8_2);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_12_2 = sub_12429e8(x22, (x23 + 8));
        x22 = (int64_t)(((int32_t)(call_12_2)));
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x23 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x23 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        }
        x24 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_18_2 = sub_147ef5c(x23, (x24 + 8));
        x23 = (int64_t)(((int32_t)(call_18_2)));
        x24 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x24 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x24 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        }
        x25 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_24_2 = sub_147ef24(x24, (x25 + 8));
        *(uint8_t*)((char*)(arg0) + 0xd4) = 0;
        x24 = (int64_t)(((int32_t)(call_24_2)));
        if ((((int32_t)x22) & 1) == 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_29_2 = sub_c6df9c(x22);
            if (((call_29_2) & 1) != 0) {
                x22 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
                if (x22 == 0) {
                    operator_new@plt(144);
                    sub_147de88();
                    x22 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
                }
                auto call_32_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_32_1, x21, /* sret_x8= */ sp);
                auto call_32_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                x23 = (int64_t)(call_32_1);
                if (((call_32_3) & 1) != 0) goto loc_a2bbc8;
                auto call_33_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_33_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_33_1)));
                x0 = (int64_t)(call_33_2);
                if (x0 == 0) goto loc_a2bbc8;
                auto call_34_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_34_1);
                goto loc_a2bbcc;
            }
        }
        if ((((int32_t)((((int32_t)x23) & ((int32_t)x24)))) & 1) != 0) {
            x21 = 1;
            s0 = (float)(0.0f);
            s1 = (float)(0.0f);
        } else {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
            if (x22 == 0) {
                operator_new@plt(144);
                sub_147de88();
                x22 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
            }
            x23 = (int64_t)RtWeakPtr_Resolve(x21);
            x1 = (int64_t)((x21 + 8));
            if ((((int32_t)x24) & 1) != 0) {
                auto call_44_1 = sub_1480a84(x22, x1, *(int32_t*)((char*)(x20) + 0xc));
                x0 = (int64_t)(call_44_1);
            } else {
                auto call_45_1 = sub_148144c(x22, x1, *(int32_t*)((char*)(x20) + 0x4));
                x0 = (int64_t)(call_45_1);
            }
            loc_a2bbe0:
            s1 = (float)(simd_scvtf(*(float*)((char*)(x20) + 0x8))); // 0xa2bbec
            x21 = 0;
            s0 = (float)(((float)((int32_t)x0)));
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xcc), -1.0f); // 0xa2bbfc
        s0 = (float)(((*(float*)((char*)(arg0) + 0xcc) > -1.0f) ? *(float*)((char*)(arg0) + 0xcc) : s0)); // 0xa2bc00
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xc8), -1.0f); // 0xa2bc04
        s1 = (float)(((*(float*)((char*)(arg0) + 0xc8) > -1.0f) ? *(float*)((char*)(arg0) + 0xc8) : s1)); // 0xa2bc08
        nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0xa2bc0c
        d8 = (double)(0.0);
        if (s0 > d8f) {
            nzcv = arm64_fcmp_nzcv(s0, s1); // 0xa2bc14
            s2 = (float)(((s0 < s1) ? s0 : s1)); // 0xa2bc18
            d8 = (double)(((double)((s2 / s0))));
        }
        nzcv = arm64_fcmp_nzcv(s1, s0); // 0xa2bc28
        x0 = (int64_t)(g_data_0x25771b8);
        if (s1 < s0) {
            x8 = 0;
        } else {
            auto v53_1 = (((((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xd4))) == 0))) & ((int32_t)((((int32_t)x21) ^ 1)))) != 0) ? g_data_0x2577190 : x0);
            x8 = (int64_t)((((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xd4))) == 0))) & ((int32_t)((((int32_t)x21) ^ 1)))));
        }
        *(uint8_t*)((char*)(arg0) + 0xd5) = ((int32_t)x8);
        auto call_54_1 = sub_5e7aa4();
        d0 = (double)(((((int32_t)x21) != 0) ? 1.0 : d8)); // 0xa2bc78
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xc0)))->vfunc_92(d0);
        auto call_54_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        auto call_54_4 = sub_163baac(*(int64_t*)((char*)(arg0) + 0xc0), call_54_1, ((int32_t)(call_54_3)));
        x0 = (int64_t)(call_54_4);
        return x0;
        loc_a2bbc8:
        x21 = 0;
        loc_a2bbcc:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_47_2 = sub_147fc70(x22, (x21 + 8));
        x0 = (int64_t)(call_47_2);
        goto loc_a2bbe0;
        // 0xa2b7f8..0xa2bd70: 350 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 76 basic blocks (16 unwind)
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

    // helper @ 0xac4b64 (328 bytes, 82 instructions, role=helper_d2, classCallers=14)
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

    // helper @ 0xac4d8c (244 bytes, 61 instructions, role=helper_d1, classCallers=17)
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

    // helper @ 0xac4e80 (268 bytes, 67 instructions, role=helper_d1, classCallers=12)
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

    // helper @ 0xc6db14 (584 bytes, 146 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0xc6dd5c (128 bytes, 32 instructions, role=helper_d3, classCallers=10)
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

    // helper @ 0xc6df9c (268 bytes, 67 instructions, role=helper_d3, classCallers=23)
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

    // helper @ 0xc6f528 (280 bytes, 70 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6f528(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_14cf18c((arg0 + 8), /* sret_x8= */ &local_8);
        sub_14d5764("[%s_DESCRIPTION]", ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), /* sret_x8= */ &local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_14cf60c(&local_20, /* sret_x8= */ &local_8);
        auto call_2_2 = sub_14a2e4c(&local_8, /* sret_x8= */ sret_x8);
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
        // 0xc6f528..0xc6f640: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // helper @ 0xc6f640 (280 bytes, 70 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6f640(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_14cf18c((arg0 + 8), /* sret_x8= */ &local_8);
        sub_14d5764("[%s_DESCRIPTION_HEADER]", ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), /* sret_x8= */ &local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_14cf60c(&local_20, /* sret_x8= */ &local_8);
        auto call_2_2 = sub_14a2e4c(&local_8, /* sret_x8= */ sret_x8);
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
        // 0xc6f640..0xc6f758: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // helper @ 0xcac598 (272 bytes, 68 instructions, role=helper_d2, classCallers=13)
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

    // helper @ 0xcadde0 (384 bytes, 96 instructions, role=helper_d1, classCallers=13)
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

    // helper @ 0xd14de4 (268 bytes, 67 instructions, role=helper_d7, classCallers=13)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d14de4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ &local_20);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x21 = (int64_t)(call_2_1);
                goto loc_d14e58;
            }
        }
        x21 = 0;
        loc_d14e58:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x21->vfunc_14(*(int32_t*)((char*)(arg0) + 0x8), *(int32_t*)((char*)(arg0) + 0xc), /* sret_x8= */ &local_8);
        auto call_4_3 = sub_14a2e4c(&local_8, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_4_3);
        if (((local_8) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xd14de4..0xd14ef0: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0xd1ff5c (504 bytes, 126 instructions, role=helper_d6, classCallers=5)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d1ff5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x9 = (int64_t)(__tp_idr_el0());
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x25 != x26) {
            local_8 = (int64_t)(x9);
            x24 = (int64_t)((arg1 + 1));
            x27 = (int64_t)(((char*)(&local_10) + 24));
            x28 = (int64_t)((&local_10 | 1));
            do {
                local_18 = 0;
                local_20 = 0;
                local_10 = 0;
                if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                    local_20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(x25);
                } else {
                    x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_d20148;
                    x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    if ((uint64_t)(x20) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x20 << 1))));
                        x22 = (int64_t)(x28);
                        if (x20 != 0) goto loc_d2001c;
                        goto loc_d2002c;
                    }
                    auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                    x22 = (int64_t)(call_8_1);
                    loc_d2001c:
                    memcpy@plt(x22, x21, x20);
                    loc_d2002c:
                    *(uint8_t*)((char*)(x22) + x20) = 0;
                }
                *(int32_t*)((char*)(x27) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x25) + 0x20)));
                *(int64_t*)(x27) = *(int64_t*)((char*)(x25) + 0x18);
                auto v11_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x2 = (int64_t)(((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
                x8 = (int64_t)(local_10);
                x9 = (int64_t)(((uint64_t)(local_10) >> 1));
                x10 = (int64_t)(*(uint8_t*)(arg1));
                if (x2 == v11_1) {
                    x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x24 : *(int64_t*)((char*)(arg1) + 0x10)));
                    if ((((int32_t)x8) & 1) != 0) goto loc_d200d0;
                    if (x2 == 0) goto loc_d20110;
                    x9 = (int64_t)((-x9));
                    x10 = (int64_t)(x28);
                    loc_d20098: // loop header
                    if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                        x1 = (int64_t)((x1 + 1));
                        x9 = (int64_t)((x9 + 1));
                        x10 = (int64_t)((x10 + 1));
                        if (x9 != 0) goto loc_d20098;
                        x20 = 1;
                        if ((((int32_t)x8) & 1) != 0) goto loc_d200e8;
                        goto loc_d200f0;
                    }
                }
                x20 = 0;
                if ((((int32_t)x8) & 1) != 0) {
                    loc_d200e8:
                    operator_delete@plt(local_20);
                }
                loc_d200f0:
                if (((int32_t)x20) != 0) goto loc_d20110;
                x25 = (int64_t)((x25 + 40));
            } while (x25 != x26);
            x0 = 0;
            goto loc_d20114;
        }
        x0 = 0;
        loc_d20118:
        return x0;
        loc_d200d0:
        if (x2 != 0) {
            auto call_22_1 = memcmp@plt();
            if (((int32_t)(call_22_1)) != 0) {
                x20 = 0;
                goto loc_d200e8;
            }
        }
        x20 = 1;
        goto loc_d200e8;
        loc_d20110:
        x0 = 1;
        loc_d20114:
        x9 = (int64_t)(local_8);
        goto loc_d20118;
        loc_d20148:
        throw_length_error_0x5ac64c(&local_10);
        // 0xd1ff5c..0xd20154: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 36 basic blocks (0 unwind)
    }

    // helper @ 0xd20154 (260 bytes, 65 instructions, role=helper_d8, classCallers=5)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d20154(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)((char*)(arg0) + 0x10)));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x8 == 0) {
            loc_d20178: // loop header
            x19 = 0;
        } else {
            auto v2_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(v2_1);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x23 = 0;
            x24 = (int64_t)((((int64_t)(x8) >> 3) * 0xcccccccccccccccd));
            x25 = 40;
            do {
                auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + (x23 * x25))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + (x23 * x25)))) >> 1) : *(int64_t*)((char*)((x22 + (x23 * x25))) + 0x8));
                x8 = (int64_t)(*(uint8_t*)((x22 + (x23 * x25))));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x22 + (x23 * x25)))) >> 1));
                x19 = (int64_t)((x22 + (x23 * x25)));
                if (v3_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)((x22 + (x23 * x25))) + 0x10) : (x19 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) {
                            loc_d2023c:
                            return x19;
                        }
                        x8 = (int64_t)((x19 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_d2022c;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_d2023c;
                    }
                    if (x20 == 0) goto loc_d2023c;
                    auto call_11_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_11_1)) == 0) goto loc_d2023c;
                }
                loc_d2022c:
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)(x24) > (uint64_t)(x23));
            goto loc_d20178;
        }
        goto loc_d2023c;
        // 0xd20154..0xd20258: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xd8a08c (552 bytes, 138 instructions, role=helper_d8, classCallers=8)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d8a08c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x19 = (int64_t)(arg0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2585170), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_d8a0b0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2585190), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_d8a1e0;
            loc_d8a0c0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25851b0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_d8a23c;
            loc_d8a0d0: // loop header
            x22 = (int64_t)(g_data_0x2585198);
            if (arg0 != 0) {
                x20 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
                if (x20 == 0) {
                    operator_new@plt(144);
                    sub_147de88();
                    x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x778));
                }
                auto call_6_1 = sub_147ef24(x20, (arg0 + 8));
                auto call_6_2 = sub_147ef5c(x20, (arg0 + 8));
                x0 = (int64_t)(call_6_2);
                x19 = (int64_t)((arg0 + 8));
                if ((((int32_t)(((int32_t)(call_6_1)))) & 1) == 0) goto loc_d8a13c;
                if ((((int32_t)x0) & 1) == 0) goto loc_d8a13c;
                x0 = (int64_t)(g_data_0x2585158);
                goto loc_d8a170;
            }
            x21 = (int64_t)(x22);
            loc_d8a154:
            x0 = (int64_t)(x21);
            loc_d8a170:
            return x0;
        }
        auto call_14_1 = __cxa_guard_acquire@plt(g_data_0x2585170);
        if (((int32_t)(call_14_1)) == 0) goto loc_d8a0b0;
        *(int64_t*)((char*)(g_data_0x2585158) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2585158) + 0x10) = 0;
        *(uint8_t*)(g_data_0x2585158) = 12;
        *(uint16_t*)((char*)(g_data_0x2585158) + 0x5) = 25701;
        *(int32_t*)((char*)(g_data_0x2585158) + 0x1) = 0x6b636f6c;
        *(uint8_t*)((char*)(g_data_0x2585158) + 0x7) = 0;
        __cxa_atexit@plt(g_data_0x5c47ac, g_data_0x2585158, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2585170);
        goto loc_d8a0b0;
        loc_d8a13c:
        auto call_10_1 = sub_14800ec(x20, x19);
        x21 = (int64_t)(g_data_0x2585178);
        if (((call_10_1) & 1) == 0) goto loc_d8a15c;
        goto loc_d8a154;
        loc_d8a15c:
        auto call_12_1 = sub_14804c0(x20, x19);
        x0 = (int64_t)(((((call_12_1) & 1) != 0) ? x21 : x22));
        goto loc_d8a170;
        loc_d8a1e0:
        auto call_16_1 = __cxa_guard_acquire@plt(g_data_0x2585190);
        if (((int32_t)(call_16_1)) == 0) goto loc_d8a0c0;
        *(int64_t*)(g_data_0x2585178) = 0;
        *(int64_t*)((char*)(g_data_0x2585178) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2585178) + 0x10) = 0;
        *(uint8_t*)(g_data_0x2585178) = 8;
        *(int32_t*)((char*)(g_data_0x2585178) + 0x1) = 0x656c6469;
        *(uint8_t*)((char*)(g_data_0x2585178) + 0x5) = 0;
        __cxa_atexit@plt(g_data_0x5c47ac, g_data_0x2585178, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2585190);
        goto loc_d8a0c0;
        loc_d8a23c:
        auto call_18_1 = __cxa_guard_acquire@plt(g_data_0x25851b0);
        if (((int32_t)(call_18_1)) == 0) goto loc_d8a0d0;
        *(int64_t*)(g_data_0x2585198) = 0;
        *(int64_t*)((char*)(g_data_0x2585198) + 0x8) = 0;
        *(uint8_t*)(g_data_0x2585198) = 18;
        *(int64_t*)((char*)(g_data_0x2585198) + 0x10) = 0;
        *(uint16_t*)((char*)(g_data_0x2585198) + 0x9) = 101;
        *(int64_t*)((char*)(g_data_0x2585198) + 0x1) = *(int64_t*)("no_charge");
        __cxa_atexit@plt(g_data_0x5c47ac, g_data_0x2585198, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x25851b0);
        goto loc_d8a0d0;
        // 0xd8a08c..0xd8a2b4: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0xd94540 (208 bytes, 52 instructions, role=helper_d2, classCallers=13)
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

    // helper @ 0xd94610 (8 bytes, 2 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d94610(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_142c968((arg0 + 56));
        // 0xd94610..0xd94618: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xdbc7a0 (768 bytes, 192 instructions, role=helper_d3, classCallers=3)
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

    // helper @ 0xdbcaa0 (664 bytes, 166 instructions, role=helper_d3, classCallers=3)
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

    // helper @ 0xdbcd38 (508 bytes, 127 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dbcd38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_10 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 0x100);
        auto call_0_2 = operator_new@plt(232);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg0 + 208));
        sub_911454(call_0_2, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_0_7 = sub_147d6e4();
        x19 = (int64_t)(call_0_2);
        x22 = (int64_t)((arg0 + 208));
        if (((call_0_7) & 1) != 0) {
            sub_911ad4(x19, 5, 7, 8, (arg0 + 184));
        }
        x19->vfunc_53(&local_10);
        arg0->vfunc_11(x19);
        *(int64_t*)((char*)(arg0) + 0xf8) = x19;
        sub_8bf6fc();
        x23 = (int64_t)(call_2_4);
        x21 = (int64_t)RtWeakPtr_Resolve(x22);
        auto call_6_2 = sub_12429e8(x21, (x22 + 8));
        x0 = (int64_t)(call_6_2);
        if (((x0) & 1) == 0) {
            sub_dbd230(arg0, &local_10);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 216));
            sub_911b48(x19, sp);
            auto call_7_5 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_7_5);
        }
        return x0;
        // 0xdbcd38..0xdbcf34: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
    }

    // helper @ 0xdbcf34 (272 bytes, 68 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dbcf34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 265);
        local_8 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)(arg1))) + ((int32_t)(call_0_1))))));
        auto call_0_2 = operator_new@plt(240);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 208));
        auto call_0_5 = sub_147d6e4();
        sub_916c34(call_0_2, sp, (((int32_t)(call_0_5)) & 1));
        *(int64_t*)((char*)(arg0) + 0xf0) = call_0_2;
        RtWeakPtr_Reset_0x14d9154(sp);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xf0)))->vfunc_53(&local_8);
        auto vcall_0_9 = arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0xf0));
        x0 = (int64_t)(vcall_0_9);
        return x0;
        // 0xdbcf34..0xdbd044: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // helper @ 0xdbd044 (480 bytes, 120 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dbd044(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 216), /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x20 = (int64_t)((arg0 + 216));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x22 = (int64_t)(call_2_1);
                goto loc_dbd0c0;
            }
        }
        x22 = 0;
        loc_dbd0c0:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_4_1);
        if (x22 == arg1) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_6_1 = operator_new@plt(72);
                memset@plt(call_6_1, 0, 72);
                *(int64_t*)(call_6_1) = &vtable_AudioMgr;
                *(int64_t*)((call_6_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x22) + 0x180) = call_6_1;
                *(int64_t*)((char*)(call_6_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_6_1) + 0x10) = (call_6_1 + 0x18);
                auto call_6_3 = operator_new@plt(16);
                *(int32_t*)(call_6_3) = 0;
                *(int64_t*)((char*)(call_6_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_6_1 + 56)), call_6_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_6_1 + 48)), call_6_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_6_1) + 0x28) = call_6_3;
                *(int64_t*)((char*)(call_6_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
            }
            sub_a38d18(x8, "Play_UI_Menu_Buy_Plant_Confirm", 0);
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xe0)))->vfunc_44(0);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            sub_14d91c8(x20, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg0 + 208));
            sub_8319f4(*(int64_t*)((char*)(arg0) + 0xc8), &local_8);
            auto call_7_9 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_7_9);
        }
        return x0;
        // 0xdbd044..0xdbd224: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // helper @ 0xdbd224 (12 bytes, 3 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dbd224(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x100) = 1;
        return;
        // 0xdbd224..0xdbd230: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xdbd230 (1452 bytes, 363 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dbd230(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 10;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 208), /* sret_x8= */ &local_50);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_50);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg0 + 208));
        x22 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
                x22 = (int64_t)(call_2_1);
                goto loc_dbd2e0;
            }
        }
        x22 = 0;
        loc_dbd2e0:
        RtWeakPtr_Reset_0x14d9154(&local_50);
        sub_1098c38(&local_30, (x22 + 8), 1, /* sret_x8= */ &local_48);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_10_2 = sub_c6dd5c(x22);
        if (((call_10_2) & 1) != 0) {
            x22 = 0;
        } else {
            auto call_12_1 = sub_c6df9c(x22);
            x22 = (int64_t)(((int32_t)(call_12_1)));
        }
        auto call_13_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_48);
        if (((call_13_1) & 1) != 0) {
            x23 = (int64_t)RtWeakPtr_Resolve(&local_48);
            if ((((int32_t)((((int32_t)x22) | ((int32_t)((x23 == 0)))))) & 1) == 0) goto loc_dbd4b8;
        }
        sub_1429ba8();
        x23 = (int64_t)(call_19_2);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_23_2 = sub_d95a2c(x22, (x21 + 8));
        if (call_23_2 != 0) {
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            sub_5b5b84(&local_30, "[", 27);
            auto call_24_2 = sub_5b4be4(9, (arg0 + 184), &local_30);
            *(int64_t*)((arg0 + 0xe0)) = call_24_2;
            x25 = (int64_t)((arg0 + 0xe0));
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            if (*(int64_t*)(x25) == 0) {
            } else {
                loc_dbd52c:
                auto call_29_1 = sub_147d6e4();
                if (((call_29_1) & 1) != 0) {
                    auto call_30_1 = sub_5d7904(g_data_0x25856f0);
                    auto call_30_2 = sub_6d0e88(*(int64_t*)(0x25a4618), 23.0f);
                    auto call_30_3 = sub_6d0e88(*(int64_t*)(0x25a4618), -37.0f);
                    auto call_30_4 = sub_6d0e88(*(int64_t*)(0x25a4618), 232.5f);
                    float fv30_5 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(*(int32_t*)((char*)(call_30_1) + 0x4c)))))))));
                    local_30 = (int64_t)(((int32_t)(((int32_t)(call_30_2)))));
                    local_38 = (int64_t)(((int32_t)(((int32_t)(call_30_4)))));
                    ((RtObject*)(*(int64_t*)(x25)))->vfunc_53(&local_30, (call_30_3 + fv30_5));
                } else {
                    local_10 = 0;
                    local_0 = 0;
                    x8 = (int64_t)(*(int64_t*)(x25));
                    x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x128));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x168))) & 1) == 0) {
                        local_10 = (int64_t)(*(int64_t*)((char*)((x8 + 360)) + 0x10));
                        *(__int128*)(&local_0) = *(__int128*)((x8 + 360));
                    } else {
                        sub_5b5b84(sp, *(int64_t*)((char*)(x8) + 0x178), *(int64_t*)((char*)(x8) + 0x170));
                    }
                    auto call_34_1 = sub_16b526c(x21, sp);
                    auto call_34_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 40);
                    x22 = (int64_t)(((int32_t)(call_34_1)));
                    x23 = (int64_t)(((int32_t)(call_34_2)));
                    x26 = 0x25a4618;
                    if (((local_0) & 1) != 0) {
                        operator_delete@plt(local_10);
                    }
                    auto call_36_1 = sub_6d0e74(*(int64_t*)(x26), 90);
                    auto v36_2 = ((((int32_t)(call_36_1)) < ((int32_t)((((int32_t)x23) + ((int32_t)x22))))) ? ((int32_t)((((int32_t)x23) + ((int32_t)x22)))) : ((int32_t)(call_36_1)));
                    auto v36_3 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) - ((int32_t)(v36_2))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) - ((int32_t)(v36_2))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) - ((int32_t)(v36_2))))) + 1));
                    auto call_36_4 = sub_6d0e74(*(int64_t*)(x26), 249);
                    sub_5d7904(g_data_0x25856f0);
                    auto call_36_6 = sub_152362c();
                    ((RtObject*)(*(int64_t*)(x25)))->vfunc_52((((int32_t)(*(int32_t*)(arg1))) + ((int32_t)(((int32_t)(v36_3))) >> 1)), ((int32_t)(((int32_t)(call_36_4)))), ((int32_t)(v36_2)), ((int32_t)(call_36_6)));
                }
                arg0->vfunc_11(*(int64_t*)(x25));
            }
        }
        do {
            auto call_38_1 = RtWeakPtr_Reset_0x14d9154(&local_48);
            x0 = (int64_t)(call_38_1);
            return x0;
            loc_dbd4b8:
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 216), &local_48);
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg0 + 216));
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            *(double*)(&local_28) = simd_splat_imm(0xffffffff00000000);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_18);
            auto call_28_6 = sub_5b5394(&local_20, 4, (arg0 + 184), 1);
            *(int64_t*)((arg0 + 0xe0)) = call_28_6;
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            x25 = (int64_t)((arg0 + 0xe0));
        } while (*(int64_t*)(x25) == 0);
        goto loc_dbd52c;
        // 0xdbd230..0xdbd7dc: 363 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 70 basic blocks (17 unwind)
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

    // helper @ 0xdbe838 (3112 bytes, 778 instructions, role=helper_d3, classCallers=3)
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

    // helper @ 0xdbf79c (972 bytes, 243 instructions, role=helper_d2, classCallers=3)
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
            auto call_5_1 = PlantType_getRtClass_0xc6bb70();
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
            auto call_12_1 = ZombieType_getRtClass_0x1067c54();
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
            auto call_19_1 = GameFeatureType_getRtClass_0x107d364();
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

    // helper @ 0xdbfc8c (28 bytes, 7 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dbfc8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xdbfc8c..0xdbfca8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xdbfca8 (28 bytes, 7 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dbfca8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xdbfca8..0xdbfcc4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xdbfcc4 (324 bytes, 81 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dbfcc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_dbfde4;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_dbfd70;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_dbfd70:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_dbfd7c: // loop header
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
        loc_dbfde4:
        x23 = 0;
        goto loc_dbfd7c;
        // 0xdbfcc4..0xdbfe08: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xdcf360 (412 bytes, 103 instructions, role=helper_d6, classCallers=8)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dcf360(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_18 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_8 = 0;
        sub_dcdf20(/* sret_x8= */ &local_8);
        auto call_0_2 = sub_dcd944();
        auto call_0_3 = sub_770360((call_0_2 + 40), ((char*)(&local_8) + 32));
        auto call_0_4 = sub_5af610(sret_x8, call_0_3);
        x0 = (int64_t)(call_0_4);
        if (sret_x8 != 0) {
            x8 = (int64_t)(local_68);
            if (x8 != sret_x8) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (sret_x8 != x8);
                x0 = (int64_t)(local_60);
                goto loc_dcf3ec;
            }
            x0 = (int64_t)(sret_x8);
            loc_dcf3ec:
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        if (((local_48) & 1) == 0) {
            if (((local_28) & 1) != 0) goto loc_dcf448;
            loc_dcf404: // loop header
            if (((local_8) & 1) != 0) {
                loc_dcf40c: // loop header
                auto call_12_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_12_1);
            }
            loc_dcf414: // loop header
            return x0;
        }
        auto call_15_1 = operator_delete@plt(local_58);
        x0 = (int64_t)(call_15_1);
        if (((local_28) & 1) == 0) goto loc_dcf404;
        loc_dcf448:
        auto call_16_1 = operator_delete@plt(local_38);
        x0 = (int64_t)(call_16_1);
        if (((local_8) & 1) != 0) goto loc_dcf40c;
        goto loc_dcf414;
        // 0xdcf360..0xdcf4fc: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 34 basic blocks (1 unwind)
    }

    // helper @ 0xdcf4fc (404 bytes, 101 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dcf4fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        sub_dcf360(/* sret_x8= */ &local_40);
        x19 = (int64_t)(arg2);
        if (x20 != x22) {
            x23 = (int64_t)((sp | 1));
            x24 = (int64_t)((arg2 + 1));
            do {
                sub_5afe8c(sp, x20);
                auto v2_2 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
                x2 = (int64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                x8 = (int64_t)(((uint64_t)(local_0) >> 1));
                x9 = (int64_t)(*(uint8_t*)(arg2));
                x25 = (int64_t)((((int32_t)(local_0)) & 1));
                if (x2 == v2_2) {
                    x1 = (int64_t)((((((int32_t)x9) & 1) == 0) ? x24 : *(int64_t*)((char*)(arg2) + 0x10)));
                    if (((int32_t)x25) == 0) {
                        if (x2 == 0) goto loc_dcf620;
                        x8 = (int64_t)((-x8));
                        x9 = (int64_t)(x23);
                        do {
                            if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_dcf5e4;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != 0);
                        goto loc_dcf620;
                    }
                    if (x2 == 0) goto loc_dcf620;
                    auto call_10_1 = memcmp@plt();
                    if (((int32_t)(call_10_1)) == 0) goto loc_dcf620;
                }
                loc_dcf5e4:
                x26 = 0;
                if (((local_28) & 1) != 0) {
                    loc_dcf5f0: // loop header
                    operator_delete@plt(local_38);
                    x25 = (int64_t)((((int32_t)(local_0)) & 1));
                }
                loc_dcf600: // loop header
                if (((int32_t)x25) != 0) {
                    operator_delete@plt(local_10);
                }
                if (((int32_t)x26) != 0) goto loc_dcf638;
                x20 = (int64_t)((x20 + 64));
            } while (x20 != x22);
        }
        x19 = 0;
        loc_dcf63c:
        sub_5af808(&local_40);
        return ((int32_t)x19);
        loc_dcf620:
        x26 = 1;
        if (((local_28) & 1) != 0) goto loc_dcf5f0;
        goto loc_dcf600;
        loc_dcf638:
        x19 = 1;
        goto loc_dcf63c;
        // 0xdcf4fc..0xdcf690: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x1041708 (8 bytes, 2 instructions, role=helper_d1, classCallers=17)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1041708(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0xbc) = farg0;
        return;
        // 0x1041708..0x1041710: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1069f44 (280 bytes, 70 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1069f44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_14cf18c((arg0 + 8), /* sret_x8= */ &local_8);
        sub_14d5764("[ZOMBIE_%s]", ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), /* sret_x8= */ &local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_14cf60c(&local_20, /* sret_x8= */ &local_8);
        auto call_2_2 = sub_14a2e4c(&local_8, /* sret_x8= */ sret_x8);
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
        // 0x1069f44..0x106a05c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // helper @ 0x106a174 (280 bytes, 70 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106a174(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_14cf18c((arg0 + 8), /* sret_x8= */ &local_8);
        sub_14d5764("[ZOMBIE_%s_DESCRIPTION]", ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), /* sret_x8= */ &local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_14cf60c(&local_20, /* sret_x8= */ &local_8);
        auto call_2_2 = sub_14a2e4c(&local_8, /* sret_x8= */ sret_x8);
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
        // 0x106a174..0x106a28c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // helper @ 0x106a28c (280 bytes, 70 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106a28c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_14cf18c((arg0 + 8), /* sret_x8= */ &local_8);
        sub_14d5764("[ZOMBIE_%s_DESCRIPTION_HEADER]", ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), /* sret_x8= */ &local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_14cf60c(&local_20, /* sret_x8= */ &local_8);
        auto call_2_2 = sub_14a2e4c(&local_8, /* sret_x8= */ sret_x8);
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
        // 0x106a28c..0x106a3a4: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // helper @ 0x1081734 (340 bytes, 85 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1081734(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x68));
        if (((int32_t)(x8)) != 34) {
            if (((int32_t)x8) != 24) goto loc_108180c;
            auto call_2_1 = sub_75c2b8();
            std::string sso_0 = "PowerupSnowball";
            auto call_2_2 = sub_75c7c0(call_2_1, sp);
            x20 = (int64_t)(((int32_t)(call_2_2)));
            if ((((int32_t)x20) & 1) == 0) goto loc_108180c;
            loc_10817b8: // loop header
            x0 = 0;
            goto loc_108183c;
        }
        auto call_6_1 = sub_75c2b8();
        sso_0 = "PowerupSnowball";
        auto call_6_2 = sub_75c7c0(call_6_1, sp);
        x20 = (int64_t)(((int32_t)(call_6_2)));
        if ((((int32_t)x20) & 1) == 0) goto loc_10817b8;
        loc_108180c:
        x8 = (int64_t)(*(uint8_t*)((arg0 + 0x50)));
        x20 = (int64_t)((arg0 + 0x50));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_1081838;
            loc_1081820: // loop header
            auto call_11_1 = sub_14291c4();
            auto call_11_2 = sub_d94a3c(call_11_1, x20);
            x0 = (int64_t)(call_11_2);
            goto loc_108183c;
        }
        if (*(int64_t*)((char*)(arg0) + 0x58) != 0) goto loc_1081820;
        loc_1081838:
        x0 = 1;
        loc_108183c:
        return (((int32_t)x0) & 1);
        // 0x1081734..0x1081888: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x1098c38 (372 bytes, 93 instructions, role=helper_d6, classCallers=5)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1098c38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_8 = 0, local_b8 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2571570));
        x21 = (int64_t)(((int32_t)(arg2)));
        if (x0 == 0) {
            operator_new@plt(40);
            sub_109f36c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2571570));
        }
        auto call_2_1 = sub_1098dac(x0, arg0, arg1, ((int32_t)x21));
        sub_867f00(&local_b8, call_2_1);
        auto call_2_3 = sub_1064cdc(&local_b8);
        if (((call_2_3) & 1) != 0) {
            sub_1064884(&local_b8, /* sret_x8= */ sret_x8);
        } else {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2571570));
            if (x0 == 0) {
                auto call_5_1 = operator_new@plt(40);
                sub_109f36c(call_5_1);
                x0 = (int64_t)(*(int64_t*)(&g_data_0x2571570));
            }
            auto call_6_1 = sub_109928c(x0, arg1);
            sub_867f00(&local_8, call_6_1);
            auto call_6_3 = sub_1064cdc(&local_8);
            if (((call_6_3) & 1) != 0) {
                sub_1064884(&local_8, /* sret_x8= */ sret_x8);
            } else {
                RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            }
            MarketScheduleProductConfig_vfunc_2_0x9089a4(&local_8);
        }
        auto call_10_1 = MarketScheduleProductConfig_vfunc_2_0x9089a4(&local_b8);
        x0 = (int64_t)(call_10_1);
        return x0;
        // 0x1098c38..0x1098dac: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x1098dac (1248 bytes, 312 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1098dac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_4 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x23) + 0x20))) != 0) {
            sub_109f888(arg0);
        }
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x22 != x27) {
            local_18 = (int64_t)((arg1 + 1));
            local_4 = (int64_t)(((int32_t)x19));
            local_8 = (int64_t)((arg2 + 1));
            local_10 = (int64_t)((&local_20 | 1));
            x19 = (int64_t)((&local_38 | 1));
            do {
                sub_11a4fec(x22, /* sret_x8= */ &local_58);
                x24 = (int64_t)(*(int64_t*)((char*)(x22) + 0x40));
                x28 = (int64_t)(*(int64_t*)((char*)(x22) + 0x48));
                if (x24 == x28) {
                } else {
                    do {
                        sub_1064884(x24, /* sret_x8= */ &local_50);
                        auto call_8_2 = sub_5d8abc(&local_50);
                        if (((call_8_2) & 1) != 0) {
                            x25 = (int64_t)RtWeakPtr_Resolve(&local_50);
                            x25->vfunc_22(/* sret_x8= */ &local_38);
                            auto v13_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                            x2 = (int64_t)(((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
                            x8 = (int64_t)((((int32_t)(local_38)) & 1));
                            x9 = (int64_t)(v13_3);
                            x10 = (int64_t)(((uint64_t)(local_38) >> 1));
                            x11 = (int64_t)(*(uint8_t*)(arg1));
                            if (x2 == x9) {
                                x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? local_18 : *(int64_t*)((char*)(arg1) + 0x10)));
                                if (((int32_t)x8) != 0) goto loc_1098f70;
                                if (x2 == 0) goto loc_1098f88;
                                x10 = (int64_t)((-x10));
                                x11 = (int64_t)(x19);
                                loc_1098f38: // loop header
                                if (((int32_t)(*(uint8_t*)(x11))) == ((int32_t)(*(uint8_t*)(x1)))) {
                                    x1 = (int64_t)((x1 + 1));
                                    x10 = (int64_t)((x10 + 1));
                                    x11 = (int64_t)((x11 + 1));
                                    if (x10 != 0) goto loc_1098f38;
                                    goto loc_1098f88;
                                }
                            }
                            if (x9 != 0) {
                                x25 = 0;
                                if (((int32_t)x8) != 0) goto loc_1099124;
                                loc_1098f68: // loop header
                                if ((((int32_t)x25) & 1) == 0) goto loc_109913c;
                                goto loc_1099130;
                            }
                            loc_1098f88:
                            x25 = (int64_t)RtWeakPtr_Resolve(&local_50);
                            x25->vfunc_23(/* sret_x8= */ &local_20);
                            auto v31_3 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
                            x2 = (int64_t)(((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
                            x8 = (int64_t)(local_20);
                            x9 = (int64_t)(((uint64_t)(local_20) >> 1));
                            x10 = (int64_t)(*(uint8_t*)(arg2));
                            if (x2 != v31_3) goto loc_1098e44;
                            x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? local_8 : *(int64_t*)((char*)(arg2) + 0x10)));
                            if ((((int32_t)x8) & 1) == 0) {
                                if (x2 == 0) goto loc_1099084;
                                x8 = (int64_t)((-x9));
                                x9 = (int64_t)(local_10);
                                do {
                                    if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_1098e44;
                                    x1 = (int64_t)((x1 + 1));
                                    x8 = (int64_t)((x8 + 1));
                                    x9 = (int64_t)((x9 + 1));
                                } while (x8 != 0);
                                goto loc_1099084;
                            }
                            if (x2 != 0) {
                                auto call_39_1 = memcmp@plt();
                                if (((int32_t)(call_39_1)) != 0) goto loc_1098e44;
                            }
                            loc_1099084:
                            x25 = (int64_t)RtWeakPtr_Resolve(&local_50);
                            auto vcall_44_2 = x25->vfunc_12();
                            if (((int32_t)(vcall_44_2)) != ((int32_t)(local_4))) goto loc_1098e44;
                            auto call_45_1 = sub_1064de0(x24, &local_58);
                            x25 = (int64_t)(((int32_t)(call_45_1)));
                            if (((local_20) & 1) != 0) {
                                loc_1099110:
                                operator_delete@plt(local_30);
                            }
                            loc_1099118:
                            if (((int32_t)((((int32_t)(local_38)) & 1))) == 0) goto loc_1098f68;
                            loc_1099124:
                            operator_delete@plt(local_48);
                            if ((((int32_t)x25) & 1) != 0) {
                                loc_1099130:
                                x23 = (int64_t)(x24);
                                x25 = 0;
                                goto loc_1099140;
                            }
                        }
                        loc_109913c:
                        x25 = 1;
                        loc_1099140:
                        RtWeakPtr_Reset_0x14d9154(&local_50);
                        if ((((int32_t)x25) & 1) == 0) goto loc_1099180;
                        x24 = (int64_t)((x24 + 176));
                    } while (x24 != x28);
                }
                x24 = 0;
                if (((local_58) & 1) != 0) {
                    loc_1099164: // loop header
                    operator_delete@plt(local_68);
                }
                loc_109916c: // loop header
                if (((int32_t)x24) != 0) goto loc_1099198;
                x22 = (int64_t)((x22 + 136));
            } while (x22 != x27);
        }
        x23 = (int64_t)(g_data_0x2589eb8);
        loc_1099198:
        return x23;
        loc_1098e44: // loop header
        x25 = 0;
        if (((local_20) & 1) == 0) {
            goto loc_1099118;
        }
        goto loc_1099110;
        loc_1098f70:
        if (x2 != 0) {
            auto call_25_1 = memcmp@plt();
            if (((int32_t)(call_25_1)) != 0) {
                operator_delete@plt(local_48);
                goto loc_109913c;
            }
        }
        goto loc_1098f88;
        loc_1099180:
        x24 = 1;
        if (((local_58) & 1) != 0) goto loc_1099164;
        goto loc_109916c;
        // 0x1098dac..0x109928c: 312 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 84 basic blocks (7 unwind)
    }

    // helper @ 0x109928c (1020 bytes, 255 instructions, role=helper_d7, classCallers=5)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_109928c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_8 = 0;
        x21 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x20))) != 0) {
            sub_109f888(arg0);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x20 != x26) {
            local_8 = (int64_t)((arg1 + 1));
            x27 = (int64_t)((&local_10 | 1));
            do {
                sub_11a4fec(x20, /* sret_x8= */ &local_48);
                x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x48));
                x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x40));
                if (x22 == x21) {
                } else {
                    do {
                        sub_1064884(x22, /* sret_x8= */ &local_40);
                        auto call_15_2 = sub_5d8abc(&local_40);
                        if (((call_15_2) & 1) != 0) {
                            x23 = (int64_t)RtWeakPtr_Resolve(&local_40);
                            x23->vfunc_24(/* sret_x8= */ &local_28);
                            if (x23 == x28) goto loc_1099308;
                            do {
                                auto call_21_1 = sub_5d8abc(x23);
                                if (((call_21_1) & 1) != 0) {
                                    x24 = (int64_t)RtWeakPtr_Resolve(x23);
                                    x24->vfunc_23(/* sret_x8= */ &local_10);
                                    auto v26_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                                    x2 = (int64_t)(((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
                                    x8 = (int64_t)(local_10);
                                    x9 = (int64_t)(((uint64_t)(local_10) >> 1));
                                    x10 = (int64_t)(*(uint8_t*)(arg1));
                                    if (x2 == v26_3) {
                                        x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? local_8 : *(int64_t*)((char*)(arg1) + 0x10)));
                                        if ((((int32_t)x8) & 1) != 0) goto loc_1099500;
                                        if (x2 == 0) goto loc_1099528;
                                        x9 = (int64_t)((-x9));
                                        x10 = (int64_t)(x27);
                                        loc_10994c4: // loop header
                                        if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                                            x1 = (int64_t)((x1 + 1));
                                            x9 = (int64_t)((x9 + 1));
                                            x10 = (int64_t)((x10 + 1));
                                            if (x9 != 0) goto loc_10994c4;
                                            x24 = 1;
                                            if ((((int32_t)x8) & 1) != 0) goto loc_1099510;
                                            loc_10994ec: // loop header
                                            if ((((int32_t)x24) & 1) != 0) goto loc_1099528;
                                            goto loc_1099538;
                                        }
                                    }
                                    x24 = 0;
                                    if ((((int32_t)x8) & 1) == 0) {
                                        goto loc_10994ec;
                                    }
                                    loc_1099510:
                                    operator_delete@plt(local_20);
                                    if ((((int32_t)x24) & 1) == 0) {
                                    } else {
                                        loc_1099528:
                                        auto call_42_1 = sub_1064de0(x22, &local_48);
                                        if (((call_42_1) & 1) != 0) goto loc_109934c;
                                    }
                                }
                                loc_1099538:
                                x23 = (int64_t)((x23 + 8));
                            } while (x23 != x28);
                            x28 = 0;
                            if (x23 != 0) goto loc_1099310;
                            loc_1099550:
                            if (((int32_t)x28) != 0) goto loc_1099558;
                        }
                        loc_1099554:
                        x28 = 0;
                        loc_1099558:
                        RtWeakPtr_Reset_0x14d9154(&local_40);
                        if (((int32_t)x28) != 0) goto loc_1099574;
                        x22 = (int64_t)((x22 + 176));
                    } while (x22 != x21);
                }
                x28 = 0;
                loc_1099574:
                if (((local_48) & 1) != 0) {
                    operator_delete@plt(local_58);
                }
                if (((int32_t)x28) != 0) goto loc_10995cc;
                x20 = (int64_t)((x20 + 136));
            } while (x20 != x26);
        }
        x0 = (int64_t)(g_data_0x2589eb8);
        loc_109959c: // loop header
        return x0;
        loc_1099308: // loop header
        x28 = 0;
        if (x23 != 0) {
            loc_1099310: // loop header
            if (x24 != x23) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x24 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x0 = (int64_t)(local_28);
                goto loc_109933c;
            }
            x0 = (int64_t)(x23);
            loc_109933c:
            operator_delete@plt(x0);
            if (((int32_t)x28) != 0) goto loc_1099558;
            goto loc_1099554;
        }
        goto loc_1099550;
        loc_109934c: // loop header
        x28 = 1;
        if (x23 != 0) goto loc_1099310;
        goto loc_1099550;
        loc_1099500:
        if (x2 != 0) {
            auto call_38_1 = memcmp@plt();
            x24 = (int64_t)((((int32_t)(call_38_1)) == 0));
            goto loc_1099510;
        }
        operator_delete@plt(local_20);
        goto loc_1099528;
        loc_10995cc:
        x0 = (int64_t)(local_0);
        goto loc_109959c;
        // 0x109928c..0x1099688: 255 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 77 basic blocks (5 unwind)
    }

    // helper @ 0x1099814 (520 bytes, 130 instructions, role=helper_d4, classCallers=8)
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

    // helper @ 0x109b150 (1860 bytes, 465 instructions, role=helper_d7, classCallers=15)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_109b150(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_110 = 0, local_118 = 0, local_128 = 0, local_140 = 0, local_18 = 0, local_8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f8 = 0;
        *(uint8_t*)(arg1) = 0;
        *(uint8_t*)(arg2) = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ &local_b8);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_b8);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_b8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_b8);
                x22 = (int64_t)(call_2_1);
                goto loc_109b1d8;
            }
        }
        x22 = 0;
        loc_109b1d8:
        RtWeakPtr_Reset_0x14d9154(&local_b8);
        x22->vfunc_21(/* sret_x8= */ &local_8);
        x8 = (int64_t)(local_8);
        x25 = (int64_t)(&local_8);
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_10) == 43) {
            auto call_5_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (x25 | 1) : local_18), "com.popcap.pvz2.pinata.mystery.consume.free", 43);
            x23 = (int64_t)((((int32_t)x8) & 1));
            if (((int32_t)(call_5_1)) == 0) goto loc_109b550;
        }
        x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_21(/* sret_x8= */ &local_b8);
        x23 = (int64_t)(local_b8);
        if (((((x23) & 1) == 0) ? ((uint64_t)(x23) >> 1) : local_c0) == 51) {
            auto call_11_1 = memcmp@plt((((((int32_t)x23) & 1) == 0) ? (&local_b8 | 1) : local_c8), "com.popcap.pvz2.android.pinata.mystery.consume.free", 51);
            x22 = (int64_t)((((int32_t)(call_11_1)) == 0));
            if ((((int32_t)x23) & 1) != 0) goto loc_109b2fc;
            goto loc_109b304;
        }
        x22 = 0;
        if ((((int32_t)x23) & 1) != 0) {
            loc_109b2fc:
            operator_delete@plt(local_c8);
        }
        loc_109b304:
        if (((int32_t)((((int32_t)(local_8)) & 1))) != 0) {
            loc_109b310: // loop header
            operator_delete@plt(local_18);
        }
        loc_109b318: // loop header
        if (((int32_t)x22) != 0) {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x2571570));
            if (x22 == 0) {
                operator_new@plt(40);
                sub_109f36c();
                x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x570));
            }
            x23 = (int64_t)RtWeakPtr_Resolve(arg0);
            x23->vfunc_21(/* sret_x8= */ &local_8);
            auto call_24_3 = sub_109aa68(x22, &local_8);
            sub_852c5c(&local_b8, call_24_3);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x570));
            if (x22 == 0) {
                auto call_27_1 = operator_new@plt(40);
                sub_109f36c(call_27_1);
                x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x570));
            }
            x23 = (int64_t)RtWeakPtr_Resolve(arg0);
            auto call_32_2 = sub_109b894(x22, x23);
            sub_867f00(&local_8, call_32_2);
            x22 = (int64_t)TimeMgr::GetInstance();
            auto call_34_1 = sub_111b408(x22);
            x8 = (int64_t)(local_d8);
            if (call_34_1 > x8) {
                *(uint8_t*)(arg2) = 1;
                x21 = -1;
                x22 = 0;
            } else {
                x22 = 1;
                if (x8 >= 1) {
                    if (local_d0 >= 1) {
                        if (((int32_t)(local_b0)) >= 1) {
                            sub_1064884(&local_8, /* sret_x8= */ &local_140);
                            auto call_39_2 = sub_5d8abc(&local_140);
                            RtWeakPtr_Reset_0x14d9154(&local_140);
                            x21 = (int64_t)(((int32_t)(call_39_2)));
                            if (((x21) & 1) != 0) {
                                RtWeakPtr_InitNull_0x14d90dc(sp);
                                RtWeakPtr_CopyAssign_0x14d920c(sp, arg0);
                                auto call_40_3 = sub_109ac80(sp);
                                RtWeakPtr_Reset_0x14d9154(sp);
                                x21 = (int64_t)(local_b0);
                                x22 = (int64_t)(call_40_3);
                                if (x22 != 0) {
                                    x21 = (int64_t)((((int32_t)x21) - ((int32_t)(*(int32_t*)((char*)(x22) + 0x18)))));
                                }
                                if (((int32_t)x21) <= 0) goto loc_109b648;
                                loc_109b548: // loop header
                                x22 = 0;
                                goto loc_109b560;
                            }
                        }
                        x22 = 1;
                    }
                }
            }
            loc_109b560: // loop header
            MarketScheduleProductConfig_vfunc_2_0x9089a4(&local_8);
            if (((local_118) & 1) != 0) {
                operator_delete@plt(local_128);
            }
            if (x20 != 0) {
                if (arg1 != x20) {
                    do {
                        ((RtObject*)((x19 - 0xb0)))->vfunc_2();
                        x19 = (int64_t)((x19 - 0xb0));
                    } while (x20 != x19);
                    x0 = (int64_t)(local_f8);
                    goto loc_109b5b0;
                }
                x0 = (int64_t)(x20);
                loc_109b5b0:
                operator_delete@plt(x0);
            }
            if (x19 != 0) {
                x8 = (int64_t)(local_e8);
                if (x8 != x19) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (x19 != x8);
                    x0 = (int64_t)(local_e0);
                    goto loc_109b5f8;
                }
                x0 = (int64_t)(x19);
                loc_109b5f8:
                operator_delete@plt(x0);
            }
            if (((local_b8) & 1) != 0) {
                operator_delete@plt(local_c8);
            }
            if ((((int32_t)x22) & 1) == 0) goto loc_109b618;
        }
        x21 = -1;
        loc_109b618:
        return ((int32_t)x21);
        loc_109b550:
        x22 = 1;
        if (((int32_t)x23) != 0) goto loc_109b310;
        goto loc_109b318;
        loc_109b648:
        x8 = (int64_t)(local_110);
        if (((int32_t)(x8)) != 4) {
            if (((int32_t)x8) != 1) goto loc_109b548;
        }
        x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        auto vcall_76_2 = x20->vfunc_11();
        if (((int32_t)(vcall_76_2)) != 5) goto loc_109b548;
        *(uint8_t*)(arg1) = 1;
        x22 = 0;
        goto loc_109b560;
        // 0x109b150..0x109b894: 465 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 126 basic blocks (14 unwind)
    }

    // helper @ 0x10a104c (468 bytes, 117 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10a104c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(x19) + 0xa8))) >= 1) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            }
            auto vcall_3_1 = x0->vfunc_3();
            x21 = (int64_t)(vcall_3_1);
            if (x21 == 0) goto loc_10a1124;
            sub_1064884(arg2, /* sret_x8= */ &local_18);
            auto call_4_2 = sub_5d8abc(&local_18);
            if (((call_4_2) & 1) == 0) goto loc_10a118c;
            auto call_5_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_1, &local_18, /* sret_x8= */ &local_20);
            auto call_5_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            x22 = (int64_t)(call_5_1);
            if (((call_5_3) & 1) != 0) goto loc_10a112c;
            auto call_6_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_6_1)));
            x0 = (int64_t)(call_6_2);
            if (x0 == 0) goto loc_10a112c;
            auto call_7_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
            x22 = (int64_t)(call_7_1);
            goto loc_10a1130;
        }
        x19 = 0;
        loc_10a1198:
        return ((int32_t)x19);
        loc_10a1124:
        x19 = 1;
        goto loc_10a1198;
        loc_10a112c:
        x22 = 0;
        loc_10a1130:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x22->vfunc_21(/* sret_x8= */ sp);
        auto call_11_3 = sub_14559ec(x21, sp, *(int64_t*)((char*)(arg1) + 0x20));
        x20 = (int64_t)(call_11_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (x20 != 0) {
            x19 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x18))) >= ((int32_t)(*(int32_t*)((char*)(arg2) + 0xa8)))));
        } else {
            loc_10a118c:
            x19 = 0;
        }
        RtWeakPtr_Reset_0x14d9154();
        goto loc_10a1198;
        // 0x10a104c..0x10a1220: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // helper @ 0x10a1eac (360 bytes, 90 instructions, role=helper_d5, classCallers=9)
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

    // helper @ 0x10a4a6c (324 bytes, 81 instructions, role=helper_d5, classCallers=8)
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

    // helper @ 0x10b026c (240 bytes, 60 instructions, role=helper_d3, classCallers=14)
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

    // helper @ 0x12406ec (8 bytes, 2 instructions, role=helper_d6, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12406ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x180);
        // 0x12406ec..0x12406f4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1243b14 (588 bytes, 147 instructions, role=helper_d6, classCallers=13)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1243b14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_8 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a928));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x928) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_GameFeatureType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x21 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5f6140((x21 + 8), arg1);
        x22 = (int64_t)(call_2_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (x21 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1f0));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e8));
            if (x8 != x9) {
                x10 = (int64_t)(*(int32_t*)((char*)(x21) + 0x68));
                loc_1243c38: // loop header
                if (((int32_t)(*(int32_t*)(x9))) != ((int32_t)x10)) {
                    x9 = (int64_t)((x9 + 4));
                    if (x8 != x9) goto loc_1243c38;
                }
                if (x8 == x9) goto loc_1243cf0;
                loc_1243c58: // loop header
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2a0));
                x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x2a8) - *(int64_t*)((char*)(arg0) + 0x2a0)));
                if ((*(int64_t*)((char*)(arg0) + 0x2a8) - x8) != 0) {
                    auto v16_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                    x19 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
                    x20 = 0;
                    x21 = (int64_t)(((int64_t)(x9) >> 5));
                    x22 = (int64_t)(v16_1);
                    x24 = (int64_t)((x8 + 16));
                    do {
                        x8 = (int64_t)(*(uint8_t*)((char*)(x24) - 0x10));
                        if (((x8) & 1) == 0) {
                            x0 = (int64_t)((x24 - 15));
                            x25 = (int64_t)(((uint64_t)(x8) >> 1));
                        } else {
                            x0 = (int64_t)(*(int64_t*)(x24));
                            x25 = (int64_t)(*(int64_t*)((char*)(x24) - 0x8));
                        }
                        if ((((uint64_t)(x22) < (uint64_t)(x25)) ? x22 : x25) != 0) {
                            auto call_21_1 = memcmp@plt(x0, x19);
                            if (((int32_t)(call_21_1)) != 0) goto loc_1243cc4;
                        }
                        if (x25 == x22) goto loc_1243cd8;
                        loc_1243cc4:
                        x20 = (int64_t)((x20 + 1));
                        x24 = (int64_t)((x24 + 32));
                    } while ((uint64_t)(x21) > (uint64_t)(x20));
                }
                x20 = -1;
                loc_1243cd8:
                x0 = (int64_t)((((int32_t)(((uint32_t)(((int32_t)x20)) >> 31))) ^ 1));
                goto loc_1243cf4;
            }
            if (x8 != x8) goto loc_1243c58;
        }
        loc_1243cf0:
        x0 = 0;
        loc_1243cf4:
        return x0;
        // 0x1243b14..0x1243d60: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 36 basic blocks (2 unwind)
    }

    // helper @ 0x12458dc (176 bytes, 44 instructions, role=helper_d1, classCallers=10)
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

    // helper @ 0x125b5b4 (216 bytes, 54 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0x125b760 (152 bytes, 38 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0x12bd3d0 (84 bytes, 21 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bd3d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1692500(arg0);
        *(int64_t*)(arg0) = &vtable_PVZ2UIScrollingWidget;
        *(int64_t*)((char*)(arg0) + 0xb8) = (&vtable_PVZ2UIScrollingWidget + 776);
        auto call_0_2 = sub_63772c((arg0 + 488));
        return call_0_2;
        // 0x12bd3d0..0x12bd424: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1325268 (684 bytes, 171 instructions, role=helper_d6, classCallers=5)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1325268(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        if (x0 != 0) {
            if (*(int64_t*)((char*)(arg0) + 0xc0) != 0) goto loc_1325488;
            goto loc_13253c0;
        }
        auto call_3_1 = operator_new@plt(368);
        sub_163b934(call_3_1, 0, 0, 0, 0);
        *(int64_t*)((char*)(arg0) + 0xb8) = call_3_1;
        sub_153bc20(&local_8, 0, 0, 0, 0);
        *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + 0x130) = *(__int128*)(&local_8);
        sub_153bc20(&local_8, 0, 0, 0, 0);
        *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + 0x120) = *(__int128*)(&local_8);
        auto call_3_5 = sub_5e7aa4(g_data_0x2591188);
        auto call_3_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        sub_163baac(*(int64_t*)((char*)(arg0) + 0xb8), call_3_5, ((int32_t)(call_3_6)));
        auto call_3_8 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + 0x164) = ((int32_t)(call_3_8));
        sub_163bed8(*(int64_t*)((char*)(arg0) + 0xb8), 1);
        sub_163bef4(*(int64_t*)((char*)(arg0) + 0xb8), 0);
        sub_163baa0(*(int64_t*)((char*)(arg0) + 0xb8), 0);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xb8)))->vfunc_18(1);
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + 0x168) = 1;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        if (*(int64_t*)((char*)(arg0) + 0xc0) == 0) {
            loc_13253c0:
            auto call_4_1 = operator_new@plt(368);
            auto call_4_2 = sub_5e7aa4(g_data_0x25911b0);
            sub_163b934(call_4_1, call_4_2, 0, 0, 0);
            *(int64_t*)((char*)(arg0) + 0xc0) = call_4_1;
            auto call_4_4 = sub_5e7aa4(g_data_0x2591160);
            auto call_4_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
            sub_163baac(call_4_1, call_4_4, ((int32_t)(call_4_5)));
            auto call_4_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
            *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc0)) + 0x164) = ((int32_t)(call_4_7));
            sub_163bed8(*(int64_t*)((char*)(arg0) + 0xc0), 1);
            sub_163bef4(*(int64_t*)((char*)(arg0) + 0xc0), 0);
            sub_163baa0(*(int64_t*)((char*)(arg0) + 0xc0), 0);
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xc0)))->vfunc_18(1);
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc0)) + 0x168) = 1;
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        }
        loc_1325488:
        *(float*)((char*)(arg0) + 0xcc) = farg1;
        *(float*)((char*)(arg0) + 0xd0) = farg2;
        *(float*)((char*)(arg0) + 0xc8) = farg0;
        x0->vfunc_92(((double)(farg0)));
        auto vcall_5_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xc0)))->vfunc_92(((double)(*(float*)((char*)(arg0) + 0xcc))));
        *(int32_t*)((char*)(arg0) + 0xf8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int32_t*)((char*)(arg0) + 0xd4) = 0;
        x0 = (int64_t)(vcall_5_2);
        return x0;
        // 0x1325268..0x1325514: 171 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x14273b4 (1416 bytes, 354 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_14273b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)((arg0 + 0xb8)) = (&vtable_UpgradesAlmanacButton + 776);
        *(int64_t*)(arg0) = &vtable_UpgradesAlmanacButton;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0xd0));
        *(int64_t*)((arg0 + 0xe0)) = 0;
        *(double*)((char*)((arg0 + 0xe0)) - 0x8) = simd_splat_imm(0xffffffff00000000);
        *(int64_t*)((char*)((arg0 + 0xe0)) - 0x20) = 0;
        *(int64_t*)((char*)((arg0 + 0xe0)) + 0x28) = 0;
        *(int64_t*)((char*)((arg0 + 0xe0)) + 0x8) = 0;
        auto call_0_3 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_3, arg1, /* sret_x8= */ &local_38);
        auto call_0_5 = RtWeakPtr_IsNull_0x14d926c(&local_38);
        x20 = (int64_t)((arg0 + 0xd0));
        x21 = (int64_t)((arg0 + 0xb8));
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(arg2);
        x24 = (int64_t)(call_0_3);
        x28 = (int64_t)((arg0 + 0xe0));
        if (((call_0_5) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                x24 = (int64_t)(call_2_1);
                goto loc_1427484;
            }
        }
        x24 = 0;
        loc_1427484:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        *(int64_t*)((char*)(arg0) + 0xc8) = x24;
        RtWeakPtr_CopyAssign_0x14d920c(arg0, arg2);
        *(uint8_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(int64_t*)((char*)(arg0) + 0xf8) = 0;
        *(int32_t*)((char*)(arg0) + 0x100) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = *(int64_t*)((char*)(arg2) + 0x8);
        auto call_4_3 = operator_new@plt(264);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, arg1);
        sub_911ffc(call_4_3, &local_30);
        *(int64_t*)((char*)(arg0) + 0xc0) = call_4_3;
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, arg0);
        sub_912548(*(int64_t*)((char*)(arg0) + 0xc0), &local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0xc0));
        auto call_4_13 = sub_5d8abc(arg0);
        if (((call_4_13) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg0);
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            *(double*)(&local_20) = simd_splat_imm(0xffffffff00000000);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_10);
            auto call_5_5 = sub_5b5394(&local_18, 10, arg0, 1);
            *(int64_t*)((char*)(arg0) + 0xe0) = call_5_5;
            RtWeakPtr_Reset_0x14d9154(&local_18);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0xe0));
            local_38 = (int64_t)(&vtable_Sexy_Delegate1_IPVZStoreProduct);
            local_58 = 1;
            *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x142793c);
            local_60 = (int64_t)(g_data_0x142918c);
            sub_96c4d8(*(int64_t*)(0x2513070), 0x6380f0, &local_38);
        } else {
            auto call_6_1 = sub_ce46e4((*(int64_t*)((char*)(arg0) + 0xc8) + 104));
            if (((call_6_1) & 1) != 0) {
                if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc8)) + 0x68))) != 33) goto loc_1427678;
                sub_1427abc(arg0);
                goto loc_14277b0;
            }
            auto call_9_1 = sub_1429ba8();
            auto call_9_2 = sub_108127c(*(int64_t*)((char*)(arg0) + 0xc8));
            local_38 = 0;
            local_40 = 0;
            local_48 = 0;
            auto call_9_3 = strlen@plt(call_9_2);
            x22 = (int64_t)(call_9_1);
            x23 = (int64_t)(call_9_2);
            x24 = (int64_t)(call_9_3);
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_142783c;
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_38 = (int64_t)(((int32_t)((x24 << 1))));
                x25 = (int64_t)((&local_38 | 1));
                if (x24 != 0) goto loc_14276f8;
                goto loc_1427708;
            }
            auto call_17_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_38 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_17_1);
            loc_14276f8:
            memcpy@plt(x25, x23, x24);
            loc_1427708:
            *(uint8_t*)((char*)(x25) + x24) = 0;
            auto call_19_1 = sub_d95a2c(x22, &local_38);
            x22 = (int64_t)(call_19_1);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            if (x22 != 0) {
                local_38 = 0;
                local_40 = 0;
                local_48 = 0;
                sub_5b5b84(&local_38, "[", 29);
                auto call_22_2 = sub_5b4be4(11, arg0, &local_38);
                *(int64_t*)(arg0) = call_22_2;
                x8 = (int64_t)(call_22_2);
                if (((local_38) & 1) != 0) {
                    operator_delete@plt(local_48);
                    x8 = (int64_t)(*(int64_t*)(arg0));
                }
                arg0->vfunc_11(x8);
            }
        }
        loc_14277b0:
        local_38 = (int64_t)(&vtable_Sexy_Delegate0);
        local_58 = 1;
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x1428120);
        local_60 = (int64_t)(g_data_0x14291a8);
        auto call_28_1 = sub_96c3ec(*(int64_t*)(0x2513070), 0x1414a20, &local_38);
        x0 = (int64_t)(call_28_1);
        return x0;
        loc_1427678:
        sub_8e22dc(/* sret_x8= */ &local_8);
        auto call_13_2 = sub_5d8abc(&local_8);
        if (((call_13_2) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            sub_1427ee4(arg0, (x21 + 8));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        goto loc_14277b0;
        loc_142783c:
        throw_length_error_0x5ac64c(&local_38);
        // 0x14273b4..0x142793c: 354 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 61 basic blocks (16 unwind)
    }

    // helper @ 0x142793c (384 bytes, 96 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142793c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 208), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_14279b0;
            }
        }
        x21 = 0;
        loc_14279b0:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_1);
        if (x21 == arg1) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_6_1 = operator_new@plt(72);
                memset@plt(call_6_1, 0, 72);
                *(int64_t*)(call_6_1) = &vtable_AudioMgr;
                *(int64_t*)((call_6_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_6_1;
                *(int64_t*)((char*)(call_6_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_6_1) + 0x10) = (call_6_1 + 0x18);
                auto call_6_3 = operator_new@plt(16);
                *(int32_t*)(call_6_3) = 0;
                *(int64_t*)((char*)(call_6_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_6_1 + 56)), call_6_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_6_1 + 48)), call_6_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_6_1) + 0x28) = call_6_3;
                *(int64_t*)((char*)(call_6_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            sub_a38d18(x8, "Play_UI_Menu_Buy_Plant_Confirm", 0);
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xe0)))->vfunc_44(0);
            auto call_7_3 = sub_9125a0(*(int64_t*)((char*)(arg0) + 0xc0));
            x0 = (int64_t)(call_7_3);
        }
        return x0;
        // 0x142793c..0x1427abc: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x1427abc (1064 bytes, 266 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1427abc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        auto call_0_1 = operator_new@plt(232);
        auto call_0_2 = sub_6d31f0(g_data_0x25946e0);
        sub_63773c(&local_70, call_0_2, 3);
        local_8 = 0;
        local_10 = 0;
        sub_c2eed4(call_0_1, &local_70, &local_8);
        *(int64_t*)((char*)(arg0) + 0xf0) = call_0_1;
        arg0->vfunc_11(call_0_1);
        auto call_0_6 = operator_new@plt(232);
        auto call_0_7 = sub_6d31f0(g_data_0x25946b8);
        sub_63773c(&local_70, call_0_7, 3);
        local_8 = 0;
        local_10 = 0;
        sub_c2eed4(call_0_6, &local_70, &local_8);
        *(int64_t*)((char*)(arg0) + 0xf8) = call_0_6;
        arg0->vfunc_11(call_0_6);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        auto vcall_2_1 = x0->vfunc_3();
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_70 = 10;
        auto call_2_2 = sub_12406ec(vcall_2_1, &local_70);
        x20 = (int64_t)(((int32_t)(call_2_2)));
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        auto call_4_1 = operator_new@plt(208);
        sub_1650e44();
        *(int64_t*)((char*)(arg0) + 0x108) = call_4_1;
        sub_14d5980("%", ((int32_t)x20), /* sret_x8= */ &local_58);
        auto call_4_4 = sub_78dc64(*(int64_t*)(0x2575968));
        local_40 = 0;
        local_50 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x108));
        x22 = (int64_t)(call_4_4);
        if (((local_58) & 1) == 0) {
            local_50 = (int64_t)(local_68);
            *(__int128*)(&local_40) = *(__int128*)(&local_58);
        } else {
            sub_5b5b84(&local_40, local_68, local_60);
        }
        sub_153bc90(&local_30, 1);
        auto call_7_2 = sub_16b8ef0(x22, &local_40, 1, 1, &local_30, 0.0f, 0.0f, 0.0f, 0.0f);
        sub_1650f00(x21, call_7_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0x108));
        auto v9_2 = (((int32_t)(((int64_t)(((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(0x66666667))) >> 35))) + ((int32_t)(((uint64_t)(((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(0x66666667))) >> 63))));
        *(float*)((char*)(arg0) + 0x100) = (((float)((int32_t)(((int32_t)((((int32_t)x20) - (((int32_t)(v9_2)) * 20))))))) / 20.0f);
        auto call_9_3 = operator_new@plt(712, (((float)((int32_t)(((int32_t)((((int32_t)x20) - (((int32_t)(v9_2)) * 20))))))) / 20.0f), 20.0f);
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        sub_5b5b84(&local_70, g_data_0x1c48058, 0);
        sub_153bc90(&local_8, 1);
        auto call_9_6 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_9_3, 12, (arg0 + 184), &local_70, &local_8, call_9_6);
        *(int64_t*)((char*)(arg0) + 0xe0) = call_9_3;
        x21 = (int64_t)(call_9_3);
        x22 = (int64_t)(v9_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        }
        auto call_11_1 = sub_6d31f0(g_data_0x2594730);
        sub_63773c(&local_70, call_11_1, 1);
        auto call_11_3 = sub_6d31f0(g_data_0x2594758);
        sub_63773c(&local_8, call_11_3, 1);
        sub_12ba628(x21, &local_70, &local_8);
        auto vcall_11_6 = arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0xe0));
        x0 = (int64_t)(vcall_11_6);
        if (((int32_t)x20) >= 20) {
            x20 = 0;
            do {
                auto call_13_1 = sub_14284fc();
                auto vcall_13_2 = arg0->vfunc_11(call_13_1);
                x0 = (int64_t)(vcall_13_2);
                x20 = (int64_t)((((int32_t)x20) + 1));
            } while (((int32_t)(x20)) < ((int32_t)x22));
        }
        if (((local_58) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_68);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        // 0x1427abc..0x1427ee4: 266 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 42 basic blocks (11 unwind)
    }

    // helper @ 0x1427ee4 (572 bytes, 143 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1427ee4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x20 = (int64_t)(arg1);
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        auto call_2_2 = sub_1243b14(vcall_2_1, arg1);
        x0 = (int64_t)(call_2_2);
        x21 = (int64_t)(vcall_2_1);
        if (((x0) & 1) != 0) {
            auto call_3_1 = sub_1243d94(x21, arg1);
            auto call_3_2 = operator_new@plt(232);
            sub_637758(&local_40, g_data_0x2594690, 5);
            local_30 = 0;
            sub_c2eed4(call_3_2, &local_40, &local_30);
            *(int64_t*)((char*)(arg0) + 0xe8) = call_3_2;
            arg0->vfunc_11(call_3_2);
            auto call_3_6 = operator_new@plt(208);
            sub_1650e44();
            *(int64_t*)((char*)(arg0) + 0x108) = call_3_6;
            sub_14d5980("^", ((int32_t)(((int32_t)(call_3_1)))), /* sret_x8= */ &local_40);
            auto call_3_9 = sub_78dc64(*(int64_t*)(0x2575968));
            local_10 = 0;
            local_20 = 0;
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x108));
            x21 = (int64_t)(call_3_9);
            if (((local_40) & 1) == 0) {
                local_20 = (int64_t)(local_50);
                *(__int128*)(&local_10) = *(__int128*)(&local_40);
            } else {
                sub_5b5b84(&local_10, local_50, local_48);
            }
            sub_153bc90(sp, 1);
            auto call_6_2 = sub_16b8ef0(x21, &local_10, 1, 1, sp, 0.0f, 0.0f, 0.0f, 0.0f);
            sub_1650f00(x20, call_6_2);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            auto vcall_8_1 = arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0x108));
            x0 = (int64_t)(vcall_8_1);
            if (((local_40) & 1) != 0) {
                auto call_9_1 = operator_delete@plt(local_50);
                x0 = (int64_t)(call_9_1);
            }
        }
        return x0;
        // 0x1427ee4..0x1428120: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (4 unwind)
    }

    // helper @ 0x1428120 (12 bytes, 3 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1428120(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x110) = 1;
        return;
        // 0x1428120..0x142812c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14284fc (316 bytes, 79 instructions, role=helper_d6, classCallers=4)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_14284fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        int64_t local_28 = 0;
        sub_6a6788(g_data_0x2594708);
        auto call_0_2 = sub_1523624();
        sub_6a6788(g_data_0x2594708);
        auto call_0_4 = sub_152362c();
        auto call_0_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 20);
        auto call_0_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 220);
        auto call_0_7 = sub_14a4318(((int32_t)(((int32_t)(call_0_5)))), (((int32_t)(call_0_6)) - ((int32_t)(((int32_t)(call_0_2))))));
        local_28 = (int64_t)(((int32_t)(call_0_7)));
        auto call_0_8 = sub_6d0e74(*(int64_t*)(0x25a4618), 80);
        auto call_0_9 = sub_6d0e74(*(int64_t*)(0x25a4618), 285);
        auto call_0_10 = sub_14a4318(((int32_t)(((int32_t)(call_0_8)))), (((int32_t)(call_0_9)) - ((int32_t)(((int32_t)(call_0_4))))));
        auto call_0_11 = operator_new@plt(232);
        auto call_0_12 = sub_6d31f0(g_data_0x2594708);
        sub_63773c(sp, call_0_12, 1);
        sub_c2eed4(call_0_11, sp, &local_28);
        x20 = (int64_t)(call_0_11);
        return x20;
        // 0x14284fc..0x1428638: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x142918c (28 bytes, 7 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142918c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x142918c..0x14291a8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14291a8 (28 bytes, 7 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_14291a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x14291a8..0x14291c4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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

    // helper @ 0x142c968 (296 bytes, 74 instructions, role=helper_d2, classCallers=11)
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

    // helper @ 0x147ef24 (56 bytes, 14 instructions, role=helper_d6, classCallers=23)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147ef24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1480178();
        auto call_0_2 = sub_14802b8(call_0_1, arg1);
        return (((int32_t)(((int32_t)(call_0_1)))) >= ((int32_t)((((int32_t)(call_0_2)) - 1))));
        // 0x147ef24..0x147ef5c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x147ef5c (304 bytes, 76 instructions, role=helper_d5, classCallers=23)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147ef5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0, x23 = 0;
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x23) + 0xd8) = call_1_1;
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
            x21 = (int64_t)(call_1_1);
        }
        sub_14819d4(x21, 15, /* sret_x8= */ sp);
        auto call_2_2 = sub_1480704(arg0, arg1);
        auto call_2_3 = sub_14808d4(arg0, arg1);
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)((((int32_t)(((int32_t)(call_2_2)))) >= ((int32_t)(call_2_3))));
        return ((int32_t)x19);
        // 0x147ef5c..0x147f08c: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x147f08c (316 bytes, 79 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147f08c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x0 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        }
        auto call_2_1 = sub_1480178(x0, arg1);
        auto call_2_2 = sub_14802b8(call_2_1, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        x20 = (int64_t)(((int32_t)(call_2_1)));
        x21 = (int64_t)(((int32_t)(call_2_2)));
        if (x8 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        }
        auto call_4_1 = sub_147ef5c(x8, arg1);
        x0 = (int64_t)(call_4_1);
        x22 = (int64_t)((((int32_t)x21) - 1));
        if (((int32_t)x20) >= ((int32_t)(x22))) {
            if ((((int32_t)x0) & 1) != 0) {
                return 0;
            }
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x0 != 0) {
            if (((int32_t)x20) < ((int32_t)x22)) goto loc_147f178;
            loc_147f13c: // loop header
            auto call_9_1 = sub_1480704(x0, arg1);
            return sub_1480a84(call_9_1, x1, ((int32_t)(call_9_1)));
        }
        operator_new@plt(144);
        sub_147de88();
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (((int32_t)x20) >= ((int32_t)x22)) goto loc_147f13c;
        loc_147f178:
        auto call_11_1 = sub_1480178(x0, arg1);
        return sub_14803b4(call_11_1, arg1, ((int32_t)(call_11_1)));
        // 0x147f08c..0x147f1c8: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // helper @ 0x147f8f4 (892 bytes, 223 instructions, role=helper_d7, classCallers=16)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147f8f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0;
        sub_147dcd8(/* sret_x8= */ &local_b0);
        auto call_0_2 = sub_5d8abc(&local_b0);
        x19 = (int64_t)(arg1);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &local_b0, /* sret_x8= */ &local_90);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(&local_90);
            x19 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_147facc;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_90);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_147facc;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_90);
            x19 = (int64_t)(call_3_1);
            goto loc_147fad0;
        }
        local_50 = 0;
        local_60 = 0;
        auto call_4_1 = operator_new@plt(64);
        *(__int128*)((char*)(call_4_1) + 0x2d) = *(__int128*)((char*)("bool PlantLevelingMgr::PlantUsesLeveling(const std::string &)") + 0x2d);
        local_38 = 0;
        local_38 = 14;
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("bool PlantLevelingMgr::PlantUsesLeveling(const std::string &)") + 0x10);
        *(__int128*)((char*)(call_4_1) + 0x20) = *(__int128*)((char*)("bool PlantLevelingMgr::PlantUsesLeveling(const std::string &)") + 0x20);
        local_60 = (int64_t)(call_4_1);
        *(uint8_t*)((char*)(call_4_1) + 0x3d) = 0;
        local_48 = 0;
        *(__int128*)(call_4_1) = *(__int128*)("bool PlantLevelingMgr::PlantUsesLeveling(const std::string &)");
        *(__int128*)(&local_50) = *(__int128*)(&"A") /* rodata 0x1be7900: i32x4={65, 0, 61, 0} */;
        auto call_4_2 = sub_60fb50(&local_50, (&local_38 | 1), 7, /* sret_x8= */ &local_38);
        local_80 = (int64_t)(*(int64_t*)((char*)(call_4_2) + 0x10));
        *(__int128*)(&local_70) = *(__int128*)(call_4_2);
        *(int64_t*)(call_4_2) = 0;
        *(int64_t*)((char*)(call_4_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_4_2) + 0x10) = 0;
        std_to_string@plt(308, /* sret_x8= */ &local_20);
        auto call_4_4 = sub_60fb50(&local_70, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
        local_a0 = (int64_t)(*(int64_t*)((char*)(call_4_4) + 0x10));
        *(__int128*)(&local_90) = *(__int128*)(call_4_4);
        *(int64_t*)(call_4_4) = 0;
        *(int64_t*)((char*)(call_4_4) + 0x8) = 0;
        *(int64_t*)((char*)(call_4_4) + 0x10) = 0;
        sub_14d5764("Attempting to dereference invalid plant stats for plant %s", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), /* sret_x8= */ &local_8);
        sub_1687f68(4, &local_90, &local_8);
        if (((local_8) & 1) == 0) {
            if (((local_90) & 1) != 0) goto loc_147fb28;
            loc_147fa98: // loop header
            if (((local_20) & 1) != 0) goto loc_147fb38;
            loc_147faa0: // loop header
            if (((local_70) & 1) != 0) goto loc_147fb48;
            loc_147faa8: // loop header
            if (((local_38) & 1) != 0) goto loc_147fb58;
            loc_147fab0: // loop header
            if (((local_50) & 1) != 0) {
                loc_147fab8: // loop header
                operator_delete@plt(local_60);
            }
            loc_147fac0: // loop header
            x19 = 0;
            x20 = (int64_t)(&local_b0);
            loc_147fae8:
            RtWeakPtr_Reset_0x14d9154(x20);
            return ((int32_t)x19);
        }
        operator_delete@plt(local_18);
        if (((local_90) & 1) == 0) goto loc_147fa98;
        loc_147fb28:
        operator_delete@plt(local_a0);
        if (((local_20) & 1) == 0) goto loc_147faa0;
        loc_147fb38:
        operator_delete@plt(local_30);
        if (((local_70) & 1) == 0) goto loc_147faa8;
        loc_147fb48:
        operator_delete@plt(local_80);
        if (((local_38) & 1) == 0) goto loc_147fab0;
        loc_147fb58:
        operator_delete@plt(local_48);
        if (((local_50) & 1) != 0) goto loc_147fab8;
        goto loc_147fac0;
        loc_147facc:
        x19 = 0;
        loc_147fad0:
        RtWeakPtr_Reset_0x14d9154(&local_90);
        x19 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x9c))) != 0));
        x20 = (int64_t)(&local_b0);
        goto loc_147fae8;
        // 0x147f8f4..0x147fc70: 223 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 48 basic blocks (8 unwind)
    }

    // helper @ 0x1480654 (176 bytes, 44 instructions, role=helper_d6, classCallers=5)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1480654(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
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
            x20 = (int64_t)(call_1_1);
        }
        return sub_14819d4(x20, 15, /* sret_x8= */ sret_x8);
        // 0x1480654..0x1480704: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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

    // helper @ 0x148144c (8 bytes, 2 instructions, role=helper_d11, classCallers=22)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_148144c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14803b4(arg0, arg1, (((int32_t)(arg2)) & (~((int32_t)(((int32_t)(arg2))) >> 31))));
        // 0x148144c..0x1481454: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x148172c (200 bytes, 50 instructions, role=helper_d6, classCallers=5)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_148172c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_4_2 = sub_14817f4(call_4_1, (x20 + 8), /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x148172c..0x14817f4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x14817f4 (200 bytes, 50 instructions, role=helper_d7, classCallers=5)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14817f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x2574838));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x2574838) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantAlmanacData;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x21 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_14828d8((x21 + 8), arg1);
        x20 = (int64_t)(call_2_1);
        if ((x21 + 16) != x20) {
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (x20 + 56));
            return call_3_2;
        }
        return RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        // 0x14817f4..0x14818bc: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x14828d8 (272 bytes, 68 instructions, role=helper_d8, classCallers=5)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14828d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                    if (((int32_t)(x0)) != 0) goto loc_1482960;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_1482960:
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
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_14829cc;
                        goto loc_14829d0;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_14829d0:
                    return x20;
                }
            }
        }
        loc_14829cc:
        x20 = (int64_t)(arg0);
        goto loc_14829d0;
        // 0x14828d8..0x14829e8: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x14a0cc4 (416 bytes, 104 instructions, role=helper_d5, classCallers=8)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a0cc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        std::string sso_0 = "LoDCostumes";
        auto call_0_2 = sub_75c7c0(call_0_1, sp);
        x20 = (int64_t)(((int32_t)(call_0_2)));
        if ((((int32_t)x20) & 1) != 0) {
            auto call_3_1 = sub_8bf6fc();
            auto call_3_2 = sub_14a0588();
            x20 = (int64_t)(call_3_1);
            x21 = (int64_t)(call_3_2);
            x23 = (int64_t)(*(int64_t*)((char*)(call_3_2) + 0x28));
            x25 = (int64_t)(*(int64_t*)((char*)(call_3_2) + 0x30));
            if (*(int64_t*)((char*)(x21) + 0x28) != *(int64_t*)((char*)(x21) + 0x30)) {
                x24 = (int64_t)((arg0 + 1));
                do {
                    auto v5_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                    auto v5_2 = (((((int32_t)(*(uint8_t*)((x23 + 0x28)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x28))) >> 1) : *(int64_t*)((char*)((x23 + 0x28)) + 0x8));
                    x2 = (int64_t)(v5_1);
                    x8 = (int64_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1));
                    x9 = (int64_t)((x23 + 0x28));
                    x10 = (int64_t)(*(uint8_t*)(arg0));
                    x11 = (int64_t)(*(uint8_t*)((x23 + 0x28)));
                    if (x2 == v5_2) {
                        x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x38) : (x9 + 1)));
                        if ((((int32_t)x10) & 1) == 0) {
                            if (x2 == 0) goto loc_14a0dec;
                            x8 = (int64_t)((-x8));
                            x9 = (int64_t)(x24);
                            do {
                                if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_14a0e00;
                                x1 = (int64_t)((x1 + 1));
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                            } while (x8 != 0);
                            goto loc_14a0dec;
                        }
                        if (x2 != 0) {
                            auto call_13_1 = memcmp@plt();
                            if (((int32_t)(call_13_1)) != 0) goto loc_14a0e00;
                        }
                        loc_14a0dec:
                        auto call_14_1 = sub_1243f7c(x20, *(int32_t*)((char*)(x23) + 0x20));
                        if (((call_14_1) & 1) != 0) goto loc_14a0e3c;
                        x25 = (int64_t)(*(int64_t*)((char*)(x21) + 0x30));
                    }
                    loc_14a0e00:
                    x23 = (int64_t)((x23 + 144));
                } while (x23 != x25);
            }
        }
        x0 = 0;
        loc_14a0e10: // loop header
        return x0;
        loc_14a0e3c:
        x0 = 1;
        goto loc_14a0e10;
        // 0x14a0cc4..0x14a0e64: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x155e138 (340 bytes, 85 instructions, role=helper_d1, classCallers=5)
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

    // helper @ 0x163baa0 (12 bytes, 3 instructions, role=helper_d7, classCallers=15)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163baa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0xe0) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x163baa0..0x163baac: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1692500 (252 bytes, 63 instructions, role=helper_d3, classCallers=13)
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

    // helper @ 0x16925fc (356 bytes, 89 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16925fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = arg1;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(double*)((arg0 + 300)) = simd_splat_imm(0x100000001);
        *(int32_t*)((char*)(arg0) + 0x134) = 2;
        sub_155dfd0(&local_8, 0, 0, 0, 0);
        *(__int128*)((arg0 + 312)) = *(__int128*)(&local_8);
        *(uint16_t*)((char*)(arg0) + 0x174) = 0x100;
        *(uint16_t*)((char*)(arg0) + 0x1a4) = 0;
        *(uint8_t*)((char*)(arg0) + 0x176) = 0;
        *(int32_t*)((char*)(arg0) + 0x184) = 0;
        *(int64_t*)((char*)(arg0) + 0x178) = 0;
        sub_155dfd0(&local_8, 0, 0, 0, 0);
        *(__int128*)((arg0 + 392)) = *(__int128*)(&local_8);
        *(int32_t*)((char*)(arg0) + 0x1a0) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(uint8_t*)((char*)(arg0) + 0x108) = 0;
        *(uint8_t*)((char*)(arg0) + 0x128) = 0;
        *(int32_t*)((char*)(arg0) + 0x170) = 0;
        *(uint8_t*)((char*)(arg0) + 0x1c0) = 0;
        *(int64_t*)((char*)(arg0) + 0x198) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        *(float*)((char*)(arg0) + 0x1b0) = 1.0f;
        *(float*)((char*)(arg0) + 0x1b4) = 0.01f;
        *(float*)((char*)(arg0) + 0x1b8) = 6.0f;
        *(float*)((char*)(arg0) + 0x1bc) = 6.0f;
        *(uint8_t*)((char*)(arg0) + 0x65) = 1;
        auto call_0_3 = operator_new@plt(192);
        sub_1694b20(call_0_3, (arg0 + 184));
        *(int64_t*)((char*)(arg0) + 0xd8) = call_0_3;
        *(uint8_t*)((char*)(call_0_3) + 0x71) = 0;
        *(int32_t*)((char*)(call_0_3) + 0x60) = 0x7fffffff;
        call_0_3->vfunc_52(0, 0, *(int32_t*)((char*)(arg0) + 0x4c), *(int32_t*)((char*)(arg0) + 0x50));
        auto call_0_6 = Sexy_WidgetContainer_vfunc_11_0x163e588(arg0, *(int64_t*)((char*)(arg0) + 0xd8));
        x0 = (int64_t)(call_0_6);
        return x0;
        // 0x16925fc..0x1692760: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1692a6c (8 bytes, 2 instructions, role=helper_d2, classCallers=15)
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

    // helper @ 0x1692b44 (164 bytes, 41 instructions, role=helper_d2, classCallers=4)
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

    // helper @ 0x1692ea4 (8 bytes, 2 instructions, role=helper_d6, classCallers=10)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692ea4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0xe0) = arg1;
        *(int64_t*)((char*)(arg0) + 0xe8) = arg2;
        return;
        // 0x1692ea4..0x1692eac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1692ed4 (36 bytes, 9 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692ed4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float s0 = 0.0f;
        s0 = (float)(((((arg1) & 1) != 0) ? 1.0f : 0.0f)); // 0x1692ee8
        *(int32_t*)((char*)(arg0) + 0x19c) = ((int32_t)(((((arg1) & 1) != 0) ? 0x7fffffff : 0)));
        *(float*)((char*)(arg0) + 0x1a0) = s0;
        return;
        // 0x1692ed4..0x1692ef8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1692ef8 (16 bytes, 4 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692ef8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1d4))) != 0);
        // 0x1692ef8..0x1692f08: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x1693178 (8 bytes, 2 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1693178(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(arg0) + 0xc8);
        // 0x1693178..0x1693180: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1694b20 (56 bytes, 14 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1694b20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_Sexy_ProxyWidget;
        *(int64_t*)((char*)(arg0) + 0xb8) = arg1;
        return call_0_1;
        // 0x1694b20..0x1694b58: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16b5404 (108 bytes, 27 instructions, role=helper_d7, classCallers=12)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b5404(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        memset@plt(sp, 0, 68);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_13(sp);
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x16b5404..0x16b5470: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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
