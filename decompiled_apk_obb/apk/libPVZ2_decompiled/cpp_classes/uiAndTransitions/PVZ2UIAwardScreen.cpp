// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PVZ2UIAwardScreen | VTable: 0x24d0c90 (94 virtual slots) | type_info 0x24d0fe0
// C++ name: PVZ2UIAwardScreen
// Inheritance (RTTI primary bases): PVZ2UIAwardScreen -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// All direct bases: Sexy::Widget@+0x0, Sexy::ButtonListener@+0xb8
// Secondary vtable 0x24d0f90 (offset_to_top -184, 9 slots): 0x13e4a74, 0x13e4aa0, 0x13ec88c, 0x5afa04, 0x13eceb0, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
#pragma once
#include "../../arm64_intrinsics.h"

class PVZ2UIAwardScreen : public Sexy_Widget {
public:
    // Member Fields (26 RtClass / accessed offsets):
    int64_t ptr_4c; // +0x4c
    int32_t i32_50; // +0x50
    uint8_t u8_70; // +0x70
    int64_t ptr_b8; // +0xb8
    int32_t i32_c0; // +0xc0
    float f32_c4; // +0xc4
    float f32_c8; // +0xc8
    int64_t ptr_d0; // +0xd0
    uint8_t u8_d8; // +0xd8
    int64_t ptr_e0; // +0xe0
    int64_t ptr_e8; // +0xe8
    float f32_120; // +0x120
    uint8_t u8_125; // +0x125
    uint8_t u8_126; // +0x126
    uint8_t u8_128; // +0x128
    uint8_t u8_12b; // +0x12b
    uint8_t u8_12c; // +0x12c
    uint8_t u8_130; // +0x130
    int64_t ptr_140; // +0x140
    int32_t i32_148; // +0x148
    int64_t ptr_150; // +0x150
    int64_t ptr_158; // +0x158
    int32_t i32_168; // +0x168
    int32_t i32_16c; // +0x16c
    int64_t ptr_170; // +0x170
    int64_t ptr_1a0; // +0x1a0

