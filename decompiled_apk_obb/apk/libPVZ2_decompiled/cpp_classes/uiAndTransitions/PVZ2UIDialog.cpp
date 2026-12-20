// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PVZ2UIDialog | VTable: 0x24936e0 (97 virtual slots) | type_info 0x2493a40
// C++ name: PVZ2UIDialog
// Inheritance (RTTI primary bases): PVZ2UIDialog -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// All direct bases: Sexy::Widget@+0x0, Sexy::ButtonListener@+0xb8
// Secondary vtable 0x24939f8 (offset_to_top -184, 9 slots): 0x10dcdac, 0x10dcdd8, 0x10de49c, 0x5afa04, 0x10de658, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
#pragma once
#include "../../arm64_intrinsics.h"

class PVZ2UIDialog : public Sexy_Widget {
public:
    // Member Fields (40 RtClass / accessed offsets):
    int32_t i32_4c; // +0x4c
    int32_t i32_50; // +0x50
    int64_t ptr_b8; // +0xb8
    float f32_c0; // +0xc0
    uint8_t u8_e4; // +0xe4
    int64_t ptr_e8; // +0xe8
    int64_t ptr_f8; // +0xf8
    int64_t ptr_120; // +0x120
    int64_t ptr_130; // +0x130
    uint8_t u8_138; // +0x138
    int64_t ptr_140; // +0x140
    int64_t ptr_148; // +0x148
    uint8_t u8_150; // +0x150
    int64_t ptr_158; // +0x158
    int64_t ptr_160; // +0x160
    float f32_168; // +0x168
    float f32_16c; // +0x16c
    float f32_174; // +0x174
    uint8_t u8_178; // +0x178
    int32_t i32_17c; // +0x17c
    uint8_t u8_180; // +0x180
    uint8_t u8_181; // +0x181
    int32_t i32_184; // +0x184
    int32_t i32_188; // +0x188
    int32_t i32_18c; // +0x18c
    int32_t i32_190; // +0x190
    int32_t i32_194; // +0x194
    int32_t i32_198; // +0x198
    int32_t i32_19c; // +0x19c
    int32_t i32_1a0; // +0x1a0
    int32_t i32_1a4; // +0x1a4
    int32_t i32_1a8; // +0x1a8
    int32_t i32_1ac; // +0x1ac
    int32_t i32_1b0; // +0x1b0
    int32_t i32_1b4; // +0x1b4
    uint8_t u8_1b8; // +0x1b8
    int64_t ptr_1c0; // +0x1c0
    int32_t i32_1f8; // +0x1f8
    int64_t ptr_208; // +0x208
    int64_t ptr_210; // +0x210

