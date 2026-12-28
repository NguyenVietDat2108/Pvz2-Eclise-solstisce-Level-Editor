// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorThymedEventNode | VTable: 0x239d030 (101 virtual slots) | type_info 0x239d3e0 | sizeof: 0x1b0 (432 bytes)
// C++ name: AdaptorThymedEventNode
// Inheritance (RTTI primary bases): AdaptorThymedEventNode -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x239d368 (offset_to_top -184, 9 slots): 0x7dc810, 0x7dc844, 0x5afa00, 0x5afa04, 0x7de0d4, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x239d3c0 (offset_to_top -192, 4 slots): 0x7dc818, 0x7dc86c, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorThymedEventNode : public HotUIAdaptor {
public:
    // Member Fields (21 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    int32_t i32_110; // +0x110
    int64_t ptr_118; // +0x118
    int64_t ptr_120; // +0x120
    int64_t ptr_128; // +0x128
    int32_t i32_138; // +0x138
    uint8_t u8_13c; // +0x13c
    uint8_t u8_140; // +0x140
    int64_t ptr_150; // +0x150
    int64_t ptr_158; // +0x158
    int64_t ptr_160; // +0x160
    uint8_t u8_168; // +0x168
    float f32_16c; // +0x16c
    float f32_170; // +0x170
    float f32_174; // +0x174
    float f32_178; // +0x178
    int32_t i32_17c; // +0x17c
    int64_t ptr_188; // +0x188
    int64_t ptr_198; // +0x198
    int64_t ptr_1a8; // +0x1a8

    // vtable[0] @ 0x7dc1a8 (104 bytes, 26 instructions)
    // strings: ["AdaptorThymedEventNode"]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2570d80));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2570d80) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorThymedEventNode", call_1_2, &AdaptorThymedEventNode_construct_0x7dc210);
            AdaptorThymedEventNode_registerClass_0x7dc2ac();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2570d80));
        }
        return x0;
        // 0x7dc1a8..0x7dc210: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x7dc36c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x7dc36c..0x7dc374: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x7dc504 (504 bytes, 126 instructions) - deleting destructor (calls operator delete)
    // strings: ["PrizeImage"]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorThymedEventNode + 840)), 1, (&vtable_AdaptorThymedEventNode + 928));
        this->vtable = &vtable_AdaptorThymedEventNode;
        this->u8_b8 = fv0_1;
        std::string sso_0 = "PrizeImage";
        auto call_0_2 = sub_125bf1c(this->ptr_e8, sp);
        x20 = (int64_t)(call_0_2);
        if (x20 != 0) {
            x20->vfunc_16(0, 0);
        }
        if (this->ptr_158 != 0) {
            sub_81c4d8();
        }
        this->ptr_158 = 0;
        if (this->ptr_160 != 0) {
            sub_13e4b24();
            ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_41(this->ptr_160);
            this->ptr_160 = 0;
            if (this->ptr_198 == 0) {
                if (this->ptr_188 == 0) goto loc_7dc614;
            }
            ((auto(*)(...))(this->ptr_1a8))((this + 384), this->i32_138);
            loc_7dc614:
            sub_7dc920(this);
        }
        if (((this->u8_140) & 1) != 0) {
            operator_delete@plt(this->ptr_150);
        }
        this->ptr_118 = &vtable_GeneralAwardSet;
        x20 = (int64_t)(this->ptr_120);
        if (x20 != 0) {
            x22 = (int64_t)(this->ptr_128);
            if (x22 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x22) - 0x10));
                    }
                    x23 = (int64_t)((x22 - 64));
                    if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x38))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x22) - 0x28));
                    }
                    x22 = (int64_t)(x23);
                } while (x20 != x22);
                x0 = (int64_t)(this->ptr_120);
                goto loc_7dc68c;
            }
            x0 = (int64_t)(x20);
            loc_7dc68c:
            this->ptr_128 = x20;
            operator_delete@plt(x0);
        }
        auto call_23_1 = HotUIAdaptor_vfunc_2_0x81c200(this);
        x0 = (int64_t)(call_23_1);
        return x0;
        // 0x7dc504..0x7dc6fc: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // vtable[3] @ 0x7dc820 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorThymedEventNode_vfunc_2_0x7dc504(this);
        return operator_delete@plt(this);
        // 0x7dc820..0x7dc844: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x7de204 (500 bytes, 125 instructions)
    // strings: ["CheckmarkContainer"]
    // floats: [0.001,1]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_168)) != 0) {
            std::string sso_0 = "CheckmarkContainer";
            auto call_1_1 = sub_125bf1c(this->ptr_e8, sp);
            x20 = (int64_t)(call_1_1);
            x21 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x21))->m_curTime, this->f32_170); // 0x7de2c4
            s8 = (float)(this->f32_170);
            if (((TimeMgr*)(x21))->m_curTime < s8) {
                if (x21 == 0) {
                    auto call_7_1 = operator_new@plt(104);
                    memset@plt(call_7_1, 0, 104);
                    *(int64_t*)((char*)(x23) + 0x10) = call_7_1;
                    *(int64_t*)(call_7_1) = &vtable_TimeMgr;
                    x21 = (int64_t)(call_7_1);
                }
                nzcv = arm64_fcmp_nzcv(fabsf((s8 - this->f32_16c)), 0.001f); // 0x7de314
                x0 = (int64_t)(this->i32_17c);
                s0 = (float)(this->f32_16c);
                s1 = (float)((s8 - this->f32_16c));
                if (fabsf((s8 - s0)) >= 0.001f) goto loc_7de364;
                loc_7de31c: // loop header
                if ((uint64_t)(((int32_t)x0)) <= (uint64_t)(14)) {
                    if ((((int32_t)((1 << (((int32_t)x0) & 31)))) & 30464) != 0) goto loc_7de3a0;
                }
                goto loc_7de3a4;
            }
            sub_6af4f4(x20, this->f32_178);
            this->u8_168 = 0;
            this->i32_110 = 3;
            auto call_12_2 = sub_7dc920(this);
            x0 = (int64_t)(call_12_2);
        }
        loc_7de3ac:
        return x0;
        loc_7de364:
        nzcv = arm64_fcmp_nzcv(((((TimeMgr*)(x21))->m_curTime - s0) / s1), 0.0f); // 0x7de370
        s0 = (float)(((((TimeMgr*)(x21))->m_curTime - s0) / s1));
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x7de37c
            if (s0 >= 1.0f) goto loc_7de31c;
            sub_7ca638();
            goto loc_7de3a4;
        }
        loc_7de3a0:
        loc_7de3a4:
        auto call_17_1 = sub_6af4f4(x20);
        x0 = (int64_t)(call_17_1);
        goto loc_7de3ac;
        // 0x7de204..0x7de3f8: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // vtable[94] @ 0x7dd5f8 (2780 bytes, 695 instructions)
    // strings: ["Play_UI_Button_Click_Press","Play_UI_Button_Click_Release","[","[","%","{","[","[","%","{","[","[","%","{","[","[","[","%","{"]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_110 = 0, local_118 = 0, local_120 = 0, local_130 = 0, local_138 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_m38 = 0, local_m78 = 0, local_m88 = 0, local_m90 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 1) {
            if (((int32_t)x1) != 0) goto loc_7dd7b8;
            if (((int32_t)(this->u8_13c)) == 0) goto loc_7dd7e0;
            auto call_3_1 = sub_7dc920(this);
            x0 = (int64_t)(call_3_1);
            goto loc_7dd7b8;
        }
        auto call_4_1 = operator_new@plt(1056);
        sub_1412e78();
        local_100 = 0;
        local_108 = 0;
        local_110 = 0;
        sub_5b5b84(&local_100, g_data_0x1c48058, 0);
        sub_14cfd1c((this + 320), /* sret_x8= */ &local_e0);
        sub_1414064(call_4_1, &local_100, &local_e0);
        x20 = (int64_t)(call_4_1);
        if (((local_e0) & 1) != 0) {
            operator_delete@plt(local_f0);
        }
        if (((local_100) & 1) != 0) {
            operator_delete@plt(local_110);
        }
        sub_14d90e4(&local_m90, 0);
        local_m88 = 0;
        local_m78 = 0;
        sub_1414190(x20, &local_m90);
        if (((local_m88) & 1) != 0) {
            operator_delete@plt(local_m78);
        }
        RtWeakPtr_Reset_0x14d9154(&local_m90);
        auto call_10_2 = operator_new@plt(32);
        local_40 = (int64_t)(call_10_2);
        *(uint8_t*)((char*)(call_10_2) + 0x1a) = 0;
        local_10 = 0;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_10_2) + 0xa) = *(__int128*)((char*)("Play_UI_Button_Click_Press") + 0xa);
        *(__int128*)(call_10_2) = *(__int128*)("Play_UI_Button_Click_Press");
        local_20 = 0;
        auto call_10_3 = operator_new@plt(32);
        local_20 = (int64_t)(call_10_3);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_10_3) + 0xc) = *(__int128*)((char*)("Play_UI_Button_Click_Release") + 0xc);
        *(__int128*)(call_10_3) = *(__int128*)("Play_UI_Button_Click_Release");
        *(uint8_t*)((char*)(call_10_3) + 0x1c) = 0;
        sub_1414600(x20, &local_30, &local_10);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sub_81c4fc(x20);
        auto vcall_14_2 = x20->vfunc_44(1);
        x0 = (int64_t)(vcall_14_2);
        loc_7dd7b8: // loop header
        return x0;
        loc_7dd7e0:
        this->u8_13c = 1;
        auto call_17_1 = operator_new@plt(424);
        sub_13e4400();
        this->ptr_160 = call_17_1;
        sub_13e4ac8(call_17_1);
        sub_13eab74(this->ptr_160, 1);
        *(__int128*)((char*)(&local_100) + 0xa0) = simd_insert_u64(0.0, 0, g_data_0x7dc6fc);
        local_m38 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_13eab38(this->ptr_160, &local_m38);
        sub_13e46b4(this->ptr_160, 1);
        sub_7efc88((this + 280), /* sret_x8= */ &local_e0);
        sub_12c8518(&local_c8, &local_e0);
        auto call_17_9 = sub_8bf6fc();
        local_100 = 0;
        local_108 = 0;
        local_110 = 0;
        local_b0 = 0;
        local_b8 = 0;
        local_100 = 14;
        *(int64_t*)((char*)(&local_100) + 0x1) = 0x636972656e6547;
        local_c0 = 0;
        GeneralAwardSet_vfunc_6_0x7f0530(&local_e0, call_17_9, 31, &local_100, &local_b0);
        x20 = (int64_t)(call_17_1);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        if (((local_100) & 1) != 0) {
            operator_delete@plt(local_110);
        }
        if ((uint64_t)(((int64_t)((this->ptr_128 - this->ptr_120)) >> 6)) >= (uint64_t)(2)) {
            if (this->ptr_160 != 0) {
                sub_13e4b24();
                ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_41(this->ptr_160);
                this->ptr_160 = 0;
                if (this->ptr_198 == 0) {
                    if (this->ptr_188 == 0) goto loc_7dd944;
                }
                ((auto(*)(...))(this->ptr_1a8))((this + 384), this->i32_138);
            }
            loc_7dd944:
            sub_7dc920(this);
            goto loc_7ddcac;
        }
        sub_5ba788(&local_100);
        x8 = (int64_t)((((int32_t)(local_100)) - 11));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(17)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1ba9dac) + (x8 << 2)) + g_data_0x1ba9dac)))))) { // jump table @ 0x1ba9dac
                case 0: goto loc_7dd97c;
                case 1: goto loc_7ddae0;
                case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 14: case 15: goto loc_7ddc8c;
                case 12: goto loc_7dda20;
                case 13: goto loc_7ddb84;
                case 16: goto loc_7ddba0;
                case 17: goto loc_7dda3c;
                default: goto loc_7ddc8c;
            }
            loc_7dd97c:
            local_b0 = 0;
            local_b8 = 0;
            local_c0 = 0;
            sub_5b5b84(&local_b0, g_data_0x1c48058, 0);
            local_98 = 0;
            local_a0 = 0;
            local_a8 = 0;
            sub_5b5b84(&local_98, "[", 23);
            local_68 = 0;
            local_70 = 0;
            local_78 = 0;
            sub_5b5b84(&local_68, "[", 20);
            sub_14d5980("%", local_138, /* sret_x8= */ &local_50);
            sub_14a4c04(&local_68, "{", &local_50, /* sret_x8= */ &local_80);
            sub_13e5b30(this->ptr_160, ((int32_t)(local_138)), &local_b0, &local_98, &local_80);
            x20 = (int64_t)(this->ptr_160);
            loc_7ddc5c:
            if (((local_80) & 1) != 0) goto loc_7ddd78;
            if (((local_50) & 1) != 0) goto loc_7ddd88;
            loc_7ddc6c: // loop header
            if (((local_68) & 1) != 0) goto loc_7ddd98;
            loc_7ddc74: // loop header
            if (((local_98) & 1) != 0) goto loc_7ddda8;
            loc_7ddc7c: // loop header
            if (((local_b0) & 1) != 0) {
                loc_7ddc84: // loop header
                operator_delete@plt(local_c0);
            }
        }
        loc_7ddc8c: // loop header
        if (((local_120) & 1) != 0) {
            operator_delete@plt(local_130);
        }
        if (((local_108) & 1) != 0) {
            operator_delete@plt(local_118);
        }
        loc_7ddcac:
        auto call_45_1 = sub_13eb96c(this->ptr_160);
        x0 = (int64_t)(call_45_1);
        if (this != 0) {
            if (x20 != this) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x28))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) - 0x18));
                    }
                    x21 = (int64_t)((x20 - 72));
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x40))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) - 0x30));
                    }
                    x20 = (int64_t)(x21);
                } while (this != x20);
                x0 = (int64_t)(local_c8);
                goto loc_7ddd04;
            }
            x0 = (int64_t)(this);
            loc_7ddd04:
            auto call_54_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_54_1);
        }
        local_e0 = (int64_t)(&vtable_GeneralAwardSet);
        if (this == 0) goto loc_7dd7b8;
        if (x20 != this) {
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x20) - 0x10));
                }
                x21 = (int64_t)((x20 - 64));
                if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x38))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x20) - 0x28));
                }
                x20 = (int64_t)(x21);
            } while (this != x20);
            x0 = (int64_t)(local_e8);
            goto loc_7ddd6c;
        }
        x0 = (int64_t)(this);
        loc_7ddd6c:
        auto call_64_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_64_1);
        goto loc_7dd7b8;
        loc_7dda20:
        sub_13ea298(this->ptr_160, ((char*)(&local_100) + 8), &local_c8, local_138, /* sret_x8= */ &local_100);
        goto loc_7ddc8c;
        loc_7dda3c:
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        sub_5b5b84(&local_b0, g_data_0x1c48058, 0);
        local_98 = 0;
        local_a0 = 0;
        local_a8 = 0;
        sub_5b5b84(&local_98, "[", 23);
        local_68 = 0;
        local_70 = 0;
        local_78 = 0;
        sub_5b5b84(&local_68, "[", 20);
        sub_14d5980("%", local_138, /* sret_x8= */ &local_50);
        sub_14a4c04(&local_68, "{", &local_50, /* sret_x8= */ &local_80);
        sub_13e5fd4(this->ptr_160, ((int32_t)(local_138)), &local_b0, &local_98, &local_80);
        x20 = (int64_t)(this->ptr_160);
        goto loc_7ddc5c;
        loc_7ddae0:
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        sub_5b5b84(&local_b0, g_data_0x1c48058, 0);
        local_98 = 0;
        local_a0 = 0;
        local_a8 = 0;
        sub_5b5b84(&local_98, "[", 23);
        local_68 = 0;
        local_70 = 0;
        local_78 = 0;
        sub_5b5b84(&local_68, "[", 19);
        sub_14d5980("%", local_138, /* sret_x8= */ &local_50);
        sub_14a4c04(&local_68, "{", &local_50, /* sret_x8= */ &local_80);
        sub_13e5c58(this->ptr_160, ((int32_t)(local_138)), &local_b0, &local_98, &local_80);
        x20 = (int64_t)(this->ptr_160);
        goto loc_7ddc5c;
        loc_7ddb84:
        sub_13ea298(this->ptr_160, ((char*)(&local_100) + 8), &local_c8, local_138, /* sret_x8= */ &local_100);
        goto loc_7ddc8c;
        loc_7ddba0:
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        sub_5b5b84(&local_b0, g_data_0x1c48058, 0);
        local_98 = 0;
        local_a0 = 0;
        local_a8 = 0;
        sub_5b5b84(&local_98, "[", 23);
        local_70 = 0;
        local_78 = 0;
        local_68 = 0;
        sub_5b5b84(&local_68, ((((int32_t)(local_138)) == 1) ? "[" : "["), ((((int32_t)(local_138)) == 1) ? 28 : 21));
        sub_14d5980("%", local_138, /* sret_x8= */ &local_50);
        sub_14a4c04(&local_68, "{", &local_50, /* sret_x8= */ &local_80);
        sub_13e5eac(this->ptr_160, ((int32_t)(local_138)), &local_b0, &local_98, &local_80);
        x20 = (int64_t)(this->ptr_160);
        goto loc_7ddc5c;
        loc_7ddd78:
        operator_delete@plt(local_90);
        if (((local_50) & 1) == 0) goto loc_7ddc6c;
        loc_7ddd88:
        operator_delete@plt(local_60);
        if (((local_68) & 1) == 0) goto loc_7ddc74;
        loc_7ddd98:
        operator_delete@plt(local_78);
        if (((local_98) & 1) == 0) goto loc_7ddc7c;
        loc_7ddda8:
        operator_delete@plt(local_a8);
        if (((local_b0) & 1) != 0) goto loc_7ddc84;
        goto loc_7ddc8c;
        // 0x7dd5f8..0x7de0d4: 695 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 159 basic blocks (25 unwind)
    }

    // vtable[99] @ 0x7de0dc (296 bytes, 74 instructions)
    // strings: ["ClaimButton","InfoButton"]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        std::string sso_0 = "ClaimButton";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, sp);
        x19 = (int64_t)(this);
        x20 = (int64_t)(call_0_1);
        sso_0 = "InfoButton";
        auto call_2_1 = sub_125bf1c(this->ptr_e8, sp);
        x21 = (int64_t)(call_2_1);
        sub_a3b324(x20, 0, (this + 184));
        auto call_4_2 = sub_a3b324(x21, 1, (this + 184));
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x7de0dc..0x7de204: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6af3f4 (128 bytes, 32 instructions, role=helper_d2, classCallers=19)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6af3f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0;
        int64_t local_10 = 0, local_1c = 0, local_8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        if (x0 != 0) {
            *(__int128*)(&local_1c) = *(__int128*)((char*)(x3) + 0x14);
            local_8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            *(__int128*)(&local_10) = *(__int128*)((char*)(x3) + 0x8);
            auto call_1_1 = sub_9dbce4(x0, x1, x2, &local_8);
            x0 = (int64_t)(call_1_1);
        } else {
            x0 = -1;
        }
        return x0;
        // 0x6af3f4..0x6af474: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x6af474 (128 bytes, 32 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6af474(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0;
        int64_t local_10 = 0, local_1c = 0, local_8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        if (x0 != 0) {
            *(__int128*)(&local_1c) = *(__int128*)((char*)(x3) + 0x14);
            local_8 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            *(__int128*)(&local_10) = *(__int128*)((char*)(x3) + 0x8);
            auto call_1_1 = sub_9dbedc(x0, x1, x2, &local_8);
            x0 = (int64_t)(call_1_1);
        } else {
            x0 = -1;
        }
        return x0;
        // 0x6af474..0x6af4f4: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x6af4f4 (100 bytes, 25 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6af4f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_6b0520(arg0);
        *(float*)((char*)(arg0) + 0x288) = farg0;
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x288))) == 2) {
            sub_9dbcd0(*(int64_t*)((char*)(arg0) + 0x238), farg0);
            return arg0->vfunc_98();
        }
        return x0;
        // 0x6af4f4..0x6af558: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7dc140 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto AdaptorThymedEventNode_getRtClass_0x7dc140(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2570d80));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2570d80) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorThymedEventNode", call_1_2, &AdaptorThymedEventNode_construct_0x7dc210);
            AdaptorThymedEventNode_registerClass_0x7dc2ac();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2570d80));
        }
        return x0;
        // 0x7dc140..0x7dc1a8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7dc210 (156 bytes, 39 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto AdaptorThymedEventNode_construct_0x7dc210(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(432);
        sub_81c094();
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorThymedEventNode + 840)), 1, (&vtable_AdaptorThymedEventNode + 928));
        *(int64_t*)(call_0_1) = &vtable_AdaptorThymedEventNode;
        *(__int128*)((char*)(call_0_1) + 0xb8) = fv0_3;
        sub_7de4f4((call_0_1 + 272));
        *(int32_t*)((char*)(call_0_1) + 0x1a0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x190) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x198) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x158) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x160) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x180) = &vtable_Sexy_Delegate1_int;
        *(int64_t*)((char*)(call_0_1) + 0x188) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x168) = 0;
        return call_0_1;
        // 0x7dc210..0x7dc2ac: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x7dc2ac (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto AdaptorThymedEventNode_registerClass_0x7dc2ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "AdaptorThymedEventNode";
                auto vcall_2_1 = x0->vfunc_5(sp, &AdaptorThymedEventNode_buildSymbols_0x7dc374, 432, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x7dc2ac..0x7dc36c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x7dc374 (400 bytes, 100 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto AdaptorThymedEventNode_buildSymbols_0x7dc374(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2570d80));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2570d80) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorThymedEventNode", call_1_2, &AdaptorThymedEventNode_construct_0x7dc210);
            AdaptorThymedEventNode_registerClass_0x7dc2ac();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2570d80));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2570d80));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2570d80) = call_3_1;
            auto call_3_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_3_1->vfunc_8("AdaptorThymedEventNode", call_3_2, &AdaptorThymedEventNode_construct_0x7dc210);
            AdaptorThymedEventNode_registerClass_0x7dc2ac();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2570d80));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "HotUIAdaptor";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x7dc374..0x7dc504: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x7dc6fc (108 bytes, 27 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7dc6fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (*(int64_t*)((char*)(arg0) + 0x160) != 0) {
            sub_13e4b24();
            ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_41(*(int64_t*)((char*)(arg0) + 0x160));
            *(int64_t*)((char*)(arg0) + 0x160) = 0;
            if (*(int64_t*)((char*)(arg0) + 0x198) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x188) == 0) goto loc_7dc758;
            }
            ((RtObject*)((arg0 + 384)))->vfunc_53(*(int32_t*)((char*)(arg0) + 0x138));
        }
        loc_7dc758:
        return sub_7dc920(arg0);
        // 0x7dc6fc..0x7dc768: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x7dc768 (168 bytes, 42 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7dc768(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = &vtable_GeneralAwardSet;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x20 != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if (x21 == x20) goto loc_7dc7f8;
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x10));
                }
                x22 = (int64_t)((x21 - 64));
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x38))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x28));
                }
                x21 = (int64_t)(x22);
            } while (x20 != x21);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            goto loc_7dc7fc;
        }
        return x0;
        loc_7dc7f8:
        x0 = (int64_t)(x20);
        loc_7dc7fc:
        *(int64_t*)((char*)(arg0) + 0x18) = x20;
        return operator_delete@plt(x0);
        // 0x7dc768..0x7dc810: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x7dc810 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto AdaptorThymedEventNode_0xb8_vfunc_0_0x7dc810(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorThymedEventNode_vfunc_2_0x7dc504((this - 184));
        // 0x7dc810..0x7dc818: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7dc818 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto AdaptorThymedEventNode_0xc0_vfunc_0_0x7dc818(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorThymedEventNode_vfunc_2_0x7dc504((this - 192));
        // 0x7dc818..0x7dc820: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7dc844 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto AdaptorThymedEventNode_0xb8_vfunc_1_0x7dc844(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorThymedEventNode_vfunc_2_0x7dc504((this - 184));
        return operator_delete@plt((this - 184));
        // 0x7dc844..0x7dc86c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7dc86c (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto AdaptorThymedEventNode_0xc0_vfunc_1_0x7dc86c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorThymedEventNode_vfunc_2_0x7dc504((this - 192));
        return operator_delete@plt((this - 192));
        // 0x7dc86c..0x7dc894: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7dc920 (3288 bytes, 822 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7dc920(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_128 = 0, local_158 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_61 = 0, local_68 = 0, local_69 = 0, local_6b = 0, local_6f = 0, local_70 = 0, local_71 = 0, local_73 = 0, local_78 = 0, local_8c = 0, local_98 = 0, local_c8 = 0, local_f8 = 0;
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 8;
        local_61 = 0x65646f4e;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &local_60);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(call_0_1);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 36;
        local_71 = 29285;
        *(__int128*)(&local_0) = *(__int128*)("CheckmarkContainer");
        std::string sso_60 = "CheckmarkContainer";
        sub_81cc84(arg0, &sso_60, 0);
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 16;
        local_69 = 0;
        sub_81cc84(arg0, &local_60, 0);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_70 = 0;
        local_60 = 28;
        local_6f = 0;
        sub_81cc84(arg0, &local_60, 0);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x110));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(3)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1ba9d9c) + (x8 << 2)) + g_data_0x1ba9d9c)))))) { // jump table @ 0x1ba9d9c
                case 0: goto loc_7dca8c;
                case 1: goto loc_7dce14;
                case 2: goto loc_7dcb3c;
                case 3: goto loc_7dcd08;
                default: goto loc_7dced8;
            }
            loc_7dca8c:
            local_60 = 0;
            local_68 = 0;
            local_60 = 22;
            local_69 = 0x656c64;
            local_70 = 0;
            sso_60 = "locked_idle";
            local_158 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            sub_6af474(x20, &sso_60, 0, &local_158);
            local_60 = 0;
            local_68 = 0;
            local_70 = 0;
            local_60 = 14;
            local_61 = 0x6d754e65646f4e;
            std_to_wstring@plt(*(int32_t*)((char*)(arg0) + 0x138), /* sret_x8= */ &local_48);
            sub_81c924(arg0, &local_60, &local_48);
            loc_7dceb8:
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            loc_7dcec8:
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
        }
        loc_7dced8:
        auto call_38_1 = GeneralAwardSet_vfunc_10_0x7f0a88((arg0 + 280));
        x0 = (int64_t)(call_38_1);
        x20 = (int64_t)((arg0 + 280));
        if (((x0) & 1) == 0) {
            local_60 = 0;
            local_68 = 0;
            local_70 = 0;
            local_60 = 16;
            local_69 = 0;
            sub_81cc84(arg0, &local_60, 1);
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            local_70 = 0;
            local_60 = 28;
            local_6f = 0;
            sub_81cc84(arg0, &local_60, 1);
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            local_60 = 0;
            local_68 = 0;
            local_70 = 0;
            local_60 = 20;
            local_69 = 27491;
            local_6b = 0;
            sub_81cc84(arg0, &local_60, 0);
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            local_60 = 0;
            local_68 = 0;
            local_70 = 0;
            local_60 = 20;
            local_69 = 25956;
            local_6b = 0;
            sub_81cc84(arg0, &local_60, 0);
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            local_60 = 0;
            local_68 = 0;
            local_70 = 0;
            local_30 = 0;
            sso_60 = "ClearText";
            local_40 = 0;
            sub_5b5b84(&local_30, "[", 25);
            sub_14d5980("%", *(int32_t*)((char*)(arg0) + 0x138), /* sret_x8= */ &local_18);
            sub_14a4c04(&local_30, "{", &local_18, /* sret_x8= */ &local_48);
            sub_81c924(arg0, &sso_60, &local_48);
            if (((local_48) & 1) == 0) {
                if (((local_18) & 1) != 0) goto loc_7dd200;
                loc_7dd080: // loop header
                if (((local_30) & 1) != 0) goto loc_7dd210;
                loc_7dd088: // loop header
                loc_7dd098: // loop header
                sso_60 = "PrizePlaceholder";
                auto call_52_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &sso_60);
                x21 = (int64_t)(call_52_1);
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x110))) != 3) goto loc_7dd224;
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x13c))) == 0) goto loc_7dd2a4;
                local_60 = 0;
                local_68 = 0;
                local_60 = 22;
                local_70 = 0;
                local_69 = 0x6e6f74;
                sub_81cc84(arg0, &local_60, 0);
                if (((local_60) & 1) != 0) {
                    operator_delete@plt(local_70);
                }
                local_60 = 0;
                local_68 = 0;
                local_70 = 0;
                local_60 = 22;
                local_69 = 0x6e6f74;
                sub_81d418(arg0, &local_60, 1);
                if (((local_60) & 1) != 0) {
                    operator_delete@plt(local_70);
                }
                local_60 = 0;
                local_68 = 0;
                local_70 = 0;
                local_60 = 20;
                local_69 = 27491;
                local_6b = 0;
                sub_81cc84(arg0, &local_60, 1);
                if (((local_60) & 1) != 0) {
                    operator_delete@plt(local_70);
                }
                local_60 = 0;
                local_68 = 0;
                local_70 = 0;
                local_60 = 20;
                local_69 = 25956;
                local_6b = 0;
                sub_81cc84(arg0, &local_60, 1);
                goto loc_7dd2e0;
            }
            operator_delete@plt(local_58);
            if (((local_18) & 1) == 0) goto loc_7dd080;
            loc_7dd200:
            operator_delete@plt(local_28);
            if (((local_30) & 1) == 0) goto loc_7dd088;
            loc_7dd210:
            operator_delete@plt(local_40);
            if (((local_60) & 1) != 0) goto loc_7dd090;
            goto loc_7dd098;
        }
        loc_7dd420:
        return x0;
        loc_7dcb3c:
        local_60 = 0;
        local_68 = 0;
        local_60 = 16;
        local_70 = 0;
        local_61 = 0x64656873696e6966;
        local_69 = 0;
        local_f8 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_6af474(x20, &local_60, 0, &local_f8);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 36;
        local_71 = 29285;
        *(__int128*)(&local_61) = *(__int128*)(&local_0);
        local_73 = 0;
        sub_81cc84(arg0, &local_60, 1);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 36;
        local_71 = 29285;
        *(__int128*)(&local_61) = *(__int128*)(&local_0);
        local_73 = 0;
        auto call_17_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &local_60);
        x20 = (int64_t)(call_17_1);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_60 = 20;
        local_69 = 28009;
        local_70 = 0;
        sso_60 = "check_anim";
        local_c8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        sub_6af3f4(x20, &sso_60, 0, &local_c8);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x16c) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        *(float*)((char*)(arg0) + 0x170) = (((TimeMgr*)(x20))->m_curTime + 0.5f);
        *(double*)((arg0 + 372)) = 0.0078125 /* rodata 0x1b98c68: f32x2={0.0f, 1.0f} */;
        *(int32_t*)((char*)(arg0) + 0x17c) = 2;
        *(uint8_t*)((char*)(arg0) + 0x168) = 1;
        goto loc_7dced8;
        loc_7dcd08:
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_48 = 0;
        local_60 = 14;
        local_61 = 0x6d754e65646f4e;
        local_58 = 0;
        sub_5b5b84(&local_48, g_data_0x1c48058, 0);
        sub_81c924(arg0, &local_60, &local_48);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_60 = 16;
        local_70 = 0;
        local_61 = 0x64656873696e6966;
        local_69 = 0;
        local_98 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_6af474(x20, &local_60, 0, &local_98);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 36;
        local_71 = 29285;
        *(__int128*)(&local_61) = *(__int128*)(&local_0);
        local_73 = 0;
        sub_81cc84(arg0, &local_60, 1);
        goto loc_7dcec8;
        loc_7dce14:
        local_60 = 0;
        local_68 = 0;
        local_60 = 16;
        local_70 = 0;
        local_61 = 0x64656b636f6c6e75;
        local_69 = 0;
        local_128 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_6af474(x20, &local_60, 0, &local_128);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 14;
        local_61 = 0x6d754e65646f4e;
        std_to_wstring@plt(*(int32_t*)((char*)(arg0) + 0x138), /* sret_x8= */ &local_48);
        sub_81c924(arg0, &local_60, &local_48);
        goto loc_7dceb8;
        loc_7dd224:
        local_60 = 0;
        local_68 = 0;
        local_60 = 22;
        local_70 = 0;
        local_69 = 0x6e6f74;
        sub_81cc84(arg0, &local_60, 0);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 22;
        local_69 = 0x6e6f74;
        sub_81d418(arg0, &local_60, 1);
        loc_7dd2e0:
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_73_1 = GeneralAwardSet_vfunc_8_0x7f0a44(x20);
        auto call_73_2 = sub_7de3f8(&local_48, call_73_1);
        x0 = (int64_t)(call_73_2);
        if ((uint64_t)(((int64_t)((x8 - x20)) >> 6)) <= (uint64_t)(1)) {
            if (*(int64_t*)((char*)(arg0) + 0x158) == 0) {
                auto call_75_1 = operator_new@plt(400);
                sub_1440870(call_75_1);
                local_68 = 0;
                local_70 = 0;
                local_78 = 0;
                local_8c = 0;
                local_60 = (int64_t)(((int32_t)(*(int32_t*)(local_48))));
                x8 = (int64_t)(local_48);
                x9 = (int64_t)((local_48 + 0x8));
                x10 = (int64_t)(&local_60);
                x20 = (int64_t)(call_75_1);
                if (x10 != x8) {
                    auto v76_1 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x8) + 0x8)) >> 1) : *(int64_t*)((char*)(x8) + 0x10));
                    sub_5afa28((x10 + 8), (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x18) : (x9 + 1)), v76_1);
                    x8 = (int64_t)(local_48);
                }
                local_8c = 1;
                sub_144139c(x20, x21, &local_60);
                auto call_77_2 = sub_81c3a0(x20);
                *(int64_t*)((char*)(arg0) + 0x158) = x20;
                x0 = (int64_t)(call_77_2);
                if (((local_68) & 1) != 0) {
                    auto call_78_1 = operator_delete@plt(local_78);
                    x0 = (int64_t)(call_78_1);
                }
            }
        }
        if (x20 != 0) {
            if (arg0 != x20) {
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
                x0 = (int64_t)(local_48);
                goto loc_7dd418;
            }
            x0 = (int64_t)(x20);
            loc_7dd418:
            auto call_89_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_89_1);
        }
        goto loc_7dd420;
        loc_7dd2a4:
        sso_60 = "ClaimButton";
        sub_81d418(arg0, &sso_60, 0);
        goto loc_7dd2e0;
        // 0x7dc920..0x7dd5f8: 822 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 36 stack-frame save/restore/adjust; 156 basic blocks (33 unwind)
    }

    // helper @ 0x7de0d4 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto AdaptorThymedEventNode_0xb8_vfunc_4_0x7de0d4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorThymedEventNode_vfunc_94_0x7dd5f8((this - 184));
        // 0x7de0d4..0x7de0dc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7de4f4 (232 bytes, 58 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7de4f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = &vtable_GeneralAwardSet;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int32_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x25) = 0;
        auto call_0_1 = sub_5afa28((arg0 + 0x30), "[LTE_EVENTS_INFO_PRIZE_FOODFIGHT]", 33);
        return call_0_1;
        // 0x7de4f4..0x7de5dc: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x7de844 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7de844(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x7de844..0x7de860: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7efc88 (780 bytes, 195 instructions, role=helper_d1, classCallers=10)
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

    // helper @ 0x81d418 (48 bytes, 12 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81d418(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        return call_0_1->vfunc_50((((int32_t)(((int32_t)(arg2)))) & 1));
        // 0x81d418..0x81d448: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa3b2d4 (52 bytes, 13 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3b2d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x248)))->vfunc_95();
        *(int64_t*)((char*)(arg0) + 0x230) = arg1;
        return vcall_0_1;
        // 0xa3b2d4..0xa3b308: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa3b3d4 (372 bytes, 93 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3b3d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0;
        sub_12bb76c(*(int64_t*)((char*)(arg0) + 0x248));
        local_10 = 0;
        local_20 = 0;
        sub_5b5b84(&local_10, g_data_0x1c48058, 0);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x248)))->vfunc_94(&local_10);
        x19 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x23 = (int64_t)(call_2_1);
        x21 = (int64_t)RtWeakPtr_Resolve(arg2);
        sub_63773c(&local_10, x22, 1);
        auto call_6_3 = sub_12bb320(x21, arg1, &local_10, ((int32_t)x19), sp, 0, 1.0f);
        x0 = (int64_t)(call_6_3);
        return x0;
        // 0xa3b3d4..0xa3b548: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xa3b5ac (56 bytes, 14 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3b5ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 704));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            auto call_1_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0xa3b5ac..0xa3b5e4: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa3b5e4 (56 bytes, 14 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3b5e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 680));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            auto call_1_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0xa3b5e4..0xa3b61c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12c427c (120 bytes, 30 instructions, role=helper_d2, classCallers=20)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c427c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "StackImageGems";
        auto call_0_1 = sub_12c585c(sp, ((int32_t)(((int32_t)(arg0)))));
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x12c427c..0x12c42f4: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12c8294 (412 bytes, 103 instructions, role=helper_d4, classCallers=21)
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

    // helper @ 0x12c8430 (232 bytes, 58 instructions, role=helper_d3, classCallers=21)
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

    // helper @ 0x12c8518 (156 bytes, 39 instructions, role=helper_d1, classCallers=21)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c8518(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        auto call_0_1 = sub_12c85b4(arg0);
        return call_0_1;
        // 0x12c8518..0x12c85b4: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x12c85b4 (360 bytes, 90 instructions, role=helper_d2, classCallers=21)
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

    // helper @ 0x12c89c4 (488 bytes, 122 instructions, role=helper_d3, classCallers=21)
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

    // helper @ 0x13e4400 (692 bytes, 173 instructions, role=helper_d1, classCallers=23)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e4400(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x24 = 0, x25 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0xb8) = (&vtable_PVZ2UIAwardScreen + 784);
        *(int64_t*)(arg0) = &vtable_PVZ2UIAwardScreen;
        *(int64_t*)((arg0 + 0xd8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x100) = 0;
        *(int64_t*)((char*)(arg0) + 0x108) = 0;
        *(int32_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0xf8) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        *(int64_t*)((char*)(arg0) + 0x160) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int32_t*)((char*)(arg0) + 0x178) = 1;
        *(int64_t*)((char*)(arg0) + 0x180) = &vtable_OwnedResourceManager;
        *(int64_t*)((char*)(arg0) + 0x188) = 0;
        *(int64_t*)((char*)(arg0) + 0x190) = 0;
        *(int64_t*)((char*)(arg0) + 0x198) = 0;
        x8 = (int64_t)(&vtable_PVZ2UIAwardScreen);
        x20 = (int64_t)((arg0 + 304));
        if (*(int64_t*)(&g_data_0x2593c98) == 0) {
            auto call_1_1 = sub_1674d14();
            *(int64_t*)((char*)(x21) + 0xc98) = ((((call_1_1) & 1) != 0) ? g_data_0x2593c78 : g_data_0x2593c88);
            x8 = (int64_t)(*(int64_t*)(arg0));
        }
        arg0->vfunc_52(0, 0, *(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf4), *(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf8));
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int32_t*)((char*)(arg0) + 0xc0) = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x24 = 0x2593760;
        if (x21 == 0) {
            auto call_3_1 = operator_new@plt(104);
            memset@plt(call_3_1, 0, 104);
            *(int64_t*)((char*)(x25) + 0x10) = call_3_1;
            *(int64_t*)(call_3_1) = &vtable_TimeMgr;
            x21 = (int64_t)(call_3_1);
        }
        *(int32_t*)((char*)(arg0) + 0x168) = -1;
        *(int32_t*)((char*)(arg0) + 0xc4) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x18)));
        *(int64_t*)((arg0 + 293)) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        sub_5afa28(x20, g_data_0x1c7dc30, 0);
        *(int32_t*)((char*)(arg0) + 0x148) = 0;
        auto call_4_2 = sub_947870(*(int64_t*)(x24), 4);
        x0 = (int64_t)(call_4_2);
        if (((x0) & 1) != 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x148))) == 2) {
                std::string sso_0 = "Grass_Transition";
                auto call_6_1 = sub_94d55c(*(int64_t*)(x24), sp);
                x0 = (int64_t)(call_6_1);
            }
            *(int32_t*)((char*)(arg0) + 0x148) = 3;
            goto loc_13e45dc;
        }
        auto call_9_1 = sub_13e46b4(arg0, 2);
        x0 = (int64_t)(call_9_1);
        loc_13e45dc:
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        *(int32_t*)((char*)(arg0) + 0x16c) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a0) = 0;
        return x0;
        // 0x13e4400..0x13e46b4: 173 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x13e4b24 (72 bytes, 18 instructions, role=helper_d1, classCallers=39)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e4b24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_12(arg0);
        return sub_13e4b6c(arg0, 0);
        // 0x13e4b24..0x13e4b6c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13e5840 (388 bytes, 97 instructions, role=helper_d2, classCallers=24)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e5840(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_50);
        RtWeakPtr_CopyAssign_0x14d920c(&local_50, arg1);
        sub_14a2e4c(arg2, /* sret_x8= */ &local_38);
        sub_14a2e4c(arg3, /* sret_x8= */ &local_20);
        sub_14a2e4c(arg4, /* sret_x8= */ &local_8);
        sub_13e59c4(arg0, &local_50, &local_38, &local_20, &local_8);
        if (((local_8) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_13e5928;
            loc_13e58d8: // loop header
            if (((local_38) & 1) != 0) {
                loc_13e58e0: // loop header
                operator_delete@plt(local_48);
            }
            loc_13e58e8: // loop header
            auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_50);
            x0 = (int64_t)(call_4_1);
            return x0;
        }
        operator_delete@plt(local_18);
        if (((local_20) & 1) == 0) goto loc_13e58d8;
        loc_13e5928:
        operator_delete@plt(local_30);
        if (((local_38) & 1) != 0) goto loc_13e58e0;
        goto loc_13e58e8;
        // 0x13e5840..0x13e59c4: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (5 unwind)
    }

    // helper @ 0x13e59c4 (364 bytes, 91 instructions, role=helper_d3, classCallers=24)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e59c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_148 = 0;
        sub_13e51b0(sp);
        *(double*)(&local_148) = 7.872604387297e-312;
        RtWeakPtr_CopyAssign_0x14d920c((sp + 344), arg1);
        x0 = (int64_t)((sp + 352));
        x22 = (int64_t)(arg2);
        if (x0 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? (arg2 + 4) : *(int64_t*)((char*)(arg2) + 0x10)), v1_1);
        }
        x0 = (int64_t)((sp + 376));
        x22 = (int64_t)(sp);
        if (x0 != arg3) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
            sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? (arg3 + 4) : *(int64_t*)((char*)(arg3) + 0x10)), v3_1);
        }
        x0 = (int64_t)((x22 + 400));
        if (x0 != arg4) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
            sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? (arg4 + 4) : *(int64_t*)((char*)(arg4) + 0x10)), v5_1);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
        if (x0 != *(int64_t*)((char*)(arg0) + 0x160)) {
            sub_13ed774(x0, sp);
            *(int64_t*)((char*)(arg0) + 0x158) = (*(int64_t*)((char*)(arg0) + 0x158) + 456);
        } else {
            sub_13ed5cc((arg0 + 336), sp);
        }
        auto call_9_1 = sub_13e549c(sp);
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0x13e59c4..0x13e5b30: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x13e5b30 (296 bytes, 74 instructions, role=helper_d1, classCallers=21)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e5b30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0;
        sub_12c598c(((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ &local_30);
        sub_14d5980("%", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sp);
        sub_14a4c04(arg2, "{", sp, /* sret_x8= */ &local_18);
        sub_13e5840(arg0, &local_30, &local_18, arg3, arg4);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x13e5b30..0x13e5c58: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x13e5c58 (296 bytes, 74 instructions, role=helper_d1, classCallers=19)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e5c58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0;
        sub_12c427c(((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ &local_30);
        sub_14d5980("%", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sp);
        sub_14a4c04(arg2, "{", sp, /* sret_x8= */ &local_18);
        sub_13e5840(arg0, &local_30, &local_18, arg3, arg4);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x13e5c58..0x13e5d80: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x13e5eac (296 bytes, 74 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e5eac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0;
        sub_12c436c(((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ &local_30);
        sub_14d5980("%", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sp);
        sub_14a4c04(arg2, "{", sp, /* sret_x8= */ &local_18);
        sub_13e5840(arg0, &local_30, &local_18, arg3, arg4);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x13e5eac..0x13e5fd4: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x13e5fd4 (296 bytes, 74 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e5fd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0;
        sub_12c445c(((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ &local_30);
        sub_14d5980("%", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sp);
        sub_14a4c04(arg2, "{", sp, /* sret_x8= */ &local_18);
        sub_13e5840(arg0, &local_30, &local_18, arg3, arg4);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x13e5fd4..0x13e60fc: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x13ea298 (264 bytes, 66 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ea298(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x24 = 0;
        sub_13e51b0(sp);
        x0 = (int64_t)((sp + 8));
        x20 = (int64_t)(((int32_t)(arg3)));
        x24 = (int64_t)(sp);
        if (x0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        x0 = (int64_t)((x24 + 432));
        if (x0 != arg2) {
            sub_5ba4b8(x0, *(int64_t*)(arg2), *(int64_t*)((char*)(arg2) + 0x8));
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
        if (x0 != *(int64_t*)((char*)(arg0) + 0x160)) {
            sub_13ed774(x0, sp);
            *(int64_t*)((char*)(arg0) + 0x158) = (*(int64_t*)((char*)(arg0) + 0x158) + 456);
        } else {
            sub_13ed5cc((arg0 + 336), sp);
        }
        auto call_7_1 = sub_13e549c(sp);
        x0 = (int64_t)(call_7_1);
        return x0;
        // 0x13ea298..0x13ea3a0: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x13eab74 (8 bytes, 2 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13eab74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x178) = ((int32_t)(arg1));
        return;
        // 0x13eab74..0x13eab7c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13eb96c (104 bytes, 26 instructions, role=helper_d1, classCallers=37)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13eb96c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x148))) == 3) {
            sub_940cb0(*(int64_t*)(0x2593760));
        }
        auto v2_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x158) - *(int64_t*)((char*)(arg0) + 0x150))) >> 3))) * 0xb823ee09);
        if (((int32_t)(v2_1)) >= 1) {
        } else {
        }
        return sub_13e4b6c(arg0);
        // 0x13eb96c..0x13eb9d4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x13f1db0 (24 bytes, 6 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f1db0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x210));
        if (x0 != 0) {
            return x0->vfunc_92();
        }
        return x0;
        // 0x13f1db0..0x13f1dc8: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13f1dc8 (8 bytes, 2 instructions, role=helper_d5, classCallers=11)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f1dc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_163baac(*(int64_t*)((char*)(arg0) + 0x210));
        // 0x13f1dc8..0x13f1dd0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1412e78 (640 bytes, 160 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1412e78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorBasicDialog + 840)), 1, (&vtable_AdaptorBasicDialog + 928));
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(int64_t*)(arg0) = &vtable_AdaptorBasicDialog;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        sub_14130f8((arg0 + 320));
        sub_14130f8((arg0 + 504));
        sub_14130f8((arg0 + 688));
        auto call_0_6 = sub_14130f8((arg0 + 872));
        return call_0_6;
        // 0x1412e78..0x14130f8: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 45 basic blocks (6 unwind)
    }

    // helper @ 0x14130f8 (188 bytes, 47 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_14130f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((arg0 + 0x8)) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 32));
        auto call_0_2 = sub_14d90e4((arg0 + 40), 0);
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int32_t*)((char*)(arg0) + 0x68) = 0;
        *(uint8_t*)((char*)(arg0) + 0x78) = 0;
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        *(int64_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((char*)(arg0) + 0x90) = 0;
        *(int64_t*)((char*)(arg0) + 0x98) = 0;
        *(uint8_t*)((char*)(arg0) + 0x89) = 0;
        *(int64_t*)((char*)(arg0) + 0xa0) = 0;
        *(int64_t*)((char*)(arg0) + 0xa8) = 0;
        *(int64_t*)((char*)(arg0) + 0xb0) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(uint8_t*)((char*)(arg0) + 0xa1) = 0;
        return call_0_2;
        // 0x14130f8..0x14131b4: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // helper @ 0x141354c (2244 bytes, 561 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141354c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_100 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0, local_f0 = 0, local_f8 = 0, local_fe = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        x26 = (int64_t)(__tp_idr_el0());
        if (*(int64_t*)((char*)(x0) + 0xe8) != 0) {
            x0 = (int64_t)(x19);
            x8 = (int64_t)(*(int64_t*)(g_data_0x25940b8));
            x24 = (int64_t)(g_data_0x25940b8);
            x25 = (int64_t)(&local_b0);
            if (*(int64_t*)((char*)(x24) + 0x8) == x8) {
                loc_14135a0: // loop header
                local_f0 = 0;
                local_f8 = 0;
                local_100 = 0;
                local_f0 = 26;
                *(int64_t*)((char*)(x25) + 0x41) = *(int64_t*)("DialogDismiss");
                *(int64_t*)((char*)(x25) + 0x46) = *(int64_t*)((char*)("DialogDismiss") + 0x5);
                local_fe = 0;
                auto call_2_1 = sub_125bf1c(x0, &local_f0);
                x21 = (int64_t)(call_2_1);
                if (((local_f0) & 1) != 0) {
                    operator_delete@plt(local_100);
                }
                if (x21 == 0) goto loc_1413ac4;
                auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x3f0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x3f0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x3f8));
                x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x3f0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3f8));
                if (v5_1 == 0) goto loc_1413a08;
                local_50 = 0;
                local_60 = 0;
                if ((((int32_t)x8) & 1) != 0) goto loc_1413988;
                local_60 = (int64_t)(*(int64_t*)((char*)((arg0 + 1008)) + 0x10));
                *(__int128*)(&local_50) = *(__int128*)((arg0 + 1008));
                goto loc_14139ec;
            }
            x26 = 0;
            x27 = 0;
            x28 = (int64_t)((arg0 + 320));
            do {
                auto call_9_1 = sub_125bf1c(x19, (x8 + x27));
                call_9_1->vfunc_44(*(uint8_t*)(x28));
                auto call_9_3 = RtObjectIdMgr_GetInstance_0x14d925c((x28 + 0x20));
                x21 = (int64_t)(call_9_1);
                x22 = (int64_t)((x28 + 0x20));
                if (((call_9_3) & 1) != 0) {
                    auto call_10_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_10_1, x22, /* sret_x8= */ &local_f0);
                    auto call_10_3 = RtWeakPtr_IsNull_0x14d926c(&local_f0);
                    x23 = (int64_t)(call_10_1);
                    if (((call_10_3) & 1) != 0) goto loc_14136d0;
                    auto call_11_1 = RtWeakPtr_GetTableId_0x14d9178(&local_f0);
                    auto call_11_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_11_1)));
                    x0 = (int64_t)(call_11_2);
                    if (x0 == 0) goto loc_14136d0;
                    auto call_12_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_f0);
                    x23 = (int64_t)(call_12_1);
                    goto loc_14136d4;
                }
                x8 = (int64_t)((x28 + 8));
                loc_1413714:
                local_c0 = 0;
                local_b0 = 0;
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    local_c0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    *(__int128*)(x25) = *(__int128*)(x8);
                } else {
                    sub_5b5b84(&local_b0, *(int64_t*)((char*)(x28) + 0x18), *(int64_t*)((char*)(x28) + 0x10));
                }
                sub_a3b33c(x21, &local_b0);
                if (((local_b0) & 1) != 0) {
                    x0 = (int64_t)(local_c0);
                    loc_14137bc:
                    operator_delete@plt(x0);
                }
                loc_14137c0:
                if (*(int64_t*)((char*)(x28) + 0x80) != 0) {
                    sub_a3b2d4(x21);
                }
                auto v30_1 = (((((int32_t)(*(uint8_t*)((x28 + 0x88)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x28 + 0x88))) >> 1) : *(int64_t*)((char*)((x28 + 0x88)) + 0x8));
                x8 = (int64_t)((x28 + 0x88));
                x9 = (int64_t)(*(uint8_t*)((x28 + 0x88)));
                x22 = (int64_t)(*(int64_t*)((char*)((x28 + 0x88)) + 0x8));
                if (v30_1 != 0) {
                    local_90 = 0;
                    local_a0 = 0;
                    if ((((int32_t)x9) & 1) == 0) {
                        local_a0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                        *(__int128*)(&local_90) = *(__int128*)(x8);
                    } else {
                        if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1413cd0;
                        x23 = (int64_t)(*(int64_t*)((char*)(x28) + 0x98));
                        if ((uint64_t)(x22) < (uint64_t)(23)) {
                            local_90 = (int64_t)(((int32_t)((x22 << 1))));
                            if (x22 != 0) goto loc_1413858;
                            goto loc_1413868;
                        }
                        auto call_37_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                        local_90 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                        x24 = (int64_t)(call_37_1);
                        x25 = (int64_t)(&local_b0);
                        loc_1413858:
                        memcpy@plt(x24, x23, x22);
                        loc_1413868:
                        *(uint8_t*)((char*)(x24) + x22) = 0;
                        x24 = (int64_t)(g_data_0x25940b8);
                    }
                    sub_a3b5ac(x21, &local_90);
                    if (((local_90) & 1) != 0) {
                        operator_delete@plt(local_a0);
                    }
                }
                auto v42_1 = (((((int32_t)(*(uint8_t*)((x28 + 0xa0)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x28 + 0xa0))) >> 1) : *(int64_t*)((char*)((x28 + 0xa0)) + 0x8));
                x8 = (int64_t)((x28 + 0xa0));
                x9 = (int64_t)(*(uint8_t*)((x28 + 0xa0)));
                x22 = (int64_t)(*(int64_t*)((char*)((x28 + 0xa0)) + 0x8));
                if (v42_1 != 0) {
                    local_70 = 0;
                    local_80 = 0;
                    if ((((int32_t)x9) & 1) == 0) {
                        local_80 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                        *(__int128*)(&local_70) = *(__int128*)(x8);
                    } else {
                        if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1413cc8;
                        x23 = (int64_t)(*(int64_t*)((char*)(x28) + 0xb0));
                        if ((uint64_t)(x22) < (uint64_t)(23)) {
                            local_70 = (int64_t)(((int32_t)((x22 << 1))));
                            if (x22 != 0) goto loc_1413918;
                            goto loc_1413928;
                        }
                        auto call_49_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                        local_70 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                        x24 = (int64_t)(call_49_1);
                        x25 = (int64_t)(&local_b0);
                        loc_1413918:
                        memcpy@plt(x24, x23, x22);
                        loc_1413928:
                        *(uint8_t*)((char*)(x24) + x22) = 0;
                        x24 = (int64_t)(g_data_0x25940b8);
                    }
                    sub_a3b5e4(x21, &local_70);
                    if (((local_70) & 1) != 0) {
                        operator_delete@plt(local_80);
                    }
                }
                x8 = (int64_t)(*(int64_t*)(x24));
                x26 = (int64_t)((x26 + 1));
                x27 = (int64_t)((x27 + 24));
                x28 = (int64_t)((x28 + 184));
            } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x24) + 0x8) - x8)) >> 3) * 0xaaaaaaaaaaaaaaab)) > (uint64_t)(x26));
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
            goto loc_14135a0;
        }
        loc_1413c94:
        return x0;
        loc_14136d0:
        x23 = 0;
        loc_14136d4:
        RtWeakPtr_Reset_0x14d9154(&local_f0);
        if (x23 != 0) {
            local_e0 = 0;
            local_d0 = 0;
            x8 = (int64_t)((x28 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_1413760;
            local_e0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)((char*)(x25) + 0x20) = *(__int128*)(x8);
            goto loc_141376c;
        }
        x8 = (int64_t)(((arg0 + (x26 * 184)) + 328));
        goto loc_1413714;
        loc_1413760:
        sub_5b5b84(&local_d0, *(int64_t*)((char*)(x28) + 0x18), *(int64_t*)((char*)(x28) + 0x10));
        loc_141376c:
        RtWeakPtr_InitNull_0x14d90dc(&local_c8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_c8, x22);
        auto call_25_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 5);
        sub_a3b3d4(x21, &local_d0, &local_c8, ((int32_t)(call_25_3)));
        RtWeakPtr_Reset_0x14d9154(&local_c8);
        if (((local_d0) & 1) != 0) {
            x0 = (int64_t)(local_e0);
            goto loc_14137bc;
        }
        goto loc_14137c0;
        loc_1413988:
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x400));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((&local_50 | 1));
                if (x22 != 0) goto loc_14139d8;
                goto loc_14139e8;
            }
            auto call_60_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_60_1);
            x25 = (int64_t)(&local_b0);
            loc_14139d8:
            memcpy@plt(x24, x23, x22);
            loc_14139e8:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            loc_14139ec:
            sub_a3b5ac(x21, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            loc_1413a08:
            auto v65_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x408))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x408)) >> 1) : *(int64_t*)((char*)(arg0) + 0x410));
            x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x408));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x410));
            if (v65_1 != 0) {
                local_30 = 0;
                local_40 = 0;
                if ((((int32_t)x8) & 1) == 0) {
                    local_40 = (int64_t)(*(int64_t*)((char*)((arg0 + 1032)) + 0x10));
                    *(__int128*)(&local_30) = *(__int128*)((arg0 + 1032));
                } else {
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1413ce0;
                    x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x418));
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        local_30 = (int64_t)(((int32_t)((x22 << 1))));
                        x24 = (int64_t)((&local_30 | 1));
                        if (x22 != 0) goto loc_1413a94;
                        goto loc_1413aa4;
                    }
                    auto call_72_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    local_30 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                    x24 = (int64_t)(call_72_1);
                    x25 = (int64_t)(&local_b0);
                    loc_1413a94:
                    memcpy@plt(x24, x23, x22);
                    loc_1413aa4:
                    *(uint8_t*)((char*)(x24) + x22) = 0;
                }
                sub_a3b5e4(x21, &local_30);
                if (((local_30) & 1) != 0) {
                    operator_delete@plt(local_40);
                }
            }
            loc_1413ac4:
            local_f0 = 0;
            local_f8 = 0;
            local_f0 = 22;
            local_100 = 0;
            *(int32_t*)((char*)(x25) + 0x49) = 0x656c74;
            *(int64_t*)((char*)(x25) + 0x41) = *(int64_t*)("DialogTitle");
            auto call_77_1 = sub_125bf1c(x19, &local_f0);
            x21 = (int64_t)(call_77_1);
            if (((local_f0) & 1) != 0) {
                operator_delete@plt(local_100);
            }
            sub_14a2e4c((arg0 + 272), /* sret_x8= */ &local_f0);
            x21->vfunc_103(&local_f0);
            if (((local_f0) & 1) != 0) {
                operator_delete@plt(local_100);
            }
            local_f0 = 0;
            local_f8 = 0;
            local_100 = 0;
            local_f0 = 38;
            *(__int128*)((char*)(x25) + 0x41) = *(__int128*)("DialogContentsLabel");
            *(int32_t*)((char*)(x25) + 0x51) = 0x6c6562;
            auto call_81_1 = sub_125bf1c(x19, &local_f0);
            x21 = (int64_t)(call_81_1);
            if (((local_f0) & 1) != 0) {
                operator_delete@plt(local_100);
            }
            sub_14a2e4c((arg0 + 296), /* sret_x8= */ &local_f0);
            x21->vfunc_103(&local_f0);
            if (((local_f0) & 1) != 0) {
                operator_delete@plt(local_100);
            }
            local_f0 = 0;
            local_f8 = 0;
            local_100 = 0;
            local_f0 = 26;
            *(int64_t*)((char*)(x25) + 0x41) = *(int64_t*)("DialogXButton");
            *(int64_t*)((char*)(x25) + 0x46) = *(int64_t*)((char*)("DialogXButton") + 0x5);
            local_fe = 0;
            auto call_85_1 = sub_125bf1c(x19, &local_f0);
            x21 = (int64_t)(call_85_1);
            if (((local_f0) & 1) != 0) {
                operator_delete@plt(local_100);
            }
            x21->vfunc_44(*(uint8_t*)((char*)(arg0) + 0x368));
            local_f0 = 0;
            local_f8 = 0;
            local_100 = 0;
            local_f0 = 32;
            *(__int128*)((char*)(x25) + 0x41) = *(__int128*)("DialogButtonList");
            auto call_87_2 = sub_125bf1c(x19, &local_f0);
            x19 = (int64_t)(call_87_2);
            if (((local_f0) & 1) != 0) {
                operator_delete@plt(local_100);
            }
            sub_8bb01c(x19);
            sub_8bbce4(x19);
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x19 + 184));
            sub_5b35e8(&local_28);
            auto call_89_6 = RtWeakPtr_Reset_0x14d9154(&local_28);
            x0 = (int64_t)(call_89_6);
            goto loc_1413c94;
        }
        throw_length_error_0x5ac64c(&local_50);
        loc_1413cc8:
        throw_length_error_0x5ac64c(&local_70);
        loc_1413cd0:
        throw_length_error_0x5ac64c(&local_90);
        loc_1413ce0:
        throw_length_error_0x5ac64c(&local_30);
        // 0x141354c..0x1413e10: 561 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 119 basic blocks (9 unwind)
    }

    // helper @ 0x1414064 (124 bytes, 31 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1414064(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 272));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? (x1 + 4) : *(int64_t*)((char*)(x1) + 0x10)), v1_1);
        }
        x0 = (int64_t)((arg0 + 296));
        if (x0 != arg2) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? (arg2 + 4) : *(int64_t*)((char*)(arg2) + 0x10)), v3_1);
        }
        return sub_141354c(arg0);
        // 0x1414064..0x14140e0: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1414190 (148 bytes, 37 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1414190(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x368) = 1;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 912));
        if ((arg0 + 912) != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : ((arg1 + 8) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
            sub_5afa28((arg0 + 920), v1_1, v1_2);
        }
        *(__int128*)((arg0 + 964)) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)((arg0 + 952)) = *(__int128*)((char*)(arg1) + 0x28);
        *(int64_t*)((char*)(arg0) + 0x3d8) = *(int64_t*)((char*)(arg1) + 0x48);
        *(uint8_t*)((char*)(arg0) + 0x3e0) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x50)));
        return sub_141354c(arg0);
        // 0x1414190..0x1414224: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1414600 (116 bytes, 29 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1414600(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 1008));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
        }
        x0 = (int64_t)((arg0 + 1032));
        if (x0 != arg2) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v3_1);
        }
        return sub_141354c(arg0);
        // 0x1414600..0x1414674: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1440870 (448 bytes, 112 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1440870(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        sub_81c094(arg0);
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(uint8_t*)((char*)(arg0) + 0x15c) = 0;
        *(int32_t*)((char*)(arg0) + 0x158) = 0;
        *(uint8_t*)((char*)(arg0) + 0x168) = 0;
        *(int32_t*)((char*)(arg0) + 0x188) = 0;
        *(int64_t*)((char*)(arg0) + 0x178) = 0;
        *(int64_t*)((char*)(arg0) + 0x180) = 0;
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorMultiPurchaseItem + 840)), 1, (&vtable_AdaptorMultiPurchaseItem + 928));
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int64_t*)(arg0) = &vtable_AdaptorMultiPurchaseItem;
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1440a30);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x1414a20, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1440a34);
        auto call_0_4 = sub_96c3ec(*(int64_t*)(0x2513070), 0x1182f44, &local_8);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x1440870..0x1440a30: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x1440a30 (4 bytes, 1 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1440a30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1440bc4(arg0);
        // 0x1440a30..0x1440a34: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1440a34 (4 bytes, 1 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1440a34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1440bc4(arg0);
        // 0x1440a34..0x1440a38: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1440bc4 (2008 bytes, 502 instructions, role=helper_d4, classCallers=10)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1440bc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d0 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        std::string sso_50 = "PlantXPProgressBar";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &sso_50);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            auto call_3_1 = HotUIProgressBar_getRtClass_0x13f1968();
            auto vcall_3_2 = x20->vfunc_4(call_3_1);
            x0 = (int64_t)(vcall_3_2);
            if (((x0) & 1) != 0) {
                x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x170));
                if (((x8) & 1) == 0) {
                    if (((uint64_t)(x8) >> 1) != 0) goto loc_1440c84;
                    goto loc_14411f8;
                }
                if (*(int64_t*)((char*)(arg0) + 0x178) != 0) {
                    loc_1440c84:
                    x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
                    x22 = (int64_t)((arg0 + 368));
                    if (x21 == 0) {
                        auto call_9_1 = operator_new@plt(64);
                        *(int64_t*)((char*)(call_9_1) + 0x18) = 0;
                        *(int64_t*)((char*)(call_9_1) + 0x20) = 0;
                        *(int64_t*)((call_9_1 + 0x10)) = 0;
                        *(int64_t*)((char*)(x23) + 0x18) = call_9_1;
                        *(int64_t*)((char*)(call_9_1) + 0x28) = 0;
                        *(int64_t*)((char*)(call_9_1) + 0x30) = 0;
                        *(uint8_t*)((char*)(call_9_1) + 0x38) = 0;
                        *(int64_t*)(call_9_1) = &vtable_ObjectTypeDirectory_PlantType;
                        *(int64_t*)((char*)(call_9_1) + 0x8) = (call_9_1 + 0x10);
                        *(int32_t*)((char*)(call_9_1) + 0x3c) = -1;
                        x21 = (int64_t)(call_9_1);
                    }
                    auto call_10_1 = sub_5badac((x21 + 8), x22);
                    x23 = (int64_t)(call_10_1);
                    if ((x21 + 16) != x23) {
                        RtWeakPtr_InitNull_0x14d90dc();
                        RtWeakPtr_CopyAssign_0x14d920c(&local_48, (x23 + 56));
                    } else {
                        RtWeakPtr_InitNull_0x14d90dc();
                    }
                    RtWeakPtr_InitNull_0x14d90dc(&local_50);
                    auto call_13_2 = sub_5ab660(&local_48, &local_50);
                    RtWeakPtr_Reset_0x14d9154(&local_50);
                    if ((((int32_t)(((int32_t)(call_13_2)))) & 1) == 0) {
                        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
                        if (x0 == 0) {
                            auto call_15_1 = operator_new@plt(144);
                            sub_147de88(call_15_1);
                            x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                        }
                        auto call_16_1 = sub_147f8f4(x0, x22);
                        if (((call_16_1) & 1) != 0) {
                            x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                            if (x0 == 0) {
                                auto call_18_1 = operator_new@plt(144);
                                sub_147de88(call_18_1);
                                x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                            }
                            auto call_19_1 = sub_14816f4(x0, x22);
                            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                            x23 = (int64_t)(call_19_1);
                            if (x0 == 0) {
                                auto call_20_1 = operator_new@plt(232);
                                sub_9ea554(call_20_1);
                                x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0xfa8));
                            }
                            auto vcall_21_1 = x0->vfunc_3();
                            auto call_21_2 = sub_12429e8(vcall_21_1, x22);
                            x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                            x25 = (int64_t)(((int32_t)(call_21_2)));
                            if (x0 == 0) {
                                auto call_22_1 = operator_new@plt(144);
                                sub_147de88(call_22_1);
                                x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                            }
                            auto call_23_1 = sub_147ef5c(x0, x22);
                            x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                            x24 = (int64_t)(((int32_t)(call_23_1)));
                            if (x0 == 0) {
                                auto call_24_1 = operator_new@plt(144);
                                sub_147de88(call_24_1);
                                x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                            }
                            auto call_25_1 = sub_147ef24(x0, x22);
                            x21 = (int64_t)(((int32_t)(call_25_1)));
                            if ((((int32_t)x25) & 1) == 0) {
                                x25 = (int64_t)RtWeakPtr_Resolve(&local_48);
                                auto call_30_2 = sub_c6df9c(x25);
                                if (((call_30_2) & 1) != 0) {
                                    x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                                    if (x0 == 0) {
                                        auto call_32_1 = operator_new@plt(144);
                                        sub_147de88(call_32_1);
                                        x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                                    }
                                    auto call_33_1 = sub_147fc70(x0, x22);
                                    x0 = (int64_t)(call_33_1);
                                    goto loc_1440f38;
                                }
                            }
                            if ((((int32_t)((((int32_t)x24) & ((int32_t)x21)))) & 1) != 0) {
                                x22 = (int64_t)(g_data_0x2594ca0);
                                x23 = (int64_t)(g_data_0x2594c50);
                                x25 = 1;
                                s8 = (float)(0.0f);
                                s9 = (float)(0.0f);
                                s10 = (float)(0.0f);
                            } else {
                                x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                                if ((((int32_t)x21) & 1) != 0) {
                                    if (x0 == 0) {
                                        auto call_38_1 = operator_new@plt(144);
                                        sub_147de88(call_38_1);
                                        x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                                    }
                                    auto call_39_1 = sub_1480a84(x0, x22, *(int32_t*)((char*)(x23) + 0xc));
                                    x0 = (int64_t)(call_39_1);
                                    goto loc_1440f38;
                                }
                                if (x0 == 0) {
                                    auto call_41_1 = operator_new@plt(144);
                                    sub_147de88(call_41_1);
                                    x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                                }
                                auto call_42_1 = sub_148144c(x0, x22, *(int32_t*)((char*)(x23) + 0x4));
                                x0 = (int64_t)(call_42_1);
                                loc_1440f38:
                                s8 = (float)(simd_scvtf(*(float*)((char*)(x23) + 0x8))); // 0x1440f44
                                s9 = (float)(((float)((int32_t)x0)));
                                if (((int32_t)x0) >= 1) {
                                    nzcv = arm64_fcmp_nzcv(s9, s8); // 0x1440f4c
                                    s0 = (float)(((s9 < s8) ? s9 : s8)); // 0x1440f50
                                    s10 = (float)((s0 / s9));
                                } else {
                                    s10 = (float)(0.0f);
                                }
                                nzcv = arm64_fcmp_nzcv(s8, s9); // 0x1440f64
                                x25 = 0;
                                if (s8 < s9) {
                                    x22 = (int64_t)(g_data_0x2594ca0);
                                    x23 = (int64_t)(g_data_0x2594c50);
                                } else {
                                    x22 = (int64_t)(g_data_0x2594cc8);
                                    x23 = (int64_t)(g_data_0x2594c78);
                                }
                            }
                            auto call_49_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                            RtObjectIdMgr_GetInstance_0x5b5c70(x23, /* sret_x8= */ &local_30);
                            RtObjectIdMgr_LookupHandle_0x14f39cc(call_49_1, &local_30, /* sret_x8= */ &local_50);
                            auto call_49_4 = RtWeakPtr_IsNull_0x14d926c(&local_50);
                            x24 = (int64_t)(call_49_1);
                            if (((call_49_4) & 1) == 0) {
                                auto call_50_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
                                auto call_50_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_50_1)));
                                x0 = (int64_t)(call_50_2);
                                if (x0 != 0) {
                                    auto call_51_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
                                    x23 = (int64_t)(call_51_1);
                                    goto loc_1440fec;
                                }
                            }
                            x23 = 0;
                            loc_1440fec:
                            RtWeakPtr_Reset_0x14d9154(&local_50);
                            if (x23 != 0) {
                                auto call_54_1 = sub_152282c();
                                auto vcall_54_2 = x23->vfunc_4(call_54_1);
                                x23 = (int64_t)(((((vcall_54_2) & 1) != 0) ? x23 : 0));
                            }
                            RtWeakPtr_Reset_0x14d9154(&local_30);
                            auto call_55_2 = HotUIProgressBar_getRtClass_0x13f1968();
                            auto vcall_55_3 = x20->vfunc_4(call_55_2);
                            d0 = (double)(((((int32_t)x25) != 0) ? 1.0 : ((double)(s10)))); // 0x144104c
                            sub_13f1db0(((((vcall_55_3) & 1) != 0) ? x20 : 0), d0, 1.0);
                            sub_13f1dc8(((((vcall_55_3) & 1) != 0) ? x20 : 0), x23, 0);
                            sub_14d5764("%d/%d", ((int32_t)(s8)), ((int32_t)(s9)), /* sret_x8= */ &local_30);
                            sub_14cfa34(&local_30, /* sret_x8= */ &local_50);
                            if (((local_30) & 1) != 0) {
                                operator_delete@plt(local_40);
                            }
                            std::string sso_30 = "PlantXPProgressText";
                            if (((int32_t)x25) != 0) {
                                local_10 = 0;
                                local_18 = 0;
                                local_20 = 0;
                                sub_5b5b84(&local_10, g_data_0x1c48058, 0);
                            } else {
                                if ((((int32_t)x21) & 1) != 0) {
                                    sub_14a2f54("[", /* sret_x8= */ &local_10);
                                } else {
                                    local_10 = 0;
                                    local_18 = 0;
                                    local_20 = 0;
                                    if (((local_50) & 1) == 0) {
                                        local_20 = (int64_t)(local_60);
                                        *(__int128*)(&local_10) = *(__int128*)(&local_50);
                                    } else {
                                        sub_5b5b84(&local_10, local_60, local_58);
                                    }
                                }
                            }
                            sub_81c924(arg0, &sso_30, &local_10);
                            if (((local_10) & 1) != 0) {
                                operator_delete@plt(local_20);
                            }
                            sso_30 = "PlantXPProgressIcon";
                            RtObjectIdMgr_GetInstance_0x5b5c70(x22, /* sret_x8= */ &local_10);
                            RtWeakPtr_InitNull_0x14d90dc(&local_8);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                            RtWeakPtr_Reset_0x14d9154(&local_10);
                            sub_81ca6c(arg0, &sso_30, &local_8);
                            RtWeakPtr_Reset_0x14d9154(&local_8);
                            if (((local_50) & 1) != 0) {
                                operator_delete@plt(local_60);
                            }
                        }
                    }
                    auto call_72_1 = RtWeakPtr_Reset_0x14d9154(&local_48);
                    x0 = (int64_t)(call_72_1);
                }
            }
        }
        loc_14411f8:
        return x0;
        // 0x1440bc4..0x144139c: 502 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 122 basic blocks (24 unwind)
    }

    // helper @ 0x144139c (116 bytes, 29 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_144139c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = arg1;
        *(int32_t*)((char*)(arg0) + 0x130) = ((int32_t)(*(int32_t*)(arg2)));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg2 + 0x8));
        if ((x0 + 304) != arg2) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x18) : (x8 + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg2) + 0x8)) >> 1) : *(int64_t*)((char*)(arg2) + 0x10));
            auto call_1_3 = sub_5afa28((arg0 + 312), v1_1, v1_2);
            x0 = (int64_t)(call_1_3);
        }
        *(int32_t*)((char*)(arg0) + 0x160) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x30)));
        *(uint8_t*)((char*)(arg0) + 0x168) = 1;
        *(__int128*)((char*)(arg0) + 0x150) = *(__int128*)((char*)(arg2) + 0x20);
        return *(__int128*)((char*)(arg2) + 0x20);
        // 0x144139c..0x1441410: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14444d0 (28 bytes, 7 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14444d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x14444d0..0x14444ec: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x239d030) ---
    //   [0] 0x7dc1a8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x7dc36c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x7dc504  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x7dc820  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x7de204  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x5ba470  inherited, implemented by HotUIAdaptor; introduced by Sexy::WidgetContainer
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
    //   [94] 0x7dd5f8  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x692054  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [99] 0x7de0dc  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
};
