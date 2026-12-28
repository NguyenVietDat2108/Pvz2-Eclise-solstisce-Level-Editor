// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantXpRewardWidget | VTable: 0x23b67a0 (116 virtual slots) | type_info 0x23b6b40 | sizeof: 0x1f8 (504 bytes)
// C++ name: PlantXpRewardWidget
// Inheritance (RTTI primary bases): PlantXpRewardWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantXpRewardWidget : public Sexy_Widget {
public:
    // Member Fields (27 RtClass / accessed offsets):
    int32_t i32_48; // +0x48
    int32_t i32_4c; // +0x4c
    int32_t i32_50; // +0x50
    int32_t i32_b8; // +0xb8
    int64_t ptr_f8; // +0xf8
    int64_t ptr_108; // +0x108
    int64_t ptr_118; // +0x118
    uint8_t u8_150; // +0x150
    int64_t ptr_160; // +0x160
    float f32_168; // +0x168
    int32_t i32_16c; // +0x16c
    float f32_170; // +0x170
    float f32_174; // +0x174
    float f32_178; // +0x178
    int32_t i32_17c; // +0x17c
    int32_t i32_180; // +0x180
    float f32_184; // +0x184
    float f32_188; // +0x188
    float f32_18c; // +0x18c
    int32_t i32_190; // +0x190
    float f32_194; // +0x194
    int64_t ptr_1a0; // +0x1a0
    int64_t ptr_1b0; // +0x1b0
    int64_t ptr_1c0; // +0x1c0
    int64_t ptr_1d8; // +0x1d8
    uint8_t u8_1e0; // +0x1e0
    int64_t ptr_1f0; // +0x1f0

    // vtable[0] @ 0x961820 (104 bytes, 26 instructions)
    // strings: ["PlantXpRewardWidget"]
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25748d0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25748d0) = call_1_1;
            auto call_1_2 = Widget_getRtClass_0x14cba4c();
            call_1_1->vfunc_8("PlantXpRewardWidget", call_1_2, &PlantXpRewardWidget_construct_0x961888);
            sub_961950();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25748d0));
        }
        return x0;
        // 0x961820..0x961888: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x962114 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x962114..0x96211c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x96246c (212 bytes, 53 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_PlantXpRewardWidget;
        x0 = (int64_t)(this->ptr_1d8);
        if (x0 != 0) {
            x0->vfunc_16(1, 1);
            this->vfunc_12(this->ptr_1d8) /* Sexy::WidgetContainer::vfunc_12 */;
            x0 = (int64_t)(this->ptr_1d8);
            if (x0 != 0) {
                x0->vfunc_3();
                this->ptr_1d8 = 0;
            }
        }
        this->vfunc_16(1, 0) /* Sexy::WidgetContainer::vfunc_16 */;
        if (((this->u8_1e0) & 1) != 0) {
            operator_delete@plt(this->ptr_1f0);
        }
        if (((this->u8_150) & 1) != 0) {
            operator_delete@plt(this->ptr_160);
        }
        return Sexy_Widget_vfunc_2_0x14cbea0(this);
        // 0x96246c..0x962540: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x9625b8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantXpRewardWidget_vfunc_2_0x96246c(this);
        return operator_delete@plt(this);
        // 0x9625b8..0x9625dc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x96329c (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = Sexy_Widget_vfunc_33_0x14cc4f8(this);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((this + 240));
        x21 = (int64_t)(this->i32_b8);
        do {
            if (this->ptr_108 == 0) {
                if (this->ptr_f8 == 0) {
                    loc_9632e8:
                    return x0;
                }
            }
            auto vcall_3_1 = ((auto(*)(...))(this->ptr_118))(x20);
            bool cond_3 = (((int32_t)(this->i32_b8)) != ((int32_t)x21));
            x0 = (int64_t)(vcall_3_1);
            x21 = (int64_t)(((int32_t)(this->i32_b8)));
        } while (cond_3);
        goto loc_9632e8;
        // 0x96329c..0x9632f8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[92] @ 0x964168 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x964168..0x96416c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[93] @ 0x96416c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x96416c..0x964170: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x964170 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x964170..0x964174: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[95] @ 0x963514 (436 bytes, 109 instructions)
    // strings: ["Play_UI_Reward_PlantLevel_SlideIn"]
    // floats: [-200,10,0.75]
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_95(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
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
        sub_a38d18(x8, "Play_UI_Reward_PlantLevel_SlideIn", 0);
        auto call_2_2 = sub_6d0e88(*(int64_t*)(0x25a4618), -200.0f);
        auto vcall_2_3 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72();
        s0 = (float)(simd_scvtf(*(float*)(vcall_2_3))); // 0x9635f0
        auto call_2_4 = sub_6d0e88(*(int64_t*)(0x25a4618), 10.0f);
        auto vcall_2_5 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72();
        float prev_s0_2_6 = s0;
        s0 = (float)(simd_scvtf(*(float*)(vcall_2_5))); // 0x963628
        auto vcall_2_7 = this->vfunc_52(((int32_t)((call_2_2 + prev_s0_2_6))), this->i32_48, this->i32_4c, this->i32_50, s0) /* Sexy::Widget::vfunc_52 */;
        x0 = (int64_t)(vcall_2_7);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)((call_2_4 + s0));
        s9 = (float)((call_2_2 + prev_s0_2_6));
        if (x20 == 0) {
            auto call_3_1 = operator_new@plt(104);
            auto call_3_2 = memset@plt(call_3_1, 0, 104);
            *(int64_t*)((char*)(x21) + 0x10) = call_3_1;
            *(int64_t*)(call_3_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_3_2);
            x20 = (int64_t)(call_3_1);
        }
        this->f32_174 = s9;
        this->f32_178 = s8;
        this->i32_16c = ((int32_t)(*(int32_t*)((char*)(x20) + 0x24)));
        this->f32_170 = (*(float*)((char*)(x20) + 0x24) + 0.75f);
        this->i32_17c = 1;
        return (*(float*)((char*)(x20) + 0x24) + 0.75f);
        // 0x963514..0x9636c8: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[96] @ 0x9636c8 (384 bytes, 96 instructions)
    // floats: [0.001,1]
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_4 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(fabsf((this->f32_170 - this->f32_16c)), 0.001f); // 0x963740
        x0 = (int64_t)(this->i32_17c);
        s0 = (float)(this->f32_16c);
        s1 = (float)((this->f32_170 - this->f32_16c));
        if (fabsf((this->f32_170 - s0)) < 0.001f) {
            loc_963748: // loop header
            if ((uint64_t)(((int32_t)x0)) <= (uint64_t)(14)) {
                if ((((int32_t)((1 << (((int32_t)x0) & 31)))) & 30464) != 0) goto loc_9637a8;
            }
            s0 = (float)(this->f32_178);
            goto loc_9637ac;
        }
        nzcv = arm64_fcmp_nzcv(((((TimeMgr*)(x20))->m_curTime - s0) / s1), 0.0f); // 0x963778
        s0 = (float)(((((TimeMgr*)(x20))->m_curTime - s0) / s1));
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x963784
            if (s0 >= 1.0f) goto loc_963748;
            auto call_8_1 = sub_7ca638();
            s0 = (float)((this->f32_174 + (call_8_1 * (this->f32_178 - this->f32_174))));
            goto loc_9637ac;
        }
        loc_9637a8:
        s0 = (float)(this->f32_174);
        loc_9637ac:
        auto vcall_10_1 = this->vfunc_52(((int32_t)(s0)), this->i32_48, this->i32_4c, this->i32_50) /* Sexy::Widget::vfunc_52 */;
        x0 = (int64_t)(vcall_10_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_170); // 0x963804
        if (((TimeMgr*)(x20))->m_curTime >= this->f32_170) {
            local_4 = 2;
            auto call_13_1 = sub_962da4(this, &local_4);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0x9636c8..0x963848: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // vtable[97] @ 0x964174 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_97(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x964174..0x964178: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[98] @ 0x963848 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (x0->ptr_1b0 == 0) {
            if (*(int64_t*)((char*)(x0) + 0x1a0) == 0) {
                return x0;
            }
        }
        return ((RtObject*)((x0 + 408)))->vfunc_56(*(int64_t*)((char*)(x0) + 0x1c0));
        // 0x963848..0x963868: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[99] @ 0x964178 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x964178..0x96417c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[100] @ 0x96417c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_100(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x96417c..0x964180: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[101] @ 0x963888 (284 bytes, 71 instructions)
    // strings: ["Play_UI_Reward_PlantLevel_Increase"]
    // floats: [1]
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_101(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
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
        auto call_2_1 = sub_a38d18(x8, "Play_UI_Reward_PlantLevel_Increase", 0);
        x0 = (int64_t)(call_2_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->i32_180 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        this->f32_184 = (((TimeMgr*)(x20))->m_curTime + 1.0f);
        this->i32_190 = 1;
        return (((TimeMgr*)(x20))->m_curTime + 1.0f);
        // 0x963888..0x9639a4: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[102] @ 0x9639a4 (408 bytes, 102 instructions)
    // floats: [0.001,1]
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_102(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_4 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x23 = (int64_t)(this->ptr_1d8);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_1_1);
        }
        nzcv = arm64_fcmp_nzcv(fabsf((this->f32_184 - this->f32_180)), 0.001f); // 0x963a24
        x0 = (int64_t)(this->i32_190);
        s0 = (float)(this->f32_180);
        s1 = (float)((this->f32_184 - this->f32_180));
        if (fabsf((this->f32_184 - s0)) < 0.001f) {
            loc_963a2c: // loop header
            if ((uint64_t)(((int32_t)x0)) <= (uint64_t)(14)) {
                if ((((int32_t)((1 << (((int32_t)x0) & 31)))) & 30464) != 0) goto loc_963a8c;
            }
            s0 = (float)(this->f32_18c);
            goto loc_963a90;
        }
        nzcv = arm64_fcmp_nzcv(((((TimeMgr*)(x20))->m_curTime - s0) / s1), 0.0f); // 0x963a5c
        s0 = (float)(((((TimeMgr*)(x20))->m_curTime - s0) / s1));
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x963a68
            if (s0 >= 1.0f) goto loc_963a2c;
            auto call_8_1 = sub_7ca638();
            s0 = (float)((this->f32_188 + (call_8_1 * (this->f32_18c - this->f32_188))));
            goto loc_963a90;
        }
        loc_963a8c:
        s0 = (float)(this->f32_188);
        loc_963a90:
        auto call_10_1 = sub_90e2dc(*(int64_t*)((char*)(x23) + 0xd0), 0, s0, this->f32_194);
        x0 = (int64_t)(call_10_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_184); // 0x963adc
        if (((TimeMgr*)(x20))->m_curTime >= this->f32_184) {
            auto call_13_1 = sub_147d698();
            auto call_13_2 = sub_14800ec(call_13_1, (this + 480));
            if (((call_13_2) & 1) != 0) {
                x8 = 4;
            } else {
                x8 = 5;
            }
            local_4 = (int64_t)(((int32_t)x8));
            auto call_16_1 = sub_962da4(this, &local_4);
            x0 = (int64_t)(call_16_1);
        }
        return x0;
        // 0x9639a4..0x963b3c: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // vtable[103] @ 0x964180 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_103(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x964180..0x964184: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[104] @ 0x963b3c (380 bytes, 95 instructions)
    // strings: ["Play_UI_Reward_PlantLevel_LeveledUp"]
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_104(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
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
        sub_a38d18(x8, "Play_UI_Reward_PlantLevel_LeveledUp", 0);
        local_0 = 0;
        local_0 = 10;
        local_10 = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x963cb8);
        auto call_2_2 = sub_9197b0(this->ptr_1d8, sp, &local_18);
        x0 = (int64_t)(call_2_2);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x963b3c..0x963cb8: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[105] @ 0x964184 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_105(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x964184..0x964188: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[106] @ 0x964188 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_106(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x964188..0x96418c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[107] @ 0x963d84 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_107(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x963d84..0x963d88: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[108] @ 0x963d88 (176 bytes, 44 instructions)
    // floats: [0.5]
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_108(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        int64_t local_4 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, (this->f32_168 + 0.5f)); // 0x963df4
        if (((TimeMgr*)(x20))->m_curTime >= (this->f32_168 + 0.5f)) {
            local_4 = 6;
            auto call_3_1 = sub_962da4(this, &local_4);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x963d88..0x963e38: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[109] @ 0x96418c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_109(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x96418c..0x964190: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[110] @ 0x963e38 (400 bytes, 100 instructions)
    // strings: ["Play_UI_Reward_PlantLevel_SlideOut"]
    // floats: [-200,10,0.75]
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_110(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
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
        sub_a38d18(x8, "Play_UI_Reward_PlantLevel_SlideOut", 0);
        auto call_2_2 = sub_6d0e88(*(int64_t*)(0x25a4618), -200.0f);
        auto call_2_3 = sub_6d0e88(*(int64_t*)(0x25a4618), 10.0f);
        d8 = (double)(call_2_2);
        d9 = (double)(call_2_3);
        if (this->ptr_1b0 == 0) {
            if (this->ptr_1a0 == 0) goto loc_963f20;
        }
        ((auto(*)(...))(this->ptr_1c0))((this + 408));
        loc_963f20:
        auto vcall_5_1 = this->vfunc_52(((int32_t)(s8)), this->i32_48, this->i32_4c, this->i32_50) /* Sexy::Widget::vfunc_52 */;
        x0 = (int64_t)(vcall_5_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->f32_174 = s9;
        this->f32_178 = s8;
        this->i32_16c = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        this->f32_170 = (((TimeMgr*)(x20))->m_curTime + 0.75f);
        this->i32_17c = 1;
        return (((TimeMgr*)(x20))->m_curTime + 0.75f);
        // 0x963e38..0x963fc8: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // vtable[111] @ 0x963fc8 (384 bytes, 96 instructions)
    // floats: [0.001,1]
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_111(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_4 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(fabsf((this->f32_170 - this->f32_16c)), 0.001f); // 0x964040
        x0 = (int64_t)(this->i32_17c);
        s0 = (float)(this->f32_16c);
        s1 = (float)((this->f32_170 - this->f32_16c));
        if (fabsf((this->f32_170 - s0)) < 0.001f) {
            loc_964048: // loop header
            if ((uint64_t)(((int32_t)x0)) <= (uint64_t)(14)) {
                if ((((int32_t)((1 << (((int32_t)x0) & 31)))) & 30464) != 0) goto loc_9640a8;
            }
            s0 = (float)(this->f32_178);
            goto loc_9640ac;
        }
        nzcv = arm64_fcmp_nzcv(((((TimeMgr*)(x20))->m_curTime - s0) / s1), 0.0f); // 0x964078
        s0 = (float)(((((TimeMgr*)(x20))->m_curTime - s0) / s1));
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x964084
            if (s0 >= 1.0f) goto loc_964048;
            auto call_8_1 = sub_7ca638();
            s0 = (float)((this->f32_174 + (call_8_1 * (this->f32_178 - this->f32_174))));
            goto loc_9640ac;
        }
        loc_9640a8:
        s0 = (float)(this->f32_174);
        loc_9640ac:
        auto vcall_10_1 = this->vfunc_52(((int32_t)(s0)), this->i32_48, this->i32_4c, this->i32_50) /* Sexy::Widget::vfunc_52 */;
        x0 = (int64_t)(vcall_10_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_170); // 0x964104
        if (((TimeMgr*)(x20))->m_curTime >= this->f32_170) {
            local_4 = 7;
            auto call_13_1 = sub_962da4(this, &local_4);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0x963fc8..0x964148: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // vtable[112] @ 0x964190 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_112(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x964190..0x964194: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[113] @ 0x964148 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_113(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (x0->ptr_1b0 == 0) {
            if (*(int64_t*)((char*)(x0) + 0x1a0) == 0) {
                return x0;
            }
        }
        return ((RtObject*)((x0 + 408)))->vfunc_56(*(int64_t*)((char*)(x0) + 0x1c0));
        // 0x964148..0x964168: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[114] @ 0x964194 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_114(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x964194..0x964198: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[115] @ 0x964198 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_115(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x964198..0x96419c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x90e2dc (20 bytes, 5 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_90e2dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b8));
        s0 = (float)(farg0);
        s1 = (float)(farg1);
        if (*(int64_t*)((char*)(x0) + 0x1b8) != 0) {
            *(float*)((char*)(x8) + 0xc8) = s0;
            *(float*)((char*)(x8) + 0xcc) = s1;
            *(int32_t*)((char*)(x8) + 0xd0) = ((int32_t)x1);
        }
        return x0;
        // 0x90e2dc..0x90e2f0: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9197b0 (268 bytes, 67 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_9197b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_1c = 0, local_8 = 0;
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xd0)) + 0xc0));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        if (*(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0xd0)) + 0xc0) != 0) {
            auto call_1_1 = PlantType_getRtClass_0xc6bb70();
            x22->vfunc_4(call_1_1);
        }
        auto call_2_1 = sub_9ddd5c(*(int64_t*)((char*)(x24) + 0x110), arg1);
        if (((call_2_1) & 1) == 0) {
            sub_5afa28(arg1, "idle", 4);
        }
        x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xd0)) + 0xc0));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        if (x21 != 0) {
            auto call_5_1 = PlantType_getRtClass_0xc6bb70();
            x21->vfunc_4(call_5_1);
        }
        *(__int128*)(&local_1c) = *(__int128*)((char*)(arg2) + 0x14);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        *(__int128*)(&local_10) = *(__int128*)((char*)(arg2) + 0x8);
        auto call_6_1 = sub_9dbce4(*(int64_t*)((char*)(x22) + 0x110), arg1, 0, &local_8);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x9197b0..0x9198bc: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x9617b8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto PlantXpRewardWidget_getRtClass_0x9617b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25748d0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25748d0) = call_1_1;
            auto call_1_2 = Widget_getRtClass_0x14cba4c();
            call_1_1->vfunc_8("PlantXpRewardWidget", call_1_2, &PlantXpRewardWidget_construct_0x961888);
            sub_961950();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25748d0));
        }
        return x0;
        // 0x9617b8..0x961820: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x961888 (200 bytes, 50 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    auto PlantXpRewardWidget_construct_0x961888(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(0x1f8);
        sub_14cbe14();
        *(int64_t*)(call_0_1) = &vtable_PlantXpRewardWidget;
        *(int32_t*)((char*)(call_0_1) + 0xe0) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x110) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x140) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x160) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x1b8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1b0) = 0;
        *(int32_t*)((char*)(call_0_1) + 0xb8) = -1;
        *(__int128*)((char*)(call_0_1) + 0xd0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x100) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x130) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x150) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x1a0) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0xc0) = &vtable_Sexy_Delegate1_PlantXpRewardWidgetState;
        *(int64_t*)((char*)(call_0_1) + 0xc8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x198) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(call_0_1) + 0xf0) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(call_0_1) + 0xf8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x120) = &vtable_Sexy_Delegate1_PlantXpRewardWidgetState;
        *(int64_t*)((char*)(call_0_1) + 0x128) = 0;
        *(__int128*)((call_0_1 + 488)) = 0.0;
        *(__int128*)((call_0_1 + 472)) = 0.0;
        *(__int128*)((call_0_1 + 456)) = 0.0;
        return call_0_1;
        // 0x961888..0x961950: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x961950 (1988 bytes, 497 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_961950(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_78 = 0, local_8 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0;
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
        if (*(int64_t*)(&g_data_0x25748d0) == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0x8d0) = call_3_1;
            auto call_3_2 = Widget_getRtClass_0x14cba4c();
            call_3_1->vfunc_8("PlantXpRewardWidget", call_3_2, &PlantXpRewardWidget_construct_0x961888);
            sub_961950();
        }
        auto call_4_1 = sub_96211c(x19);
        auto call_4_2 = operator_new@plt(48);
        *(__int128*)(call_4_2) = *(__int128*)("PLANTXPREWARDWIDGETSTATE_Initialized");
        *(__int128*)((char*)(call_4_2) + 0x10) = *(__int128*)((char*)("PLANTXPREWARDWIDGETSTATE_Initialized") + 0x10);
        *(int32_t*)((char*)(call_4_2) + 0x20) = 0x64657a69;
        *(__int128*)(&local_18) = *(__int128*)(&g_data_0x1bbdb50) /* rodata 0x1bbdb50: i32x4={736, 0, 1, 0} */;
        *(__int128*)(&local_48) = *(__int128*)(&g_data_0x1bb72b0) /* rodata 0x1bb72b0: i32x4={744, 0, 1, 0} */;
        *(uint8_t*)((char*)(call_4_2) + 0x24) = 0;
        local_8 = 0;
        local_28 = 0;
        local_30 = 1;
        local_10 = (int64_t)(&vtable_Sexy_Delegate1_PlantXpRewardWidgetState);
        local_58 = 0;
        local_60 = 1;
        *(__int128*)(&local_78) = *(__int128*)(&g_data_0x1bbdb60) /* rodata 0x1bbdb60: i32x4={752, 0, 1, 0} */;
        local_88 = 0;
        local_90 = 1;
        local_a8 = 0;
        local_b0 = 0;
        sub_5afa28(((char*)(&local_8) + 152), call_4_2, 36, /* sret_x8= */ &local_8);
        sub_9622f8(call_4_1, 0, &local_8);
        x19 = (int64_t)(call_4_1);
        x20 = (int64_t)(call_4_2);
        x24 = (int64_t)(&vtable_Sexy_Delegate1_PlantXpRewardWidgetState);
        x25 = (int64_t)(&vtable_Sexy_Delegate0);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        operator_delete@plt(x20);
        auto call_6_2 = operator_new@plt(48);
        *(__int128*)(call_6_2) = *(__int128*)("PLANTXPREWARDWIDGETSTATE_SlideIn");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("PLANTXPREWARDWIDGETSTATE_SlideIn") + 0x10);
        *(uint8_t*)((char*)(call_6_2) + 0x20) = 0;
        local_8 = 1;
        *(__int128*)(&local_18) = *(__int128*)(&g_data_0x1ba57d0) /* rodata 0x1ba57d0: i32x4={760, 0, 1, 0} */;
        local_28 = 0;
        local_30 = 1;
        *(__int128*)(&local_48) = *(__int128*)(&g_data_0x1bad550) /* rodata 0x1bad550: i32x4={768, 0, 1, 0} */;
        local_10 = (int64_t)((x24 + 16));
        local_58 = 0;
        local_60 = 1;
        *(__int128*)(&local_78) = *(__int128*)(&g_data_0x1bad560) /* rodata 0x1bad560: i32x4={776, 0, 1, 0} */;
        local_88 = 0;
        local_90 = 1;
        local_a8 = 0;
        local_b0 = 0;
        sub_5afa28(((char*)(&local_8) + 152), call_6_2, 32);
        sub_9622f8(x19, 1, &local_8);
        x20 = (int64_t)(call_6_2);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        operator_delete@plt(x20);
        auto call_8_2 = operator_new@plt(48);
        *(__int128*)((char*)(call_8_2) + 0x1b) = *(__int128*)((char*)("PLANTXPREWARDWIDGETSTATE_WaitForXpToReachUs") + 0x1b);
        local_8 = 2;
        *(__int128*)(&local_18) = *(__int128*)(&g_data_0x1bad570) /* rodata 0x1bad570: i32x4={784, 0, 1, 0} */;
        *(__int128*)(call_8_2) = *(__int128*)("PLANTXPREWARDWIDGETSTATE_WaitForXpToReachUs");
        *(__int128*)((char*)(call_8_2) + 0x10) = *(__int128*)((char*)("PLANTXPREWARDWIDGETSTATE_WaitForXpToReachUs") + 0x10);
        *(__int128*)(&local_48) = *(__int128*)(&g_data_0x1bad580) /* rodata 0x1bad580: i32x4={792, 0, 1, 0} */;
        *(uint8_t*)((char*)(call_8_2) + 0x2b) = 0;
        local_28 = 0;
        local_30 = 1;
        local_10 = (int64_t)((x24 + 16));
        local_58 = 0;
        local_60 = 1;
        *(__int128*)(&local_78) = *(__int128*)(&g_data_0x1bad590) /* rodata 0x1bad590: i32x4={800, 0, 1, 0} */;
        local_88 = 0;
        local_90 = 1;
        local_a8 = 0;
        local_b0 = 0;
        sub_5afa28(((char*)(&local_8) + 152), call_8_2, 43, /* sret_x8= */ &local_8);
        sub_9622f8(x19, 2, &local_8);
        x20 = (int64_t)(call_8_2);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        operator_delete@plt(x20);
        auto call_10_2 = operator_new@plt(48);
        local_8 = 3;
        *(__int128*)(call_10_2) = *(__int128*)("PLANTXPREWARDWIDGETSTATE_AnimateAccrueXp");
        *(__int128*)((char*)(call_10_2) + 0x10) = *(__int128*)((char*)("PLANTXPREWARDWIDGETSTATE_AnimateAccrueXp") + 0x10);
        *(__int128*)(&local_18) = *(__int128*)(&g_data_0x1bad5a0) /* rodata 0x1bad5a0: i32x4={808, 0, 1, 0} */;
        *(int64_t*)((char*)(call_10_2) + 0x20) = *(int64_t*)((char*)("PLANTXPREWARDWIDGETSTATE_AnimateAccrueXp") + 0x20);
        *(__int128*)(&local_48) = *(__int128*)(&g_data_0x1bad5b0) /* rodata 0x1bad5b0: i32x4={816, 0, 1, 0} */;
        local_28 = 0;
        local_30 = 1;
        local_10 = (int64_t)((x24 + 16));
        *(uint8_t*)((char*)(call_10_2) + 0x28) = 0;
        local_58 = 0;
        local_60 = 1;
        *(__int128*)(&local_78) = *(__int128*)(&g_data_0x1bad5c0) /* rodata 0x1bad5c0: i32x4={824, 0, 1, 0} */;
        local_88 = 0;
        local_90 = 1;
        local_a8 = 0;
        local_b0 = 0;
        sub_5afa28(((char*)(&local_8) + 152), call_10_2, 40, /* sret_x8= */ &local_8);
        sub_9622f8(x19, 3, &local_8);
        x20 = (int64_t)(call_10_2);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        operator_delete@plt(x20);
        auto call_12_2 = operator_new@plt(48);
        local_8 = 4;
        *(__int128*)(call_12_2) = *(__int128*)("PLANTXPREWARDWIDGETSTATE_ShowLevelUp");
        *(__int128*)((char*)(call_12_2) + 0x10) = *(__int128*)((char*)("PLANTXPREWARDWIDGETSTATE_ShowLevelUp") + 0x10);
        *(__int128*)(&local_18) = *(__int128*)(&g_data_0x1bad5d0) /* rodata 0x1bad5d0: i32x4={832, 0, 1, 0} */;
        *(int32_t*)((char*)(call_12_2) + 0x20) = 0x70556c65;
        *(__int128*)(&local_48) = *(__int128*)(&g_data_0x1bad5e0) /* rodata 0x1bad5e0: i32x4={840, 0, 1, 0} */;
        *(uint8_t*)((char*)(call_12_2) + 0x24) = 0;
        local_28 = 0;
        local_30 = 1;
        local_10 = (int64_t)((x24 + 16));
        local_58 = 0;
        local_60 = 1;
        *(__int128*)(&local_78) = *(__int128*)(&g_data_0x1bad5f0) /* rodata 0x1bad5f0: i32x4={848, 0, 1, 0} */;
        local_88 = 0;
        local_90 = 1;
        local_a8 = 0;
        local_b0 = 0;
        sub_5afa28(((char*)(&local_8) + 152), call_12_2, 36);
        sub_9622f8(x19, 4, &local_8);
        x20 = (int64_t)(call_12_2);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        operator_delete@plt(x20);
        auto call_14_2 = operator_new@plt(48);
        local_8 = 5;
        *(int64_t*)((char*)(call_14_2) + 0x1e) = *(int64_t*)((char*)("PLANTXPREWARDWIDGETSTATE_WaitForFinish") + 0x1e);
        *(__int128*)(call_14_2) = *(__int128*)("PLANTXPREWARDWIDGETSTATE_WaitForFinish");
        *(__int128*)((char*)(call_14_2) + 0x10) = *(__int128*)((char*)("PLANTXPREWARDWIDGETSTATE_WaitForFinish") + 0x10);
        *(__int128*)(&local_18) = *(__int128*)(&g_data_0x1ba7fb0) /* rodata 0x1ba7fb0: i32x4={856, 0, 1, 0} */;
        *(uint8_t*)((char*)(call_14_2) + 0x26) = 0;
        local_28 = 0;
        *(__int128*)(&local_48) = *(__int128*)(&g_data_0x1ba7fc0) /* rodata 0x1ba7fc0: i32x4={864, 0, 1, 0} */;
        local_30 = 1;
        local_10 = (int64_t)((x24 + 16));
        local_58 = 0;
        local_60 = 1;
        *(__int128*)(&local_78) = *(__int128*)(&g_data_0x1ba7fd0) /* rodata 0x1ba7fd0: i32x4={872, 0, 1, 0} */;
        local_88 = 0;
        local_90 = 1;
        local_a8 = 0;
        local_b0 = 0;
        sub_5afa28(((char*)(&local_8) + 152), call_14_2, 38, /* sret_x8= */ &local_8);
        sub_9622f8(x19, 5, &local_8);
        x20 = (int64_t)(call_14_2);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        operator_delete@plt(x20);
        auto call_16_2 = operator_new@plt(48);
        local_8 = 6;
        *(__int128*)(call_16_2) = *(__int128*)("PLANTXPREWARDWIDGETSTATE_SlideOut");
        *(__int128*)((char*)(call_16_2) + 0x10) = *(__int128*)((char*)("PLANTXPREWARDWIDGETSTATE_SlideOut") + 0x10);
        *(uint8_t*)((char*)(call_16_2) + 0x20) = 116;
        *(__int128*)(&local_18) = *(__int128*)(&g_data_0x1ba7f80) /* rodata 0x1ba7f80: i32x4={880, 0, 1, 0} */;
        *(__int128*)(&local_48) = *(__int128*)(&g_data_0x1ba7f90) /* rodata 0x1ba7f90: i32x4={888, 0, 1, 0} */;
        *(uint8_t*)((char*)(call_16_2) + 0x21) = 0;
        local_28 = 0;
        local_30 = 1;
        local_10 = (int64_t)((x24 + 16));
        local_58 = 0;
        local_60 = 1;
        *(__int128*)(&local_78) = *(__int128*)(&g_data_0x1ba7fa0) /* rodata 0x1ba7fa0: i32x4={896, 0, 1, 0} */;
        local_88 = 0;
        local_90 = 1;
        local_a8 = 0;
        local_b0 = 0;
        sub_5afa28(((char*)(&local_8) + 152), call_16_2, 33);
        sub_9622f8(x19, 6, &local_8);
        x20 = (int64_t)(call_16_2);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        operator_delete@plt(x20);
        auto call_18_2 = operator_new@plt(32);
        *(__int128*)((char*)(call_18_2) + 0xd) = *(__int128*)((char*)("PLANTXPREWARDWIDGETSTATE_Done") + 0xd);
        local_8 = 7;
        *(__int128*)(call_18_2) = *(__int128*)("PLANTXPREWARDWIDGETSTATE_Done");
        *(uint8_t*)((char*)(call_18_2) + 0x1d) = 0;
        local_28 = 0;
        *(__int128*)(&local_18) = *(__int128*)(&g_data_0x1ba7ec0) /* rodata 0x1ba7ec0: i32x4={904, 0, 1, 0} */;
        local_30 = 1;
        local_10 = (int64_t)((x24 + 16));
        *(__int128*)(&local_48) = *(__int128*)(&g_data_0x1ba7ed0) /* rodata 0x1ba7ed0: i32x4={912, 0, 1, 0} */;
        local_58 = 0;
        local_60 = 1;
        *(__int128*)(&local_78) = *(__int128*)(&g_data_0x1ba7ee0) /* rodata 0x1ba7ee0: i32x4={920, 0, 1, 0} */;
        local_88 = 0;
        local_90 = 1;
        local_a8 = 0;
        local_b0 = 0;
        sub_5afa28(((char*)(&local_8) + 152), call_18_2, 29, /* sret_x8= */ &local_8);
        sub_9622f8(x19, 7, &local_8);
        x20 = (int64_t)(call_18_2);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        auto call_20_1 = operator_delete@plt(x20);
        x0 = (int64_t)(call_20_1);
        return x0;
        // 0x961950..0x962114: 497 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 37 stack-frame save/restore/adjust; 40 basic blocks (14 unwind)
    }

    // helper @ 0x9625a4 (20 bytes, 5 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9625a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x98))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0xa8));
        // 0x9625a4..0x9625b8: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x963cb8 (204 bytes, 51 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_963cb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_c = 0;
        local_10 = 0;
        local_10 = 8;
        local_20 = 0;
        local_28 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        sub_9197b0(*(int64_t*)((char*)(arg0) + 0x1d8), &local_10, &local_28);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_c = 5;
        auto call_2_1 = sub_962da4(arg0, &local_c);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x963cb8..0x963d84: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x964500 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_964500(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x964500..0x96451c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x96451c (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_96451c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x96451c..0x964538: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x964538 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_964538(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x964538..0x964554: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9ddd5c (32 bytes, 8 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ddd5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_154772c(*(int64_t*)((char*)(arg0) + 0x20));
        return (((int32_t)(call_0_1)) > 0);
        // 0x9ddd5c..0x9ddd7c: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x154772c (176 bytes, 44 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154772c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cf18c(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_5ad1ac((*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x68)) + 64), sp);
        x0 = (int64_t)(call_0_2);
        if ((*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x68)) + 72) != x0) {
            x19 = (int64_t)(*(int32_t*)((char*)(x0) + 0x38));
            if (((local_0) & 1) != 0) {
                loc_1547780: // loop header
                operator_delete@plt(local_10);
            }
            loc_1547788: // loop header
            return ((int32_t)x19);
        }
        x19 = -1;
        if (((local_0) & 1) != 0) goto loc_1547780;
        goto loc_1547788;
        // 0x154772c..0x15477dc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (116 slots of 0x23b67a0) ---
    //   [0] 0x961820  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x962114  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x96246c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x9625b8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x96329c  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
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
    //   [92] 0x964168  own implementation (rendered above); introduced by PlantXpRewardWidget
    //   [93] 0x96416c  own implementation (rendered above); introduced by PlantXpRewardWidget
    //   [94] 0x964170  own implementation (rendered above); introduced by PlantXpRewardWidget
    //   [95] 0x963514  own implementation (rendered above); introduced by PlantXpRewardWidget
    //   [96] 0x9636c8  own implementation (rendered above); introduced by PlantXpRewardWidget
    //   [97] 0x964174  own implementation (rendered above); introduced by PlantXpRewardWidget
    //   [98] 0x963848  own implementation (rendered above); introduced by PlantXpRewardWidget
    //   [99] 0x964178  own implementation (rendered above); introduced by PlantXpRewardWidget
    //   [100] 0x96417c  own implementation (rendered above); introduced by PlantXpRewardWidget
    //   [101] 0x963888  own implementation (rendered above); introduced by PlantXpRewardWidget
    //   [102] 0x9639a4  own implementation (rendered above); introduced by PlantXpRewardWidget
    //   [103] 0x964180  own implementation (rendered above); introduced by PlantXpRewardWidget
    //   [104] 0x963b3c  own implementation (rendered above); introduced by PlantXpRewardWidget
    //   [105] 0x964184  own implementation (rendered above); introduced by PlantXpRewardWidget
    //   [106] 0x964188  own implementation (rendered above); introduced by PlantXpRewardWidget
    //   [107] 0x963d84  own implementation (rendered above); introduced by PlantXpRewardWidget
    //   [108] 0x963d88  own implementation (rendered above); introduced by PlantXpRewardWidget
    //   [109] 0x96418c  own implementation (rendered above); introduced by PlantXpRewardWidget
    //   [110] 0x963e38  own implementation (rendered above); introduced by PlantXpRewardWidget
    //   [111] 0x963fc8  own implementation (rendered above); introduced by PlantXpRewardWidget
    //   [112] 0x964190  own implementation (rendered above); introduced by PlantXpRewardWidget
    //   [113] 0x964148  own implementation (rendered above); introduced by PlantXpRewardWidget
    //   [114] 0x964194  own implementation (rendered above); introduced by PlantXpRewardWidget
    //   [115] 0x964198  own implementation (rendered above); introduced by PlantXpRewardWidget
};