    // vtable[2] @ 0x10dccf0 (188 bytes, 47 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        this->vtable = &vtable_PVZ2UIDialog;
        this->ptr_b8 = (&vtable_PVZ2UIDialog + 808);
        Sexy_WidgetContainer_vfunc_16_0x163e40c(this, 1, 1);
        if (((this->u8_150) & 1) != 0) {
            operator_delete@plt(this->ptr_160);
        }
        if (((this->u8_138) & 1) != 0) {
            operator_delete@plt(this->ptr_148);
        }
        x0 = (int64_t)(this->ptr_120);
        if ((this + 256) != x0) {
            if (x0 == 0) goto loc_10dcd70;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_10dcd6c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_10dcd6c:
        ((auto(*)(...))(x8))(x0);
        loc_10dcd70:
        return Sexy_Widget_vfunc_2_0x14cbea0(this);
        // 0x10dccf0..0x10dcdac: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x10dcdb4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PVZ2UIDialog_vfunc_2_0x10dccf0(this);
        return operator_delete@plt(this);
        // 0x10dcdb4..0x10dcdd8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x10deb50 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = Sexy_WidgetContainer_vfunc_9_0x163e4bc(this);
        x0 = (int64_t)(call_0_1);
        if (this->ptr_f8 != 0) {
            sub_5d7904(g_data_0x258ab48);
            auto call_1_2 = sub_152362c();
            *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(sret_x8) + 0x4))) - ((int32_t)(call_1_2)))));
            *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(sret_x8) + 0xc))) + ((int32_t)(call_1_2)))));
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0x10deb50..0x10deba4: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x10de3e0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10de3e0..0x10de3e4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x10de660 (460 bytes, 115 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_18 = 0, local_8 = 0;
        if (((int32_t)(this->u8_e4)) != 0) {
            this->vfunc_92() /* PVZ2UIDialog::vfunc_92 */;
        }
        if (((int32_t)(this->u8_181)) != 0) {
            sub_948090(*(int64_t*)(0x2593760), arg1, 128);
        }
        auto call_4_1 = sub_154e9ac(arg1);
        x0 = (int64_t)(call_4_1);
        if (((this->u8_178) & 1) == 0) {
            local_8 = 0;
            auto v5_1 = (((int32_t)(this->i32_50)) - ((int32_t)(((int32_t)(((((int32_t)(this->i32_17c)) >= 0) ? ((int32_t)(this->i32_17c)) : (((int32_t)(this->i32_17c)) + 1))))) >> 1));
            sub_10de82c(x0, arg1, &local_8, ((float)((int32_t)(((int32_t)(v5_1))))));
        }
        if (((int32_t)(this->u8_1b8)) != 0) {
            this->vfunc_96(arg1) /* PVZ2UIDialog::vfunc_96 */;
        }
        if ((((int32_t)(this->u8_178)) & (1ULL << 1)) == 0) {
            sub_10de9a0(this, arg1);
        }
        if (((int32_t)(this->u8_180)) != 0) {
            auto call_11_1 = sub_5e7aa4(g_data_0x258a990);
            auto call_11_2 = sub_5d7904(g_data_0x258a990);
            auto call_11_3 = sub_5d7904(g_data_0x258a990);
            local_18 = 0;
            sub_1550598(arg1, call_11_1, (this + 388), &local_18);
        }
        x8 = (int64_t)(this->u8_150);
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_10de7a4;
            goto loc_10de7d4;
        }
        if (this->ptr_158 != 0) {
            loc_10de7a4:
            sub_153bb9c(&local_18, (this + 212));
            sub_a3ce34(arg1, (this + 336), (this + 404), this->ptr_208, &local_18, 5, 1);
        }
        loc_10de7d4:
        auto call_17_1 = sub_154eb48(arg1);
        x0 = (int64_t)(call_17_1);
        return x0;
        // 0x10de660..0x10de82c: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // vtable[41] @ 0x10dd708 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_f8);
        if (x0->ptr_f8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0xf0));
            if (x8 == 0) {
                return 0;
            }
        }
        x0->vfunc_94(*(int32_t*)((char*)(x8) + 0xb8));
        return 1;
        // 0x10dd708..0x10dd748: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[92] @ 0x10de0e0 (768 bytes, 192 instructions)
    // floats: [-1.35]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_34 = 0, local_8 = 0;
        x8 = (int64_t)(this->i32_17c);
        x9 = (int64_t)((((int32_t)(this->i32_50)) - ((int32_t)((((int32_t)(this->i32_1f8)) << 1)))));
        x10 = (int64_t)(this->u8_138);
        x20 = (int64_t)(this->i32_1f8);
        x21 = (int64_t)((((int32_t)(this->i32_4c)) - ((int32_t)((((int32_t)(this->i32_1f8)) << 1)))));
        if (((x10) & 1) == 0) {
            x22 = (int64_t)((((int32_t)x9) - ((int32_t)x8)));
            if (((uint64_t)(x10) >> 1) == 0) goto loc_10de190;
            loc_10de140: // loop header
            this->i32_1a4 = ((int32_t)x20);
            this->i32_1a8 = ((int32_t)x20);
            this->i32_1ac = ((int32_t)x21);
            this->i32_1b0 = ((int32_t)(((int32_t)(this->f32_16c))));
            x8 = (int64_t)(this->u8_150);
            x22 = (int64_t)(((int32_t)((((float)((int32_t)x22)) - this->f32_16c))));
            x23 = (int64_t)(((int32_t)((this->f32_16c + ((float)((int32_t)x20))))));
            if (((x8) & 1) != 0) goto loc_10de19c;
            loc_10de178: // loop header
            if (((uint64_t)(x8) >> 1) != 0) goto loc_10de1a4;
            goto loc_10de27c;
        }
        x22 = (int64_t)((((int32_t)x9) - ((int32_t)x8)));
        if (this->ptr_140 != 0) goto loc_10de140;
        loc_10de190:
        x8 = (int64_t)(this->u8_150);
        x23 = (int64_t)(((int32_t)x20));
        if (((x8) & 1) == 0) goto loc_10de178;
        loc_10de19c:
        if (this->ptr_158 != 0) {
            loc_10de1a4:
            local_10 = 0;
            local_20 = 0;
            x24 = (int64_t)(this->ptr_208);
            s8 = (float)(this->f32_168);
            if ((((int32_t)x8) & 1) == 0) {
                local_20 = (int64_t)(*(int64_t*)((char*)((this + 336)) + 0x10));
                *(__int128*)(&local_10) = *(__int128*)((this + 336));
                x8 = (int64_t)(((int32_t)x21));
            } else {
                sub_5b5b84(&local_10, this->ptr_160, this->ptr_158);
                x8 = (int64_t)((((int32_t)(this->i32_4c)) - (((int32_t)(this->i32_1f8)) << 1)));
            }
            sub_16b5010(x24, &local_10, sp, &local_34, ((float)((int32_t)x8)));
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            nzcv = arm64_fcmp_nzcv(s8, ((float)((int32_t)(((int32_t)((((int32_t)(local_34)) + ((int32_t)(this->i32_1f8))))))))); // 0x10de23c
            s1 = (float)(((s8 < ((float)((int32_t)(((int32_t)((((int32_t)(local_34)) + ((int32_t)(this->i32_1f8))))))))) ? ((float)((int32_t)(((int32_t)((((int32_t)(local_34)) + ((int32_t)(this->i32_1f8)))))))) : s8)); // 0x10de240
            float fv13_1 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(this->i32_1b4))))) - ((int32_t)(this->i32_17c))))))));
            this->f32_168 = s1;
            this->i32_194 = ((int32_t)(this->i32_1f8));
            auto v13_2 = ((int32_t)((((float)((int32_t)x22)) - (s1 + ((float)((int32_t)(((int32_t)(this->i32_1b4)))))))));
            this->i32_19c = ((int32_t)((((int32_t)(this->i32_4c)) - (((int32_t)(this->i32_1f8)) << 1))));
            this->i32_198 = ((int32_t)(((int32_t)((fv13_1 - s1)))));
            this->i32_1a0 = ((int32_t)(((int32_t)(s1))));
            x22 = (int64_t)(v13_2);
        }
        loc_10de27c:
        if (((int32_t)(this->u8_180)) != 0) {
            auto call_15_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 15);
            auto v15_2 = ((((int32_t)((((int32_t)(this->i32_198)) - ((int32_t)((((int32_t)(this->i32_1b0)) + ((int32_t)(this->i32_1a8)))))))) >= 0) ? ((int32_t)((((int32_t)(this->i32_198)) - ((int32_t)((((int32_t)(this->i32_1b0)) + ((int32_t)(this->i32_1a8)))))))) : (((int32_t)((((int32_t)(this->i32_198)) - ((int32_t)((((int32_t)(this->i32_1b0)) + ((int32_t)(this->i32_1a8)))))))) + 1));
            auto v15_3 = (((int32_t)((((int32_t)(this->i32_1b0)) + ((int32_t)(this->i32_1a8))))) + ((int32_t)(((int32_t)(v15_2))) >> 1));
            auto call_15_4 = sub_5d7904(g_data_0x258a990);
            auto v15_5 = ((((int32_t)(*(int32_t*)((char*)(call_15_4) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(call_15_4) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(call_15_4) + 0x4c))) + 1));
            auto call_15_6 = sub_5d7904(g_data_0x258a990);
            this->i32_184 = ((int32_t)((((int32_t)(((int32_t)(call_15_1)))) + ((int32_t)x20))));
            this->i32_188 = ((int32_t)((((int32_t)(v15_3)) - ((int32_t)(((int32_t)(v15_5))) >> 1))));
            this->i32_18c = ((int32_t)((((int32_t)x21) - (((int32_t)(((int32_t)(call_15_1)))) << 1))));
            this->i32_190 = ((int32_t)(*(int32_t*)((char*)(call_15_6) + 0x4c)));
        }
        x0 = (int64_t)(this->ptr_130);
        if (x0 != 0) {
            x0->vfunc_52(((int32_t)x20), ((int32_t)x23), ((int32_t)x21), ((int32_t)x22));
        }
        s1 = (float)(simd_scvtf(this->f32_17c)); // 0x10de338
        s0 = (float)(simd_scvtf(this->f32_50)); // 0x10de340
        float prev_s1_18_1 = s1;
        s1 = (float)(simd_scvtf(this->f32_174)); // 0x10de34c
        this->f32_c0 = ((s0 + (prev_s1_18_1 * -1.35f)) + s1);
        this->vfunc_95(((s0 + (prev_s1_18_1 * -1.35f)) + s1), s1, this->f32_174, -1.35f, /* sret_x8= */ sp) /* PVZ2UIDialog::vfunc_95 */;
        auto call_18_3 = sub_7db3ec(this->ptr_e8, local_0, ((int32_t)(this->f32_c0)), local_8, this->i32_17c, 0, this->f32_c0);
        this->u8_e4 = 0;
        x0 = (int64_t)(call_18_3);
        return x0;
        // 0x10de0e0..0x10de3e0: 192 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // vtable[93] @ 0x10de3e4 (184 bytes, 46 instructions)
    // strings: ["Play_UI_Menu_Button_General_Press"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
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
        return sub_a38d18(x8, "Play_UI_Menu_Button_General_Press", 0);
        // 0x10de3e4..0x10de49c: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[94] @ 0x10de554 (260 bytes, 65 instructions)
    // strings: ["Play_UI_Menu_Button_General_Release"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        x19 = (int64_t)(((int32_t)(arg1)));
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
        sub_a38d18(x8, "Play_UI_Menu_Button_General_Release", 0);
        x0 = (int64_t)(this->ptr_120);
        if (x0 != 0) {
            x8 = (int64_t)(this->ptr_f8);
            if (x8 != 0) {
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0xb8))) == ((int32_t)x19)) {
                    return x0->vfunc_6();
                }
            }
        }
        return sub_7db394(this->ptr_e8, ((int32_t)x19));
        // 0x10de554..0x10de658: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[95] @ 0x10dec38 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_95(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(this->i32_4c));
        return;
        // 0x10dec38..0x10dec48: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[96] @ 0x10deba4 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_154e9ac(arg1);
        *(uint8_t*)((char*)(arg1) + 0x54) = 1;
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)((this + 472));
        sub_155e748(arg1, (this + 456), this->ptr_1c0);
        auto call_0_3 = sub_154eb48(arg1);
        return call_0_3;
        // 0x10deba4..0x10dec14: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7db394 (88 bytes, 22 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7db394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (*(int64_t*)((char*)(x0) + 0xc8) == *(int64_t*)((char*)(x0) + 0xc0)) {
        } else {
            loc_7db3b0:
            if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x8)) + 0xb8))) != ((int32_t)x1)) goto loc_7db3a4;
            if (x9 == x8) {
                loc_7db3e8:
                return x0;
            }
            loc_7db3c8: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x30));
            if (x0 == 0) goto loc_7db3e8;
            return x0->vfunc_6();
        }
        do {
            x8 = (int64_t)(x9);
            if (x8 != x8) goto loc_7db3c8;
            goto loc_7db3e8;
            loc_7db3a4: // loop header
            x8 = (int64_t)((x8 + 64));
        } while (x9 == x8);
        goto loc_7db3b0;
        // 0x7db394..0x7db3ec: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x7db3ec (120 bytes, 30 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7db3ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        sub_7db464(arg0);
        *(uint8_t*)((char*)(arg0) + 0xbc) = 0;
        auto call_0_2 = sub_7db614(arg0);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg5)));
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(((int32_t)(arg1)));
        if (((x0) & 1) != 0) {
            return sub_7db464(arg0, ((int32_t)x22), ((int32_t)x21), ((int32_t)x20), x4, ((int32_t)x19));
        }
        return x0;
        // 0x7db3ec..0x7db464: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7db464 (432 bytes, 108 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7db464(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x5 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x5 = (int64_t)(arg5);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xc8) - *(int64_t*)((char*)(arg0) + 0xc0)));
        if ((*(int64_t*)((char*)(x0) + 0xc8) - *(int64_t*)((char*)(x0) + 0xc0)) == 0) {
            x11 = 0;
            s0 = (float)(0.0f);
        } else {
            int64_t prev_x10_2 = x10;
            x10 = (int64_t)(((int64_t)(x10) >> 6));
            x11 = (int64_t)((((uint64_t)(((int64_t)(prev_x10_2) >> 6)) > (uint64_t)(1)) ? ((int64_t)(prev_x10_2) >> 6) : (0 + 1)));
            if ((uint64_t)((((uint64_t)(x10) > (uint64_t)(1)) ? x10 : (0 + 1))) <= (uint64_t)(2)) {
                x11 = 0;
                x12 = 0;
                x13 = 0;
            } else {
                x12 = (int64_t)((x11 & 0xfffffffffffffffe));
                x13 = 0;
                x14 = 0;
                x15 = 0;
                x16 = (int64_t)((x8 + 64));
                x17 = (int64_t)((-(x11 & 0xfffffffffffffffe)));
                do {
                    x0 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x16)) + 0x4c));
                    x13 = (int64_t)((x13 - 2));
                    x14 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x16) - 0x40)) + 0x4c))) + ((int32_t)x14)));
                    x15 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x16)) + 0x4c))) + ((int32_t)x15)));
                    x16 = (int64_t)((x16 + 0x80));
                } while (x17 != x13);
                bool cond_6 = (x11 == x12);
                x11 = (int64_t)((((int32_t)x15) + ((int32_t)x14)));
                x13 = (int64_t)((-x13));
                if (cond_6) goto loc_7db52c;
            }
            x14 = (int64_t)((x8 + (x12 << 6)));
            do {
                x11 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x14)) + 0x4c))) + ((int32_t)x11)));
                x12 = (int64_t)((x12 + 1));
                x13 = (int64_t)((((int32_t)x13) + 1));
                x14 = (int64_t)((x14 + 0x40));
            } while ((uint64_t)(x10) > (uint64_t)(x12));
            loc_7db52c:
            s0 = (float)(((float)((int32_t)x13)));
        }
        x10 = (int64_t)((((int32_t)x3) - (((int32_t)x5) << 1)));
        x12 = (int64_t)((((int32_t)x11) - ((int32_t)((((int32_t)x3) - (((int32_t)x5) << 1))))));
        if ((((int32_t)x11) - ((int32_t)(x10))) > 0) {
            auto v11_1 = (((int32_t)x1) - ((int32_t)(((int32_t)(((((int32_t)x12) >= 0) ? ((int32_t)x12) : (((int32_t)x12) + 1))))) >> 1));
            x1 = (int64_t)(v11_1);
            x10 = (int64_t)(((int32_t)x11));
        }
        if (x9 != x8) {
            float fv13_1 = (((((float)((int32_t)(((int32_t)((((int32_t)x10) - ((int32_t)x11))))))) / s0) * 0.5f) + ((float)((int32_t)x1)));
            x20 = (int64_t)(((int32_t)(((float)((int32_t)x2)))));
            x24 = 0;
            x25 = 0;
            s8 = (float)((((float)((int32_t)(((int32_t)((((int32_t)x10) - ((int32_t)x11))))))) / s0));
            s9 = (float)(fv13_1);
            do {
                auto call_14_1 = sub_12ba530(*(int64_t*)((char*)(x8) + x24));
                x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc0)) + x24));
                x1 = (int64_t)(((int32_t)(s9)));
                x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc0)) + x24))) + 0x1a0));
                x21 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + x24)) + 0x50));
                x22 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + x24)) + 0x4c));
                x23 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + x24)) + 0x48));
                if (((int32_t)(call_14_1)) == 3) {
                    x2 = (int64_t)(((int32_t)x23));
                } else {
                    x2 = (int64_t)(((int32_t)x20));
                }
                auto vcall_17_1 = ((auto(*)(...))(x9))(x0, x1, x2, ((int32_t)x22), ((int32_t)x21));
                s0 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc0)) + x24)) + 0x4c))); // 0x7db5e8
                x0 = (int64_t)(vcall_17_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
                x24 = (int64_t)((x24 + 64));
                x25 = (int64_t)((x25 + 1));
                s9 = (float)((s9 + (s8 + s0)));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xc8) - x8)) >> 6)) > (uint64_t)(x25));
        }
        return x0;
        // 0x7db464..0x7db614: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x7db614 (264 bytes, 66 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7db614(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (*(int64_t*)((char*)(arg0) + 0xc8) != x8) {
            x20 = 0;
            x22 = 1;
            x23 = 0;
            x24 = 0;
            do {
                auto call_2_1 = sub_12bca4c(*(int64_t*)((char*)(x8) + x23));
                x21 = (int64_t)(call_2_1);
                if (x20 != 0) {
                    if (x21 == x20) goto loc_7db68c;
                    auto call_4_1 = sub_16b5470(x21);
                    auto call_4_2 = sub_16b5470(x20);
                    nzcv = arm64_fcmp_nzcv(call_4_1, call_4_2); // 0x7db678
                    x20 = (int64_t)(((call_4_1 < call_4_2) ? x21 : x20));
                    x22 = 0;
                    goto loc_7db68c;
                }
                x20 = (int64_t)(x21);
                loc_7db68c:
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
                x23 = (int64_t)((x23 + 64));
                x24 = (int64_t)((x24 + 1));
            } while ((uint64_t)(((int64_t)((x9 - x8)) >> 6)) > (uint64_t)(x24));
            if ((((int32_t)x22) & 1) == 0) goto loc_7db6d0;
        }
        x22 = 1;
        loc_7db6b0: // loop header
        return (((int32_t)((~((int32_t)x22)))) & 1);
        loc_7db6d0:
        if (x9 == x8) {
            x22 = 0;
            goto loc_7db6b0;
        }
        x21 = 0;
        x23 = 0;
        do {
            ((RtObject*)(*(int64_t*)((char*)(x8) + x21)))->vfunc_95(x20);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
            x21 = (int64_t)((x21 + 64));
            x23 = (int64_t)((x23 + 1));
        } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xc8) - x8)) >> 6)) > (uint64_t)(x23));
        goto loc_7db6b0;
        // 0x7db614..0x7db71c: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x948090 (200 bytes, 50 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_948090(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        sub_154e9ac(arg1);
        sub_1551be4(arg1);
        *(int64_t*)((char*)(arg1) + 0x10) = 0;
        sub_153bc20(&local_8, 0, 0, 0, ((int32_t)(((int32_t)(arg2)))));
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_8);
        sub_154ee28(arg1, 0, 0, *(int32_t*)((char*)(arg0) + 0x71c), *(int32_t*)((char*)(arg0) + 0x720));
        auto call_0_5 = sub_154eb48(arg1);
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0x948090..0x948158: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xa3ce34 (320 bytes, 80 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3ce34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x22 = 0, x23 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0;
        int64_t local_0 = 0, local_10 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)((((int32_t)(arg5)) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
            x22 = (int64_t)(*(int32_t*)((char*)(g_data_0x1bc7ae0) + (((int64_t)((uint64_t)(x8) << 32)) >> 30)));
            x23 = (int64_t)(*(int32_t*)((char*)(g_data_0x1bc7b00) + (((int64_t)((uint64_t)(x8) << 32)) >> 30)));
        } else {
            x22 = 0;
            x23 = 0;
        }
        local_10 = 0;
        local_0 = 0;
        s11 = (float)(simd_scvtf(*(float*)(x2))); // 0xa3ceb4
        s8 = (float)(simd_scvtf(*(float*)((char*)(x2) + 0x4))); // 0xa3ceb8
        s9 = (float)(simd_scvtf(*(float*)((char*)(x2) + 0x8))); // 0xa3cebc
        s10 = (float)(simd_scvtf(*(float*)((char*)(x2) + 0xc))); // 0xa3cec0
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x1);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(x1) + 0x10), *(int64_t*)((char*)(x1) + 0x8));
        }
        auto call_6_1 = sub_16ba464(arg0, arg3, sp, ((int32_t)x22), ((int32_t)x23), arg4, d11, d8, d9, d10);
        x0 = (int64_t)(call_6_1);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0xa3ce34..0xa3cf74: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x10dccc0 (48 bytes, 12 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dccc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (arg0 != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0x10dccc0..0x10dccf0: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x10de82c (372 bytes, 93 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10de82c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        sub_154e9ac(arg1);
        auto call_0_2 = sub_5d7904(g_data_0x258a940);
        auto v0_3 = /* signed_hi32 */ (((*(int32_t*)((char*)(call_0_2) + 0x48) * 0x55555556)) / 0x100000000LL);
        auto v0_4 = (((int32_t)(*(int32_t*)(arg2))) + ((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(v0_3))))) * 0.43f))))));
        auto v0_5 = (((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(v0_3))))) * 0.35f))))));
        auto v0_6 = (((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) - ((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(v0_3))))) * 0.35f))))));
        auto v0_7 = (((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))) - (((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(v0_3))))) * 0.43f))))) << 1));
        sub_1551b30(arg1, v0_4, v0_5, v0_7, (((int32_t)(v0_6)) - ((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(v0_3))))) * 0.4f)))))), (((float)((int32_t)(((int32_t)(v0_3))))) * 0.35f), (((float)((int32_t)(((int32_t)(v0_3))))) * 0.43f), (((float)((int32_t)(((int32_t)(v0_3))))) * 0.4f), ((float)((int32_t)(((int32_t)(v0_3))))));
        auto call_0_9 = sub_5e7aa4(g_data_0x258a968);
        auto call_0_10 = sub_5d7904(g_data_0x258a968);
        auto call_0_11 = sub_5d7904(g_data_0x258a968);
        local_8 = 0;
        sub_1550598(arg1, call_0_9, arg2, &local_8);
        sub_154eb48(arg1);
        auto call_0_14 = sub_5e7aa4(g_data_0x258a940);
        auto call_0_15 = sub_155e748(arg1, arg2, call_0_14);
        x0 = (int64_t)(call_0_15);
        return x0;
        // 0x10de82c..0x10de9a0: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x10de9a0 (264 bytes, 66 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto sub_10de9a0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->u8_138);
        if (((x0->u8_138) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_10de9e4;
            goto loc_10dea64;
        }
        if (this->ptr_140 != 0) {
            loc_10de9e4:
            local_20 = 0;
            local_10 = 0;
            *(__int128*)(&local_30) = *(__int128*)((this + 420));
            x20 = (int64_t)(this->ptr_210);
            if ((((int32_t)x8) & 1) == 0) {
                local_20 = (int64_t)(*(int64_t*)((char*)((this + 312)) + 0x10));
                *(__int128*)(&local_10) = *(__int128*)((this + 312));
            } else {
                sub_5b5b84(&local_10, this->ptr_148, this->ptr_140);
            }
            sub_153bb9c(sp, (this + 196));
            auto call_7_2 = sub_16b41f4(x20, arg1, &local_30, &local_10, 1, 0, sp);
            x0 = (int64_t)(call_7_2);
            if (((local_10) & 1) != 0) {
                auto call_8_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_8_1);
            }
        }
        loc_10dea64:
        return x0;
        // 0x10de9a0..0x10deaa8: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x12ba530 (8 bytes, 2 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12ba530(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x2c4);
        // 0x12ba530..0x12ba538: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12bca4c (252 bytes, 63 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bca4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x168));
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x168))) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_12bcac0;
            loc_12bca7c: // loop header
            x19 = (int64_t)(*(int32_t*)((char*)(x0) + 0x260));
            if ((((int32_t)(x19)) & (1ULL << 31)) == 0) {
                x20 = (int64_t)(*(int32_t*)((char*)(x0) + 0x264));
                if ((((int32_t)(x20)) & (1ULL << 31)) == 0) goto loc_12bca90;
            }
            x19 = (int64_t)(*(int32_t*)((char*)(x0) + 0x4c));
            x20 = (int64_t)(*(int32_t*)((char*)(x0) + 0x50));
            loc_12bca90:
            local_0 = 0;
            local_10 = 0;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x128));
            if ((((int32_t)x8) & 1) != 0) goto loc_12bcac8;
            local_10 = (int64_t)(*(int64_t*)((char*)((x0 + 360)) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)((x0 + 360));
            goto loc_12bcad4;
        }
        if (*(int64_t*)((char*)(x0) + 0x170) != 0) goto loc_12bca7c;
        loc_12bcac0:
        x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x128));
        loc_12bcb00:
        return x19;
        loc_12bcac8:
        sub_5b5b84(sp, *(int64_t*)((char*)(x0) + 0x178), *(int64_t*)((char*)(x0) + 0x170));
        loc_12bcad4:
        auto call_10_1 = sub_16b479c(x21, sp, ((int32_t)x19), ((int32_t)x20), &local_24);
        x19 = (int64_t)(call_10_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        goto loc_12bcb00;
        // 0x12bca4c..0x12bcb48: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x16b41f4 (392 bytes, 98 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b41f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x3 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s5 = 0.0f, s6 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        s11 = (float)(simd_scvtf(*(float*)(arg2))); // 0x16b4254
        s8 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x4))); // 0x16b4258
        s9 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x8))); // 0x16b425c
        s10 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0xc))); // 0x16b4260
        x3 = (int64_t)(arg3);
        x22 = (int64_t)(arg6);
        x23 = (int64_t)(((int32_t)(arg5)));
        x24 = (int64_t)(((int32_t)(arg4)));
        if ((((int32_t)(*(uint8_t*)(x3))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x3) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x3);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(x3) + 0x10), *(int64_t*)((char*)(x3) + 0x8));
        }
        auto call_3_1 = sub_16b3f6c(arg0, sp, ((int32_t)x24), ((int32_t)x23), arg6, d11, d8, d9, d10);
        x22 = (int64_t)(call_3_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (arg7 != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)(arg7), 1.0f); // 0x16b42d8
            s0 = (float)(*(float*)(arg7));
            s1 = (float)(*(float*)((char*)(arg7) + 0x4));
            s2 = (float)(*(float*)(arg2));
            s3 = (float)(*(float*)((char*)(arg2) + 0x4));
            s4 = (float)(*(float*)((char*)(arg2) + 0x8));
            s5 = (float)(*(float*)((char*)(arg2) + 0xc));
            s6 = (float)(1.0f);
            if (s0 == s6) {
                nzcv = arm64_fcmp_nzcv(s1, s6); // 0x16b42e0
                if (s1 == s6) goto loc_16b4300;
            }
            s2 = (float)(simd_scvtf(s2)); // 0x16b42e8
            s3 = (float)(simd_scvtf(s3)); // 0x16b42ec
            s4 = (float)(simd_scvtf(s4)); // 0x16b42f0
            s5 = (float)(simd_scvtf(s5)); // 0x16b42f4
            sub_16b613c(x22, s0, s1, s2, s3);
        }
        loc_16b4300:
        auto call_9_1 = sub_16b6be0(x22, arg1, 0, -1);
        x0 = (int64_t)(call_9_1);
        if (x22 != 0) {
            sub_16b5c2c(x22);
            auto call_10_2 = operator_delete@plt(x22);
            x0 = (int64_t)(call_10_2);
        }
        return x0;
        // 0x16b41f4..0x16b437c: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x16b5470 (108 bytes, 27 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b5470(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        memset@plt(sp, 0, 68);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_13(sp);
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x16b5470..0x16b54dc: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16b5638 (160 bytes, 40 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b5638(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x20 != 0) {
            loc_16b5654: // loop header
            sub_16b5638(arg0, *(int64_t*)(x20));
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
            x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
            if (x0 != 0) {
                auto vcall_2_1 = x0->vfunc_4();
                x0 = (int64_t)(vcall_2_1);
            }
            if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x60)) <= (uint64_t)(x20)) {
                if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x40)) > (uint64_t)(x20)) {
                    *(int64_t*)(x20) = *(int64_t*)((char*)(arg0) + 0x30);
                    *(int64_t*)((char*)(arg0) + 0x30) = x20;
                    x20 = (int64_t)(x21);
                    if (x20 != 0) goto loc_16b5654;
                    goto loc_16b56c4;
                }
            }
            auto vcall_7_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x50)))->vfunc_4(x20, *(int64_t*)((char*)(arg0) + 0x48));
            x0 = (int64_t)(vcall_7_1);
            x20 = (int64_t)(x21);
            if (x20 != 0) goto loc_16b5654;
        }
        loc_16b56c4:
        return x0;
        // 0x16b5638..0x16b56d8: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x16b7ec0 (460 bytes, 115 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b7ec0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x21 = 0, x22 = 0;
        double d0 = 0.0;
        x8 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)((arg0 + 0x9));
        if (x8 != x22) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x11 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 1));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        } else {
            x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)((arg0 + 24));
            x11 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
            x12 = (int64_t)((x8 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)));
        }
        bool cond_3 = ((uint64_t)((x11 + arg1)) <= (uint64_t)((((int64_t)((x10 - x12)) >> 1) - 1)));
        int64_t prev_x10_3 = x10;
        x10 = (int64_t)((x11 + arg1));
        x12 = (int64_t)((((int64_t)((prev_x10_3 - x12)) >> 1) - 1));
        if (!cond_3) {
            auto v4_1 = (((uint64_t)((((uint64_t)(x12) > (uint64_t)(8)) ? (x12 << 1) : 8)) < (uint64_t)(x10)) ? x10 : (((uint64_t)(x12) > (uint64_t)(8)) ? (x12 << 1) : 8));
            x10 = (int64_t)(v4_1);
            if (x8 != arg0) {
                auto v5_1 = (((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 1)) > (uint64_t)(x10)) ? ((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 1) : x10);
                x1 = (int64_t)(v5_1);
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            } else {
                x1 = (int64_t)((((uint64_t)(x10) < (uint64_t)((((int32_t)x9) & 255))) ? (((int32_t)x9) & 255) : x10));
                x9 = (int64_t)((x8 + (((uint32_t)(((int32_t)((((int32_t)x9) & 255))))) << 1)));
                x11 = (int64_t)((arg0 + 24));
            }
            if ((uint64_t)(x1) >= (uint64_t)(((int64_t)((x11 - x9)) >> 1))) {
                sub_16b808c(arg0);
            }
        }
        if (arg1 != 0) {
            x8 = (int64_t)(*(int64_t*)(arg0));
            if (x8 != arg0) {
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } else {
                x10 = (int64_t)((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)));
            }
            if ((arg1 - 1) >= 1) {
                auto v14_1 = (((((uint64_t)((x10 + (arg1 << 1))) > (uint64_t)((x10 + 4))) ? (x10 + (arg1 << 1)) : (x10 + 4)) + (~x10)) - 2);
                x8 = (int64_t)((x10 + (arg1 << 1)));
                x9 = (int64_t)((x10 + 2));
                x11 = (int64_t)((((uint64_t)(v14_1) >> 1) + 1));
                if ((uint64_t)(x11) >= (uint64_t)(16)) {
                    x9 = (int64_t)((x9 + ((x11 & 0xfffffffffffffff0) << 1)));
                    x10 = (int64_t)((x10 + 18));
                    x12 = (int64_t)((x11 & 0xfffffffffffffff0));
                    x13 = (int64_t)((x11 & 0xfffffffffffffff0));
                    d0 = (double)(simd_splat_gpr(((int32_t)x21)));
                    do {
                        *(__int128*)((char*)(x10) - 0x10) = d0;
                        *(__int128*)(x10) = d0;
                        x10 = (int64_t)((x10 + 32));
                        x13 = (int64_t)((x13 - 16));
                    } while (x13 != 0);
                    if (x11 == x12) goto loc_16b801c;
                }
                do {
                    *(uint16_t*)(x9) = ((int32_t)x21);
                    x9 = (int64_t)((x9 + 0x2));
                } while ((uint64_t)(x9) < (uint64_t)(x8));
                loc_16b801c:
                x8 = (int64_t)(*(int64_t*)(arg0));
            }
            if (x8 != arg0) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } else {
                x8 = (int64_t)((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)));
            }
            *(uint16_t*)(x8) = ((int32_t)x21);
            if (*(int64_t*)(arg0) != arg0) {
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + (arg1 << 1));
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (arg1 << 1)));
            } else {
                *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)(((uint64_t)((((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)) + (arg1 << 1)) - arg0)) >> 1)));
                auto v25_1 = (arg0 + (((uint8_t)(((int32_t)(((uint64_t)((((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)) + (arg1 << 1)) - arg0)) >> 1))))) << 1));
                x8 = (int64_t)(v25_1);
            }
            *(uint16_t*)(x8) = 0;
        }
        return arg0;
        // 0x16b7ec0..0x16b808c: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0x16b9840 (1252 bytes, 313 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b9840(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_20 = 0, local_30 = 0, local_3c = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_9c = 0, local_a0 = 0, local_a50 = 0, local_c68 = 0, local_d10 = 0, local_d18 = 0, local_d20 = 0, local_d30 = 0;
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        sub_16b96f4(arg1, &local_80);
        local_60 = 0;
        local_70 = 0;
        x19 = (int64_t)(arg4);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(((int32_t)(arg2)));
        x25 = (int64_t)(__tp_idr_el0());
        if (((local_80) & 1) == 0) {
            local_70 = (int64_t)(local_90);
            *(__int128*)(&local_60) = *(__int128*)(&local_80);
        } else {
            sub_5b5b84(&local_60, local_90, local_88);
        }
        auto call_3_1 = sub_16b479c(arg0, &local_60, ((int32_t)(farg2)), ((int32_t)(farg3)), &local_9c);
        x21 = (int64_t)(call_3_1);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_d30 = (int64_t)(((char*)(&local_d10) + 40));
        local_d18 = (int64_t)(((char*)(&local_d10) + 40));
        local_d10 = (int64_t)(((char*)(&local_d10) + 40));
        local_d20 = (int64_t)(((char*)(&local_d10) + 232));
        auto call_5_1 = sub_153c064(arg4, /* sret_x8= */ ((char*)(&local_d10) + 232));
        if (((call_5_1) & 1) != 0) {
            sub_153bba8(&local_a0, *(int32_t*)((char*)(x21) + 0x270));
            *(__int128*)(arg4) = *(__int128*)(&local_a0);
        }
        sub_16e7dd4(&local_a50, (x21 + 8));
        auto call_7_2 = sub_153be9c(arg4);
        sub_16b4f48(x21, &local_a50, ((int32_t)x23), ((int32_t)x22), arg4, farg0, farg1, farg2, farg3, /* sret_x8= */ &local_a0);
        sub_16b706c();
        local_50 = 0;
        local_40 = 0;
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_50 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(arg1);
        } else {
            sub_5b5b84(&local_40, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
        }
        auto call_10_1 = sub_16b76cc(&local_40);
        x26 = (int64_t)(call_10_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        x8 = 0;
        x23 = 0;
        x27 = (int64_t)((arg1 + 4));
        x28 = 0;
        loc_16b99fc:
        x9 = (int64_t)(*(uint8_t*)(x20));
        x10 = (int64_t)(((uint64_t)(*(uint8_t*)(x20)) >> 1));
        x11 = (int64_t)(((uint64_t)(*(uint8_t*)(x20)) >> 1));
        if (((x9) & 1) != 0) {
            loc_16b9a0c: // loop header
            if ((uint64_t)(x23) < (uint64_t)(*(int64_t*)((char*)(x20) + 0x8))) goto loc_16b9a30;
            goto loc_16b9b7c;
        }
        loc_16b9a28:
        if ((uint64_t)(x23) < (uint64_t)(x11)) {
            loc_16b9a30:
            x11 = (int64_t)(x27);
            if ((((int32_t)x9) & 1) != 0) {
                x11 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            }
            if (((int32_t)(*(int32_t*)((char*)(x11) + (x23 << 2)))) != 94) goto loc_16b9a1c;
            if ((uint64_t)((x23 - x8)) > (uint64_t)(0)) {
                sub_16e0924(&local_a0, (x26 + (x8 << 1)));
                x9 = (int64_t)(*(uint8_t*)(x20));
            }
            local_3c = 0;
            local_30 = 0;
            local_20 = 0;
            if ((((int32_t)x9) & 1) == 0) {
                local_30 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                *(__int128*)(&local_20) = *(__int128*)(x20);
            } else {
                sub_5b5b84(&local_20, *(int64_t*)((char*)(x20) + 0x10), *(int64_t*)((char*)(x20) + 0x8));
            }
            auto call_27_1 = sub_16b9d24(&local_20, ((int32_t)x23), &local_a50, x19, local_c68, &local_3c);
            x24 = (int64_t)(call_27_1);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            sub_16e0f84(&local_a0, x24);
            x8 = (int64_t)(local_d18);
            if ((uint64_t)(x8) < (uint64_t)(local_d20)) {
                local_d18 = (int64_t)((x8 + 8));
                *(int64_t*)(x8) = x24;
                goto loc_16b99ec;
            }
            x1 = (int64_t)(local_d10);
            x22 = (int64_t)((((x8 - local_d10) != 0) ? ((int64_t)((x8 - local_d10)) >> 2) : (0 + 1)));
            if ((((x8 - x1) != 0) ? ((int64_t)((x8 - x1)) >> 2) : (0 + 1)) != 0) {
                auto call_32_1 = operator_new_array@plt(((x22 << 3) + 24));
                *(int64_t*)((char*)(((call_32_1 + 23) & 0xfffffffffffffff0)) - 0x8) = call_32_1;
                x1 = (int64_t)(local_d10);
                x8 = (int64_t)(local_d18);
                x25 = (int64_t)(((call_32_1 + 23) & 0xfffffffffffffff0));
                loc_16b9b24: // loop header
                memmove@plt(x25, x1, (x8 - x1));
                *(int64_t*)((x25 + (x8 - x1))) = x24;
                int64_t prev_x8_33 = x8;
                x8 = (int64_t)(local_d10);
                x26 = (int64_t)(((x25 + (prev_x8_33 - x1)) + 0x8));
                if (x8 != 0) {
                    if (local_d30 != x8) {
                        x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                        if (x0 != 0) {
                            operator_delete_array@plt(x0);
                        }
                    }
                }
                local_d20 = (int64_t)((x25 + (x22 << 3)));
                goto loc_16b99ec;
            }
            x25 = 0;
            goto loc_16b9b24;
        }
        loc_16b9b7c:
        if ((uint64_t)((x23 - x8)) > (uint64_t)(0)) {
            sub_16e0924(&local_a0, (x26 + (x8 << 1)));
        }
        auto call_41_1 = sub_16b43d8(x21, &local_a0, 1, farg3);
        x19 = (int64_t)(call_41_1);
        if (((int32_t)x28) >= 1) {
            x20 = 0;
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(local_d10) + x20));
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x20 = (int64_t)((x20 + 8));
                x28 = (int64_t)((x28 - 1));
            } while (x28 != 0);
        }
        sub_16df530(&local_a0);
        x8 = (int64_t)(local_d10);
        if (x8 != 0) {
            if (local_d30 != x8) {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                if (x0 != 0) {
                    operator_delete_array@plt(x0);
                }
            }
        }
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        return x19;
        loc_16b99ec: // loop header
        x8 = (int64_t)(((int32_t)((local_3c + x23))));
        x23 = (int64_t)((local_3c + x23));
        x28 = (int64_t)((x28 + 1));
        goto loc_16b99fc;
        loc_16b9a1c: // loop header
        x11 = (int64_t)(x10);
        x23 = (int64_t)((x23 + 1));
        if ((((int32_t)x9) & 1) != 0) goto loc_16b9a0c;
        goto loc_16b9a28;
        // 0x16b9840..0x16b9d24: 313 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 83 basic blocks (12 unwind)
    }

    // helper @ 0x16ba464 (324 bytes, 81 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16ba464(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0;
        local_20 = 0;
        local_10 = 0;
        x2 = (int64_t)(arg2);
        x20 = (int64_t)(((int32_t)(arg4)));
        x21 = (int64_t)(((int32_t)(arg3)));
        if ((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) {
            local_20 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(x2);
        } else {
            sub_5b5b84(&local_10, *(int64_t*)((char*)(x2) + 0x10), *(int64_t*)((char*)(x2) + 0x8));
        }
        sub_153bb9c(sp, arg5);
        auto call_3_2 = sub_16b9840(arg1, &local_10, ((int32_t)x21), ((int32_t)x20), sp, farg0, farg1, farg2, farg3);
        x20 = (int64_t)(call_3_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_5_1 = sub_16b6be0(x20, arg0, 0, -1);
        x0 = (int64_t)(call_5_1);
        if (x20 != 0) {
            sub_16b5c2c(x20);
            auto call_6_2 = operator_delete@plt(x20);
            x0 = (int64_t)(call_6_2);
        }
        return x0;
        // 0x16ba464..0x16ba5a8: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x16db3e4 (332 bytes, 83 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16db3e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0;
        *(double*)((char*)(arg0) + 0xc) = 1.5e-322;
        *(__int128*)(&local_0) = 0.0;
        *(__int128*)(&local_10) = 0.0;
        auto call_0_1 = sub_16ba650(arg0);
        local_20 = (int64_t)(call_0_1);
        local_28 = 0;
        eastl_fixed_pool_base_init@plt(sp, (arg0 + 128), 320, 40, 8, 0);
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(__int128*)((char*)(arg0) + 0x30) = 0.0;
        *(__int128*)((arg0 + 0x20)) = 0.0;
        *(__int128*)((arg0 + 0x48)) = 0.0;
        *(__int128*)((char*)((arg0 + 0x48)) + 0x10) = 0.0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x20) = local_20;
        *(int32_t*)((char*)((arg0 + 0x48)) + 0x28) = ((int32_t)(local_28));
        eastl_fixed_pool_base_init@plt((arg0 + 0x48), x21, 320, 40, 8, 0);
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x30) = x21;
        *(int64_t*)((arg0 + 0x20)) = (arg0 + 0x20);
        *(int64_t*)((char*)((arg0 + 0x48)) - 0x20) = (arg0 + 0x20);
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(uint8_t*)((char*)((arg0 + 0x48)) - 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(uint8_t*)((char*)((arg0 + 0x48)) + 0x1a0) = 1;
        auto call_0_4 = sub_16e7c80(((arg0 + 0x48) + 420));
        *(uint16_t*)((char*)(arg0) + 0x4b0) = 0;
        *(uint8_t*)((char*)(arg0) + 0x4b2) = 0;
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)(arg0) = 0;
        *(uint16_t*)((char*)(arg0) + 0x4a8) = 0x100;
        *(int32_t*)((char*)(arg0) + 0x4ac) = 0x3f800000;
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x16db3e4..0x16db530: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16db530 (296 bytes, 74 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16db530(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0;
        *(__int128*)(&local_0) = 0.0;
        *(__int128*)(&local_10) = 0.0;
        auto call_0_1 = sub_16ba650(arg0);
        local_20 = (int64_t)(call_0_1);
        local_28 = 0;
        eastl_fixed_pool_base_init@plt(sp, (arg0 + 128), 320, 40, 8, 0);
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(__int128*)((char*)(arg0) + 0x30) = 0.0;
        *(__int128*)((arg0 + 0x20)) = 0.0;
        *(__int128*)((arg0 + 0x48)) = 0.0;
        *(__int128*)((char*)((arg0 + 0x48)) + 0x10) = 0.0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x20) = local_20;
        *(int32_t*)((char*)((arg0 + 0x48)) + 0x28) = ((int32_t)(local_28));
        eastl_fixed_pool_base_init@plt((arg0 + 0x48), x22, 320, 40, 8, 0);
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x30) = x22;
        *(int64_t*)((arg0 + 0x20)) = (arg0 + 0x20);
        *(int64_t*)((char*)((arg0 + 0x48)) - 0x20) = (arg0 + 0x20);
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(uint8_t*)((char*)((arg0 + 0x48)) - 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        sub_16e7c80(((arg0 + 0x48) + 420));
        auto call_0_5 = sub_16db658(arg0, arg1);
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0x16db530..0x16db658: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16df868 (360 bytes, 90 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16df868(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x9 = 0;
        float s0 = 0.0f;
        *(int64_t*)((char*)(arg0) + 0x8f8) = (*(int64_t*)((char*)(arg0) + 0x5a0) + *(int64_t*)((char*)(arg0) + 0x598));
        *(int32_t*)((char*)(arg0) + 0x5d8) = ((int32_t)((((int32_t)((*(int64_t*)((char*)(arg0) + 0x5a8) == *(int64_t*)((char*)(arg0) + 0x5c0)))) << 1)));
        *(int64_t*)((char*)(arg0) + 0x588) = *(int64_t*)((char*)(arg0) + 0x5a0);
        *(__int128*)((arg0 + 1400)) = *(__int128*)((char*)(arg0) + 0x590);
        *(__int128*)((arg0 + 1448)) = *(__int128*)((char*)(arg0) + 0x590);
        *(int64_t*)((char*)(arg0) + 0x5b8) = *(int64_t*)((char*)(arg0) + 0x5a0);
        *(uint8_t*)((char*)(arg0) + 0x54c) = 0;
        *(int64_t*)((char*)(arg0) + 0x918) = *(int64_t*)((char*)(arg0) + 0x910);
        *(double*)((arg0 + 2468)) = 0.0f;
        if (((arg1) & 1) != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x4ac), 0.0f); // 0x16df8dc
            s0 = (float)(*(float*)((char*)(arg0) + 0x4ac));
            if (s0 <= 0.0f) {
                s0 = (float)((ceilf(*(float*)((char*)(arg0) + 0x8e8)) - floorf(*(float*)((char*)(arg0) + 0x8ec))));
            }
            *(float*)((char*)(arg0) + 0x548) = (*(float*)((char*)(arg0) + 0x548) + (s0 * *(float*)((char*)(arg0) + 0x4b4)));
        }
        x8 = (int64_t)((arg0 + 1521));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5e8));
        if (x9 != x8) {
            if (x9 != *(int64_t*)((char*)(arg0) + 0x5f0)) goto loc_16df93c;
            goto loc_16df95c;
        }
        if (x9 != (x9 + (*(uint8_t*)((char*)(arg0) + 0x5f0) << 1))) {
            loc_16df93c:
            *(uint16_t*)(x9) = 0;
            x9 = (int64_t)(*(int64_t*)((arg0 + 1512)));
            if (x9 != x8) {
                *(int64_t*)((char*)(arg0) + 0x5f0) = x9;
            } else {
                *(uint8_t*)((char*)(arg0) + 0x5f0) = 0;
            }
        }
        loc_16df95c:
        *(int64_t*)((char*)(arg0) + 0x618) = *(int64_t*)((char*)(arg0) + 0x610);
        *(int64_t*)((char*)(arg0) + 0x810) = *(int64_t*)((char*)(arg0) + 0x808);
        *(int64_t*)((char*)(arg0) + 0x838) = *(int64_t*)((char*)(arg0) + 0x830);
        *(int64_t*)((char*)(arg0) + 0x860) = *(int64_t*)((char*)(arg0) + 0x858);
        *(int64_t*)((char*)(arg0) + 0x888) = *(int64_t*)((char*)(arg0) + 0x880);
        *(int64_t*)((char*)(arg0) + 0x8b0) = *(int64_t*)((char*)(arg0) + 0x8a8);
        auto call_11_1 = sub_16b5638((arg0 + 1592), *(int64_t*)((char*)(arg0) + 0x650));
        *(int64_t*)((char*)(arg0) + 0x640) = (arg0 + 1600);
        *(int64_t*)((char*)(arg0) + 0x648) = (arg0 + 1600);
        *(int64_t*)((char*)(arg0) + 0x650) = 0;
        *(uint8_t*)((char*)(arg0) + 0x658) = 0;
        *(int64_t*)((char*)(arg0) + 0x660) = 0;
        *(int64_t*)((char*)(arg0) + 0x8e8) = 0;
        *(int64_t*)((char*)(arg0) + 0x8e0) = 0;
        *(__int128*)((char*)(arg0) + 0x8d0) = 0.0;
        *(uint8_t*)((char*)(arg0) + 0x900) = 0;
        return call_11_1;
        // 0x16df868..0x16df9d0: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x16e0924 (396 bytes, 99 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16e0924(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_18 = 0, local_28 = 0, local_38 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x558));
        if ((uint64_t)(*(int64_t*)((char*)(x0) + 0x558)) < (uint64_t)(*(int64_t*)((char*)(x0) + 0x560))) {
            *(int64_t*)((char*)(arg0) + 0x558) = (x8 + 64);
            *(__int128*)((char*)(x8) + 0x20) = 0.0;
            *(__int128*)((char*)(x8) + 0x30) = 0.0;
            *(__int128*)(x8) = 0.0;
            *(__int128*)((char*)(x8) + 0x10) = 0.0;
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x558));
        } else {
            *(__int128*)(&local_38) = 0.0;
            *(__int128*)(&local_28) = 0.0;
            *(__int128*)(&local_18) = 0.0;
            *(__int128*)(&local_8) = 0.0;
            auto v2_1 = (((x8 - *(int64_t*)((char*)(arg0) + 0x550)) != 0) ? ((int64_t)((x8 - *(int64_t*)((char*)(arg0) + 0x550))) >> 5) : (0 + 1));
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x550));
            x25 = (int64_t)(v2_1);
            if (x25 == 0) goto loc_16e0aa4;
            auto vcall_3_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x568)))->vfunc_2((x25 << 6), 0, *(int32_t*)((char*)(arg0) + 0x570));
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x550));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x558));
            x22 = (int64_t)(vcall_3_1);
            loc_16e09d4: // loop header
            auto call_4_1 = memmove@plt(x22, x1, (x8 - x1));
            *(__int128*)((char*)((x22 + (x8 - x1))) + 0x30) = *(__int128*)(&local_38);
            *(__int128*)((char*)((x22 + (x8 - x1))) + 0x20) = *(__int128*)(&local_28);
            *(__int128*)((char*)((x22 + (x8 - x1))) + 0x10) = *(__int128*)(&local_18);
            *(__int128*)((x22 + (x8 - x1))) = *(__int128*)(&local_8);
            x0 = (int64_t)(call_4_1);
            int64_t prev_x1_4 = x1;
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x550));
            x23 = (int64_t)(((x22 + (x8 - prev_x1_4)) + 64));
            if (x1 != 0) {
                auto vcall_5_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x568)))->vfunc_4(x1, (*(int64_t*)((char*)(arg0) + 0x560) - x1));
                x0 = (int64_t)(vcall_5_1);
            }
            *(int64_t*)((char*)(arg0) + 0x550) = x22;
            *(int64_t*)((char*)(arg0) + 0x558) = x23;
            *(int64_t*)((char*)(arg0) + 0x560) = (x22 + (x25 << 6));
        }
        *(int32_t*)((char*)(x23) - 0x40) = 0;
        *(int64_t*)((char*)(x23) - 0x38) = *(int64_t*)((char*)(arg0) + 0x5c8);
        *(int64_t*)((char*)(x23) - 0x30) = arg2;
        *(int64_t*)((char*)(x23) - 0x28) = *(int64_t*)((char*)(arg0) + 0x538);
        *(int64_t*)((char*)(x23) - 0x20) = arg1;
        *(int64_t*)((char*)(arg0) + 0x5c0) = (*(int64_t*)((char*)(arg0) + 0x5c0) + 1);
        *(int64_t*)((char*)(arg0) + 0x5c8) = (*(int64_t*)((char*)(arg0) + 0x5c8) + arg2);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x5d8))) == 2) {
            *(int32_t*)((char*)(arg0) + 0x5d8) = 0;
        }
        return x0;
        loc_16e0aa4:
        x22 = 0;
        goto loc_16e09d4;
        // 0x16e0924..0x16e0ab0: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x16e0fb0 (1240 bytes, 310 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16e0fb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f;
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x5d8))) == 0) {
            if (*(int64_t*)((char*)(arg0) + 0x5a8) != *(int64_t*)((char*)(arg0) + 0x5c0)) {
                *(double*)((arg0 + 2468)) = 0.0f;
                *(int64_t*)((char*)(arg0) + 0x918) = *(int64_t*)((char*)(arg0) + 0x910);
                sub_16dfa38(arg0);
                sub_16dfd88(arg0);
                sub_16e0314(arg0);
            }
        }
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8d0));
        if (x23 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5e8));
            x10 = (int64_t)(x23);
            do {
                x9 = (int64_t)(*(uint16_t*)((char*)((x8 + (x10 << 1))) - 0x2));
                if (((int32_t)(x9)) != 32) {
                    if (((int32_t)x9) != 12288) {
                        if (((int32_t)x9) != 160) goto loc_16e104c;
                    }
                }
                x10 = (int64_t)((x10 - 1));
            } while (x10 != 0);
            goto loc_16e104c;
        }
        x10 = 0;
        loc_16e104c:
        *(int64_t*)((char*)(arg0) + 0x8d8) = x10;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x880));
        x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x888) - *(int64_t*)((char*)(arg0) + 0x880))) >> 3));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x888) - x8)) >> 3)) > (uint64_t)(x10)) {
            x10 = (int64_t)(*(int64_t*)((char*)(x8) + (x10 << 3)));
            if (x10 == 0) goto loc_16e10b0;
            loc_16e1070: // loop header
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x858) + (x10 * 40))) - 0x18), 0.0f); // 0x16e1088
            float fv13_1 = (*(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x858) + (x10 * 40))) - 0x18) + *(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x858) + (x10 * 40))) - 0x20));
            s0 = (float)(((*(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x858) + (x10 * 40))) - 0x18) > 0.0f) ? fv13_1 : *(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x858) + (x10 * 40))) - 0x20))); // 0x16e1090
            s0 = (float)((s0 - *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x858)) + 0x8)));
            goto loc_16e10b4;
        }
        x10 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x810) - *(int64_t*)((char*)(arg0) + 0x808))) >> 1));
        if (x10 != 0) goto loc_16e1070;
        loc_16e10b0:
        s0 = (float)(0.0f);
        loc_16e10b4:
        *(float*)((char*)(arg0) + 0x8e4) = s0;
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5e8));
        x24 = (int64_t)((arg0 + 1521));
        if (x10 != x24) {
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5f0));
        } else {
            x11 = (int64_t)((x10 + (*(uint8_t*)((char*)(arg0) + 0x5f0) << 1)));
        }
        if (((int64_t)((x11 - x10)) >> 1) != x23) {
            if ((uint64_t)(x9) > (uint64_t)(x23)) {
                int64_t prev_x8_21 = x8;
                x8 = (int64_t)((arg0 + 2064));
                x21 = (int64_t)(*(int64_t*)((char*)(prev_x8_21) + (x23 << 3)));
            } else {
                x8 = (int64_t)((arg0 + 2064));
                x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x810) - *(int64_t*)((char*)(arg0) + 0x808))) >> 1));
            }
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x808));
            if ((uint64_t)((x21 - ((int64_t)((*(int64_t*)((char*)(arg0) + 0x810) - x9)) >> 1))) > (uint64_t)(0)) {
                sub_16e4f78();
            } else {
                *(int64_t*)(x8) = (x9 + (x21 << 1));
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x830));
            if ((uint64_t)((x21 - ((int64_t)((*(int64_t*)((char*)(arg0) + 0x838) - x8)) >> 2))) > (uint64_t)(0)) {
                sub_16e54b4((arg0 + 2096));
            } else {
                *(int64_t*)((char*)(arg0) + 0x838) = (x8 + (x21 << 2));
            }
            auto v29_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x860) - *(int64_t*)((char*)(arg0) + 0x858))) >> 3) * 0xcccccccccccccccd);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x858));
            if ((uint64_t)((x21 - v29_1)) > (uint64_t)(0)) {
                sub_16e5088((arg0 + 2136));
            } else {
                *(int64_t*)((char*)(arg0) + 0x860) = (x8 + (x21 * 40));
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8a8));
            x20 = (int64_t)((arg0 + 1512));
            if ((uint64_t)((x21 - ((int64_t)((*(int64_t*)((char*)(arg0) + 0x8b0) - x8)) >> 3))) > (uint64_t)(0)) {
                sub_16e55c8((arg0 + 2216));
            } else {
                *(int64_t*)((char*)(arg0) + 0x8b0) = (x8 + (x21 << 3));
            }
            x8 = (int64_t)(*(int64_t*)(x20));
            if (x8 != x24) {
                x9 = (int64_t)(((int32_t)(*(int64_t*)((char*)(arg0) + 0x5f0))));
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5f0));
            } else {
                x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x5f0));
                x10 = (int64_t)((x24 + (*(uint8_t*)((char*)(arg0) + 0x5f0) << 1)));
            }
            x1 = (int64_t)((x23 - ((int64_t)((x10 - x8)) >> 1)));
            if ((uint64_t)((x23 - ((int64_t)((x10 - x8)) >> 1))) < (uint64_t)(0)) {
                x21 = (int64_t)((x8 + (x23 << 1)));
                if (x8 == x24) goto loc_16e1248;
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5f0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5f0));
                if (x21 == x9) goto loc_16e12c0;
                loc_16e1224: // loop header
                if (x8 == x24) goto loc_16e125c;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5f0));
                goto loc_16e1264;
            }
            if ((nzcv & 6u) == 2u) {
                sub_16e51c8(x20, x1, 0);
            }
            loc_16e12c0:
            auto v51_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x618) - *(int64_t*)((char*)(arg0) + 0x610))) >> 3) * 0xaaaaaaaaaaaaaaab);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x610));
            if ((uint64_t)((x23 - v51_1)) > (uint64_t)(0)) {
                sub_16e56dc((arg0 + 1552));
            } else {
                *(int64_t*)((char*)(arg0) + 0x618) = (x8 + (x23 * 24));
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x880));
            if ((uint64_t)((x23 - ((int64_t)((*(int64_t*)((char*)(arg0) + 0x888) - x8)) >> 3))) > (uint64_t)(0)) {
                sub_16e55c8((arg0 + 2176));
            } else {
                *(int64_t*)((char*)(arg0) + 0x888) = (x8 + (x23 << 3));
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x910));
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x918) - *(int64_t*)((char*)(arg0) + 0x910)));
            if ((*(int64_t*)((char*)(arg0) + 0x918) - x8) != 0) {
                x8 = (int64_t)((x8 + 24));
                x9 = (int64_t)((((int64_t)(x9) >> 3) * 0xaaaaaaaaaaaaaaab));
                x10 = 1;
                loc_16e1354: // loop header
                if ((uint64_t)(*(int64_t*)((char*)(x8) - 0x8)) < (uint64_t)(x23)) {
                    bool cond_60 = ((uint64_t)(x10) < (uint64_t)(x9));
                    x8 = (int64_t)((x8 + 24));
                    x10 = (int64_t)((x10 + 1));
                    if (cond_60) goto loc_16e1354;
                    goto loc_16e138c;
                }
                *(int64_t*)((char*)(x8) - 0x8) = x23;
                if ((uint64_t)((x10 - x9)) > (uint64_t)(0)) {
                    sub_16e581c();
                } else {
                    *(int64_t*)((char*)(arg0) + 0x918) = x8;
                }
            }
        }
        loc_16e138c:
        *(int64_t*)((char*)(arg0) + 0x8f0) = 1;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8d0));
        x9 = (int64_t)((arg0 + 1424));
        x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x558) - *(int64_t*)((char*)(arg0) + 0x550)));
        x14 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x550));
        if (x11 != 0) {
            x10 = 0;
            int64_t prev_x11_66 = x11;
            x11 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x588) + *(int64_t*)((char*)(arg0) + 0x580)) + x8));
            x12 = (int64_t)(((int64_t)(prev_x11_66) >> 6));
            x13 = 0;
            x14 = (int64_t)((x14 + 16));
            do {
                x15 = (int64_t)((*(int64_t*)(x14) + x13));
                if ((uint64_t)(x11) < (uint64_t)(x15)) goto loc_16e1404;
                x10 = (int64_t)((x10 + 1));
                x13 = (int64_t)(x15);
                x14 = (int64_t)((x14 + 64));
            } while ((uint64_t)(x10) < (uint64_t)(x12));
        }
        *(int64_t*)((char*)(x9) + 0x10) = *(int64_t*)((char*)(arg0) + 0x5d0);
        *(__int128*)(x9) = *(__int128*)((char*)(arg0) + 0x5c0);
        loc_16e1414:
        *(int64_t*)((char*)(arg0) + 0x5b8) = *(int64_t*)((char*)(x9) + 0x10);
        *(__int128*)((arg0 + 1448)) = *(__int128*)(x9);
        *(int64_t*)((char*)(arg0) + 0x908) = (*(int64_t*)((char*)(arg0) + 0x908) + x8);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x54c))) != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x8e0), *(float*)((char*)(arg0) + 0x540)); // 0x16e1444
            if (*(float*)((char*)(arg0) + 0x8e0) > *(float*)((char*)(arg0) + 0x540)) {
                sub_16e1488(arg0);
            }
        }
        sub_16e177c(arg0);
        sub_16e19c8(arg0);
        auto call_74_3 = sub_16e1ca0(arg0);
        *(int32_t*)((char*)(arg0) + 0x5d8) = 1;
        return call_74_3;
        loc_16e1248:
        x22 = (int64_t)((x24 + (((uint32_t)(((int32_t)((((int32_t)x9) & 255))))) << 1)));
        if (x21 != x22) goto loc_16e1224;
        goto loc_16e12c0;
        loc_16e125c:
        x8 = (int64_t)((x24 + (((uint32_t)(((int32_t)((((int32_t)x9) & 255))))) << 1)));
        loc_16e1264:
        memmove@plt(x21, x22, (((2 - x22) + x8) & 0xfffffffffffffffe));
        if (*(int64_t*)(x20) != x24) {
            *(int64_t*)((char*)(arg0) + 0x5f0) = (*(int64_t*)((char*)(arg0) + 0x5f0) - (x22 - x21));
        } else {
            auto v50_1 = (((int32_t)((((int32_t)x24) + (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x5f0))) << 1)))) - ((int32_t)((((int32_t)((((int32_t)x22) - ((int32_t)x21)))) & 0x1fe))));
            *(uint8_t*)((char*)(arg0) + 0x5f0) = ((int32_t)(((uint32_t)(((int32_t)((((int32_t)(v50_1)) - ((int32_t)x24))))) >> 1)));
        }
        goto loc_16e12c0;
        loc_16e1404:
        *(int64_t*)((char*)(arg0) + 0x590) = x10;
        *(int64_t*)((char*)(arg0) + 0x598) = x13;
        *(int64_t*)((char*)(arg0) + 0x5a0) = (x11 - x13);
        goto loc_16e1414;
        // 0x16e0fb0..0x16e1488: 310 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 75 basic blocks (0 unwind)
    }

    // helper @ 0x16e5394 (288 bytes, 72 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16e5394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(((arg0 + 0x10) - 0x8)));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((arg0 + 0x10) - 0x8));
        x23 = (int64_t)((arg0 + 0x10));
        if ((uint64_t)(((int64_t)((*(int64_t*)((x0 + 0x10)) - *(int64_t*)(((x0 + 0x10) - 0x8)))) >> 3)) < (uint64_t)(x20)) {
            auto v1_1 = (((uint64_t)((((x8 - *(int64_t*)(arg0)) != 0) ? ((int64_t)((x8 - *(int64_t*)(arg0))) >> 2) : (0 + 1))) < (uint64_t)((arg1 + ((int64_t)((x8 - *(int64_t*)(arg0))) >> 3)))) ? (arg1 + ((int64_t)((x8 - *(int64_t*)(arg0))) >> 3)) : (((x8 - *(int64_t*)(arg0)) != 0) ? ((int64_t)((x8 - *(int64_t*)(arg0))) >> 2) : (0 + 1)));
            x1 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(v1_1);
            if (x24 == 0) goto loc_16e54ac;
            auto vcall_2_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_2((x24 << 3), 0, *(int32_t*)((char*)(arg0) + 0x20));
            x1 = (int64_t)(*(int64_t*)(arg0));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(vcall_2_1);
            loc_16e5414: // loop header
            memmove@plt(x21, x1, (x8 - x1));
            auto call_3_2 = memset@plt((x21 + (x8 - x1)), 0, (arg1 << 3));
            x0 = (int64_t)(call_3_2);
            int64_t prev_x1_3 = x1;
            x1 = (int64_t)(*(int64_t*)(arg0));
            x20 = (int64_t)(((x21 + (x8 - prev_x1_3)) + (arg1 << 3)));
            if (x1 != 0) {
                if (*(int64_t*)((char*)(arg0) + 0x28) != x1) {
                    auto vcall_5_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_4(x1, (*(int64_t*)((char*)(arg0) + 0x10) - x1));
                    x0 = (int64_t)(vcall_5_1);
                }
            }
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            x8 = (int64_t)((x21 + (x24 << 3)));
            x21 = (int64_t)(arg0);
            goto loc_16e5494;
        }
        if (arg1 != 0) {
            auto call_8_1 = memset@plt(x8, 0, (arg1 << 3));
            x0 = (int64_t)(call_8_1);
            x8 = (int64_t)(*(int64_t*)(arg0));
        }
        x8 = (int64_t)((x8 + (arg1 << 3)));
        loc_16e5494:
        *(int64_t*)(x21) = x8;
        return x0;
        loc_16e54ac:
        x21 = 0;
        goto loc_16e5414;
        // 0x16e5394..0x16e54b4: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x16eab88 (12 bytes, 3 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16eab88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)(&g_data_0x25a73f0);
        // 0x16eab88..0x16eab94: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (97 slots of 0x24936e0) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x10dccf0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10dcdb4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x10deb50  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [33] 0x10de3e0  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x10de660  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x10dd708  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [92] 0x10de0e0  own implementation (rendered above); introduced by PVZ2UIDialog
    //   [93] 0x10de3e4  own implementation (rendered above); introduced by PVZ2UIDialog
    //   [94] 0x10de554  own implementation (rendered above); introduced by PVZ2UIDialog
    //   [95] 0x10dec38  own implementation (rendered above); introduced by PVZ2UIDialog
    //   [96] 0x10deba4  own implementation (rendered above); introduced by PVZ2UIDialog
};
