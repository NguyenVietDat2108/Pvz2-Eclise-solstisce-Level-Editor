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

    // helper @ 0x10dcdac (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto PVZ2UIDialog_0xb8_vfunc_0_0x10dcdac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PVZ2UIDialog_vfunc_2_0x10dccf0((this - 184));
        // 0x10dcdac..0x10dcdb4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10dcdd8 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto PVZ2UIDialog_0xb8_vfunc_1_0x10dcdd8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PVZ2UIDialog_vfunc_2_0x10dccf0((this - 184));
        return operator_delete@plt((this - 184));
        // 0x10dcdd8..0x10dce00: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10de49c (184 bytes, 46 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto Sexy_GameOverDialog_0xb8_vfunc_2_0x10de49c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x10de49c..0x10de554: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x10de658 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto Sexy_GameOverDialog_0xb8_vfunc_4_0x10de658(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PVZ2UIDialog_vfunc_94_0x10de554((this - 184));
        // 0x10de658..0x10de660: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x16b41f4 (392 bytes, 98 instructions, role=helper_d2, classCallers=11)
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

    // helper @ 0x16b43d8 (260 bytes, 65 instructions, role=helper_d4, classCallers=14)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b43d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        int64_t local_10 = 0;
        sub_16db750(&local_10, 0);
        sub_16e3964(arg1, farg0);
        auto call_0_3 = sub_16e1f70(arg1);
        sub_16b48cc(&local_10, call_0_3);
        auto call_0_5 = sub_16df794(arg1);
        sub_153bba8(sp, *(int32_t*)((char*)(call_0_5) + 0x268));
        sub_16b706c();
        auto call_0_8 = sub_16b7c84();
        auto call_0_9 = sub_153be9c(sp);
        sub_16b6160(call_0_8, ((int32_t)(call_0_9)));
        sub_16b60f8(call_0_8, &local_10);
        sub_16b6154(call_0_8, (((int32_t)(((int32_t)(arg2)))) & 1));
        sub_16b619c(call_0_8, 1.0f);
        sub_16b4550(&local_10);
        x20 = (int64_t)(call_0_8);
        return x20;
        // 0x16b43d8..0x16b44dc: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x16b48cc (1660 bytes, 415 instructions, role=helper_d5, classCallers=14)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b48cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        *(int64_t*)(arg0) = *(int64_t*)(arg1);
        x8 = (int64_t)((arg1 + 0x8));
        if (arg1 != arg0) {
            auto v1_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == (x8 + 9)) ? (*(int64_t*)((char*)(arg1) + 0x8) + (*(uint8_t*)((char*)(arg1) + 0x10) << 1)) : *(int64_t*)((char*)(arg1) + 0x10));
            sub_16b56d8((arg0 + 8), *(int64_t*)((char*)(arg1) + 0x8), v1_1);
            auto v1_3 = (((int64_t)((*(int64_t*)((char*)(arg1) + 0x38) - *(int64_t*)((char*)(arg1) + 0x30))) >> 3) * 0xaaaaaaaaaaaaaaab);
            auto v1_4 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x40) - *(int64_t*)((char*)(arg0) + 0x30))) >> 3) * 0xaaaaaaaaaaaaaaab);
            x8 = 0xaaaaaaaaaaaaaaab;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            x22 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x38) - *(int64_t*)((char*)(arg1) + 0x30)));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            x24 = (int64_t)(v1_3);
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x24) > (uint64_t)(v1_4)) {
                auto vcall_2_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x48)))->vfunc_2(x22, 0, *(int32_t*)((char*)(arg0) + 0x50));
                memmove@plt(vcall_2_1, x21, x22);
                x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                x23 = (int64_t)(vcall_2_1);
                if (x1 != 0) {
                    ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x48)))->vfunc_4(x1, (*(int64_t*)((char*)(arg0) + 0x40) - x1));
                }
                *(int64_t*)((char*)(arg0) + 0x30) = x23;
                *(int64_t*)((char*)(arg0) + 0x38) = (x23 + (x24 * 24));
                *(int64_t*)((char*)(arg0) + 0x40) = (x23 + (x24 * 24));
                goto loc_16b4a18;
            }
            x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x38) - x23)) >> 3) * x8));
            if ((uint64_t)(x24) > (uint64_t)(x8)) {
                memmove@plt(x23, x21);
                memmove@plt(*(int64_t*)((char*)(arg0) + 0x38), (x21 + (x8 * 24)), (x25 - (x21 + (x8 * 24))));
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x38) + (x25 - (x21 + (x8 * 24)))));
            } else {
                memmove@plt(x23, x21, x22);
                x8 = (int64_t)((x23 + (x24 * 24)));
            }
            *(int64_t*)((char*)(arg0) + 0x38) = x8;
            loc_16b4a18:
            sub_16b5638((arg0 + 88), *(int64_t*)((char*)(arg0) + 0x70));
            *(int64_t*)((char*)(arg0) + 0x60) = (arg0 + 96);
            *(int64_t*)((char*)(arg0) + 0x68) = (arg0 + 96);
            *(int64_t*)((char*)(arg0) + 0x70) = 0;
            *(uint8_t*)((char*)(arg0) + 0x78) = 0;
            *(int64_t*)((char*)(arg0) + 0x80) = 0;
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x70));
            x21 = (int64_t)((arg0 + 96));
            x22 = (int64_t)((arg0 + 88));
            if (x1 != 0) {
                auto call_10_1 = sub_16b5a68(x22, x1, x21);
                *(int64_t*)((char*)(arg0) + 0x70) = call_10_1;
                x0 = (int64_t)(call_10_1);
                x9 = (int64_t)(call_10_1);
                do {
                    x8 = (int64_t)(x9);
                    x9 = (int64_t)(*(int64_t*)(x9));
                } while (*(int64_t*)(x8) != 0);
                *(int64_t*)(x21) = x8;
                do {
                    int64_t prev_x0_13 = x0;
                    x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                    x8 = (int64_t)(prev_x0_13);
                } while (x8 != 0);
                *(int64_t*)((char*)(arg0) + 0x68) = x8;
                *(int64_t*)((char*)(arg0) + 0x80) = *(int64_t*)((char*)(arg1) + 0x80);
                if (arg1 == arg0) {
                    loc_16b4f0c:
                    *(uint8_t*)((char*)(arg0) + 0x320) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x320)));
                    *(__int128*)((char*)(arg0) + 0x310) = *(__int128*)((char*)(arg1) + 0x310);
                    *(__int128*)((char*)(arg0) + 0x300) = *(__int128*)((char*)(arg1) + 0x300);
                    *(__int128*)((char*)(arg0) + 0x2f0) = *(__int128*)((char*)(arg1) + 0x2f0);
                    return arg0;
                }
            }
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x228));
            x22 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x230) - *(int64_t*)((char*)(arg1) + 0x228)));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x228));
            x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x230) - *(int64_t*)((char*)(arg1) + 0x228))) >> 1));
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x230));
            if ((uint64_t)(((int64_t)((x25 - x21)) >> 1)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x238) - x23)) >> 1))) {
                auto vcall_16_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x240)))->vfunc_2(x22, 0, *(int32_t*)((char*)(arg0) + 0x248));
                memmove@plt(vcall_16_1, x21, x22);
                x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x228));
                x23 = (int64_t)(vcall_16_1);
                if (x1 != 0) {
                    ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x240)))->vfunc_4(x1, (*(int64_t*)((char*)(arg0) + 0x238) - x1));
                }
                *(int64_t*)((char*)(arg0) + 0x228) = x23;
                *(int64_t*)((char*)(arg0) + 0x230) = (x23 + (x24 << 1));
                *(int64_t*)((char*)(arg0) + 0x238) = (x23 + (x24 << 1));
                goto loc_16b4b68;
            }
            x8 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x230) - x23)) >> 1));
            if ((uint64_t)(x24) > (uint64_t)(x8)) {
                memmove@plt(x23, x21);
                memmove@plt(*(int64_t*)((char*)(arg0) + 0x230), (x21 + (x8 << 1)), (x25 - (x21 + (x8 << 1))));
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x230) + (x25 - (x21 + (x8 << 1)))));
            } else {
                memmove@plt(x23, x21, x22);
                x8 = (int64_t)((x23 + (x24 << 1)));
            }
            *(int64_t*)((char*)(arg0) + 0x230) = x8;
            loc_16b4b68:
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x250));
            x22 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x258) - *(int64_t*)((char*)(arg1) + 0x250)));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
            x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x258) - *(int64_t*)((char*)(arg1) + 0x250))) >> 2));
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x258));
            if ((uint64_t)(((int64_t)((x25 - x21)) >> 2)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x260) - x23)) >> 2))) {
                auto vcall_24_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x268)))->vfunc_2(x22, 0, *(int32_t*)((char*)(arg0) + 0x270));
                memmove@plt(vcall_24_1, x21, x22);
                x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
                x23 = (int64_t)(vcall_24_1);
                if (x1 != 0) {
                    ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x268)))->vfunc_4(x1, (*(int64_t*)((char*)(arg0) + 0x260) - x1));
                }
                *(int64_t*)((char*)(arg0) + 0x250) = x23;
                *(int64_t*)((char*)(arg0) + 0x258) = (x23 + (x24 << 2));
                *(int64_t*)((char*)(arg0) + 0x260) = (x23 + (x24 << 2));
                goto loc_16b4c48;
            }
            x8 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x258) - x23)) >> 2));
            if ((uint64_t)(x24) > (uint64_t)(x8)) {
                memmove@plt(x23, x21);
                memmove@plt(*(int64_t*)((char*)(arg0) + 0x258), (x21 + (x8 << 2)), (x25 - (x21 + (x8 << 2))));
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x258) + (x25 - (x21 + (x8 << 2)))));
            } else {
                memmove@plt(x23, x21, x22);
                x8 = (int64_t)((x23 + (x24 << 2)));
            }
            *(int64_t*)((char*)(arg0) + 0x258) = x8;
            loc_16b4c48:
            auto v31_1 = (((int64_t)((*(int64_t*)((char*)(arg1) + 0x280) - *(int64_t*)((char*)(arg1) + 0x278))) >> 3) * 0xcccccccccccccccd);
            auto v31_2 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x288) - *(int64_t*)((char*)(arg0) + 0x278))) >> 3) * 0xcccccccccccccccd);
            x8 = 0xcccccccccccccccd;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x278));
            x22 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x280) - *(int64_t*)((char*)(arg1) + 0x278)));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x278));
            x24 = (int64_t)(v31_1);
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x280));
            if ((uint64_t)(x24) > (uint64_t)(v31_2)) {
                auto vcall_32_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x290)))->vfunc_2(x22, 0, *(int32_t*)((char*)(arg0) + 0x298));
                memmove@plt(vcall_32_1, x21, x22);
                x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x278));
                x23 = (int64_t)(vcall_32_1);
                if (x1 != 0) {
                    ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x290)))->vfunc_4(x1, (*(int64_t*)((char*)(arg0) + 0x288) - x1));
                }
                *(int64_t*)((char*)(arg0) + 0x278) = x23;
                *(int64_t*)((char*)(arg0) + 0x280) = (x23 + (x24 * 40));
                *(int64_t*)((char*)(arg0) + 0x288) = (x23 + (x24 * 40));
                goto loc_16b4d4c;
            }
            x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x280) - x23)) >> 3) * x8));
            if ((uint64_t)(x24) > (uint64_t)(x8)) {
                memmove@plt(x23, x21);
                memmove@plt(*(int64_t*)((char*)(arg0) + 0x280), (x21 + (x8 * 40)), (x25 - (x21 + (x8 * 40))));
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x280) + (x25 - (x21 + (x8 * 40)))));
            } else {
                memmove@plt(x23, x21, x22);
                x8 = (int64_t)((x23 + (x24 * 40)));
            }
            *(int64_t*)((char*)(arg0) + 0x280) = x8;
            loc_16b4d4c:
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x2a0));
            x22 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x2a8) - *(int64_t*)((char*)(arg1) + 0x2a0)));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2a0));
            x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x2a8) - *(int64_t*)((char*)(arg1) + 0x2a0))) >> 3));
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x2a8));
            if ((uint64_t)(((int64_t)((x25 - x21)) >> 3)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x2b0) - x23)) >> 3))) {
                auto vcall_40_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x2b8)))->vfunc_2(x22, 0, *(int32_t*)((char*)(arg0) + 0x2c0));
                memmove@plt(vcall_40_1, x21, x22);
                x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2a0));
                x23 = (int64_t)(vcall_40_1);
                if (x1 != 0) {
                    ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x2b8)))->vfunc_4(x1, (*(int64_t*)((char*)(arg0) + 0x2b0) - x1));
                }
                *(int64_t*)((char*)(arg0) + 0x2a0) = x23;
                *(int64_t*)((char*)(arg0) + 0x2a8) = (x23 + (x24 << 3));
                *(int64_t*)((char*)(arg0) + 0x2b0) = (x23 + (x24 << 3));
                goto loc_16b4e2c;
            }
            x8 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x2a8) - x23)) >> 3));
            if ((uint64_t)(x24) > (uint64_t)(x8)) {
                memmove@plt(x23, x21);
                memmove@plt(*(int64_t*)((char*)(arg0) + 0x2a8), (x21 + (x8 << 3)), (x25 - (x21 + (x8 << 3))));
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x2a8) + (x25 - (x21 + (x8 << 3)))));
            } else {
                memmove@plt(x23, x21, x22);
                x8 = (int64_t)((x23 + (x24 << 3)));
            }
            *(int64_t*)((char*)(arg0) + 0x2a8) = x8;
            loc_16b4e2c:
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x2c8));
            x22 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x2d0) - *(int64_t*)((char*)(arg1) + 0x2c8)));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2c8));
            x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x2d0) - *(int64_t*)((char*)(arg1) + 0x2c8))) >> 3));
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x2d0));
            if ((uint64_t)(((int64_t)((x25 - x21)) >> 3)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x2d8) - x23)) >> 3))) {
                auto vcall_48_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x2e0)))->vfunc_2(x22, 0, *(int32_t*)((char*)(arg0) + 0x2e8));
                memmove@plt(vcall_48_1, x21, x22);
                x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2c8));
                x23 = (int64_t)(vcall_48_1);
                if (x1 != 0) {
                    ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x2e0)))->vfunc_4(x1, (*(int64_t*)((char*)(arg0) + 0x2d8) - x1));
                }
                *(int64_t*)((char*)(arg0) + 0x2c8) = x23;
                *(int64_t*)((char*)(arg0) + 0x2d0) = (x23 + (x24 << 3));
                *(int64_t*)((char*)(arg0) + 0x2d8) = (x23 + (x24 << 3));
                goto loc_16b4f0c;
            }
            x8 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x2d0) - x23)) >> 3));
            if ((uint64_t)(x24) > (uint64_t)(x8)) {
                memmove@plt(x23, x21);
                memmove@plt(*(int64_t*)((char*)(arg0) + 0x2d0), (x21 + (x8 << 3)), (x25 - (x21 + (x8 << 3))));
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x2d0) + (x25 - (x21 + (x8 << 3)))));
            } else {
                memmove@plt(x23, x21, x22);
                x8 = (int64_t)((x23 + (x24 << 3)));
            }
            *(int64_t*)((char*)(arg0) + 0x2d0) = x8;
        }
        goto loc_16b4f0c;
        // 0x16b48cc..0x16b4f48: 415 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 56 basic blocks (0 unwind)
    }

    // helper @ 0x16b4f48 (200 bytes, 50 instructions, role=helper_d4, classCallers=14)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b4f48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        sub_16df248(sret_x8, 0);
        sub_16df77c(sret_x8, farg2, farg0, farg1);
        sub_16e7de8(arg1, (arg0 + 8));
        *(int32_t*)((char*)(arg1) + 0x288) = ((int32_t)(((int32_t)(arg2))));
        *(int32_t*)((char*)(arg1) + 0x28c) = ((int32_t)(((int32_t)(arg3))));
        auto call_0_4 = sub_153c064(arg4);
        if (((call_0_4) & 1) == 0) {
            auto call_1_1 = sub_153be9c(arg4);
            *(int32_t*)((char*)(arg1) + 0x268) = ((int32_t)(call_1_1));
        }
        auto call_2_1 = sub_16df4f0(sret_x8, arg1);
        return call_2_1;
        // 0x16b4f48..0x16b5010: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x16b96f4 (332 bytes, 83 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b96f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = sub_5ba964(arg1, g_data_0x1c48058, 0);
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(uint8_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x11 = (int64_t)(((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0));
        if (v0_2 != 0) {
            x10 = 0;
            x21 = 0;
            x22 = (int64_t)((arg0 + 4));
            x23 = (int64_t)((arg1 + 4));
            do {
                auto v2_1 = *(int32_t*)((char*)((((((int32_t)x11) & 1) != 0) ? x22 : *(int64_t*)((char*)(arg0) + 0x10))) + (x21 << 2));
                x24 = (int64_t)(v2_1);
                if (((int32_t)(x24)) == 94) {
                    x10 = (int64_t)((((int32_t)x10) ^ 1));
                } else {
                    if ((((int32_t)x10) & 1) != 0) {
                        x10 = 1;
                    } else {
                        x8 = (int64_t)(*(uint8_t*)(arg1));
                        if (((x8) & 1) != 0) {
                            x1 = (int64_t)(((*(int64_t*)(arg1) & 0xfffffffffffffffe) - 1));
                            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                            if (x25 == x1) goto loc_16b97b0;
                            goto loc_16b97d0;
                        }
                        x1 = 4;
                        x25 = (int64_t)(((uint64_t)(x8) >> 1));
                        if (x25 == 4) {
                            loc_16b97b0:
                            auto call_10_1 = sub_9a8328(arg1, x1, 1, x1, x1, 0, 0);
                            x0 = (int64_t)(call_10_1);
                            x8 = (int64_t)(*(uint8_t*)(arg1));
                        }
                        loc_16b97d0:
                        if ((((int32_t)x8) & 1) != 0) {
                            *(int64_t*)((char*)(arg1) + 0x8) = (x25 + 1);
                            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                        } else {
                            *(uint8_t*)(arg1) = ((int32_t)((((int32_t)((((int32_t)x25) << 1))) + 2)));
                            x8 = (int64_t)(x23);
                        }
                        *(int32_t*)((x8 + (x25 << 2))) = ((int32_t)x24);
                        *(int32_t*)((char*)((x8 + (x25 << 2))) + 0x4) = 0;
                        x8 = (int64_t)(*(uint8_t*)(arg0));
                        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                        x10 = 0;
                    }
                }
                x11 = (int64_t)(((((int32_t)x8) & 1) == 0));
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)((x11 ? ((uint64_t)((((int32_t)x8) & 254)) >> 1) : x9)) > (uint64_t)(x21));
        }
        return x0;
        // 0x16b96f4..0x16b9840: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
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

    // helper @ 0x16b9d24 (1856 bytes, 464 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b9d24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_18 = 0, local_1c = 0, local_28 = 0, local_30 = 0, local_3c = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        local_18 = (int64_t)(((int32_t)(arg4)));
        local_28 = (int64_t)(arg3);
        auto call_0_1 = operator_new@plt(700);
        sub_16e7dd4(call_0_1, arg2);
        local_30 = (int64_t)((&local_40 | 4));
        local_1c = (int64_t)(((int32_t)(((int32_t)(arg1)))));
        x20 = (int64_t)(*(int32_t*)(arg5));
        x21 = (int64_t)(call_0_1);
        x22 = (int64_t)((arg0 + 16));
        x24 = (int64_t)(((int32_t)(arg1)));
        x26 = (int64_t)("e");
        x27 = (int64_t)((arg0 + 4));
        s8 = (float)(1.0f);
        s9 = (float)(-1.0f);
        s10 = (float)(100.0f);
        loc_16b9dd8: // loop header
        x8 = (int64_t)(*(uint8_t*)(arg0));
        x9 = (int64_t)(x27);
        x23 = (int64_t)((((int32_t)(x20)) + ((int64_t)(int32_t)(((int32_t)x24)))));
        x28 = (int64_t)(((int32_t)((((int32_t)(x20)) + ((int64_t)(int32_t)(((int32_t)x24)))))));
        if (((x8) & 1) != 0) {
            x9 = (int64_t)(*(int64_t*)(x22));
        }
        if (((int32_t)(*(int32_t*)((char*)(x9) + (x28 << 2)))) == 94) {
            x9 = (int64_t)(x27);
            if ((((int32_t)x8) & 1) != 0) {
                x9 = (int64_t)(*(int64_t*)(x22));
            }
            auto call_7_1 = wcsncmp@plt(((x9 + (x28 << 2)) + 4), x26, 9);
            if (((int32_t)(call_7_1)) != 0) {
                x8 = (int64_t)(x27);
                if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) {
                    x8 = (int64_t)(*(int64_t*)(x22));
                }
                auto call_10_1 = wcsncmp@plt(((x8 + (x28 << 2)) + 4), "e", 8);
                if (((int32_t)(call_10_1)) == 0) goto loc_16b9f1c;
                x8 = (int64_t)(x27);
                if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) {
                    x8 = (int64_t)(*(int64_t*)(x22));
                }
                auto call_13_1 = wcsncmp@plt(((x8 + (x28 << 2)) + 4), "e", 8);
                if (((int32_t)(call_13_1)) == 0) goto loc_16b9f28;
                x8 = (int64_t)(x27);
                if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) {
                    x8 = (int64_t)(*(int64_t*)(x22));
                }
                auto call_16_1 = wcsncmp@plt(((x8 + (x28 << 2)) + 4), "e", 11);
                if (((int32_t)(call_16_1)) == 0) goto loc_16b9f34;
                x8 = (int64_t)(x27);
                if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) {
                    x8 = (int64_t)(*(int64_t*)(x22));
                }
                auto call_19_1 = wcsncmp@plt(((x8 + (x28 << 2)) + 4), "e", 6);
                if (((int32_t)(call_19_1)) == 0) goto loc_16b9f40;
                x8 = (int64_t)(x27);
                if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) {
                    x8 = (int64_t)(*(int64_t*)(x22));
                }
                auto call_22_1 = wcsncmp@plt(((x8 + (x28 << 2)) + 4), "e", 5);
                if (((int32_t)(call_22_1)) == 0) goto loc_16b9f4c;
                x9 = (int64_t)(*(int32_t*)(arg5));
                if (((int32_t)x20) == ((int32_t)(x9))) goto loc_16b9f6c;
                goto loc_16ba1a0;
            }
            x8 = 11;
            x9 = 1;
            loc_16b9f54:
            *(int32_t*)((char*)(x21) + 0x218) = ((int32_t)x9);
            *(int32_t*)(arg5) = ((int32_t)((((int32_t)(*(int32_t*)(arg5))) + ((int32_t)x8))));
            x9 = (int64_t)((((int32_t)(*(int32_t*)(arg5))) + ((int32_t)x8)));
            if (((int32_t)x20) == ((int32_t)(x9))) {
                loc_16b9f6c:
                x8 = (int64_t)(*(uint8_t*)(arg0));
                x9 = (int64_t)((x28 + 1));
                x10 = (int64_t)(x27);
                if (((x8) & 1) != 0) {
                    x10 = (int64_t)(*(int64_t*)(x22));
                }
                bool cond_34 = (((int32_t)(*(int32_t*)((char*)(x10) + (x9 << 2)))) != 115);
                x9 = (int64_t)(((int32_t)x20));
                if (!cond_34) {
                    x9 = (int64_t)(x27);
                    x26 = (int64_t)((x28 + 2));
                    if ((((int32_t)x8) & 1) != 0) {
                        x9 = (int64_t)(*(int64_t*)(x22));
                    }
                    if (((int32_t)(*(int32_t*)((char*)(x9) + (x26 << 2)))) != 45) {
                        x9 = (int64_t)(x27);
                        if ((((int32_t)x8) & 1) != 0) {
                            x9 = (int64_t)(*(int64_t*)(x22));
                        }
                        if (((int32_t)(*(int32_t*)((char*)(x9) + (x26 << 2)))) != 43) goto loc_16ba3b8;
                    }
                    local_40 = 0;
                    local_48 = 0;
                    local_50 = 0;
                    sub_5b5b84(&local_40, g_data_0x1c48058, 0);
                    x9 = (int64_t)(x27);
                    x23 = (int64_t)((x23 + 3));
                    if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) {
                        x9 = (int64_t)(*(int64_t*)(x22));
                    }
                    x8 = (int64_t)(local_40);
                    x24 = (int64_t)(*(int32_t*)((char*)(x9) + (x23 << 2)));
                    if (((x8) & 1) != 0) {
                        x1 = (int64_t)(((local_40 & 0xfffffffffffffffe) - 1));
                        x21 = (int64_t)(local_48);
                        if (x21 == x1) goto loc_16ba038;
                        loc_16ba014: // loop header
                        if ((((int32_t)x8) & 1) == 0) goto loc_16ba05c;
                        loc_16ba018: // loop header
                        local_48 = (int64_t)((x21 + 1));
                        x8 = (int64_t)(local_50);
                        goto loc_16ba06c;
                    }
                    x1 = 4;
                    x21 = (int64_t)(((uint64_t)(x8) >> 1));
                    if (x21 != 4) goto loc_16ba014;
                    loc_16ba038:
                    sub_9a8328(&local_40, x1, 1, x1, x1, 0, 0);
                    if (((local_40) & 1) != 0) goto loc_16ba018;
                    loc_16ba05c:
                    local_40 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x21) << 1))) + 2))));
                    x8 = (int64_t)(local_30);
                    loc_16ba06c:
                    *(int32_t*)((x8 + (x21 << 2))) = ((int32_t)x24);
                    *(int32_t*)((char*)((x8 + (x21 << 2))) + 0x4) = 0;
                    x9 = (int64_t)((x23 + 1));
                    x10 = (int64_t)(x27);
                    if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) {
                        x10 = (int64_t)(*(int64_t*)(x22));
                    }
                    x8 = (int64_t)(local_40);
                    x23 = (int64_t)(*(int32_t*)((char*)(x10) + (x9 << 2)));
                    if (((x8) & 1) != 0) {
                        x1 = (int64_t)(((local_40 & 0xfffffffffffffffe) - 1));
                        x24 = (int64_t)(local_48);
                        if (x24 == x1) goto loc_16ba0d0;
                        loc_16ba0a8: // loop header
                        if ((((int32_t)x8) & 1) == 0) goto loc_16ba0f4;
                        loc_16ba0ac: // loop header
                        local_48 = (int64_t)((x24 + 1));
                        x8 = (int64_t)(local_50);
                        x10 = (int64_t)(local_30);
                        goto loc_16ba108;
                    }
                    x1 = 4;
                    x24 = (int64_t)(((uint64_t)(x8) >> 1));
                    if (x24 != 4) goto loc_16ba0a8;
                    loc_16ba0d0:
                    sub_9a8328(&local_40, x1, 1, x1, x1, 0, 0);
                    if (((local_40) & 1) != 0) goto loc_16ba0ac;
                    loc_16ba0f4:
                    local_40 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x24) << 1))) + 2))));
                    x8 = (int64_t)(local_30);
                    x10 = (int64_t)(local_30);
                    loc_16ba108:
                    *(int32_t*)((x8 + (x24 << 2))) = ((int32_t)x23);
                    *(int32_t*)((char*)((x8 + (x24 << 2))) + 0x4) = 0;
                    local_3c = 0;
                    auto call_59_1 = sub_14d0f30(((((local_40) & 1) == 0) ? x10 : local_50), &local_3c);
                    x24 = (int64_t)(local_1c);
                    s0 = (float)(0.0f);
                    if (((call_59_1) & 1) != 0) {
                        x8 = (int64_t)(x27);
                        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) {
                            x8 = (int64_t)(*(int64_t*)(x22));
                        }
                        s1 = (float)(((((int32_t)(*(int32_t*)((char*)(x8) + (x26 << 2)))) == 45) ? s9 : s8)); // 0x16ba158
                        s0 = (float)(simd_scvtf(*(float*)(&local_3c))); // 0x16ba15c
                        s0 = (float)((((s1 * s0) / s10) + s8));
                    }
                    *(float*)((char*)(x21) + 0x200) = (s0 * *(float*)((char*)(x21) + 0x200));
                    *(int32_t*)(arg5) = ((int32_t)((((int32_t)(*(int32_t*)(arg5))) + 6)));
                    x9 = (int64_t)((((int32_t)(*(int32_t*)(arg5))) + 6));
                    if (((local_40) & 1) != 0) {
                        operator_delete@plt(local_50);
                        x9 = (int64_t)(*(int32_t*)(arg5));
                    }
                    x26 = (int64_t)("e");
                }
            }
            loc_16ba1a0: // loop header
            bool cond_66 = (((int32_t)x20) != ((int32_t)x9));
            x20 = (int64_t)(((int32_t)x9));
            if (cond_66) goto loc_16b9dd8;
            x8 = (int64_t)(x27);
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)(x22));
            }
            auto call_69_1 = wcsncmp@plt(((x8 + (x28 << 2)) + 4), "o", 6);
            if (((int32_t)(call_69_1)) != 0) {
                x8 = (int64_t)(*(uint8_t*)(arg0));
                x9 = (int64_t)(((int32_t)((((int32_t)x28) + 1))));
                x10 = (int64_t)(x27);
                if (((x8) & 1) != 0) {
                    x10 = (int64_t)(*(int64_t*)(x22));
                }
                int64_t prev_x9_72 = x9;
                x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x10) + (x9 << 2)))) - 48));
                x10 = (int64_t)(*(int32_t*)((char*)(x10) + (prev_x9_72 << 2)));
                if ((uint64_t)(((int32_t)(x9))) < (uint64_t)(10)) goto loc_16ba230;
                if ((uint64_t)(((int32_t)((((int32_t)x10) - 65)))) > (uint64_t)(5)) goto loc_16ba220;
                x9 = (int64_t)((((int32_t)x10) - 55));
                goto loc_16ba230;
            }
            auto call_75_1 = sub_153be9c(local_28);
            x0 = (int64_t)(call_75_1);
            goto loc_16b9dc8;
        }
        return x21;
        loc_16b9dc8: // loop header
        *(int32_t*)((char*)(x21) + 0x268) = ((int32_t)x0);
        *(int32_t*)(arg5) = ((int32_t)((((int32_t)(*(int32_t*)(arg5))) + 8)));
        x20 = (int64_t)((((int32_t)(*(int32_t*)(arg5))) + 8));
        goto loc_16b9dd8;
        loc_16b9f1c:
        x8 = 10;
        x9 = 2;
        goto loc_16b9f54;
        loc_16b9f28:
        x8 = 10;
        x9 = 3;
        goto loc_16b9f54;
        loc_16b9f34:
        x8 = 13;
        x9 = 4;
        goto loc_16b9f54;
        loc_16b9f40:
        x8 = 8;
        x9 = 0;
        goto loc_16b9f54;
        loc_16b9f4c:
        x8 = 7;
        x9 = (int64_t)(local_18);
        goto loc_16b9f54;
        loc_16ba220:
        auto v76_1 = (((uint64_t)(((int32_t)((((int32_t)x10) - 97)))) < (uint64_t)(6)) ? ((int32_t)((((int32_t)x10) - 87))) : 0);
        x9 = (int64_t)(v76_1);
        loc_16ba230:
        x10 = (int64_t)(((int32_t)((((int32_t)x28) + 2))));
        x11 = (int64_t)(x27);
        if ((((int32_t)x8) & 1) != 0) {
            x11 = (int64_t)(*(int64_t*)(x22));
        }
        int64_t prev_x10_79 = x10;
        x10 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x11) + (x10 << 2)))) - 48));
        x11 = (int64_t)(*(int32_t*)((char*)(x11) + (prev_x10_79 << 2)));
        if ((uint64_t)(((int32_t)(x10))) >= (uint64_t)(10)) {
            if ((uint64_t)(((int32_t)((((int32_t)x11) - 65)))) < (uint64_t)(6)) {
                x10 = (int64_t)((((int32_t)x11) - 55));
            } else {
                auto v82_1 = (((uint64_t)(((int32_t)((((int32_t)x11) - 97)))) < (uint64_t)(6)) ? ((int32_t)((((int32_t)x11) - 87))) : 0);
                x10 = (int64_t)(v82_1);
            }
        }
        x11 = (int64_t)(((int32_t)((((int32_t)x28) + 3))));
        x12 = (int64_t)(x27);
        if ((((int32_t)x8) & 1) != 0) {
            x12 = (int64_t)(*(int64_t*)(x22));
        }
        int64_t prev_x11_85 = x11;
        x11 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x12) + (x11 << 2)))) - 48));
        x12 = (int64_t)(*(int32_t*)((char*)(x12) + (prev_x11_85 << 2)));
        if ((uint64_t)(((int32_t)(x11))) >= (uint64_t)(10)) {
            if ((uint64_t)(((int32_t)((((int32_t)x12) - 65)))) < (uint64_t)(6)) {
                x11 = (int64_t)((((int32_t)x12) - 55));
            } else {
                auto v88_1 = (((uint64_t)(((int32_t)((((int32_t)x12) - 97)))) < (uint64_t)(6)) ? ((int32_t)((((int32_t)x12) - 87))) : 0);
                x11 = (int64_t)(v88_1);
            }
        }
        x12 = (int64_t)(((int32_t)((((int32_t)x28) + 4))));
        x13 = (int64_t)(x27);
        if ((((int32_t)x8) & 1) != 0) {
            x13 = (int64_t)(*(int64_t*)(x22));
        }
        x9 = (int64_t)((((int32_t)x9) << 20));
        int64_t prev_x12_91 = x12;
        x12 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x13) + (x12 << 2)))) - 48));
        x13 = (int64_t)(*(int32_t*)((char*)(x13) + (prev_x12_91 << 2)));
        if ((uint64_t)(((int32_t)(x12))) >= (uint64_t)(10)) {
            if ((uint64_t)(((int32_t)((((int32_t)x13) - 65)))) < (uint64_t)(6)) {
                x12 = (int64_t)((((int32_t)x13) - 55));
            } else {
                auto v94_1 = (((uint64_t)(((int32_t)((((int32_t)x13) - 97)))) < (uint64_t)(6)) ? ((int32_t)((((int32_t)x13) - 87))) : 0);
                x12 = (int64_t)(v94_1);
            }
        }
        int64_t prev_x9_95 = x9;
        x9 = (int64_t)(((int32_t)((((int32_t)x28) + 5))));
        x10 = (int64_t)((((int32_t)prev_x9_95) + (((int32_t)x10) << 16)));
        x13 = (int64_t)(x27);
        if ((((int32_t)x8) & 1) != 0) {
            x13 = (int64_t)(*(int64_t*)(x22));
        }
        int64_t prev_x9_97 = x9;
        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x13) + (x9 << 2)))) - 48));
        x10 = (int64_t)((((int32_t)x10) + (((int32_t)x11) << 12)));
        x13 = (int64_t)(*(int32_t*)((char*)(x13) + (prev_x9_97 << 2)));
        if ((uint64_t)(((int32_t)(x9))) >= (uint64_t)(10)) {
            if ((uint64_t)(((int32_t)((((int32_t)x13) - 65)))) < (uint64_t)(6)) {
                x9 = (int64_t)((((int32_t)x13) - 55));
            } else {
                auto v100_1 = (((uint64_t)(((int32_t)((((int32_t)x13) - 97)))) < (uint64_t)(6)) ? ((int32_t)((((int32_t)x13) - 87))) : 0);
                x9 = (int64_t)(v100_1);
            }
        }
        x10 = (int64_t)((((int32_t)x10) + (((int32_t)x12) << 8)));
        x11 = (int64_t)(((int32_t)((((int32_t)x28) + 6))));
        x12 = (int64_t)(x27);
        if ((((int32_t)x8) & 1) != 0) {
            x12 = (int64_t)(*(int64_t*)(x22));
        }
        x8 = (int64_t)((((int32_t)x10) + (((int32_t)x9) << 4)));
        int64_t prev_x11_103 = x11;
        x11 = (int64_t)(*(int32_t*)((char*)(x12) + (x11 << 2)));
        x12 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x12) + (prev_x11_103 << 2)))) - 48));
        if ((uint64_t)(((int32_t)((((int32_t)(x11)) - 48)))) >= (uint64_t)(10)) {
            if ((uint64_t)(((int32_t)((((int32_t)x11) - 65)))) < (uint64_t)(6)) {
                x12 = (int64_t)((((int32_t)x11) - 55));
            } else {
                auto v106_1 = (((uint64_t)(((int32_t)((((int32_t)x11) - 97)))) < (uint64_t)(6)) ? ((int32_t)((((int32_t)x11) - 87))) : 0);
                x12 = (int64_t)(v106_1);
            }
        }
        x0 = (int64_t)((((int32_t)((((int32_t)x12) + ((int32_t)x8)))) | 0xff000000));
        goto loc_16b9dc8;
        loc_16ba3b8:
        x9 = (int64_t)(x27);
        if ((((int32_t)x8) & 1) != 0) {
            x9 = (int64_t)(*(int64_t*)(x22));
        }
        bool cond_110 = (((int32_t)(*(int32_t*)((char*)(x9) + (x26 << 2)))) != 61);
        x9 = (int64_t)(((int32_t)x20));
        x26 = (int64_t)("e");
        if (cond_110) goto loc_16ba1a0;
        *(int32_t*)((char*)(x21) + 0x200) = ((int32_t)(*(int32_t*)((char*)(local_8) + 0x200)));
        *(int32_t*)(arg5) = ((int32_t)((((int32_t)x20) + 4)));
        x9 = (int64_t)((((int32_t)x20) + 4));
        goto loc_16ba1a0;
        // 0x16b9d24..0x16ba464: 464 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 120 basic blocks (1 unwind)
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

    // helper @ 0x16df4f0 (64 bytes, 16 instructions, role=helper_d5, classCallers=14)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16df4f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            auto call_1_1 = sub_16e7de8((arg0 + 500));
            *(int64_t*)(*(int64_t*)((char*)(arg0) + 0x4c8)) = (arg0 + 500);
            *(int64_t*)((char*)(arg0) + 0x538) = *(int64_t*)(*(int64_t*)((char*)(arg0) + 0x4c8));
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x16df4f0..0x16df530: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16df77c (16 bytes, 4 instructions, role=helper_d5, classCallers=14)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16df77c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x540) = farg0;
        *(float*)((char*)(arg0) + 0x544) = farg1;
        *(float*)((char*)(arg0) + 0x548) = farg2;
        return;
        // 0x16df77c..0x16df78c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16df794 (8 bytes, 2 instructions, role=helper_d5, classCallers=14)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16df794(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 500);
        // 0x16df794..0x16df79c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16e07d8 (332 bytes, 83 instructions, role=helper_d5, classCallers=14)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16e07d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4d0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4c8));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x4d0) - *(int64_t*)((char*)(arg0) + 0x4c8)));
        x21 = (int64_t)((arg0 + 1224));
        x23 = (int64_t)((arg0 + 1232));
        if ((x8 - x9) != 0) {
            x22 = 0;
            x24 = (int64_t)(((int64_t)(x10) >> 3));
            if (*(int64_t*)((char*)(x9) + (0 << 3)) == 0) {
            } else {
                loc_16e082c:
                auto call_4_1 = sub_16e7e1c(arg1);
                if (((call_4_1) & 1) != 0) goto loc_16e08fc;
            }
            loc_16e0838:
            x22 = (int64_t)((x22 + 1));
            if ((uint64_t)(x22) < (uint64_t)(x24)) goto loc_16e0820;
            x8 = (int64_t)(*(int64_t*)(x23));
        }
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x4d8))) {
            *(int64_t*)(x23) = (x8 + 8);
            *(int64_t*)(x8) = arg1;
        } else {
            x1 = (int64_t)(*(int64_t*)(x21));
            x24 = (int64_t)((((x8 - *(int64_t*)(x21)) != 0) ? ((int64_t)((x8 - *(int64_t*)(x21))) >> 2) : (0 + 1)));
            if ((((x8 - x1) != 0) ? ((int64_t)((x8 - x1)) >> 2) : (0 + 1)) == 0) goto loc_16e091c;
            auto vcall_10_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x4e0)))->vfunc_2((x24 << 3), 0, *(int32_t*)((char*)(arg0) + 0x4e8));
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4c8));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4d0));
            x21 = (int64_t)(vcall_10_1);
            loc_16e08a0: // loop header
            memmove@plt(x21, x1, (x8 - x1));
            *(int64_t*)((x21 + (x8 - x1))) = arg1;
            int64_t prev_x1_11 = x1;
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4c8));
            x22 = (int64_t)(((x21 + (x8 - prev_x1_11)) + 0x8));
            if (x1 != 0) {
                if (*(int64_t*)((char*)(arg0) + 0x4f0) != x1) {
                    ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x4e0)))->vfunc_4(x1, (*(int64_t*)((char*)(arg0) + 0x4d8) - x1));
                }
            }
            *(int64_t*)((char*)(arg0) + 0x4c8) = x21;
            *(int64_t*)((char*)(arg0) + 0x4d0) = x22;
            *(int64_t*)((char*)(arg0) + 0x4d8) = (x21 + (x24 << 3));
        }
        x22 = 0xffffffffffffffff;
        loc_16e0900:
        return *(int64_t*)((char*)(*(int64_t*)(x23)) + (x22 << 3));
        loc_16e0820: // loop header
        if (*(int64_t*)((char*)(*(int64_t*)(x21)) + (x22 << 3)) == 0) goto loc_16e0838;
        goto loc_16e082c;
        loc_16e08fc:
        x23 = (int64_t)(x21);
        goto loc_16e0900;
        loc_16e091c:
        x21 = 0;
        goto loc_16e08a0;
        // 0x16e07d8..0x16e0924: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x16e0f84 (36 bytes, 9 instructions, role=helper_d4, classCallers=14)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16e0f84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_16e07d8(arg0);
        *(int64_t*)((char*)(arg0) + 0x538) = call_0_1;
        return call_0_1;
        // 0x16e0f84..0x16e0fa8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16e1f70 (8 bytes, 2 instructions, role=helper_d5, classCallers=14)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16e1f70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 1504);
        // 0x16e1f70..0x16e1f78: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16e3964 (540 bytes, 135 instructions, role=helper_d5, classCallers=14)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16e3964(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_278 = 0, local_280 = 0, local_310 = 0;
        sub_16db750(sp, *(int64_t*)((char*)(arg0) + 0x5e0));
        x20 = (int64_t)((arg0 + 1504));
        x22 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x4b1));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x540));
        s9 = (float)(*(float*)((char*)(arg0) + 0x548));
        s10 = (float)(0.0f);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x5d8))) == 2) {
            loc_16e39cc: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x480));
            if (((int32_t)(x8)) == 1) goto loc_16e3a8c;
            s2 = (float)(0.0f);
            if (((int32_t)x8) != 2) goto loc_16e3aac;
            s0 = (float)((farg0 - s10));
            goto loc_16e3a98;
        }
        x8 = 1;
        s10 = (float)(0.0f);
        s11 = (float)(0.5f);
        s12 = (float)(0.0f);
        do {
            if ((((int32_t)x8) & 1) == 0) {
                nzcv = arm64_fcmp_nzcv((s10 + s12), farg0); // 0x16e3a04
                if ((s10 + s12) >= farg0) goto loc_16e39cc;
            }
            sub_16e0fb0(arg0);
            *(float*)((char*)(arg0) + 0x8e8) = floorf((*(float*)((char*)(arg0) + 0x8e8) + s11));
            float fv7_2 = (floorf((*(float*)((char*)(arg0) + 0x8e8) + s11)) - ceilf((*(float*)((char*)(arg0) + 0x8e8) - *(float*)((char*)(arg0) + 0x8ec))));
            *(float*)((char*)(arg0) + 0x8ec) = fv7_2;
            sub_16dce94(sp, x20, 127, fv7_2, (*(float*)((char*)(arg0) + 0x8e8) - *(float*)((char*)(arg0) + 0x8ec)));
            local_310 = (int64_t)((local_310 + 1));
            sub_16df868(arg0, 0);
            float fv7_5 = (ceilf((*(float*)((char*)(arg0) + 0x8e8) - *(float*)((char*)(arg0) + 0x8ec))) * *(float*)((char*)(arg0) + 0x4b4));
            *(int64_t*)((char*)(arg0) + 0x540) = x23;
            *(float*)((char*)(arg0) + 0x548) = (s9 + fv7_5);
            x8 = 0;
            s9 = (float)((s9 + fv7_5));
            s10 = (float)((s10 + ceilf((*(float*)((char*)(arg0) + 0x8e8) - *(float*)((char*)(arg0) + 0x8ec)))));
            s12 = (float)(ceilf((*(float*)((char*)(arg0) + 0x8e8) - *(float*)((char*)(arg0) + 0x8ec))));
        } while (((int32_t)(*(int32_t*)((char*)(arg0) + 0x5d8))) != 2);
        goto loc_16e39cc;
        loc_16e3a8c:
        s0 = (float)(((farg0 - s10) * 0.5f));
        loc_16e3a98:
        s2 = (float)((floorf((s0 * *(float*)((char*)(arg0) + 0x4b4))) + 0.0f));
        loc_16e3aac:
        nzcv = arm64_fcmp_nzcv(fabsf(s2), 0.1f); // 0x16e3ab8
        if (fabsf(s2) > 0.1f) {
            x8 = (int64_t)(local_278);
            x9 = (int64_t)((local_280 - local_278));
            if ((local_280 - x8) >= 1) {
                x9 = (int64_t)((x8 + x9));
                d0 = (double)(simd_insert_f32(simd_pack_f32x2(0.0f, s2), 3, s2));
                d1 = (double)(simd_pack_f32x2(0.0f, s2));
                do {
                    double fv14_1 = simd_pack_f32x2((s1 + *(float*)((char*)(x8) + 0x8)), (simd_lane_f32(d1, 1) + *(float*)((char*)(x8) + 0xc)));
                    double fv14_2 = simd_f32x4((s0 + *(float*)((char*)(x8) + 0x14)), (simd_lane_f32(d0, 1) + *(float*)((char*)(x8) + 0x18)), (simd_lane_f32(d0, 2) + *(float*)((char*)(x8) + 0x1c)), (simd_lane_f32(d0, 3) + *(float*)((char*)(x8) + 0x20)));
                    *(float*)((char*)(x8) + 0x8) = (s1 + *(float*)((char*)(x8) + 0x8));
                    *(float*)((char*)(x8) + 0xc) = (simd_lane_f32(d1, 1) + *(float*)((char*)(x8) + 0xc));
                    *(__int128*)((char*)(x8) + 0x14) = fv14_2;
                    x8 = (int64_t)((x8 + 40));
                } while ((uint64_t)(x8) < (uint64_t)(x9));
            }
        }
        sub_16b48cc(x20, sp);
        *(uint8_t*)((char*)(arg0) + 0x4b1) = ((int32_t)x22);
        auto call_15_2 = sub_16b4550(sp);
        x0 = (int64_t)(call_15_2);
        return x0;
        // 0x16e3964..0x16e3b80: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x16e7b44 (316 bytes, 79 instructions, role=helper_d7, classCallers=14)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16e7b44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x200), *(float*)((char*)(arg1) + 0x200)); // 0x16e7b60
        if (*(float*)((char*)(arg0) + 0x200) == *(float*)((char*)(arg1) + 0x200)) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x204))) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x204)))) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x208), *(float*)((char*)(arg1) + 0x208)); // 0x16e7b80
                if (*(float*)((char*)(arg0) + 0x208) == *(float*)((char*)(arg1) + 0x208)) {
                    if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x20c))) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20c)))) {
                        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x210))) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x210)))) {
                            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x214))) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x214)))) {
                                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x218))) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x218)))) {
                                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x21c), *(float*)((char*)(arg1) + 0x21c)); // 0x16e7bd0
                                    if (*(float*)((char*)(arg0) + 0x21c) == *(float*)((char*)(arg1) + 0x21c)) {
                                        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x220), *(float*)((char*)(arg1) + 0x220)); // 0x16e7be0
                                        if (*(float*)((char*)(arg0) + 0x220) == *(float*)((char*)(arg1) + 0x220)) {
                                            auto call_9_1 = EA_StdC_Strcmp@plt(arg0, arg1);
                                            if (((int32_t)(call_9_1)) == 0) {
                                                auto call_10_1 = EA_StdC_Strcmp@plt((arg0 + 64), (arg1 + 64));
                                                if (((int32_t)(call_10_1)) != 0) goto loc_16e7c58;
                                                auto call_11_1 = EA_StdC_Strcmp@plt((arg0 + 128), (arg1 + 128));
                                                if (((int32_t)(call_11_1)) != 0) goto loc_16e7c58;
                                                auto call_12_1 = EA_StdC_Strcmp@plt((arg0 + 192), (arg1 + 192));
                                                if (((int32_t)(call_12_1)) != 0) goto loc_16e7c58;
                                                auto call_13_1 = EA_StdC_Strcmp@plt((arg0 + 256), (arg1 + 256));
                                                if (((int32_t)(call_13_1)) != 0) goto loc_16e7c58;
                                                auto call_14_1 = EA_StdC_Strcmp@plt((arg0 + 320), (arg1 + 320));
                                                if (((int32_t)(call_14_1)) != 0) goto loc_16e7c58;
                                                auto call_15_1 = EA_StdC_Strcmp@plt((arg0 + 384), (arg1 + 384));
                                                if (((int32_t)(call_15_1)) == 0) goto loc_16e7c68;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        loc_16e7c58:
        x0 = 0;
        loc_16e7c5c: // loop header
        return x0;
        loc_16e7c68:
        auto call_18_1 = EA_StdC_Strcmp@plt((arg0 + 448), (arg1 + 448));
        x0 = (int64_t)((((int32_t)(call_18_1)) == 0));
        goto loc_16e7c5c;
        // 0x16e7b44..0x16e7c80: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x16e7dd4 (20 bytes, 5 instructions, role=helper_d4, classCallers=14)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16e7dd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != x0) {
            return memcpy@plt(x0, x1, 700);
        }
        return x0;
        // 0x16e7dd4..0x16e7de8: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16e7e1c (400 bytes, 100 instructions, role=helper_d6, classCallers=14)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16e7e1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        auto call_0_1 = sub_16e7b44(arg0);
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = EA_StdC_Strcmp@plt((arg0 + 548), (arg1 + 548));
            if (((int32_t)(call_1_1)) == 0) {
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x264))) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x264)))) {
                    if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x268))) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x268)))) {
                        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x26c))) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x26c)))) {
                            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x27c))) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x27c)))) {
                                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x280))) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x280)))) {
                                    if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x284))) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x284)))) {
                                        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x288))) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x288)))) {
                                            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x28c))) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x28c)))) {
                                                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x290))) != ((int32_t)(*(int32_t*)((char*)(arg1) + 0x290)))) goto loc_16e7f9c;
                                                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x294))) != ((int32_t)(*(int32_t*)((char*)(arg1) + 0x294)))) goto loc_16e7f9c;
                                                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x298))) != ((int32_t)(*(int32_t*)((char*)(arg1) + 0x298)))) goto loc_16e7f9c;
                                                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x29c))) != ((int32_t)(*(int32_t*)((char*)(arg1) + 0x29c)))) goto loc_16e7f9c;
                                                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x2a0))) != ((int32_t)(*(int32_t*)((char*)(arg1) + 0x2a0)))) goto loc_16e7f9c;
                                                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x2a4))) != ((int32_t)(*(int32_t*)((char*)(arg1) + 0x2a4)))) goto loc_16e7f9c;
                                                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x2a8))) != ((int32_t)(*(int32_t*)((char*)(arg1) + 0x2a8)))) goto loc_16e7f9c;
                                                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x2ac), *(float*)((char*)(arg1) + 0x2ac)); // 0x16e7f40
                                                if (*(float*)((char*)(arg0) + 0x2ac) != *(float*)((char*)(arg1) + 0x2ac)) goto loc_16e7f9c;
                                                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x2b0), *(float*)((char*)(arg1) + 0x2b0)); // 0x16e7f50
                                                if (*(float*)((char*)(arg0) + 0x2b0) != *(float*)((char*)(arg1) + 0x2b0)) goto loc_16e7f9c;
                                                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x2b4), *(float*)((char*)(arg1) + 0x2b4)); // 0x16e7f60
                                                if (*(float*)((char*)(arg0) + 0x2b4) != *(float*)((char*)(arg1) + 0x2b4)) goto loc_16e7f9c;
                                                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x2b8), *(float*)((char*)(arg1) + 0x2b8)); // 0x16e7f70
                                                if (*(float*)((char*)(arg0) + 0x2b8) != *(float*)((char*)(arg1) + 0x2b8)) goto loc_16e7f9c;
                                                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x274))) != ((int32_t)(*(int32_t*)((char*)(arg1) + 0x274)))) goto loc_16e7f9c;
                                                x0 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x278))) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x278)))));
                                                goto loc_16e7fa0;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        loc_16e7f9c:
        x0 = 0;
        loc_16e7fa0:
        return x0;
        // 0x16e7e1c..0x16e7fac: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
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