    // vtable[2] @ 0x13e4838 (388 bytes, 97 instructions) - deleting destructor (calls operator delete)
    // strings: ["Grass_Transition"]
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        this->vtable = &vtable_PVZ2UIAwardScreen;
        this->ptr_b8 = (&vtable_PVZ2UIAwardScreen + 784);
        if (((int32_t)(this->i32_148)) == 2) {
            std::string sso_0 = "Grass_Transition";
            sub_94d55c(*(int64_t*)(0x2593760), sp);
        }
        this->i32_148 = 0;
        x0 = (int64_t)(this->ptr_170);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_170 = 0;
        }
        OwnedResourceManager_vfunc_0_0x134678c((this + 384));
        x22 = (int64_t)(this->ptr_150);
        if (x22 != 0) {
            x20 = (int64_t)(this->ptr_158);
            if (x20 != x22) {
                do {
                    sub_13e549c((x20 - 456));
                    x20 = (int64_t)((x20 - 456));
                } while (x22 != x20);
                x0 = (int64_t)(this->ptr_150);
                goto loc_13e4920;
            }
            x0 = (int64_t)(x22);
            loc_13e4920:
            this->ptr_158 = x22;
            operator_delete@plt(x0);
        }
        if (((this->u8_130) & 1) != 0) {
            operator_delete@plt(this->ptr_140);
        }
        if (((this->u8_d8) & 1) != 0) {
            operator_delete@plt(this->ptr_e8);
        }
        auto call_15_1 = Sexy_Widget_vfunc_2_0x14cbea0(this);
        x0 = (int64_t)(call_15_1);
        return x0;
        // 0x13e4838..0x13e49bc: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x13e4a7c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PVZ2UIAwardScreen_vfunc_2_0x13e4838(this);
        return operator_delete@plt(this);
        // 0x13e4a7c..0x13e4aa0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x13eba3c (1884 bytes, 471 instructions)
    // floats: [0,1,0,1,1,1,1,0,1,0.618]
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0;
        Sexy_Widget_vfunc_33_0x14cc4f8(this);
        x1 = (int64_t)(this->ptr_d0);
        if (x1 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x1) + 0x70))) == 0) {
                x8 = (int64_t)((this + 0xd8));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    x9 = (int64_t)((x8 + 4));
                } else {
                    x9 = (int64_t)(this->ptr_e8);
                }
                *(int32_t*)(x9) = 0;
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    *(uint8_t*)(x8) = 0;
                } else {
                    this->ptr_e0 = 0;
                }
                this->vfunc_12() /* Sexy::WidgetContainer::vfunc_12 */;
                x0 = (int64_t)(this->ptr_d0);
                if (x0 != 0) {
                    x0->vfunc_3();
                }
                this->ptr_d0 = 0;
            }
        }
        x0 = (int64_t)(this->ptr_1a0);
        if (x0 != 0) {
            auto call_12_1 = sub_ac4e80();
            x0 = (int64_t)(call_12_1);
        }
        x8 = (int64_t)((((int32_t)(this->i32_c0)) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(7)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c3f528) + (x8 << 2)) + g_data_0x1c3f528)))))) { // jump table @ 0x1c3f528
                case 0: goto loc_13ebb04;
                case 1: goto loc_13ebc40;
                case 2: goto loc_13ebb88;
                case 3: case 4: case 5: goto loc_13ec088;
                case 6: goto loc_13ebd14;
                case 7: goto loc_13ebd88;
                default: goto loc_13ec088;
            }
            loc_13ebb04:
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x20) + 0x18) - this->f32_c4), 0.0f); // 0x13ebb48
            s0 = (float)(0.0f);
            s8 = (float)((*(float*)((char*)(x20) + 0x18) - this->f32_c4));
            if (s8 > s0) {
                nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0x13ebb58
                s0 = (float)(1.0f);
                if (s8 < s0) {
                    auto call_19_1 = sub_7ca638(4, d8);
                    x0 = (int64_t)(call_19_1);
                    s0 = (float)((call_19_1 + 0.0f));
                }
            }
            nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0x13ebb78
            this->f32_c8 = s0;
            if (s8 <= 1.0f) {
            } else {
                loc_13ec07c:
                loc_13ec080: // loop header
                auto call_82_1 = sub_13e4b6c(this);
                x0 = (int64_t)(call_82_1);
            }
        }
        loc_13ec088:
        return x0;
        loc_13ebb88:
        x8 = (int64_t)(this->i32_16c);
        if (((int32_t)(x8)) != 4) {
            if (((int32_t)x8) != 1) {
                if (((int32_t)x8) != 0) goto loc_13ec088;
                x20 = (int64_t)TimeMgr::GetInstance();
                nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x20) + 0x1c) + this->f32_120), 1.0f); // 0x13ebbe8
                this->f32_120 = (*(float*)((char*)(x20) + 0x1c) + this->f32_120);
                if ((*(float*)((char*)(x20) + 0x1c) + this->f32_120) < 1.0f) goto loc_13ec088;
                this->i32_120 = 0x3f800000;
                this->i32_16c = 1;
                if (x20 == 0) {
                    auto call_29_1 = operator_new@plt(104);
                    auto call_29_2 = memset@plt(call_29_1, 0, 104);
                    *(int64_t*)((char*)(x22) + 0x10) = call_29_1;
                    *(int64_t*)(call_29_1) = &vtable_TimeMgr;
                    x0 = (int64_t)(call_29_2);
                    x20 = (int64_t)(call_29_1);
                }
                this->i32_c4 = ((int32_t)(*(int32_t*)((char*)(x20) + 0x18)));
                goto loc_13ec088;
            }
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x20) + 0x18) - this->f32_c4), 1.0f); // 0x13ebe60
            if ((*(float*)((char*)(x20) + 0x18) - this->f32_c4) <= 1.0f) goto loc_13ec088;
            auto call_59_1 = sub_13ec1f4(this);
            x0 = (int64_t)(call_59_1);
            goto loc_13ec088;
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv((this->f32_120 - *(float*)((char*)(x20) + 0x1c)), 0.0f); // 0x13ebeb8
        this->f32_120 = (this->f32_120 - *(float*)((char*)(x20) + 0x1c));
        if ((this->f32_120 - *(float*)((char*)(x20) + 0x1c)) <= 0.0f) {
            goto loc_13ec080;
        }
        goto loc_13ec088;
        loc_13ebc40:
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        auto vcall_33_1 = x0->vfunc_3();
        x0 = (int64_t)(vcall_33_1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) == 18) {
            auto call_34_1 = sub_8bf6fc();
            local_28 = 0;
            local_18 = 12;
            auto call_34_2 = sub_1241534(call_34_1, &local_18);
            x0 = (int64_t)(call_34_2);
            if (((x0) & 1) == 0) goto loc_13ebecc;
            x20 = 1;
            if (((local_18) & 1) == 0) goto loc_13ebf10;
            loc_13ebcb8: // loop header
            auto call_36_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_36_1);
            if ((((int32_t)x20) & 1) != 0) goto loc_13ebf14;
        }
        loc_13ebcc4: // loop header
        if (((int32_t)(*(int32_t*)((char*)(this->ptr_150) + (this->i32_168 * 456)))) == 3) {
            if (((int32_t)(this->u8_125)) == 0) {
                x0 = (int64_t)(this->ptr_d0);
                if (x0 != 0) {
                    auto call_40_1 = sub_10de0d8();
                    x0 = (int64_t)(call_40_1);
                    if (x0 != 0) {
                        sub_10de0d8(this->ptr_d0);
                        auto call_41_2 = sub_7f49b4();
                        x0 = (int64_t)(call_41_2);
                        if (((x0) & 1) != 0) {
                            this->u8_125 = 1;
                        }
                    }
                }
            }
        }
        goto loc_13ec088;
        loc_13ebd14:
        x20 = (int64_t)(this->ptr_1a0);
        if (x20 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x20 + 8));
            auto call_44_3 = RtObjectIdMgr_GetInstance_0x14d925c(sp);
            if (((call_44_3) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(sp);
            auto call_76_6 = RtWeakPtr_Reset_0x14d9154(sp);
            this->ptr_1a0 = 0;
            x0 = (int64_t)(call_76_6);
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x20) + 0x18) - this->f32_c4), 0.618f); // 0x13ec044
        if ((*(float*)((char*)(x20) + 0x18) - this->f32_c4) > 0.618f) {
            if ((uint64_t)(((((int64_t)((this->ptr_158 - this->ptr_150)) >> 3) * 0x823ee08fb823ee09) - 1)) <= (uint64_t)(this->i32_168)) goto loc_13ec0b4;
            goto loc_13ec07c;
        }
        goto loc_13ec088;
        loc_13ebd88:
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x20) + 0x18) - this->f32_c4), 0.0f); // 0x13ebdd0
        d0 = (double)(1.0f);
        s8 = (float)((*(float*)((char*)(x20) + 0x18) - this->f32_c4));
        s9 = (float)(1.0f);
        if (s8 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0x13ebde0
            s0 = (float)(0.0f);
            s10 = (float)(1.0f);
            if (s8 < s10) {
                auto call_52_1 = sub_7ca638(4, d8);
                x0 = (int64_t)(call_52_1);
                s0 = (float)((s10 - call_52_1));
            }
        }
        nzcv = arm64_fcmp_nzcv(s8, s9); // 0x13ebdfc
        this->f32_c8 = s0;
        if (s8 > s9) {
            loc_13ebe08: // loop header
            goto loc_13ec080;
        }
        goto loc_13ec088;
        loc_13ebecc:
        auto call_64_1 = sub_8bf6fc();
        local_0 = 0;
        local_10 = 0;
        local_0 = 14;
        auto call_64_2 = sub_1241534(call_64_1, sp);
        x0 = (int64_t)(call_64_2);
        x20 = (int64_t)(((int32_t)(call_64_2)));
        if (((local_0) & 1) == 0) {
            if (((local_18) & 1) != 0) goto loc_13ebcb8;
            loc_13ebf10: // loop header
            if ((((int32_t)x20) & 1) == 0) goto loc_13ebcc4;
            loc_13ebf14:
            goto loc_13ec080;
        }
        auto call_87_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_87_1);
        if (((local_18) & 1) == 0) goto loc_13ebf10;
        goto loc_13ebcb8;
        loc_13ebf1c:
        x20 = 0;
        loc_13ebf20:
        RtWeakPtr_Reset_0x14d9154(&local_18);
        RtWeakPtr_Reset_0x14d9154(sp);
        if (x20 != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve((this->ptr_1a0 + 8));
            sub_8aeb28(x20);
            goto loc_13ebfb0;
        }
        goto loc_13ebfb4;
        loc_13ec0b4:
        if (((int32_t)(this->u8_12c)) == 0) goto loc_13ebe08;
        goto loc_13ec080;
        // 0x13eba3c..0x13ec198: 471 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 111 basic blocks (10 unwind)
    }

    // vtable[37] @ 0x13ecfe8 (1240 bytes, 310 instructions)
    // floats: [128,255,1,255,-0.5]
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_28 = 0, local_30 = 0;
        auto call_0_1 = sub_d6f850(this);
        x20 = (int64_t)(this);
        if (*(int64_t*)((char*)(call_0_1) + 0x90) != 0) {
            auto call_1_1 = sub_d6f850();
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xd4))) == 0) goto loc_13ed3e0;
        }
        auto call_2_1 = sub_d6f850();
        x0 = (int64_t)(call_2_1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xd4))) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            if (x8 != 0) {
                if (*(int64_t*)((char*)(x8) + 0x3b8) == this) goto loc_13ed3e0;
            }
        }
        sub_154e9ac(arg1);
        if (((int32_t)(this->i32_148)) != 0) {
            sub_153bc90(&local_10, 1);
            x8 = (int64_t)(this->i32_148);
            if (((int32_t)(x8)) == 1) {
                sub_153bc90(sp, 0);
                *(__int128*)(&local_10) = *(__int128*)(&local_0);
                x8 = (int64_t)(this->i32_148);
                s0 = (float)(128.0f);
            } else {
                s0 = (float)(255.0f);
            }
            if (((int32_t)x8) != 1) {
                if (((int32_t)x8) != 2) goto loc_13ed1cc;
                sub_154e9ac(arg1);
                sub_154ec14(arg1, 1);
                *(int32_t*)((char*)(arg1) + 0x50) = 0;
                *(uint8_t*)((char*)(arg1) + 0x54) = 1;
                *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_10);
                local_0 = 0;
                auto call_11_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_GetInstance_0x681fec(g_data_0x2593c50, /* sret_x8= */ &local_28);
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_11_3, &local_28, /* sret_x8= */ &local_30);
                auto call_11_6 = RtWeakPtr_IsNull_0x14d926c(&local_30);
                x21 = (int64_t)(call_11_3);
                if (((call_11_6) & 1) != 0) goto loc_13ed178;
                auto call_12_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                auto call_12_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_12_1)));
                x0 = (int64_t)(call_12_2);
                if (x0 == 0) goto loc_13ed178;
                auto call_13_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x21 = (int64_t)(call_13_1);
                goto loc_13ed17c;
            }
            *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_10);
            sub_154ee28(arg1, 0, 0, this->i32_4c, this->i32_50);
        }
        loc_13ed1cc:
        x8 = (int64_t)(this->i32_c0);
        if (((int32_t)(x8)) == 2) {
            sub_14ccef4(this, 1);
            x8 = (int64_t)(this->i32_c0);
        }
        if (((int32_t)x8) == 3) {
            sub_153bc90(&local_10, 1);
            *(uint8_t*)((char*)(arg1) + 0x54) = 1;
            *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_10);
            sub_153bc20(&local_10, 255, 255, 255, ((int32_t)((this->f32_120 * 255.0f))), (this->f32_120 * 255.0f), 255.0f);
            *(__int128*)((arg1 + 56)) = *(__int128*)(&local_10);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, ((this->ptr_150 + (this->i32_168 * 456)) + 320));
            x20 = (int64_t)RtWeakPtr_Resolve(sp);
            x8 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x178));
            if (((x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) != 0) goto loc_13ed2d8;
                goto loc_13ed3d0;
            }
            if (*(int64_t*)((char*)(x20) + 0x180) != 0) {
                loc_13ed2d8:
                sub_105cb38((x20 + 376), /* sret_x8= */ &local_30);
                x20 = (int64_t)RtWeakPtr_Resolve(&local_30);
                auto v34_2 = ((((int32_t)(*(int32_t*)((char*)(x20) + 0x48))) < ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf4)))) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf4))) : ((int32_t)(*(int32_t*)((char*)(x20) + 0x48))));
                auto v34_3 = ((((int32_t)(*(int32_t*)((char*)(x20) + 0x4c))) < ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf8)))) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf8))) : ((int32_t)(*(int32_t*)((char*)(x20) + 0x4c))));
                float fv34_4 = (((float)((int32_t)(((int32_t)(v34_2))))) / ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x48)))))));
                float fv34_5 = (((float)((int32_t)(((int32_t)(v34_3))))) / ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x4c)))))));
                nzcv = arm64_fcmp_nzcv(fv34_4, fv34_5); // 0x13ed37c
                s3 = (float)(((fv34_4 < fv34_5) ? fv34_5 : fv34_4)); // 0x13ed380
                s2 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))); // 0x13ed390
                s4 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(0x2593760)) + 0x720))); // 0x13ed394
                sub_15506a8(arg1, x20, ((int32_t)((((s3 * ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x48))))))) - s2) * -0.5f))), ((int32_t)((((s3 * ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x4c))))))) - s4) * -0.5f))), ((int32_t)((s3 * ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x48))))))))), ((int32_t)((s3 * ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x4c))))))))), (((s3 * ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x48))))))) - s2) * -0.5f), (s3 * ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x4c))))))), (((s3 * ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x4c))))))) - s4) * -0.5f), -0.5f);
                RtWeakPtr_Reset_0x14d9154(&local_30);
            }
            loc_13ed3d0:
            RtWeakPtr_Reset_0x14d9154(sp);
        }
        auto call_36_1 = sub_154eb48(arg1);
        x0 = (int64_t)(call_36_1);
        loc_13ed3e0:
        return x0;
        loc_13ed178:
        x21 = 0;
        loc_13ed17c:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        if (x21 != 0) {
            auto call_17_1 = sub_152282c();
            auto vcall_17_2 = x21->vfunc_4(call_17_1);
            x21 = (int64_t)(((((vcall_17_2) & 1) != 0) ? x21 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_28);
        sub_155e654(arg1, sp, x21, 1.0f);
        sub_154eb48(arg1);
        goto loc_13ed1cc;
        // 0x13ecfe8..0x13ed4c0: 310 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 65 basic blocks (15 unwind)
    }

    // vtable[38] @ 0x13ed574 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = Sexy_WidgetContainer_vfunc_38_0x163f75c(this);
        x0 = (int64_t)(call_0_1);
        if (this->ptr_1a0 != 0) {
            sub_154e9ac(arg2);
            sub_1551be4(arg2);
            sub_ac4d8c(this->ptr_1a0, arg2);
            return sub_154eb48(arg2);
        }
        return x0;
        // 0x13ed574..0x13ed5cc: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[41] @ 0x13ec58c (276 bytes, 69 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = 0;
        x8 = (int64_t)(this->i32_c0);
        if (((int32_t)(x8)) != 6) {
            if (((int32_t)x8) != 4) {
                if (((int32_t)x8) == 3) {
                    if (((int32_t)(this->i32_16c)) == 4) {
                        x0 = 0;
                        goto loc_13ec694;
                    }
                }
                if (((int32_t)(*(int32_t*)((char*)(this->ptr_150) + (this->i32_168 * 456)))) == 3) {
                    if (((int32_t)(this->u8_125)) == 0) goto loc_13ec654;
                }
                if (this->ptr_170 != 0) {
                    this->vfunc_12() /* Sexy::WidgetContainer::vfunc_12 */;
                    x0 = (int64_t)(this->ptr_170);
                    if (x0 != 0) {
                        x0->vfunc_3();
                    }
                    this->ptr_170 = 0;
                    this->i32_16c = 4;
                    goto loc_13ec690;
                }
                x0 = (int64_t)(this->ptr_d0);
                if (x0 != 0) {
                    auto call_12_1 = sub_10dd6f8(x0, 1002);
                    if (((call_12_1) & 1) != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x2e8));
                    } else {
                        auto call_15_1 = sub_10dd6f8(this->ptr_d0, 1005);
                        x8 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x2e8));
                        if (((call_15_1) & 1) != 0) {
                        } else {
                        }
                    }
                    loc_13ec688:
                    ((auto(*)(...))(x8))(this);
                }
                loc_13ec690:
                x0 = 1;
            }
        }
        loc_13ec694:
        return x0;
        loc_13ec654:
        x8 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x2e8));
        goto loc_13ec688;
        // 0x13ec58c..0x13ec6a0: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // vtable[58] @ 0x13ed4c0 (180 bytes, 45 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(arg2)) == 1) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0xd0));
            if (x8 != 0) {
                local_18 = 0;
                auto call_2_1 = sub_78dc64(*(int64_t*)(0x2575968));
                sub_153bc90(&local_8, 1);
                auto call_2_3 = sub_a3ce34(arg1, (x0 + 216), &local_18, call_2_1, &local_8, 5, 0);
                x0 = (int64_t)(call_2_3);
            }
        }
        return x0;
        // 0x13ed4c0..0x13ed574: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[70] @ 0x13ec3a0 (128 bytes, 32 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->i32_c0)) == 3) {
            x8 = (int64_t)(this->i32_16c);
            if (((int32_t)(x8)) != 3) {
                if (((int32_t)x8) != 1) {
                    loc_13ec414:
                    return x0;
                }
                return sub_13ec1f4(this);
            }
            this->vfunc_12(this->ptr_170) /* Sexy::WidgetContainer::vfunc_12 */;
            x0 = (int64_t)(this->ptr_170);
            if (x0 != 0) {
                auto vcall_5_1 = x0->vfunc_3();
                x0 = (int64_t)(vcall_5_1);
            }
            this->ptr_170 = 0;
            this->i32_16c = 4;
        }
        goto loc_13ec414;
        // 0x13ec3a0..0x13ec420: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[92] @ 0x13ec6a0 (492 bytes, 123 instructions)
    // strings: ["Play_UI_Menu_Button_Continue_Press"]
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((((int32_t)(arg1)) - 1000));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(5)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c3f548) + (x8 << 2)) + g_data_0x1c3f548)))))) { // jump table @ 0x1c3f548
                case 0: case 5: goto loc_13ec6cc;
                case 1: goto loc_13ec720;
                case 2: goto loc_13ec72c;
                case 3: goto loc_13ec780;
                case 4: goto loc_13ec7d4;
                default: goto loc_13ec720;
            }
            loc_13ec6cc:
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 != 0) goto loc_13ec848;
            auto call_3_1 = operator_new@plt(72);
            memset@plt(call_3_1, 0, 72);
            *(int64_t*)(call_3_1) = &vtable_AudioMgr;
            *(int64_t*)((call_3_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x10) = (call_3_1 + 0x18);
            auto call_3_3 = operator_new@plt(16);
            x0 = (int64_t)(call_3_3);
            x19 = (int64_t)(call_3_1);
            goto loc_13ec824;
        }
        loc_13ec720:
        return x0;
        loc_13ec72c:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_6_1 = operator_new@plt(72);
            memset@plt(call_6_1, 0, 72);
            *(int64_t*)(call_6_1) = &vtable_AudioMgr;
            *(int64_t*)((call_6_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_6_1;
            *(int64_t*)((char*)(call_6_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_6_1) + 0x10) = (call_6_1 + 0x18);
            auto call_6_3 = operator_new@plt(16);
            x0 = (int64_t)(call_6_3);
            x19 = (int64_t)(call_6_1);
            loc_13ec824:
            *(int32_t*)(x0) = 0;
            *(int64_t*)((char*)(x0) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((x19 + 56)), x0, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((x19 + 48)), x0, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(x19) + 0x28) = x0;
            *(int64_t*)((char*)(x19) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
        }
        loc_13ec848:
        return sub_a38d18(x8, "Play_UI_Menu_Button_Continue_Press", 0);
        loc_13ec780:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_8_1 = operator_new@plt(72);
            memset@plt(call_8_1, 0, 72);
            *(int64_t*)(call_8_1) = &vtable_AudioMgr;
            *(int64_t*)((call_8_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_8_1;
            *(int64_t*)((char*)(call_8_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x10) = (call_8_1 + 0x18);
            auto call_8_3 = operator_new@plt(16);
            x0 = (int64_t)(call_8_3);
            x19 = (int64_t)(call_8_1);
            goto loc_13ec824;
        }
        goto loc_13ec848;
        loc_13ec7d4:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_10_1 = operator_new@plt(72);
            memset@plt(call_10_1, 0, 72);
            *(int64_t*)(call_10_1) = &vtable_AudioMgr;
            *(int64_t*)((call_10_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_10_1;
            *(int64_t*)((char*)(call_10_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x10) = (call_10_1 + 0x18);
            auto call_10_3 = operator_new@plt(16);
            x0 = (int64_t)(call_10_3);
            x19 = (int64_t)(call_10_1);
            goto loc_13ec824;
        }
        goto loc_13ec848;
        // 0x13ec6a0..0x13ec88c: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (3 unwind)
    }

    // vtable[93] @ 0x13ec890 (992 bytes, 248 instructions)
    // strings: ["Play_UI_Menu_Button_Continue_Release","Play_UI_Menu_Button_Continue_Release"]
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((((int32_t)(arg1)) - 1000));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(5)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c3f560) + (x8 << 2)) + g_data_0x1c3f560)))))) { // jump table @ 0x1c3f560
                case 0: goto loc_13ec8c4;
                case 1: goto loc_13ec924;
                case 2: goto loc_13ec93c;
                case 3: goto loc_13ec960;
                case 4: goto loc_13ec9c8;
                case 5: goto loc_13ecacc;
                default: goto loc_13ec92c;
            }
            loc_13ec8c4:
            sub_13e4b6c(this, 7);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 != 0) goto loc_13ecc14;
            auto call_3_1 = operator_new@plt(72);
            memset@plt(call_3_1, 0, 72);
            *(int64_t*)(call_3_1) = &vtable_AudioMgr;
            *(int64_t*)((call_3_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x10) = (call_3_1 + 0x18);
            auto call_3_3 = operator_new@plt(16);
            x0 = (int64_t)(call_3_3);
            x20 = (int64_t)(call_3_1);
            goto loc_13ecbf0;
        }
        loc_13ec92c:
        return x0;
        loc_13ec924:
        if (((int32_t)(this->u8_125)) == 0) goto loc_13ecb34;
        goto loc_13ec92c;
        loc_13ec93c:
        this->u8_128 = 1;
        if (((int32_t)(this->u8_70)) == 0) {
            x8 = (int64_t)((this + 0xd8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                x9 = (int64_t)((x8 + 4));
            } else {
                x9 = (int64_t)(this->ptr_e8);
            }
            *(int32_t*)(x9) = 0;
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(uint8_t*)(x8) = 0;
            } else {
                this->ptr_e0 = 0;
            }
            this->vfunc_12(this->ptr_d0) /* Sexy::WidgetContainer::vfunc_12 */;
            x0 = (int64_t)(this->ptr_d0);
            if (x0 != 0) {
                x0->vfunc_3();
            }
            this->ptr_d0 = 0;
        }
        sub_13e4b6c(this, 7);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_31_1 = operator_new@plt(72);
            memset@plt(call_31_1, 0, 72);
            *(int64_t*)(call_31_1) = &vtable_AudioMgr;
            *(int64_t*)((call_31_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_31_1;
            *(int64_t*)((char*)(call_31_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_31_1) + 0x10) = (call_31_1 + 0x18);
            auto call_31_3 = operator_new@plt(16);
            x0 = (int64_t)(call_31_3);
            x20 = (int64_t)(call_31_1);
            loc_13ecbf0:
            *(int32_t*)(x0) = 0;
            *(int64_t*)((char*)(x0) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((x20 + 56)), x0, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((x20 + 48)), x0, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(x20) + 0x28) = x0;
            *(int64_t*)((char*)(x20) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        loc_13ecc14:
        return sub_a38d18(x8, "Play_UI_Menu_Button_Continue_Release", 0);
        loc_13ec960:
        this->u8_126 = 1;
        sub_13e4b6c(this, 7);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_10_1 = operator_new@plt(72);
            memset@plt(call_10_1, 0, 72);
            *(int64_t*)(call_10_1) = &vtable_AudioMgr;
            *(int64_t*)((call_10_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_10_1;
            *(int64_t*)((char*)(call_10_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x10) = (call_10_1 + 0x18);
            auto call_10_3 = operator_new@plt(16);
            x0 = (int64_t)(call_10_3);
            x20 = (int64_t)(call_10_1);
            goto loc_13ecbf0;
        }
        goto loc_13ecc14;
        loc_13ec9c8:
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        auto vcall_13_1 = x0->vfunc_3();
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        x20 = (int64_t)(vcall_13_1);
        if (x8 == 0) {
            auto call_14_1 = operator_new@plt(72);
            memset@plt(call_14_1, 0, 72);
            *(int64_t*)(call_14_1) = &vtable_AudioMgr;
            *(int64_t*)((call_14_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_14_1;
            *(int64_t*)((char*)(call_14_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x10) = (call_14_1 + 0x18);
            auto call_14_3 = operator_new@plt(16);
            *(int32_t*)(call_14_3) = 0;
            *(int64_t*)((char*)(call_14_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_14_1 + 56)), call_14_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_14_1 + 48)), call_14_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_14_1) + 0x28) = call_14_3;
            *(int64_t*)((char*)(call_14_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        sub_a38d18(x8, "Play_UI_Menu_Button_Continue_Release", 0);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x8))) == 18) {
            auto call_16_1 = sub_147d6e4();
            if (((call_16_1) & 1) != 0) {
                auto call_17_1 = sub_93ee80(*(int64_t*)(0x2593760));
                if (((call_17_1) & 1) != 0) {
                    this->u8_12b = 1;
                    sub_8c538c(35);
                }
            }
        }
        return sub_13ecc70(this);
        loc_13ecacc:
        this->u8_12b = 1;
        sub_13e4b6c(this, 7);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_21_1 = operator_new@plt(72);
            memset@plt(call_21_1, 0, 72);
            *(int64_t*)(call_21_1) = &vtable_AudioMgr;
            *(int64_t*)((call_21_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_21_1;
            *(int64_t*)((char*)(call_21_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_21_1) + 0x10) = (call_21_1 + 0x18);
            auto call_21_3 = operator_new@plt(16);
            x0 = (int64_t)(call_21_3);
            x20 = (int64_t)(call_21_1);
            goto loc_13ecbf0;
        }
        goto loc_13ecc14;
        loc_13ecb34:
        sub_10de0d8(this->ptr_d0);
        return sub_7f4a2c();
        // 0x13ec890..0x13ecc70: 248 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 42 basic blocks (5 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x695b48 (560 bytes, 140 instructions, role=helper_d8, classCallers=7)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_695b48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x1 = (int64_t)(arg1);
        x21 = (int64_t)(arg0);
        if (x1 != 0) {
            auto call_1_1 = sub_68e414(x1);
            local_8 = 0;
            local_10 = 0;
            local_0 = 0;
            x0 = (int64_t)(call_1_1);
            if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
                local_10 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)(x0);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_695d54;
                x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x20 << 1))));
                    x23 = (int64_t)((sp | 1));
                    if (x20 != 0) goto loc_695bf8;
                    goto loc_695c08;
                }
                auto call_7_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_7_1);
                loc_695bf8:
                auto call_8_1 = memcpy@plt(x23, x22, x20);
                x0 = (int64_t)(call_8_1);
                loc_695c08:
                *(uint8_t*)((char*)(x23) + x20) = 0;
            }
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if (x20 != x23) {
                x21 = (int64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                x22 = (int64_t)(((((local_0) & 1) == 0) ? (sp | 1) : local_10));
                do {
                    x24 = (int64_t)(*(int64_t*)((char*)(x20) + 0x58));
                    x26 = (int64_t)(*(int64_t*)((char*)(x20) + 0x60));
                    if (x24 == x26) {
                    } else {
                        loc_695c54:
                        auto v15_1 = (((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x24)) >> 1) : *(int64_t*)((char*)(x24) + 0x8));
                        x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x24)) >> 1));
                        x9 = (int64_t)(*(uint8_t*)(x24));
                        if (v15_1 != x21) goto loc_695c48;
                        x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x24) + 0x10) : (x24 + 1)));
                        if ((((int32_t)x9) & 1) == 0) {
                            if (x21 == 0) goto loc_695ce0;
                            x9 = 0;
                            do {
                                if (((int32_t)(*(uint8_t*)((char*)((x24 + x9)) + 0x1))) != ((int32_t)(*(uint8_t*)((char*)(x22) + x9)))) goto loc_695c48;
                                x9 = (int64_t)((x9 + 1));
                            } while (x8 != x9);
                            goto loc_695ce0;
                        }
                        if (x21 == 0) goto loc_695ce0;
                        auto call_23_1 = memcmp@plt(x0, x22, x21);
                        x0 = (int64_t)(call_23_1);
                        if (((int32_t)(x0)) != 0) goto loc_695c48;
                        goto loc_695ce0;
                    }
                    loc_695cc4:
                    x20 = (int64_t)((x20 + 160));
                } while (x20 != x23);
            }
            x20 = 0;
            if (((local_0) & 1) == 0) {
            } else {
                loc_695cf8:
                auto call_29_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_29_1);
            }
            loc_695d00:
            if (((int32_t)x20) != 0) goto loc_695d24;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0xffffffffffffffff;
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0xffffffffffffffff;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_31_1 = memset@plt((sret_x8 + 40), 0, 120);
        x0 = (int64_t)(call_31_1);
        loc_695d24:
        return x0;
        loc_695c48: // loop header
        x24 = (int64_t)((x24 + 24));
        if (x24 == x26) goto loc_695cc4;
        goto loc_695c54;
        loc_695ce0:
        auto call_28_1 = sub_694bdc(sret_x8, x20);
        x0 = (int64_t)(call_28_1);
        x20 = 1;
        if (((local_0) & 1) == 0) goto loc_695d00;
        goto loc_695cf8;
        loc_695d54:
        throw_length_error_0x5ac64c(sp);
        // 0x695b48..0x695d78: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 38 basic blocks (1 unwind)
    }

    // helper @ 0x695dfc (392 bytes, 98 instructions, role=helper_d7, classCallers=7)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_695dfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        if (x19 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) == 0) {
                x21 = (int64_t)TimeMgr::GetInstance();
                auto call_4_1 = sub_111b26c(x21);
                if (((call_4_1) & 1) != 0) {
                    sub_693d98(arg0);
                }
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) == 0) goto loc_695f74;
            }
            x21 = (int64_t)TimeMgr::GetInstance();
            auto call_9_1 = sub_111b26c(x21);
            if (((call_9_1) & 1) != 0) {
                auto call_10_1 = sub_695978(arg0, arg1);
                if (((call_10_1) & 1) == 0) goto loc_695f48;
            }
            sub_695b48(arg0, arg1, /* sret_x8= */ &local_8);
            sub_694a70(&local_8);
            loc_695ef8: // loop header
            x19 = (int64_t)TimeMgr::GetInstance();
            auto call_14_1 = sub_111b374(x19);
            nzcv = arm64_sub_nzcv64((uint64_t)(x21), (uint64_t)(call_14_1)); // 0x695f38
            nzcv = (((((nzcv >> 3) & 1u) == (nzcv & 1u)))) ? arm64_sub_nzcv64((uint64_t)(x20), (uint64_t)(call_14_1)) : 0x0u; // 0x695f3c
            x0 = (int64_t)(((((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))) ? 0 : (x21 - call_14_1)));
            goto loc_695f4c;
        }
        loc_695f48:
        x0 = 0;
        loc_695f4c:
        return x0;
        loc_695f74:
        x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x60));
        goto loc_695ef8;
        // 0x695dfc..0x695f84: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x6a8c10 (8 bytes, 2 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6a8c10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)(arg1));
        return;
        // 0x6a8c10..0x6a8c18: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7dae28 (88 bytes, 22 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7dae28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x9 != x8) {
            do {
                if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x8)) + 0xb8))) == ((int32_t)x1)) goto loc_7dae60;
                x8 = (int64_t)((x8 + 64));
            } while (x9 != x8);
            return 0;
        }
        return 0;
        loc_7dae60:
        if (x9 != x8) {
            return (*(int64_t*)(x8) != 0);
        }
        return 0;
        // 0x7dae28..0x7dae80: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x7dae80 (80 bytes, 20 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7dae80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x9 != x8) {
            do {
                if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x8)) + 0xb8))) == ((int32_t)x1)) goto loc_7daeb8;
                x8 = (int64_t)((x8 + 64));
            } while (x9 != x8);
            return 0;
        }
        return 0;
        loc_7daeb8:
        if (x9 != x8) {
            return *(int64_t*)(x8);
        }
        return 0;
        // 0x7dae80..0x7daed0: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x7f49b4 (120 bytes, 30 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7f49b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x20 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        if (x9 == x8) {
            x10 = 1;
        } else {
            x10 = 1;
            x20 = 0;
            do {
                if ((((int32_t)x10) & 1) != 0) {
                    x10 = (int64_t)(*(int64_t*)((char*)(x8) + (x20 << 3)));
                    if (((int32_t)(*(uint8_t*)((char*)(x10) + 0xec))) != 0) {
                        auto call_5_1 = sub_9dc500(*(int64_t*)((char*)(x10) + 0xc0));
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
                        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
                        x10 = (int64_t)((((int32_t)(call_5_1)) ^ 1));
                        goto loc_7f4a08;
                    }
                }
                x10 = 0;
                loc_7f4a08:
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(((int64_t)((x9 - x8)) >> 3)) > (uint64_t)(x20));
        }
        return (((int32_t)x10) & 1);
        // 0x7f49b4..0x7f4a2c: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x7f4a2c (288 bytes, 72 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7f4a2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        if (*(int64_t*)((char*)(x0) + 0xe8) != *(int64_t*)((char*)(x0) + 0xe0)) {
            x21 = 0;
            x22 = 8;
            x23 = 0x6e65706f;
            x24 = (int64_t)(((char*)(&local_18) + 8));
            x25 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            x26 = 1;
            do {
                x27 = (int64_t)(*(int64_t*)((char*)(x8) + (x21 << 3)));
                if (((int32_t)(*(uint8_t*)((char*)(x27) + 0xec))) == 0) {
                    local_0 = 0;
                    local_10 = 0;
                    local_18 = (int64_t)(x25);
                    local_0 = (int64_t)(((int32_t)x22));
                    *(int64_t*)(x24) = 0;
                    *(int64_t*)((char*)(x24) + 0x8) = 0;
                    *(int32_t*)((char*)(x24) + 0x18) = 0;
                    *(int64_t*)((char*)(x24) + 0x10) = 0;
                    auto call_3_1 = sub_9dbce4(*(int64_t*)((char*)(x27) + 0xc0), sp, 0, &local_18);
                    x0 = (int64_t)(call_3_1);
                    if (((local_0) & 1) != 0) {
                        auto call_4_1 = operator_delete@plt(local_10);
                        x0 = (int64_t)(call_4_1);
                    }
                    *(uint8_t*)((char*)(x27) + 0xec) = ((int32_t)x26);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
                }
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)(((int64_t)((x9 - x8)) >> 3)) > (uint64_t)(x21));
        }
        return x0;
        // 0x7f4a2c..0x7f4b4c: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x998680 (4 bytes, 1 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_998680(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x998680..0x998684: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0xd6fdd4 (508 bytes, 127 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6fdd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_0 = 30;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        std::string sso_0 = "DailyActivities";
        auto call_0_1 = sub_5b102c(sret_x8, sp);
        x0 = (int64_t)(call_0_1);
        sso_0 = "SpineQuests";
        x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
            *(int64_t*)((char*)(x8) + 0x10) = local_10;
            *(__int128*)(x8) = *(__int128*)(&sso_0);
            local_0 = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
        } else {
            auto call_4_1 = sub_5b102c(sret_x8, sp);
            x0 = (int64_t)(call_4_1);
            if (((local_0) & 1) != 0) {
                auto call_5_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_5_1);
            }
        }
        sso_0 = "EpicQuests";
        x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
            *(int64_t*)((char*)(x8) + 0x10) = local_10;
            *(__int128*)(x8) = *(__int128*)(&sso_0);
            local_0 = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
        } else {
            auto call_8_1 = sub_5b102c(sret_x8, sp);
            x0 = (int64_t)(call_8_1);
            if (((local_0) & 1) != 0) {
                auto call_9_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_9_1);
            }
        }
        return x0;
        // 0xd6fdd4..0xd6ffd0: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0xd70278 (600 bytes, 150 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d70278(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0;
        auto call_0_1 = operator_new@plt(544);
        sub_12ecdfc();
        sub_603560(&local_30, arg1);
        sub_12ed1b0(call_0_1, &local_30);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg1);
        if (x21 != 0) {
            x8 = (int64_t)(local_38);
            if (x8 != x21) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                } while (x21 != x8);
                x0 = (int64_t)(local_30);
                goto loc_d7030c;
            }
            x0 = (int64_t)(x21);
            loc_d7030c:
            operator_delete@plt(x0);
        }
        *(int64_t*)((char*)(arg0) + 0x90) = x20;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a0d0));
        if (x0 == 0) {
            auto call_10_1 = operator_new@plt(64);
            *(int64_t*)(call_10_1) = &vtable_CheatManager;
            *(int64_t*)((call_10_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x8) = (call_10_1 + 0x10);
            *(int64_t*)((call_10_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x21) + 0xd0) = call_10_1;
            *(int32_t*)((char*)(call_10_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_10_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x20) = (call_10_1 + 0x28);
            *(uint8_t*)((char*)(call_10_1) + 0x3c) = 0;
            x0 = (int64_t)(call_10_1);
        }
        sub_6a8c10(x0, 128);
        local_18 = 12;
        local_0 = 0;
        local_0 = 10;
        local_28 = 0;
        local_10 = 0;
        sub_115ed0c(&local_18, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        sub_81c4fc(x20);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x19 != 0) {
            auto call_16_1 = AdaptorQuestTabbedDialog_getRtClass_0x12ecb2c();
            auto vcall_16_2 = x19->vfunc_4(call_16_1);
            x0 = (int64_t)(((((vcall_16_2) & 1) != 0) ? x19 : 0));
        } else {
            x0 = 0;
        }
        return x0;
        // 0xd70278..0xd704d0: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 35 basic blocks (3 unwind)
    }

    // helper @ 0xd72674 (416 bytes, 104 instructions, role=helper_d8, classCallers=6)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d72674(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        x0 = (int64_t)(arg0);
        if (&local_20 != (x0 + 64)) {
            sub_d7b528(&local_20, *(int64_t*)((char*)(x0) + 0x40), *(int64_t*)((char*)(x0) + 0x48));
        }
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2584cf8));
        if (x20 == 0) {
            auto call_3_1 = operator_new@plt(80);
            *(int64_t*)(call_3_1) = &vtable_ActiveQuestMgr;
            *(int64_t*)((char*)(x21) + 0xcf8) = call_3_1;
            memset@plt((call_3_1 + 0x8), 0, 72);
            x20 = (int64_t)(call_3_1);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        x21 = (int64_t)((x8 - x22));
        if (x21 != 0) {
            x25 = (int64_t)(((int64_t)(x21) >> 2));
            if (((uint64_t)(x25) >> 62) != 0) goto loc_d727b8;
            auto call_6_1 = operator_new@plt(x21);
            local_18 = (int64_t)((call_6_1 + (x25 << 2)));
            x23 = (int64_t)(call_6_1);
            if (x21 >= 1) {
                memcpy@plt(x23, x22, x21);
                local_10 = (int64_t)((x23 + x21));
            }
        }
        sub_d74950(x20, &local_8, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            auto call_11_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        loc_d727b8:
        throw_length_error_0x5ac8b8(&local_8);
        // 0xd72674..0xd72814: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0xd74950 (336 bytes, 84 instructions, role=helper_d9, classCallers=6)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d74950(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        sub_cce944(sret_x8, (arg0 + 8));
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        x20 = (int64_t)(*(int64_t*)(sret_x8));
        x21 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
        x22 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x23 = (int64_t)(*(int64_t*)(arg1));
        if (x22 != 0) {
            x26 = (int64_t)(((int64_t)(x22) >> 2));
            if (((uint64_t)(x26) >> 62) != 0) goto loc_d74a38;
            auto call_2_1 = operator_new@plt(x22);
            local_10 = (int64_t)((call_2_1 + (x26 << 2)));
            x24 = (int64_t)(call_2_1);
            if (x22 >= 1) {
                memcpy@plt(x24, x23, x22);
                local_8 = (int64_t)((x24 + x22));
            }
        }
        sub_d7b8a8(x20, x21, sp);
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        loc_d74a38:
        throw_length_error_0x5ac8b8(sp);
        // 0xd74950..0xd74aa0: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0xd77768 (1920 bytes, 480 instructions, role=helper_d7, classCallers=6)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d77768(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0;
        sub_d6f850();
        auto call_0_2 = sub_d72674(/* sret_x8= */ &local_98);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        local_90 = (int64_t)(local_98);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(local_98);
        x19 = (int64_t)(sret_x8);
        x21 = (int64_t)(local_a0);
        x22 = (int64_t)(__tp_idr_el0());
        if (x21 != x8) {
            x21 = (int64_t)(x8);
            x27 = (int64_t)((&local_30 | 1));
            x28 = (int64_t)((&local_b0 | 1));
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x21);
                sub_1314adc(x21, /* sret_x8= */ &local_68);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_68);
                local_80 = 0;
                local_70 = 0;
                if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x150))) & 1) == 0) {
                    local_80 = (int64_t)(*(int64_t*)((char*)((x22 + 336)) + 0x10));
                    *(__int128*)(&local_70) = *(__int128*)((x22 + 336));
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x158));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_d77d44;
                    x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x160));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_70 = (int64_t)(((int32_t)((x21 << 1))));
                        if (x21 != 0) goto loc_d7791c;
                        goto loc_d7792c;
                    }
                    auto call_16_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_70 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_16_1);
                    loc_d7791c:
                    memcpy@plt(x23, x22, x21);
                    loc_d7792c:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                auto call_19_1 = RtWeakPtr_Reset_0x14d9154(&local_68);
                local_50 = 0;
                local_60 = 0;
                x0 = (int64_t)(call_19_1);
                if (((local_70) & 1) == 0) {
                    local_60 = (int64_t)(local_80);
                    *(__int128*)(&local_50) = *(__int128*)(&local_70);
                } else {
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_d77d4c;
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_50 = (int64_t)(((int32_t)((x21 << 1))));
                        if (x21 != 0) goto loc_d779a8;
                        goto loc_d779b8;
                    }
                    auto call_25_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_50 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_25_1);
                    loc_d779a8:
                    auto call_26_1 = memcpy@plt(x23, x22, x21);
                    x0 = (int64_t)(call_26_1);
                    loc_d779b8:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                local_30 = 0;
                local_38 = 0;
                local_40 = 0;
                x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                x26 = (int64_t)(*(int64_t*)(arg1));
                if (((local_50) & 1) == 0) {
                    local_40 = (int64_t)(local_60);
                    *(__int128*)(&local_30) = *(__int128*)(&local_50);
                    if (x26 != x25) goto loc_d77a7c;
                    goto loc_d77b9c;
                }
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_d77d3c;
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_30 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)(x27);
                    if (x21 != 0) goto loc_d77a38;
                    goto loc_d77a48;
                }
                auto call_35_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_30 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_35_1);
                loc_d77a38:
                auto call_36_1 = memcpy@plt(x23, x22, x21);
                x0 = (int64_t)(call_36_1);
                loc_d77a48:
                *(uint8_t*)((char*)(x23) + x21) = 0;
                if (x26 == x25) {
                } else {
                    loc_d77a7c: // loop header
                    local_b8 = 0;
                    local_c0 = 0;
                    local_b0 = 0;
                    if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                        local_c0 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                        *(__int128*)(&local_b0) = *(__int128*)(x26);
                    } else {
                        x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_d77d34;
                        x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                        if ((uint64_t)(x21) < (uint64_t)(23)) {
                            local_b0 = (int64_t)(((int32_t)((x21 << 1))));
                            x23 = (int64_t)(x28);
                            if (x21 != 0) goto loc_d77aec;
                            goto loc_d77afc;
                        }
                        auto call_50_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                        local_b8 = (int64_t)(x21);
                        local_c0 = (int64_t)(call_50_1);
                        local_b0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                        x23 = (int64_t)(call_50_1);
                        loc_d77aec:
                        auto call_51_1 = memcpy@plt(x23, x22, x21);
                        x0 = (int64_t)(call_51_1);
                        loc_d77afc:
                        *(uint8_t*)((char*)(x23) + x21) = 0;
                    }
                    x2 = (int64_t)(((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
                    x8 = (int64_t)(local_30);
                    x9 = (int64_t)(((uint64_t)(local_30) >> 1));
                    x21 = (int64_t)(local_b0);
                    if (x2 == ((((x21) & 1) == 0) ? ((uint64_t)(x21) >> 1) : local_b8)) {
                        x0 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x27 : local_40));
                        x1 = (int64_t)((((((int32_t)x21) & 1) == 0) ? x28 : local_c0));
                        if ((((int32_t)x8) & 1) != 0) goto loc_d77a58;
                        if (x2 == 0) goto loc_d77a70;
                        x8 = (int64_t)((-x9));
                        x9 = (int64_t)(x27);
                        loc_d77b58: // loop header
                        if (((int32_t)(*(uint8_t*)(x9))) == ((int32_t)(*(uint8_t*)(x1)))) {
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            if (x8 != 0) goto loc_d77b58;
                            goto loc_d77a70;
                        }
                    }
                    x22 = 0;
                    if ((((int32_t)x21) & 1) != 0) {
                        loc_d77b84:
                        auto call_61_1 = operator_delete@plt(local_c0);
                        x0 = (int64_t)(call_61_1);
                    }
                    loc_d77b8c:
                    if (((int32_t)x22) != 0) goto loc_d77c18;
                    x26 = (int64_t)((x26 + 24));
                    if (x26 != x25) goto loc_d77a7c;
                }
                loc_d77b9c:
                x21 = 0;
                if (((local_30) & 1) != 0) {
                    loc_d77ba8: // loop header
                    auto call_65_1 = operator_delete@plt(local_40);
                    x0 = (int64_t)(call_65_1);
                }
                loc_d77bb0: // loop header
                if (((int32_t)x21) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(x21);
                    if (((int32_t)(*(int32_t*)((char*)(x21) + 0x8))) != 3) {
                        x21 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
                        if (x21 != *(int64_t*)((char*)(x19) + 0x10)) {
                            RtWeakPtr_InitNull_0x14d90dc(x21);
                            RtWeakPtr_CopyAssign_0x14d920c(x21, &local_28);
                            *(int64_t*)((char*)(x19) + 0x8) = (*(int64_t*)((char*)(x19) + 0x8) + 8);
                        } else {
                            sub_5daff8(x19, &local_28);
                        }
                    }
                    auto call_77_1 = RtWeakPtr_Reset_0x14d9154(&local_28);
                    x0 = (int64_t)(call_77_1);
                }
                if (((local_50) & 1) != 0) {
                    auto call_79_1 = operator_delete@plt(local_60);
                    x0 = (int64_t)(call_79_1);
                }
                if (((local_70) & 1) != 0) {
                    auto call_81_1 = operator_delete@plt(local_80);
                    x0 = (int64_t)(call_81_1);
                }
                x21 = (int64_t)((local_90 + 8));
            } while (x21 != local_a0);
            x19 = (int64_t)(local_98);
            if (x19 != 0) goto loc_d77cd4;
            goto loc_d77d04;
        }
        x19 = (int64_t)(x21);
        if (x19 != 0) {
            loc_d77cd4:
            if (x21 != x19) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x21 = (int64_t)((x21 - 8));
                } while (x19 != x21);
                x0 = (int64_t)(local_98);
                goto loc_d77cfc;
            }
            x0 = (int64_t)(x19);
            loc_d77cfc:
            local_a0 = (int64_t)(x19);
            auto call_90_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_90_1);
        }
        loc_d77d04:
        return x0;
        loc_d77a58: // loop header
        if (x2 != 0) {
            auto call_40_1 = memcmp@plt();
            x0 = (int64_t)(call_40_1);
            x22 = (int64_t)((((int32_t)(call_40_1)) == 0));
            if ((((int32_t)x21) & 1) != 0) goto loc_d77b84;
            goto loc_d77b8c;
        }
        loc_d77a70: // loop header
        x22 = 1;
        if ((((int32_t)x21) & 1) == 0) {
            goto loc_d77b8c;
        }
        goto loc_d77b84;
        loc_d77c18:
        x21 = 1;
        if (((local_30) & 1) != 0) goto loc_d77ba8;
        goto loc_d77bb0;
        loc_d77d34:
        throw_length_error_0x5ac64c(&local_b0);
        loc_d77d3c:
        throw_length_error_0x5ac64c(&local_30);
        loc_d77d44:
        throw_length_error_0x5ac64c(&local_70);
        loc_d77d4c:
        throw_length_error_0x5ac64c(&local_50);
        // 0xd77768..0xd77ee8: 480 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 143 basic blocks (11 unwind)
    }

    // helper @ 0xd7920c (412 bytes, 103 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7920c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x21 = (int64_t)(((int32_t)(arg1)));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x20 != x24) {
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                auto vcall_5_2 = x22->vfunc_14();
                if (((int32_t)(vcall_5_2)) == ((int32_t)x21)) {
                    x22 = (int64_t)RtWeakPtr_Resolve(x20);
                    auto vcall_10_2 = x22->vfunc_12();
                    if (((vcall_10_2) & 1) != 0) goto loc_d7936c;
                }
                x20 = (int64_t)((x20 + 8));
            } while (x24 != x20);
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d91c8(arg2, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x0 = 0;
        loc_d79344: // loop header
        return x0;
        loc_d7936c:
        RtWeakPtr_CopyAssign_0x14d920c(arg2, x20);
        x0 = 1;
        goto loc_d79344;
        // 0xd7920c..0xd793a8: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // helper @ 0xd793a8 (348 bytes, 87 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d793a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                auto vcall_5_2 = x21->vfunc_14();
                x0 = (int64_t)(vcall_5_2);
                if (((int32_t)(x0)) == ((int32_t)x20)) {
                    x21 = (int64_t)RtWeakPtr_Resolve(x19);
                    auto vcall_10_2 = x21->vfunc_13();
                    x0 = (int64_t)(vcall_10_2);
                }
                x19 = (int64_t)((x19 + 8));
            } while (x23 != x19);
        }
        return x0;
        // 0xd793a8..0xd79504: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0xd7b528 (344 bytes, 86 instructions, role=helper_d9, classCallers=6)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7b528(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if ((uint64_t)(((int64_t)(x8) >> 2)) > (uint64_t)(0x1ffffffffffffffe)) goto loc_d7b628;
                x8 = (int64_t)(((int64_t)(x8) >> 1));
                if ((uint64_t)(x8) < (uint64_t)(x25)) goto loc_d7b62c;
                x25 = (int64_t)(x8);
                if (((uint64_t)(x25) >> 62) == 0) goto loc_d7b62c;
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
                loc_d7b668:
                return x0;
            }
            auto call_12_1 = memcpy@plt(*(int64_t*)((char*)(arg0) + 0x8), x21, x20);
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + x20));
            goto loc_d7b664;
        }
        x8 = (int64_t)((x22 + (((int64_t)(x24) >> 2) << 2)));
        loc_d7b664:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_d7b668;
        loc_d7b628:
        x25 = 0x3fffffffffffffff;
        loc_d7b62c:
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
            goto loc_d7b664;
        }
        goto loc_d7b668;
        // 0xd7b528..0xd7b680: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0xd7b8a8 (2272 bytes, 568 instructions, role=helper_d10, classCallers=6)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7b8a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg2);
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(arg0);
        x26 = 7993;
        loc_d7b904: // loop header
        x20 = (int64_t)((x22 - 8));
        x21 = (int64_t)(x23);
        x28 = (int64_t)((x22 - 16));
        loc_d7b928:
        x8 = (int64_t)(((int64_t)((x22 - x21)) >> 3));
        x9 = (int64_t)((x22 - x21));
        if ((uint64_t)(x8) > (uint64_t)(5)) {
            if (x9 <= 55) goto loc_d7bf3c;
            x23 = (int64_t)((x21 + ((((x8 >= 0) ? x8 : (x8 + 1)) << 2) & 0xfffffffffffffff8)));
            if (x9 >= x26) {
                auto call_7_1 = sub_d7cb80(x21, (x21 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x23, (x23 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x20, x19);
                x0 = (int64_t)(call_7_1);
            } else {
                auto call_8_1 = sub_d7c52c(x21, x23, x20, x19);
                x0 = (int64_t)(call_8_1);
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_98);
            RtWeakPtr_CopyAssign_0x14d920c(&local_98, x21);
            RtWeakPtr_InitNull_0x14d90dc(&local_90);
            RtWeakPtr_CopyAssign_0x14d920c(&local_90, x23);
            auto call_9_5 = sub_d7c188(x19, &local_98, &local_90);
            RtWeakPtr_Reset_0x14d9154(&local_90);
            RtWeakPtr_Reset_0x14d9154(&local_98);
            x24 = (int64_t)(((int32_t)x0));
            if ((((int32_t)(((int32_t)(call_9_5)))) & 1) != 0) {
                x26 = (int64_t)(x20);
                loc_d7b9fc: // loop header
                x25 = (int64_t)((x21 + 8));
                if ((uint64_t)(x25) >= (uint64_t)(x26)) {
                    loc_d7ba08: // loop header
                    x26 = 7993;
                    if (x25 != x23) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_18);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_18, x23);
                        RtWeakPtr_InitNull_0x14d90dc(&local_10);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_10, x25);
                        auto call_13_5 = sub_d7c188(x19, &local_18, &local_10);
                        RtWeakPtr_Reset_0x14d9154(&local_10);
                        RtWeakPtr_Reset_0x14d9154(&local_18);
                        if ((((int32_t)(((int32_t)(call_13_5)))) & 1) != 0) {
                            sub_14d90ec(&local_b0, x25);
                            sub_14d91c8(x25, x23);
                            sub_14d91c8(x23, &local_b0);
                            RtWeakPtr_Reset_0x14d9154(&local_b0);
                            x24 = (int64_t)((((int32_t)x24) + 1));
                        }
                        x26 = 7993;
                    }
                    if (((int32_t)x24) == 0) {
                        auto call_17_1 = sub_d7d0c4(x21, x25, x19);
                        auto call_17_2 = sub_d7d0c4((x25 + 8), x22, x19);
                        x0 = (int64_t)(call_17_2);
                        x23 = (int64_t)((x25 + 8));
                        x24 = (int64_t)(((int32_t)(call_17_1)));
                        if (((x0) & 1) != 0) goto loc_d7be60;
                        if ((((int32_t)x24) & 1) != 0) goto loc_d7be78;
                    }
                    if ((x25 - x21) < (x22 - x25)) goto loc_d7b914;
                    goto loc_d7b8ec;
                }
                loc_d7bae4: // loop header
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
                RtWeakPtr_CopyAssign_0x14d920c(&local_38, x25);
                RtWeakPtr_InitNull_0x14d90dc(&local_30);
                RtWeakPtr_CopyAssign_0x14d920c(&local_30, x23);
                auto call_22_5 = sub_d7c188(x19, &local_38, &local_30);
                RtWeakPtr_Reset_0x14d9154(&local_30);
                RtWeakPtr_Reset_0x14d9154(&local_38);
                if ((((int32_t)(((int32_t)(call_22_5)))) & 1) != 0) goto loc_d7bae0;
                do {
                    RtWeakPtr_InitNull_0x14d90dc(&local_28);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x26 - 8));
                    RtWeakPtr_InitNull_0x14d90dc(&local_20);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_20, x23);
                    auto call_23_5 = sub_d7c188(x19, &local_28, &local_20);
                    RtWeakPtr_Reset_0x14d9154(&local_20);
                    RtWeakPtr_Reset_0x14d9154(&local_28);
                    x26 = (int64_t)((x26 - 8));
                } while ((((int32_t)(((int32_t)(call_23_5)))) & 1) == 0);
                if ((uint64_t)(x25) > (uint64_t)(x26)) goto loc_d7ba08;
                sub_14d90ec(&local_b0, x25);
                sub_14d91c8(x25, x26);
                sub_14d91c8(x26, &local_b0);
                RtWeakPtr_Reset_0x14d9154(&local_b0);
                x23 = (int64_t)(((x23 == x25) ? x26 : x23));
                x24 = (int64_t)((((int32_t)x24) + 1));
                x25 = (int64_t)((x25 + 8));
                goto loc_d7bae4;
            }
            x26 = (int64_t)(x28);
            if (x21 != x26) {
                loc_d7bbdc: // loop header
                RtWeakPtr_InitNull_0x14d90dc(&local_48);
                RtWeakPtr_CopyAssign_0x14d920c(&local_48, x26);
                RtWeakPtr_InitNull_0x14d90dc(&local_40);
                RtWeakPtr_CopyAssign_0x14d920c(&local_40, x23);
                auto call_27_5 = sub_d7c188(x19, &local_48, &local_40);
                RtWeakPtr_Reset_0x14d9154(&local_40);
                RtWeakPtr_Reset_0x14d9154(&local_48);
                if ((((int32_t)(((int32_t)(call_27_5)))) & 1) == 0) {
                    x26 = (int64_t)((x26 - 8));
                    if (x21 != x26) goto loc_d7bbdc;
                    goto loc_d7bc70;
                }
                sub_14d90ec(&local_b0, x21);
                sub_14d91c8(x21, x26);
                sub_14d91c8(x26, &local_b0);
                RtWeakPtr_Reset_0x14d9154(&local_b0);
                x24 = (int64_t)((((int32_t)x24) + 1));
                goto loc_d7b9fc;
            }
            loc_d7bc70:
            RtWeakPtr_InitNull_0x14d90dc(&local_88);
            RtWeakPtr_CopyAssign_0x14d920c(&local_88, x21);
            RtWeakPtr_InitNull_0x14d90dc(&local_80);
            RtWeakPtr_CopyAssign_0x14d920c(&local_80, x20);
            auto call_31_5 = sub_d7c188(x19, &local_88, &local_80);
            RtWeakPtr_Reset_0x14d9154(&local_80);
            auto call_31_7 = RtWeakPtr_Reset_0x14d9154(&local_88);
            x0 = (int64_t)(call_31_7);
            x23 = (int64_t)((x21 + 8));
            x26 = 7993;
            if ((((int32_t)(((int32_t)(call_31_5)))) & 1) != 0) {
                if (x23 != x20) goto loc_d7bd80;
                goto loc_d7bf4c;
            }
            if (x23 == x20) goto loc_d7bf4c;
            x23 = (int64_t)((x21 + 16));
            loc_d7bce0: // loop header
            RtWeakPtr_InitNull_0x14d90dc(&local_78);
            RtWeakPtr_CopyAssign_0x14d920c(&local_78, x21);
            RtWeakPtr_InitNull_0x14d90dc(&local_70);
            RtWeakPtr_CopyAssign_0x14d920c(&local_70, (x23 - 8));
            auto call_36_5 = sub_d7c188(x19, &local_78, &local_70);
            RtWeakPtr_Reset_0x14d9154(&local_70);
            auto call_36_7 = RtWeakPtr_Reset_0x14d9154(&local_78);
            x0 = (int64_t)(call_36_7);
            x24 = (int64_t)((x23 - 8));
            if ((((int32_t)(((int32_t)(call_36_5)))) & 1) == 0) {
                x23 = (int64_t)((x23 + 8));
                if (x22 != x23) goto loc_d7bce0;
                goto loc_d7bf4c;
            }
            sub_14d90ec(&local_b0, x24);
            sub_14d91c8(x24, x20);
            sub_14d91c8(x20, &local_b0);
            auto call_39_4 = RtWeakPtr_Reset_0x14d9154(&local_b0);
            x0 = (int64_t)(call_39_4);
            if (x23 == x20) {
                goto loc_d7bf4c;
            }
            loc_d7bd80: // loop header
            RtWeakPtr_InitNull_0x14d90dc(&local_68);
            RtWeakPtr_CopyAssign_0x14d920c(&local_68, x21);
            RtWeakPtr_InitNull_0x14d90dc(&local_60);
            RtWeakPtr_CopyAssign_0x14d920c(&local_60, x23);
            auto call_42_5 = sub_d7c188(x19, &local_68, &local_60);
            RtWeakPtr_Reset_0x14d9154(&local_60);
            RtWeakPtr_Reset_0x14d9154(&local_68);
            if ((((int32_t)(((int32_t)(call_42_5)))) & 1) == 0) goto loc_d7bd7c;
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_58);
                RtWeakPtr_CopyAssign_0x14d920c(&local_58, x21);
                RtWeakPtr_InitNull_0x14d90dc(&local_50);
                RtWeakPtr_CopyAssign_0x14d920c(&local_50, (x20 - 8));
                auto call_43_5 = sub_d7c188(x19, &local_58, &local_50);
                RtWeakPtr_Reset_0x14d9154(&local_50);
                auto call_43_7 = RtWeakPtr_Reset_0x14d9154(&local_58);
                x0 = (int64_t)(call_43_7);
                x20 = (int64_t)((x20 - 8));
            } while ((((int32_t)(((int32_t)(call_43_5)))) & 1) != 0);
            if ((uint64_t)(x23) < (uint64_t)(x20)) {
                sub_14d90ec(&local_b0, x23);
                sub_14d91c8(x23, x20);
                sub_14d91c8(x20, &local_b0);
                RtWeakPtr_Reset_0x14d9154(&local_b0);
                x23 = (int64_t)((x23 + 8));
                goto loc_d7bd80;
            }
            x8 = 4;
            goto loc_d7be7c;
        }
        switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf19b4) + (x8 << 2)) + g_data_0x1bf19b4)))))) { // jump table @ 0x1bf19b4
            case 0: case 1: goto loc_d7bf4c;
            case 2: goto loc_d7bebc;
            case 3: goto loc_d7bf80;
            case 4: goto loc_d7bf98;
            default: goto loc_d7bf4c;
        }
        loc_d7bf4c: // loop header
        return x0;
        loc_d7b8ec: // loop header
        auto call_1_1 = sub_d7b8a8((x25 + 8), x22, x19);
        x0 = (int64_t)(call_1_1);
        x22 = (int64_t)(x25);
        x23 = (int64_t)(x21);
        goto loc_d7b904;
        loc_d7b914: // loop header
        auto call_3_1 = sub_d7b8a8(x21, x25, x19);
        x0 = (int64_t)(call_3_1);
        x21 = (int64_t)((x25 + 8));
        goto loc_d7b928;
        loc_d7bae0: // loop header
        x25 = (int64_t)((x25 + 8));
        goto loc_d7bae4;
        loc_d7bd7c: // loop header
        x23 = (int64_t)((x23 + 8));
        goto loc_d7bd80;
        loc_d7be60:
        x8 = (int64_t)((((((int32_t)x24) & 1) != 0) ? 1 : (1 + 1)));
        x22 = (int64_t)((((((int32_t)x24) & 1) != 0) ? x22 : x25));
        x23 = (int64_t)(x21);
        loc_d7be7c: // loop header
        x8 = (int64_t)((((int32_t)x8) & 7));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 21) != 0) goto loc_d7b904;
        }
        goto loc_d7bf4c;
        loc_d7be78:
        x8 = 2;
        goto loc_d7be7c;
        loc_d7bebc:
        RtWeakPtr_InitNull_0x14d90dc(&local_a8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_a8, x20);
        RtWeakPtr_InitNull_0x14d90dc(&local_a0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_a0, x21);
        auto call_53_5 = sub_d7c188(x19, &local_a8, &local_a0);
        RtWeakPtr_Reset_0x14d9154(&local_a0);
        auto call_53_7 = RtWeakPtr_Reset_0x14d9154(&local_a8);
        x0 = (int64_t)(call_53_7);
        if ((((int32_t)(((int32_t)(call_53_5)))) & 1) != 0) {
            sub_14d90ec(&local_b0, x21);
            sub_14d91c8(x21, x20);
            sub_14d91c8(x20, &local_b0);
            auto call_54_4 = RtWeakPtr_Reset_0x14d9154(&local_b0);
            x0 = (int64_t)(call_54_4);
        }
        goto loc_d7bf4c;
        loc_d7bf3c:
        auto call_55_1 = sub_d7ced0(x21, x22, x19);
        x0 = (int64_t)(call_55_1);
        goto loc_d7bf4c;
        loc_d7bf80:
        auto call_58_1 = sub_d7c52c(x21, (x21 + 8), x20, x19);
        x0 = (int64_t)(call_58_1);
        goto loc_d7bf4c;
        loc_d7bf98:
        auto call_59_1 = sub_d7c8ec(x21, (x21 + 8), (x21 + 16), x20, x19);
        x0 = (int64_t)(call_59_1);
        goto loc_d7bf4c;
        // 0xd7b8a8..0xd7c188: 568 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 110 basic blocks (25 unwind)
    }

    // helper @ 0xd7c188 (932 bytes, 233 instructions, role=helper_d11, classCallers=6)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7c188(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(call_0_1);
        x24 = (int64_t)(*(int64_t*)(arg0));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x22 = (int64_t)(call_2_1);
                goto loc_d7c210;
            }
        }
        x22 = 0;
        loc_d7c210:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_d72814(x22);
        x0 = (int64_t)(call_4_2);
        x22 = (int64_t)(x24);
        if (x25 != x22) {
            loc_d7c22c: // loop header
            if (((int32_t)(*(int32_t*)(x22))) != ((int32_t)x0)) {
                x22 = (int64_t)((x22 + 4));
                if (x25 != x22) goto loc_d7c22c;
            }
        }
        x25 = (int64_t)(*(int64_t*)(arg0));
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x21 = (int64_t)RtWeakPtr_Resolve(arg2);
        auto call_11_2 = sub_d72814(x21);
        x0 = (int64_t)(call_11_2);
        x26 = (int64_t)(x25);
        if (x27 != x26) {
            loc_d7c2b0: // loop header
            if (((int32_t)(*(int32_t*)(x26))) != ((int32_t)x0)) {
                x26 = (int64_t)((x26 + 4));
                if (x27 != x26) goto loc_d7c2b0;
            }
        }
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_18_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_18_2, arg2, /* sret_x8= */ sp);
        auto call_18_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        int64_t prev_x21_18 = x21;
        x21 = (int64_t)(call_18_2);
        x27 = (int64_t)(*(int32_t*)((char*)(prev_x21_18) + 0x8));
        if (((call_18_4) & 1) == 0) {
            auto call_19_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_19_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_19_1)));
            x0 = (int64_t)(call_19_2);
            if (x0 != 0) {
                auto call_20_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_20_1);
                goto loc_d7c36c;
            }
        }
        x21 = 0;
        loc_d7c36c:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_22_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_22_2, arg1, /* sret_x8= */ sp);
        auto call_22_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        int64_t prev_x21_22 = x21;
        x21 = (int64_t)(call_22_2);
        x28 = (int64_t)(*(int32_t*)((char*)(prev_x21_22) + 0x8));
        if (((call_22_4) & 1) == 0) {
            auto call_23_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_23_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_23_1)));
            x0 = (int64_t)(call_23_2);
            if (x0 != 0) {
                auto call_24_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_24_1);
                goto loc_d7c3c4;
            }
        }
        x20 = 0;
        loc_d7c3c4:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (x20 != 0) {
            auto call_27_1 = DailyActivitiesQuest_getRtClass_0x105e6a0();
            auto vcall_27_2 = x20->vfunc_4(call_27_1);
            x20 = (int64_t)(((int32_t)(vcall_27_2)));
        }
        x21 = (int64_t)RtWeakPtr_Resolve(arg2);
        if (x19 != 0) {
            auto call_33_1 = DailyActivitiesQuest_getRtClass_0x105e6a0();
            auto vcall_33_2 = x19->vfunc_4(call_33_1);
            if ((((int32_t)((((int32_t)x20) | ((int32_t)(vcall_33_2))))) & 1) == 0) goto loc_d7c478;
            loc_d7c464: // loop header
            x8 = (int64_t)((((int32_t)x20) ^ 1));
            goto loc_d7c4b4;
        }
        if ((((int32_t)((((int32_t)x20) | 0))) & 1) != 0) goto loc_d7c464;
        loc_d7c478:
        x8 = (int64_t)((x22 - x24));
        x9 = (int64_t)((x26 - x25));
        if (((int32_t)x27) == 2) {
            x8 = (int64_t)((((int32_t)(((uint64_t)(x8) < (uint64_t)(x9)))) | ((int32_t)((((int32_t)x28) != 2)))));
        } else {
            x8 = (int64_t)((((int32_t)(((uint64_t)(x8) < (uint64_t)(x9)))) & ((int32_t)((((int32_t)x28) != 2)))));
        }
        loc_d7c4b4:
        return (((int32_t)x8) & 1);
        // 0xd7c188..0xd7c52c: 233 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 53 basic blocks (10 unwind)
    }

    // helper @ 0xd7c52c (960 bytes, 240 instructions, role=helper_d11, classCallers=6)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7c52c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, arg1);
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        RtWeakPtr_CopyAssign_0x14d920c(&local_40, arg0);
        auto call_0_5 = sub_d7c188(arg3, &local_48, &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg3);
        if ((((int32_t)(((int32_t)(call_0_5)))) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg2);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
            auto call_1_5 = sub_d7c188(arg3, &local_18, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            if ((((int32_t)(((int32_t)(call_1_5)))) & 1) == 0) goto loc_d7c724;
            sub_14d90ec();
            sub_14d91c8(arg0, arg2);
            sub_14d91c8(arg2, &local_50);
            RtWeakPtr_Reset_0x14d9154(&local_50);
            goto loc_d7c7cc;
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, arg2);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, arg1);
        auto call_3_5 = sub_d7c188(arg3, &local_38, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        if ((((int32_t)(((int32_t)(call_3_5)))) & 1) != 0) {
            sub_14d90ec(&local_50, arg1);
            sub_14d91c8(arg1, arg2);
            sub_14d91c8(arg2, &local_50);
            RtWeakPtr_Reset_0x14d9154(&local_50);
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, arg1);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg0);
            auto call_4_9 = sub_d7c188(arg3, &local_28, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            if ((((int32_t)(((int32_t)(call_4_9)))) & 1) != 0) {
                sub_14d90ec(&local_50, arg0);
                sub_14d91c8(arg0, arg1);
                sub_14d91c8(arg1, &local_50);
                loc_d7c7bc:
                RtWeakPtr_Reset_0x14d9154(&local_50);
                x0 = 2;
                goto loc_d7c7d8;
            }
            loc_d7c7cc:
            x0 = 1;
            goto loc_d7c7d8;
        }
        x0 = 0;
        loc_d7c7d8:
        return x0;
        loc_d7c724:
        sub_14d90ec();
        sub_14d91c8(arg0, arg1);
        sub_14d91c8(arg1, &local_50);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg2);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        auto call_6_9 = sub_d7c188(arg3, &local_8, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if ((((int32_t)(((int32_t)(call_6_9)))) & 1) != 0) {
            sub_14d90ec(&local_50, arg1);
            sub_14d91c8(arg1, arg2);
            sub_14d91c8(arg2, &local_50);
            goto loc_d7c7bc;
        }
        goto loc_d7c7cc;
        // 0xd7c52c..0xd7c8ec: 240 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 40 basic blocks (13 unwind)
    }

    // helper @ 0xd7c8ec (660 bytes, 165 instructions, role=helper_d11, classCallers=6)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7c8ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_d7c52c(arg0, arg1, arg2, arg4);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, arg3);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg2);
        auto call_0_6 = sub_d7c188(arg4, &local_28, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)(arg4);
        x24 = (int64_t)(arg3);
        if ((((int32_t)(((int32_t)(call_0_6)))) & 1) != 0) {
            sub_14d90ec(&local_30, arg2);
            sub_14d91c8(arg2, arg3);
            sub_14d91c8(arg3, &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg2);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
            auto call_1_9 = sub_d7c188(arg4, &local_18, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            if ((((int32_t)(((int32_t)(call_1_9)))) & 1) != 0) {
                sub_14d90ec(&local_30, arg1);
                sub_14d91c8(arg1, arg2);
                sub_14d91c8(arg2, &local_30);
                RtWeakPtr_Reset_0x14d9154(&local_30);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, arg0);
                auto call_2_9 = sub_d7c188(arg4, &local_8, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                if ((((int32_t)(((int32_t)(call_2_9)))) & 1) == 0) goto loc_d7cab8;
                sub_14d90ec(&local_30, arg0);
                sub_14d91c8(arg0, arg1);
                sub_14d91c8(arg1, &local_30);
                RtWeakPtr_Reset_0x14d9154(&local_30);
                x19 = (int64_t)((((int32_t)x19) + 3));
                goto loc_d7cabc;
            }
            x19 = (int64_t)((((int32_t)x19) + 1));
        }
        loc_d7cabc:
        return ((int32_t)x19);
        loc_d7cab8:
        x19 = (int64_t)((((int32_t)x19) + 2));
        goto loc_d7cabc;
        // 0xd7c8ec..0xd7cb80: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (7 unwind)
    }

    // helper @ 0xd7cb80 (848 bytes, 212 instructions, role=helper_d11, classCallers=6)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7cb80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = sub_d7c8ec(arg0, arg1, arg2, arg3, arg5);
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, arg4);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, arg3);
        auto call_0_6 = sub_d7c188(arg5, &local_38, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)(arg5);
        x24 = (int64_t)(arg3);
        x25 = (int64_t)(arg4);
        if ((((int32_t)(((int32_t)(call_0_6)))) & 1) != 0) {
            sub_14d90ec(&local_40, arg3);
            sub_14d91c8(arg3, arg4);
            sub_14d91c8(arg4, &local_40);
            RtWeakPtr_Reset_0x14d9154(&local_40);
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, arg3);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg2);
            auto call_1_9 = sub_d7c188(arg5, &local_28, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            if ((((int32_t)(((int32_t)(call_1_9)))) & 1) != 0) {
                sub_14d90ec(&local_40, arg2);
                sub_14d91c8(arg2, arg3);
                sub_14d91c8(arg3, &local_40);
                RtWeakPtr_Reset_0x14d9154(&local_40);
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg2);
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
                auto call_2_9 = sub_d7c188(arg5, &local_18, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                if ((((int32_t)(((int32_t)(call_2_9)))) & 1) == 0) goto loc_d7cdd0;
                sub_14d90ec(&local_40, arg1);
                sub_14d91c8(arg1, arg2);
                sub_14d91c8(arg2, &local_40);
                RtWeakPtr_Reset_0x14d9154(&local_40);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, arg0);
                auto call_3_9 = sub_d7c188(arg5, &local_8, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                if ((((int32_t)(((int32_t)(call_3_9)))) & 1) == 0) goto loc_d7cdd8;
                sub_14d90ec(&local_40, arg0);
                sub_14d91c8(arg0, arg1);
                sub_14d91c8(arg1, &local_40);
                RtWeakPtr_Reset_0x14d9154(&local_40);
                x19 = (int64_t)((((int32_t)x19) + 4));
                goto loc_d7cddc;
            }
            x19 = (int64_t)((((int32_t)x19) + 1));
        }
        loc_d7cddc:
        return ((int32_t)x19);
        loc_d7cdd0:
        x19 = (int64_t)((((int32_t)x19) + 2));
        goto loc_d7cddc;
        loc_d7cdd8:
        x19 = (int64_t)((((int32_t)x19) + 3));
        goto loc_d7cddc;
        // 0xd7cb80..0xd7ced0: 212 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 32 basic blocks (10 unwind)
    }

    // helper @ 0xd7ced0 (500 bytes, 125 instructions, role=helper_d11, classCallers=6)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7ced0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_d7c52c(arg0, (arg0 + 8), (arg0 + 16), arg2);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)((arg0 + 24));
        x23 = (int64_t)((arg0 + 16));
        if (x8 != arg1) {
            x25 = 0;
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, x8);
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, x23);
                auto call_2_5 = sub_d7c188(arg2, &local_20, &local_18);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                auto call_2_7 = RtWeakPtr_Reset_0x14d9154(&local_20);
                x0 = (int64_t)(call_2_7);
                x22 = (int64_t)(x8);
                if ((((int32_t)(((int32_t)(call_2_5)))) & 1) != 0) {
                    sub_14d90ec(&local_10, x22);
                    x8 = (int64_t)(x25);
                    loc_d7cf8c: // loop header
                    sub_14d91c8(((arg0 + x8) + 24), ((arg0 + x8) + 16));
                    x26 = (int64_t)(x8);
                    if (x26 != -16) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_8);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                        RtWeakPtr_InitNull_0x14d90dc(sp);
                        RtWeakPtr_CopyAssign_0x14d920c(sp, ((arg0 + x26) + 8));
                        auto call_5_5 = sub_d7c188(arg2, &local_8, sp);
                        RtWeakPtr_Reset_0x14d9154(sp);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                        x8 = (int64_t)((x26 - 8));
                        if ((((int32_t)(((int32_t)(call_5_5)))) & 1) != 0) goto loc_d7cf8c;
                    }
                    sub_14d91c8(((arg0 + x26) + 16), &local_10);
                    auto call_6_2 = RtWeakPtr_Reset_0x14d9154(&local_10);
                    x0 = (int64_t)(call_6_2);
                }
                x8 = (int64_t)((x22 + 8));
                x23 = (int64_t)(x22);
                x25 = (int64_t)((x25 + 8));
            } while (x8 != arg1);
        }
        return x0;
        // 0xd7ced0..0xd7d0c4: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (5 unwind)
    }

    // helper @ 0xd7d0c4 (848 bytes, 212 instructions, role=helper_d11, classCallers=6)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7d0c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(((int64_t)((arg1 - arg0)) >> 3));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        if ((uint64_t)(x8) <= (uint64_t)(5)) {
            x24 = 1;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf19cc) + (x8 << 2)) + g_data_0x1bf19cc)))))) { // jump table @ 0x1bf19cc
                case 0: case 1: goto loc_d7d34c;
                case 2: goto loc_d7d124;
                case 3: goto loc_d7d1a8;
                case 4: goto loc_d7d310;
                case 5: goto loc_d7d32c;
                default: goto loc_d7d1c0;
            }
            loc_d7d34c:
            return ((int32_t)x24);
        }
        loc_d7d1c0:
        sub_d7c52c(arg0, (arg0 + 8), (arg0 + 16), arg2);
        x8 = (int64_t)((arg0 + 24));
        x23 = (int64_t)((arg0 + 16));
        if (x8 != arg1) {
            x26 = 0;
            x27 = 0;
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, x8);
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, x23);
                auto call_7_5 = sub_d7c188(arg2, &local_18, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                x22 = (int64_t)(x8);
                if ((((int32_t)(((int32_t)(call_7_5)))) & 1) != 0) {
                    sub_14d90ec(&local_30, x22);
                    x8 = (int64_t)(x26);
                    loc_d7d250: // loop header
                    sub_14d91c8(((arg0 + x8) + 24), ((arg0 + x8) + 16));
                    x24 = (int64_t)(x8);
                    if (x24 != -16) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_8);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_30);
                        RtWeakPtr_InitNull_0x14d90dc(sp);
                        RtWeakPtr_CopyAssign_0x14d920c(sp, ((arg0 + x24) + 8));
                        auto call_10_5 = sub_d7c188(arg2, &local_8, sp);
                        RtWeakPtr_Reset_0x14d9154(sp);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                        x8 = (int64_t)((x24 - 8));
                        if ((((int32_t)(((int32_t)(call_10_5)))) & 1) != 0) goto loc_d7d250;
                    }
                    sub_14d91c8(((arg0 + x24) + 16), &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    x24 = (int64_t)(((x22 + 8) == arg1));
                    x27 = (int64_t)((((int32_t)x27) + 1));
                    if (((int32_t)(x27)) == 8) goto loc_d7d34c;
                }
                x8 = (int64_t)((x22 + 8));
                x23 = (int64_t)(x22);
                x24 = 1;
                x26 = (int64_t)((x26 + 8));
            } while (x8 != arg1);
            goto loc_d7d34c;
        }
        loc_d7d348:
        x24 = 1;
        goto loc_d7d34c;
        loc_d7d124:
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, (arg1 - 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg0);
        auto call_2_5 = sub_d7c188(arg2, &local_28, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x21 = (int64_t)((arg1 - 8));
        if ((((int32_t)(((int32_t)(call_2_5)))) & 1) != 0) {
            sub_14d90ec(&local_30, arg0);
            sub_14d91c8(arg0, x21);
            sub_14d91c8(x21, &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
        }
        goto loc_d7d348;
        loc_d7d1a8:
        sub_d7c52c(arg0, (arg0 + 8), (arg1 - 8), arg2);
        goto loc_d7d348;
        loc_d7d310:
        sub_d7c8ec(arg0, (arg0 + 8), (arg0 + 16), (arg1 - 8), arg2);
        goto loc_d7d348;
        loc_d7d32c:
        sub_d7cb80(arg0, (arg0 + 8), (arg0 + 16), (arg0 + 24), (arg1 - 8), arg2);
        goto loc_d7d348;
        // 0xd7d0c4..0xd7d414: 212 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 38 basic blocks (7 unwind)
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

    // helper @ 0x10dd6f8 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dd6f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_7dae28(*(int64_t*)((char*)(arg0) + 0xe8));
        // 0x10dd6f8..0x10dd700: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10dd700 (8 bytes, 2 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dd700(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_7dae80(*(int64_t*)((char*)(arg0) + 0xe8));
        // 0x10dd700..0x10dd708: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10de0d8 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10de0d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(arg0) + 0x130);
        // 0x10de0d8..0x10de0e0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12e9c08 (208 bytes, 52 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12e9c08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0;
        int64_t local_20 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x19 = (int64_t)((arg0 + 368));
        if (*(int64_t*)((char*)(x1) + 0x20) != 0) {
            if (x1 == x8) goto loc_12e9c5c;
            auto vcall_2_1 = x8->vfunc_2();
            local_20 = (int64_t)(vcall_2_1);
            goto loc_12e9c78;
        }
        local_20 = 0;
        loc_12e9c78:
        sub_6dc0c8(sp, x19);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_12e9cb0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_12e9cac;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_12e9cac:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        loc_12e9cb0:
        return x0;
        loc_12e9c5c:
        local_20 = (int64_t)(sp);
        x8->vfunc_3(sp);
        goto loc_12e9c78;
        // 0x12e9c08..0x12e9cd8: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x12ecdfc (420 bytes, 105 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12ecdfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_12e95a0(arg0);
        *(int64_t*)(arg0) = &vtable_AdaptorQuestTabbedDialog;
        *(int64_t*)((char*)(arg0) + 0x1b8) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0x1c0) = 0;
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorQuestTabbedDialog + 872)), 1, (&vtable_AdaptorQuestTabbedDialog + 960));
        *(int64_t*)((char*)(arg0) + 0x1a0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1c8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1d0) = 0;
        *(int32_t*)((char*)(arg0) + 0x1d8) = 0;
        *(uint16_t*)((char*)(arg0) + 0x1f0) = 0;
        *(int64_t*)((char*)(arg0) + 0x208) = 0;
        *(int64_t*)((char*)(arg0) + 0x1f8) = 0;
        *(int64_t*)((char*)(arg0) + 0x200) = 0;
        *(uint8_t*)((char*)(arg0) + 0x212) = 0;
        *(uint16_t*)((char*)(arg0) + 0x210) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b0) = 0;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        std::string sso_0 = "UI_Quests";
        sub_ce4224(sp);
        sso_0 = "UI_QuestButton";
        auto call_2_1 = sub_ce4224(sp);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x12ecdfc..0x12ecfa0: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x12ed1b0 (408 bytes, 102 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12ed1b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x12ed348);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x1313ed4, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x12ed348);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x1313ed8, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x12ed348);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Quest_const);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x1313ecc, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_std_string);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x12ed34c);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x998680, &local_8);
        x0 = (int64_t)((arg0 + 416));
        if (x0 != arg1) {
            auto call_1_1 = sub_644574(x0, *(int64_t*)(arg1), *(int64_t*)((char*)(arg1) + 0x8));
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x12ed1b0..0x12ed348: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x12ed348 (4 bytes, 1 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12ed348(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_12edab0(arg0);
        // 0x12ed348..0x12ed34c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12ed34c (88 bytes, 22 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12ed34c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1f8));
        if (x0 != 0) {
            *(uint8_t*)((char*)(arg0) + 0x212) = 0;
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x210))) != 0) {
                sub_5bfbbc(x0, 0);
                auto call_2_2 = sub_8aeb28(*(int64_t*)((char*)(arg0) + 0x1f8));
                x0 = (int64_t)(call_2_2);
            } else {
                auto call_3_1 = sub_5c1a08(*(double*)((char*)(arg0) + 0x200), *(float*)((char*)(arg0) + 0x204));
                x0 = (int64_t)(call_3_1);
            }
            *(int64_t*)((char*)(arg0) + 0x1f8) = 0;
            *(uint8_t*)((char*)(arg0) + 0x210) = 0;
        }
        return x0;
        // 0x12ed34c..0x12ed3a4: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x12ed55c (988 bytes, 247 instructions, role=helper_d6, classCallers=5)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12ed55c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x15 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x1a8) - *(int64_t*)((char*)(arg0) + 0x1a0))) >> 3) * 0xaaaaaaaaaaaaaaab);
        x26 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(v0_1) > (uint64_t)(x26)) {
            local_8 = (int64_t)((&local_10 | 1));
            local_0 = (int64_t)(&vtable_ObjectTypeDirectory_QuestTabCategoryData);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2574880));
            x27 = 0;
            if (x0 == 0) {
                loc_12ed5dc: // loop header
                auto call_2_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_2_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x20) = 0;
                *(int64_t*)((char*)(x28) + 0x880) = call_2_1;
                *(int64_t*)(call_2_1) = local_0;
                *(int64_t*)((call_2_1 + 0x10)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x8) = (call_2_1 + 0x10);
                *(int64_t*)((char*)(call_2_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_2_1) + 0x38) = 0;
                *(int32_t*)((char*)(call_2_1) + 0x3c) = -1;
                x0 = (int64_t)(call_2_1);
            }
            loc_12ed628:
            if (x27 >= ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x28) - *(int64_t*)((char*)(x0) + 0x20))) >> 3)))))) goto loc_12ed8b0;
            if (x0 == 0) {
                auto call_6_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_6_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_6_1) + 0x20) = 0;
                *(int64_t*)((call_6_1 + 0x10)) = 0;
                *(int64_t*)(call_6_1) = &vtable_ObjectTypeDirectory_QuestTabCategoryData;
                *(int64_t*)((char*)(call_6_1) + 0x8) = (call_6_1 + 0x10);
                *(int64_t*)((char*)(x28) + 0x880) = call_6_1;
                *(int64_t*)((char*)(call_6_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_6_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_6_1) + 0x38) = 0;
                *(int32_t*)((char*)(call_6_1) + 0x3c) = -1;
                x0 = (int64_t)(call_6_1);
            }
            x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(x0) + 0x20) + (x27 << 3)));
            local_18 = 0;
            local_20 = 0;
            local_10 = 0;
            x8 = (int64_t)((x22 + 0x20));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                local_20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_10) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_12ed8e4;
                x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x30));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_10 = (int64_t)(((int32_t)((x21 << 1))));
                    if (x21 != 0) goto loc_12ed75c;
                    goto loc_12ed76c;
                }
                auto call_17_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_17_1);
                loc_12ed75c:
                memcpy@plt(x23, x22, x21);
                loc_12ed76c:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            auto v20_1 = (((((int32_t)(*(uint8_t*)((*(int64_t*)((char*)(arg0) + 0x1a0) + (x26 * 24))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((*(int64_t*)((char*)(arg0) + 0x1a0) + (x26 * 24)))) >> 1) : *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x1a0) + (x26 * 24))) + 0x8));
            x2 = (int64_t)(((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
            x8 = (int64_t)(local_10);
            x9 = (int64_t)(((uint64_t)(local_10) >> 1));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1a0));
            x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x1a0) + (x26 * 24)));
            x12 = (int64_t)(*(uint8_t*)((*(int64_t*)((char*)(arg0) + 0x1a0) + (x26 * 24))));
            x15 = 24;
            if (x2 == v20_1) {
                x1 = (int64_t)((((((int32_t)x12) & 1) != 0) ? *(int64_t*)((char*)((x10 + (x26 * x15))) + 0x10) : (x11 + 1)));
                if ((((int32_t)x8) & 1) != 0) goto loc_12ed82c;
                if (x2 == 0) goto loc_12ed850;
                x9 = (int64_t)((-x9));
                x10 = (int64_t)(local_8);
                loc_12ed7e4: // loop header
                if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                    x1 = (int64_t)((x1 + 1));
                    x9 = (int64_t)((x9 + 1));
                    x10 = (int64_t)((x10 + 1));
                    if (x9 != 0) goto loc_12ed7e4;
                    x21 = 1;
                    if ((((int32_t)x8) & 1) == 0) goto loc_12ed824;
                    loc_12ed80c: // loop header
                    operator_delete@plt(local_20);
                    if ((((int32_t)x21) & 1) == 0) goto loc_12ed614;
                    goto loc_12ed850;
                }
            }
            x21 = 0;
            if ((((int32_t)x8) & 1) != 0) goto loc_12ed80c;
            loc_12ed824:
            if ((((int32_t)x21) & 1) == 0) goto loc_12ed614;
            loc_12ed850:
            x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
            goto loc_12ed614;
        }
        x20 = 0;
        loc_12ed8b0:
        return x20;
        loc_12ed614: // loop header
        x0 = (int64_t)(*(int64_t*)((char*)(x28) + 0x880));
        x27 = (int64_t)((x27 + 1));
        if (x0 == 0) goto loc_12ed5dc;
        goto loc_12ed628;
        loc_12ed82c:
        if (x2 != 0) {
            auto call_33_1 = memcmp@plt();
            operator_delete@plt(x21);
            if (((int32_t)(((int32_t)(call_33_1)))) != 0) goto loc_12ed614;
            goto loc_12ed850;
        }
        operator_delete@plt(x21);
        goto loc_12ed850;
        loc_12ed8e4:
        throw_length_error_0x5ac64c(&local_10);
        // 0x12ed55c..0x12ed938: 247 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 18 stack-frame save/restore/adjust; 54 basic blocks (4 unwind)
    }

    // helper @ 0x12edab0 (384 bytes, 96 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12edab0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x1a8) != *(int64_t*)((char*)(x0) + 0x1a0)) {
            x20 = 0;
            x21 = (int64_t)(g_data_0x25909c8);
            x22 = (int64_t)(g_data_0x2590980);
            x23 = (int64_t)("%d");
            x26 = 0xaaaaaaaaaaaaaaab;
            do {
                auto call_2_1 = sub_12ed55c(arg0, ((int32_t)x20));
                x0 = (int64_t)(call_2_1);
                if (x0 != 0) {
                    auto call_3_1 = sub_12edc30(x0, x0);
                    x24 = (int64_t)(((int32_t)(call_3_1)));
                } else {
                    x24 = 0;
                }
                sub_81cc84(arg0, x22, (((int32_t)x24) > 0));
                sub_14d5764(x23, ((int32_t)x24), /* sret_x8= */ &local_8);
                sub_14cfd1c(&local_8, /* sret_x8= */ &local_20);
                auto call_5_4 = sub_81c924(arg0, x21, &local_20);
                x0 = (int64_t)(call_5_4);
                if (((local_20) & 1) != 0) {
                    auto call_6_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_6_1);
                }
                if (((local_8) & 1) != 0) {
                    auto call_8_1 = operator_delete@plt(local_18);
                    x0 = (int64_t)(call_8_1);
                }
                x20 = (int64_t)((x20 + 1));
                x21 = (int64_t)((x21 + 24));
                x22 = (int64_t)((x22 + 24));
            } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x1a8) - *(int64_t*)((char*)(arg0) + 0x1a0))) >> 3) * x26)) > (uint64_t)(x20));
        }
        return x0;
        // 0x12edab0..0x12edc30: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0x12edc30 (1216 bytes, 304 instructions, role=helper_d6, classCallers=5)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12edc30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_8 = 0;
        auto call_0_1 = sub_d6e584();
        sub_603560(&local_10, (arg1 + 56));
        sub_d77768(call_0_1, &local_10, /* sret_x8= */ &local_28);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(call_0_1);
        x24 = (int64_t)(__tp_idr_el0());
        if (x19 != 0) {
            x8 = (int64_t)(local_18);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_10);
                goto loc_12edcc8;
            }
            x0 = (int64_t)(x19);
            loc_12edcc8:
            operator_delete@plt(x0);
        }
        if (x20 != x25) {
            x19 = 0;
            x26 = (int64_t)(&vtable_CheatManager);
            x27 = (int64_t)(&vtable_EventScheduleSystem);
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                if (((int32_t)(*(int32_t*)((char*)(x21) + 0x8))) == 2) {
                    x19 = (int64_t)((((int32_t)x19) + 1));
                } else {
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    if (((int32_t)(*(int32_t*)((char*)(x21) + 0x8))) == 0) {
                        x24 = (int64_t)(x26);
                        x26 = (int64_t)(x27);
                        x28 = (int64_t)(x23);
                        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                        auto call_26_2 = sub_861ef0(x21);
                        x21 = (int64_t)(((int32_t)(call_26_2)));
                        s8 = (float)(0.0f);
                        if (((x21) & 1) != 0) {
                            x27 = (int64_t)(*(int64_t*)((char*)(x22) + 0x890));
                            if (x27 == 0) {
                                auto call_28_1 = operator_new@plt(48);
                                *(int64_t*)(call_28_1) = x26;
                                *(int64_t*)((char*)(x22) + 0x890) = call_28_1;
                                RtWeakPtr_InitNull_0x14d90dc((call_28_1 + 0x8));
                                *(int64_t*)((char*)(call_28_1) + 0x10) = 0;
                                *(int64_t*)((char*)(call_28_1) + 0x18) = 0;
                                *(uint8_t*)((char*)(call_28_1) + 0x28) = 0;
                                *(int64_t*)((char*)(call_28_1) + 0x20) = 0;
                                x27 = (int64_t)(*(int64_t*)((char*)(x22) + 0x890));
                            }
                            x23 = (int64_t)RtWeakPtr_Resolve(&local_8);
                            auto call_33_2 = sub_695dfc(x27, x23);
                            s8 = (float)(((float)((int64_t)(call_33_2))));
                        }
                        bool cond_34 = (*(int64_t*)((char*)(x28) + 0xd0) != 0);
                        x23 = (int64_t)(x28);
                        int64_t prev_x26_34 = x26;
                        x26 = (int64_t)(x24);
                        x27 = (int64_t)(prev_x26_34);
                        x28 = 1;
                        if (!cond_34) {
                            auto call_35_1 = operator_new@plt(64);
                            *(int64_t*)((call_35_1 + 0x10)) = 0;
                            *(int64_t*)(call_35_1) = x26;
                            *(int64_t*)((char*)(call_35_1) + 0x8) = (call_35_1 + 0x10);
                            *(int64_t*)((call_35_1 + 0x28)) = 0;
                            *(int64_t*)((char*)(x23) + 0xd0) = call_35_1;
                            *(int64_t*)((char*)(call_35_1) + 0x30) = 0;
                            *(int32_t*)((char*)(call_35_1) + 0x38) = ((int32_t)x28);
                            *(int64_t*)((char*)(call_35_1) + 0x18) = 0;
                            *(int64_t*)((char*)(call_35_1) + 0x20) = (call_35_1 + 0x28);
                            *(uint8_t*)((char*)(call_35_1) + 0x3c) = 0;
                        }
                        nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0x12edf48
                        x19 = (int64_t)((((int32_t)x19) + ((int32_t)((((int32_t)((((int32_t)((s8 > 0.0f))) | (~((int32_t)x21))))) & 1)))));
                    }
                }
                x20 = (int64_t)((x20 + 8));
            } while (x25 != x20);
            if (x20 != 0) goto loc_12edf84;
            goto loc_12edfb8;
        }
        x19 = 0;
        if (x20 != 0) {
            loc_12edf84:
            if (x21 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x21 = (int64_t)((x21 - 8));
                } while (x20 != x21);
                x0 = (int64_t)(local_28);
                goto loc_12edfb0;
            }
            x0 = (int64_t)(x20);
            loc_12edfb0:
            operator_delete@plt(x0);
        }
        loc_12edfb8:
        return ((int32_t)x19);
        // 0x12edc30..0x12ee0f0: 304 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 31 stack-frame save/restore/adjust; 79 basic blocks (13 unwind)
    }

    // helper @ 0x12f1958 (28 bytes, 7 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12f1958(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x12f1958..0x12f1974: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12f1974 (312 bytes, 78 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12f1974(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x19)) + x25));
        }
        local_10 = 0;
        local_0 = 0;
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x1);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12f1a88;
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_12f1a28;
                goto loc_12f1a38;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_8_1);
            loc_12f1a28:
            memcpy@plt(x22, x21, x20);
            loc_12f1a38:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto vcall_11_1 = ((auto(*)(...))(x25))(x19, sp);
        x0 = (int64_t)(vcall_11_1);
        if (((local_0) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        loc_12f1a88:
        throw_length_error_0x5ac64c(sp);
        // 0x12f1974..0x12f1aac: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x1313ecc (4 bytes, 1 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1313ecc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1313ecc..0x1313ed0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1313ed8 (4 bytes, 1 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1313ed8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1313ed8..0x1313edc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13e47cc (108 bytes, 27 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e47cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x20 == x21) goto loc_13e4820;
            do {
                sub_13e549c((x20 - 456));
                x20 = (int64_t)((x20 - 456));
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_13e4824;
        }
        return x0;
        loc_13e4820:
        x0 = (int64_t)(x21);
        loc_13e4824:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0x13e47cc..0x13e4838: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x13e4a74 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    auto PVZ2UIAwardScreen_0xb8_vfunc_0_0x13e4a74(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PVZ2UIAwardScreen_vfunc_2_0x13e4838((this - 184));
        // 0x13e4a74..0x13e4a7c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13e4aa0 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    auto PVZ2UIAwardScreen_0xb8_vfunc_1_0x13e4aa0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PVZ2UIAwardScreen_vfunc_2_0x13e4838((this - 184));
        return operator_delete@plt((this - 184));
        // 0x13e4aa0..0x13e4ac8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13ec1f4 (352 bytes, 88 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    auto sub_13ec1f4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve(((this->ptr_150 + (this->i32_168 * 456)) + 320));
        this->i32_16c = 2;
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x13ec420);
        sub_11fb838(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf0), (x20 + 400), &local_18);
        auto call_4_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_4_3);
        return x0;
        // 0x13ec1f4..0x13ec354: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x13ec420 (364 bytes, 91 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ec420(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        float s2 = 0.0f;
        int64_t local_10 = 0, local_20 = 0;
        auto call_0_1 = operator_new@plt(208);
        auto call_0_2 = sub_78dc64(*(int64_t*)(0x2575a08));
        auto call_0_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 60);
        auto call_0_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 40);
        sub_14a2f54("[", /* sret_x8= */ &local_10);
        sub_153bc90(sp, 1);
        s2 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x4c))); // 0x13ec4c4
        float fv0_7 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(((int32_t)(call_0_3))))))))));
        auto call_0_8 = sub_16b8cc4(call_0_2, &local_10, 1, 1, sp, 0.0f, fv0_7, s2, ((float)((int32_t)(((int32_t)(((int32_t)(call_0_4))))))));
        sub_1650ea0(call_0_1, call_0_8);
        *(int64_t*)((char*)(arg0) + 0x170) = call_0_1;
        x19 = (int64_t)(call_0_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
            x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x170));
        }
        auto vcall_2_1 = arg0->vfunc_11(x19);
        *(int32_t*)((char*)(arg0) + 0x16c) = 3;
        x0 = (int64_t)(vcall_2_1);
        return x0;
        // 0x13ec420..0x13ec58c: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0x13ec88c (4 bytes, 1 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    auto PVZ2UIAwardScreen_0xb8_vfunc_2_0x13ec88c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PVZ2UIAwardScreen_vfunc_92_0x13ec6a0(this);
        // 0x13ec88c..0x13ec890: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13ecc70 (576 bytes, 144 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ecc70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_40 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        auto call_0_2 = sub_d6e584();
        sub_d7920c(call_0_2, 2, &local_18);
        auto call_0_4 = sub_d6f850();
        sub_d6fdd4(/* sret_x8= */ sp);
        auto call_0_6 = sub_d70278(call_0_4, sp);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(call_0_6);
        if (x22 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x22) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(local_0);
                goto loc_13ecd10;
            }
            x0 = (int64_t)(x22);
            loc_13ecd10:
            operator_delete@plt(x0);
        }
        *(int64_t*)((char*)(x20) + 0x1d0) = arg0;
        *(int32_t*)((char*)(x20) + 0x1d8) = 1;
        *(int64_t*)((char*)(x20) + 0x1e0) = g_data_0x13ee560;
        *(__int128*)((char*)(x20) + 0x1c0) = simd_insert_u64(0.0, 0, g_data_0x13eceb8);
        local_40 = 0;
        auto call_9_1 = operator_new@plt(56);
        double fv9_2 = simd_insert_u64(std::bit_cast<double>(&vtable_std_function_func_Sexy_Delegate0_std_allocator_Sexy_Delegate0_void), 1, &vtable_Sexy_Delegate0);
        *(int64_t*)((char*)(call_9_1) + 0x20) = arg0;
        *(int32_t*)((char*)(call_9_1) + 0x28) = 1;
        *(int64_t*)((char*)(call_9_1) + 0x30) = g_data_0x13ee560;
        *(__int128*)(call_9_1) = fv9_2;
        *(__int128*)((char*)(call_9_1) + 0x10) = simd_insert_u64(0.0, 0, g_data_0x13ecf58);
        local_40 = (int64_t)(call_9_1);
        sub_12e9c08(x20, &local_20);
        x0 = (int64_t)(local_40);
        if (&local_20 != x0) {
            if (x0 == 0) goto loc_13ecdcc;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_13ecdc8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_13ecdc8:
        ((auto(*)(...))(x8))(x0);
        loc_13ecdcc:
        auto call_14_1 = sub_d6e584();
        sub_d793a8(call_14_1, 2);
        auto call_14_3 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_14_3);
        return x0;
        // 0x13ecc70..0x13eceb0: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 34 basic blocks (5 unwind)
    }

    // helper @ 0x13eceb0 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    auto PVZ2UIAwardScreen_0xb8_vfunc_4_0x13eceb0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PVZ2UIAwardScreen_vfunc_93_0x13ec890((this - 184));
        // 0x13eceb0..0x13eceb8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13eceb8 (160 bytes, 40 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13eceb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        *(uint8_t*)((char*)((arg0 + 0xd8)) + 0x51) = 1;
        x8 = (int64_t)((arg0 + 0xd8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            x9 = (int64_t)((x8 + 4));
        } else {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        }
        *(int32_t*)(x9) = 0;
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(uint8_t*)(x8) = 0;
        } else {
            *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        }
        arg0->vfunc_12(*(int64_t*)((char*)(arg0) + 0xd0));
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        if (x0 != 0) {
            x0->vfunc_3();
        }
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        arg0->vfunc_16(0, 0);
        return sub_13e4b6c(arg0, 9);
        // 0x13eceb8..0x13ecf58: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x13ecf58 (144 bytes, 36 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ecf58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_4 = 0;
        auto call_0_1 = sub_d6e584(arg0);
        auto call_0_2 = sub_d78db4(call_0_1, &local_4);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(arg0);
        if (((int32_t)(x0)) != 0) {
            loc_13ecf88: // loop header
            return x0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        if (x0 == 0) goto loc_13ecf88;
        auto call_4_1 = sub_10dd700(x0, 1004);
        x0 = (int64_t)(call_4_1);
        x19 = (int64_t)(call_4_1);
        if (x0 == 0) goto loc_13ecf88;
        x19->vfunc_16(0, 0);
        auto call_5_2 = sub_12bb76c(x19);
        x0 = (int64_t)(call_5_2);
        goto loc_13ecf88;
        // 0x13ecf58..0x13ecfe8: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x14ccef4 (24 bytes, 6 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ccef4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_155560c(*(int64_t*)((char*)(arg0) + 0x20), arg0, ((int32_t)(((int32_t)(arg1)))));
        // 0x14ccef4..0x14ccf0c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x154ec14 (12 bytes, 3 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154ec14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x57) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x154ec14..0x154ec20: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1551c9c (136 bytes, 34 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1551c9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        auto v0_1 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))));
        auto v0_2 = (((int32_t)((((int32_t)(*(int32_t*)(arg1))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10)))))))) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))));
        auto v0_3 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) < ((int32_t)((((int32_t)(*(int32_t*)(arg1))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))))))) ? ((int32_t)((((int32_t)(*(int32_t*)(arg1))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10)))))))) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))));
        auto v0_4 = ((((int32_t)(v0_2)) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))))))) ? ((int32_t)(v0_2)) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))));
        auto v0_5 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) < ((int32_t)(v0_1))) ? ((int32_t)(v0_1)) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(v0_3);
        x9 = (int64_t)(v0_5);
        x10 = (int64_t)((((int32_t)(v0_4)) - ((int32_t)(v0_3))));
        x11 = (int64_t)(v0_1);
        x12 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
        if ((((int32_t)(v0_4)) - ((int32_t)(x8))) >= 0) {
            auto v1_1 = ((((int32_t)((((int32_t)x11) + ((int32_t)(*(int32_t*)((char*)(x1) + 0xc)))))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x34))) + ((int32_t)x12))))) ? ((int32_t)((((int32_t)x11) + ((int32_t)(*(int32_t*)((char*)(x1) + 0xc)))))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x34))) + ((int32_t)x12)))));
            x11 = (int64_t)((((int32_t)(v1_1)) - ((int32_t)x9)));
            if (x11 >= 0) {
                loc_1551d18:
                *(int32_t*)((char*)(x0) + 0x28) = ((int32_t)x8);
                *(int32_t*)((char*)(x0) + 0x2c) = ((int32_t)x9);
                *(int32_t*)((char*)(x0) + 0x30) = ((int32_t)x10);
                *(int32_t*)((char*)(x0) + 0x34) = ((int32_t)x11);
                return x0;
            }
        }
        x8 = 0;
        x9 = 0;
        x10 = 0;
        x11 = 0;
        goto loc_1551d18;
        // 0x1551c9c..0x1551d24: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x155560c (152 bytes, 38 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155560c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_8 = 0;
        local_8 = (int64_t)(arg1);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
        x19 = (int64_t)(((int32_t)(arg2)));
        if ((uint64_t)(*(int64_t*)((char*)(x0) + 0xb0)) < (uint64_t)(*(int64_t*)((char*)(x0) + 0xb8))) {
            *(__int128*)(x8) = *(__int128*)(&local_8);
            *(int64_t*)((char*)(arg0) + 0xb0) = (*(int64_t*)((char*)(arg0) + 0xb0) + 16);
        } else {
            auto call_2_1 = sub_15573bc((arg0 + 168), &local_8);
            x0 = (int64_t)(call_2_1);
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xc0))) > ((int32_t)x19)) {
            *(int32_t*)((char*)(arg0) + 0xc0) = ((int32_t)x19);
        }
        return x0;
        // 0x155560c..0x15556a4: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x15573bc (328 bytes, 82 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15573bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) + 1)) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x25 == 0) goto loc_15574e0;
                if (((uint64_t)(x25) >> 60) == 0) goto loc_1557468;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0xfffffffffffffff;
            loc_1557468:
            auto call_6_1 = operator_new@plt((x25 << 4));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_1557474: // loop header
            *(__int128*)((x23 + (x24 << 4))) = *(__int128*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 4)));
            x24 = (int64_t)(((x23 + (x24 << 4)) + 16));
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
        loc_15574e0:
        x23 = 0;
        goto loc_1557474;
        // 0x15573bc..0x1557504: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x155e654 (244 bytes, 61 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155e654(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        sub_1551c9c(arg0);
        auto call_0_2 = sub_1523624(arg2);
        auto call_0_3 = sub_152362c(arg2, (((float)((int32_t)(((int32_t)(call_0_2))))) * farg0));
        auto v0_4 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) + ((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(call_0_2))))) * farg0))))));
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
        x22 = (int64_t)(((int32_t)((((float)((int32_t)(((int32_t)(call_0_2))))) * farg0))));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (((int32_t)(v0_4)) >= 1) {
            x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0xc));
            x23 = (int64_t)(((int32_t)((((float)((int32_t)x0)) * farg0))));
            x26 = 0;
            do {
                if (((int32_t)((((int32_t)x9) + ((int32_t)x23)))) >= 1) {
                    x27 = 0;
                    do {
                        auto call_4_1 = sub_15506a8(arg0, arg2, (((int32_t)(*(int32_t*)(arg1))) + ((int32_t)x26)), (((int32_t)x27) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)))), ((int32_t)x22), ((int32_t)x23));
                        x0 = (int64_t)(call_4_1);
                        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0xc));
                        x27 = (int64_t)((((int32_t)x27) + ((int32_t)x23)));
                    } while (((int32_t)(x27)) < ((int32_t)((((int32_t)(x9)) + ((int32_t)x23)))));
                    x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
                }
                x26 = (int64_t)((((int32_t)x26) + ((int32_t)x22)));
            } while (((int32_t)(x26)) < ((int32_t)((((int32_t)x8) + ((int32_t)x22)))));
        }
        *(int64_t*)((char*)(arg0) + 0x28) = x24;
        *(int64_t*)((char*)(arg0) + 0x30) = x25;
        return x0;
        // 0x155e654..0x155e748: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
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

    // --- Complete Virtual Slot Table (94 slots of 0x24d0c90) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x13e4838  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x13e4a7c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x13eba3c  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x13ecfe8  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [38] 0x13ed574  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x13ec58c  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [58] 0x13ed4c0  own implementation (rendered above); introduced by Sexy::Widget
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
    //   [70] 0x13ec3a0  own implementation (rendered above); introduced by Sexy::Widget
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
    //   [92] 0x13ec6a0  own implementation (rendered above); introduced by PVZ2UIAwardScreen
    //   [93] 0x13ec890  own implementation (rendered above); introduced by PVZ2UIAwardScreen
};
