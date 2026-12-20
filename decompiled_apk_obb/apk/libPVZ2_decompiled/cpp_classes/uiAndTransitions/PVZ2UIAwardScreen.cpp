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
    // helper @ 0x6a8c10 (8 bytes, 2 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6a8c10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)(arg1));
        return;
        // 0x6a8c10..0x6a8c18: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6edcf8 (1364 bytes, 341 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6edcf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_PVZ2UILevelSummary;
        local_8 = (int64_t)((arg0 + 288));
        memset@plt((arg0 + 192), 0, 120);
        sub_16b706c();
        sub_16b7e0c();
        *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x138)));
        x8 = (int64_t)((arg1 + 56));
        x20 = (int64_t)((arg0 + 192));
        x21 = (int64_t)((arg0 + 216));
        x22 = (int64_t)((arg0 + 0xf0));
        x23 = (int64_t)((arg0 + 264));
        x25 = (int64_t)(arg1);
        if (x20 != x8) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x38))) & 1) == 0) ? (x8 + 4) : *(int64_t*)((char*)(arg1) + 0x48));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x38))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x38)) >> 1) : *(int64_t*)((char*)(arg1) + 0x40));
            sub_5ba964(x20, v1_1, v1_2);
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xd8));
        if (*(int64_t*)((char*)(arg1) + 0xe0) != x8) {
            x24 = 0xaaaaaaaaaaaaaaab;
            x26 = 0;
            x28 = 0;
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
                x1 = (int64_t)((x8 + x26));
                if (x0 != *(int64_t*)((char*)(arg0) + 0xe8)) {
                    *(int64_t*)((char*)(x0) + 0x8) = 0;
                    *(int64_t*)((char*)(x0) + 0x10) = 0;
                    *(int64_t*)(x0) = 0;
                    if ((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) goto loc_6ede04;
                    *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
                    *(__int128*)(x0) = *(__int128*)(x1);
                    goto loc_6ede10;
                }
                sub_6efb8c(x21);
                loc_6ede1c:
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xd8));
                x26 = (int64_t)((x26 + 24));
                x28 = (int64_t)((x28 + 1));
            } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0xe0) - x8)) >> 3) * x24)) > (uint64_t)(x28));
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x108));
        if (*(int64_t*)((char*)(arg1) + 0x110) != x8) {
            x24 = 0xaaaaaaaaaaaaaaab;
            x26 = 0;
            x28 = 0;
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x110));
                x1 = (int64_t)((x8 + x26));
                if (x0 != *(int64_t*)((char*)(arg0) + 0x118)) {
                    *(int64_t*)((char*)(x0) + 0x8) = 0;
                    *(int64_t*)((char*)(x0) + 0x10) = 0;
                    *(int64_t*)(x0) = 0;
                    if ((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) goto loc_6ede98;
                    *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
                    *(__int128*)(x0) = *(__int128*)(x1);
                    goto loc_6edea4;
                }
                sub_6efb8c(x23);
                loc_6edeb0:
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x108));
                x26 = (int64_t)((x26 + 24));
                x28 = (int64_t)((x28 + 1));
            } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x110) - x8)) >> 3) * x24)) > (uint64_t)(x28));
        }
        sub_6ee24c(arg0, (arg1 + 240));
        sub_6ee24c(local_8, (arg1 + 288));
        if (*(int64_t*)((char*)(arg0) + 0xd8) == *(int64_t*)((char*)(arg0) + 0xe0)) {
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            sub_5b5b84(&local_10, "[", 16);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0xe8))) {
                *(int64_t*)((char*)(x8) + 0x10) = local_20;
                *(__int128*)(x8) = *(__int128*)(&local_10);
                local_18 = 0;
                local_20 = 0;
                local_10 = 0;
                *(int64_t*)((char*)(arg0) + 0xe0) = (*(int64_t*)((char*)(arg0) + 0xe0) + 24);
            } else {
                sub_6efd28(x21, &local_10);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
            if (x8 == (x9 << 6)) {
                if (x8 < 0) goto loc_6ee130;
                if ((uint64_t)(x8) <= (uint64_t)(0x3ffffffffffffffe)) {
                    auto v28_1 = (((uint64_t)((x9 << 7)) < (uint64_t)(((x8 + 64) & 0xffffffffffffffc0))) ? ((x8 + 64) & 0xffffffffffffffc0) : (x9 << 7));
                } else {
                }
                sub_5b25a8(arg0);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
            }
            *(int64_t*)((char*)(arg0) + 0xf8) = (x8 + 1);
            auto v31_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xf0)) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) & (~(1 << ((x8 & 63) & 63))));
            *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xf0)) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) = v31_1;
        }
        std::string sso_10 = "UI_AwardDialog";
        sub_ce4224(&sso_10);
        auto call_34_1 = sub_6300f4();
        x0 = (int64_t)(call_34_1);
        if (((x0) & 1) != 0) {
            sso_10 = "UI_Rift_Common";
            auto call_35_1 = sub_ce4224(&sso_10);
            x0 = (int64_t)(call_35_1);
        }
        auto v37_1 = (((((int32_t)(*(uint8_t*)((arg1 + 0x68)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg1 + 0x68))) >> 1) : *(int64_t*)((char*)((arg1 + 0x68)) + 0x8));
        x25 = (int64_t)((arg1 + 0x68));
        if (v37_1 != 0) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_39_1 = operator_new@plt(72);
                memset@plt(call_39_1, 0, 72);
                *(int64_t*)(call_39_1) = &vtable_AudioMgr;
                *(int64_t*)((call_39_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x24) + 0x180) = call_39_1;
                *(int64_t*)((char*)(call_39_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_39_1) + 0x10) = (call_39_1 + 0x18);
                auto call_39_3 = operator_new@plt(16);
                *(int32_t*)(call_39_3) = 0;
                *(int64_t*)((char*)(call_39_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_39_1 + 56)), call_39_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_39_1 + 48)), call_39_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_39_1) + 0x28) = call_39_3;
                *(int64_t*)((char*)(call_39_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x180));
            }
            auto call_40_1 = sub_a38b88(x8, x25, 0);
            x0 = (int64_t)(call_40_1);
        }
        return x0;
        loc_6ede04:
        sub_5b5b84(x0, *(int64_t*)((char*)((x8 + x26)) + 0x10), *(int64_t*)((char*)((x8 + x26)) + 0x8));
        loc_6ede10:
        *(int64_t*)((char*)(arg0) + 0xe0) = (*(int64_t*)((char*)(arg0) + 0xe0) + 24);
        goto loc_6ede1c;
        loc_6ede98:
        sub_5b5b84(x0, *(int64_t*)((char*)((x8 + x26)) + 0x10), *(int64_t*)((char*)((x8 + x26)) + 0x8));
        loc_6edea4:
        *(int64_t*)((char*)(arg0) + 0x110) = (*(int64_t*)((char*)(arg0) + 0x110) + 24);
        goto loc_6edeb0;
        loc_6ee130:
        throw_length_error_0x5ac8b8(arg0);
        // 0x6edcf8..0x6ee24c: 341 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 79 basic blocks (6 unwind)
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

    // helper @ 0x7dafa4 (332 bytes, 83 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7dafa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_30 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (*(int64_t*)((char*)(x0) + 0xc0) != *(int64_t*)((char*)(x0) + 0xc8)) {
            x20 = (int64_t)((sp + 16));
            x21 = (int64_t)((((int32_t)((((int32_t)x1) ^ 1))) & 1));
            do {
                local_0 = (int64_t)(*(int64_t*)(x23));
                x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x30));
                if (x0 != 0) {
                    if ((x23 + 16) == x0) goto loc_7db020;
                    auto vcall_4_1 = x0->vfunc_2();
                    local_30 = (int64_t)(vcall_4_1);
                    goto loc_7db038;
                }
                local_30 = 0;
                loc_7db038:
                x0 = (int64_t)(local_0);
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0xb8))) != ((int32_t)x19)) {
                    x0->vfunc_50(((int32_t)x21));
                }
                x0 = (int64_t)(local_30);
                if (x20 != x0) {
                    if (x0 == 0) goto loc_7db080;
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                    goto loc_7db07c;
                }
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
                loc_7db07c:
                auto vcall_13_1 = ((auto(*)(...))(x8))(x0);
                x0 = (int64_t)(vcall_13_1);
                loc_7db080:
                x23 = (int64_t)((x23 + 64));
            } while (x24 != x23);
        }
        return x0;
        loc_7db020:
        ((RtObject*)(*(int64_t*)((char*)(x23) + 0x30)))->vfunc_3(x20);
        goto loc_7db038;
        // 0x7dafa4..0x7db0f0: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0x7f37cc (520 bytes, 130 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7f37cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_48 = 0;
        sub_14cbe14(arg0);
        *(uint16_t*)((char*)(arg0) + 0xec) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = arg1;
        *(int64_t*)(arg0) = &vtable_PVZ2UIPresentWidget;
        *(int32_t*)((char*)(arg0) + 0xd8) = ((int32_t)(((int32_t)(arg2))));
        x20 = (int64_t)(((int32_t)(arg2)));
        if ((uint64_t)(((int32_t)(x20))) <= (uint64_t)(2)) {
        } else {
        }
        auto call_3_1 = sub_5ec290();
        auto call_3_2 = sub_9d8dac();
        auto call_3_3 = sub_9da30c(call_3_1, call_3_2);
        *(int64_t*)((char*)(arg0) + 0xc0) = call_3_3;
        local_0 = 0;
        local_0 = 8;
        local_10 = 0;
        local_48 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(call_3_3, sp, 0, &local_48);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_18 = (int64_t)(&vtable_Sexy_Delegate4_std_string_const_float_std_string_const_std_string_const);
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x7f39f8);
        sub_9dbc20(*(int64_t*)((char*)(arg0) + 0xc0), &local_18);
        auto call_5_2 = operator_new@plt(32);
        sub_5abc60(call_5_2, *(int64_t*)((char*)(arg0) + 0xc0));
        *(int64_t*)((char*)(arg0) + 0xb8) = call_5_2;
        auto call_5_4 = sub_5ec290(g_data_0x2571378);
        auto call_5_5 = sub_9d8dac();
        auto call_5_6 = sub_9da30c(call_5_4, call_5_5);
        *(int64_t*)((char*)(arg0) + 0xd0) = call_5_6;
        auto call_5_7 = operator_new@plt(32);
        auto call_5_8 = sub_5abc60(call_5_7, call_5_6);
        *(int64_t*)((char*)(arg0) + 0xc8) = call_5_7;
        *(__int128*)((char*)(call_5_7) + 0x8) = *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + 0x8);
        x0 = (int64_t)(call_5_8);
        return x0;
        // 0x7f37cc..0x7f39d4: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0x7f4220 (364 bytes, 91 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7f4220(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_PVZ2UIPresentOpener;
        *(int64_t*)((arg0 + 0xb8)) = &vtable_OwnedResourceManager;
        *(int32_t*)((char*)(arg0) + 0xdc) = 0x3f000000;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int64_t*)((arg0 + 0xe0)) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        std::string sso_0 = "UI_AwardDialog";
        auto call_0_2 = sub_1346874((arg0 + 0xb8), sp);
        x0 = (int64_t)(call_0_2);
        x21 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0xd8) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x21))->m_curTime)));
        return x0;
        // 0x7f4220..0x7f438c: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x7f4440 (444 bytes, 111 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7f4440(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        x22 = (int64_t)(arg2);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_7f44bc;
            }
        }
        x20 = 0;
        loc_7f44bc:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = operator_new@plt(240);
        auto call_4_3 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_3, arg2, /* sret_x8= */ sp);
        auto call_4_5 = RtWeakPtr_IsNull_0x14d926c(sp);
        int64_t prev_x20_4 = x20;
        x20 = (int64_t)(call_4_2);
        x21 = (int64_t)(*(uint8_t*)((char*)(prev_x20_4) + 0x20));
        x23 = (int64_t)(call_4_3);
        if (((call_4_5) & 1) == 0) {
            auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_5_1)));
            x0 = (int64_t)(call_5_2);
            if (x0 != 0) {
                auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x22 = (int64_t)(call_6_1);
                goto loc_7f4524;
            }
        }
        x22 = 0;
        loc_7f4524:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_8_2 = sub_12cf3e4(x22);
        sub_7f37cc(x20, call_8_2, ((int32_t)x21));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        if (x8 != *(int64_t*)((char*)(arg0) + 0xf0)) {
            *(int64_t*)(x8) = x20;
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 8);
        } else {
            sub_7f4ef4((arg0 + 224), sp);
        }
        arg0->vfunc_11(local_0);
        auto call_11_2 = sub_7f468c(arg0);
        x0 = (int64_t)(call_11_2);
        return x0;
        // 0x7f4440..0x7f45fc: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x7f45fc (144 bytes, 36 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7f45fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        int64_t local_0 = 0;
        local_0 = (int64_t)(arg1);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        if (x8 != *(int64_t*)((char*)(arg0) + 0xf0)) {
            *(int64_t*)(x8) = x1;
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 8);
        } else {
            sub_7f4ef4((arg0 + 224), sp);
        }
        arg0->vfunc_11(local_0);
        auto call_3_2 = sub_7f468c(arg0);
        x0 = (int64_t)(call_3_2);
        return x0;
        // 0x7f45fc..0x7f468c: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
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

    // helper @ 0x885d74 (624 bytes, 156 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_885d74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_6c = 0, local_8 = 0;
        local_50 = 0;
        local_40 = 0;
        x19 = (int64_t)(((int32_t)(arg4)));
        x20 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
            local_50 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(arg1);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_885f60;
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((x24 << 1))));
                x26 = (int64_t)((&local_40 | 1));
                if (x24 != 0) goto loc_885e28;
                goto loc_885e38;
            }
            auto call_6_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_6_1);
            loc_885e28:
            memcpy@plt(x26, x25, x24);
            loc_885e38:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        auto call_9_1 = sub_dcdc18(&local_8, arg1);
        x0 = (int64_t)(call_9_1);
        if (x0 != 0) {
            x8 = (int64_t)((x0 + 8));
            if (&local_40 != x8) {
                auto v11_1 = (((((int32_t)(*(uint8_t*)((char*)(x0) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x0) + 0x8)) >> 1) : *(int64_t*)((char*)(x0) + 0x10));
                sub_5afa28(&local_40, (((((int32_t)(*(uint8_t*)((char*)(x0) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x18) : (x8 + 1)), v11_1);
            }
        }
        auto call_12_1 = operator_new@plt(888);
        sub_990d20(call_12_1);
        *(__int128*)(&local_6c) = *(__int128*)((char*)(arg0) + 0x14);
        local_58 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_60) = *(__int128*)((char*)(arg0) + 0x8);
        sub_8855e8(&local_40, 0, /* sret_x8= */ &local_8);
        sub_991908(call_12_1, &local_58, arg2, &local_8, ((int32_t)x20), ((int32_t)x19));
        x23 = (int64_t)(call_12_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_941884(*(int64_t*)(0x2593760), x23);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        return x23;
        loc_885f60:
        throw_length_error_0x5ac64c(&local_40);
        // 0x885d74..0x885fe4: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 35 basic blocks (4 unwind)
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

    // helper @ 0x9beedc (4416 bytes, 1104 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9beedc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0;
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x20))) - 3));
        x19 = 0;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(26)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bc1568) + (x8 << 2)) + g_data_0x1bc1568)))))) { // jump table @ 0x1bc1568
                case 0: goto loc_9bef38;
                case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 13: case 15: case 16: case 18: case 19: case 20: case 22: case 23: goto loc_9bfbf8;
                case 8: goto loc_9bf0cc;
                case 9: goto loc_9beff0;
                case 10: goto loc_9bf1b8;
                case 11: goto loc_9bf234;
                case 12: goto loc_9bf01c;
                case 14: goto loc_9bf0fc;
                case 17: goto loc_9bf110;
                case 21: goto loc_9bf2e4;
                case 24: goto loc_9bf2b4;
                case 25: goto loc_9befc0;
                case 26: goto loc_9bf09c;
                default: goto loc_9bfbf8;
            }
            loc_9bef38:
            auto call_2_1 = sub_115b5b0(arg0);
            x19 = (int64_t)(call_2_1);
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
            if (x22 == 0) {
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
                x22 = (int64_t)(call_3_1);
            }
            auto call_4_1 = sub_5badac((x22 + 8), (arg2 + 40));
            x20 = (int64_t)(call_4_1);
            if ((x22 + 16) != x20) {
                RtWeakPtr_InitNull_0x14d90dc();
                RtWeakPtr_CopyAssign_0x14d920c(&local_60, (x20 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc();
            }
            x20 = (int64_t)RtWeakPtr_Resolve(&local_60);
            sub_1346958(arg1, (x20 + 232));
            x20 = (int64_t)RtWeakPtr_Resolve(&local_60);
            x8 = (int64_t)((x20 + 0x38));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            } else {
            }
            sub_163a83c();
            x21 = (int64_t)(call_65_2);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_60);
            sub_105cef0((x21 + 80), /* sret_x8= */ &local_a0);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_a0);
            sub_123251c(x19, x21, x20);
            RtWeakPtr_Reset_0x14d9154(&local_a0);
            auto call_73_4 = sub_5ec398(x19);
            call_73_4->vfunc_46();
            loc_9bfbf0:
            loc_9bfbf4:
            RtWeakPtr_Reset_0x14d9154();
        }
        loc_9bfbf8: // loop header
        return x19;
        loc_9befc0:
        auto call_6_1 = sub_115b4f8(arg0);
        sub_12c445c(((int32_t)(*(int32_t*)((char*)(arg2) + 0x58))), /* sret_x8= */ &local_50);
        sub_738ca4(call_6_1, &local_50);
        x19 = (int64_t)(call_6_1);
        goto loc_9bfbf4;
        loc_9beff0:
        local_88 = 0;
        local_90 = 0;
        local_80 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x58));
        if (((int32_t)(x8)) <= 1) {
            sub_5afa28(&local_80, "1", 1);
        } else {
            if (((int32_t)x8) == 2) {
                sub_5afa28(&local_80, "2", 1);
            } else {
                if (((int32_t)x8) <= 4) {
                    sub_5afa28(&local_80, "3", 1);
                } else {
                    if (((int32_t)x8) <= 9) {
                        sub_5afa28(&local_80, "4", 1);
                    } else {
                        sub_5afa28(&local_80, "5", 1);
                    }
                }
            }
        }
        auto call_138_1 = sub_115b4f8(arg0);
        sub_14d5764("IMAGE_UI_GEMS_STACK_%s", ((((local_80) & 1) == 0) ? (&local_80 | 1) : local_90), /* sret_x8= */ &local_60);
        sub_5b5dd8(&local_60, *(int32_t*)(0x2574508), /* sret_x8= */ &local_a0);
        RtWeakPtr_InitNull_0x14d90dc(&local_78);
        RtWeakPtr_CopyAssign_0x14d920c(&local_78, &local_a0);
        RtWeakPtr_Reset_0x14d9154(&local_a0);
        sub_738ca4(call_138_1, &local_78);
        RtWeakPtr_Reset_0x14d9154(&local_78);
        x19 = (int64_t)(call_138_1);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        loc_9bfce8:
        if (((local_80) & 1) == 0) goto loc_9bfbf8;
        operator_delete@plt(local_90);
        goto loc_9bfbf8;
        loc_9bf01c:
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a820));
        if (x19 == 0) {
            auto call_10_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_10_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x20) = 0;
            *(int64_t*)((call_10_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x820) = call_10_1;
            *(int64_t*)((char*)(call_10_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_10_1) + 0x38) = 0;
            *(int64_t*)(call_10_1) = &vtable_ObjectTypeDirectory_CollectableType;
            *(int64_t*)((char*)(call_10_1) + 0x8) = (call_10_1 + 0x10);
            *(int32_t*)((char*)(call_10_1) + 0x3c) = -1;
            x19 = (int64_t)(call_10_1);
        }
        auto call_11_1 = sub_5eb91c((x19 + 8), (arg2 + 40));
        x21 = (int64_t)((arg2 + 40));
        x23 = (int64_t)(call_11_1);
        if ((x19 + 16) != x23) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_60, (x23 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        auto call_47_1 = sub_115b4f8(arg0);
        local_20 = 0;
        local_10 = 0;
        x19 = (int64_t)(call_47_1);
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            local_20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(x21);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x30));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_9bfd08;
            x20 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x38));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_10 | 1));
                if (x21 != 0) goto loc_9bf9e4;
                goto loc_9bf9f4;
            }
            auto call_108_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_108_1);
            loc_9bf9e4:
            memcpy@plt(x22, x20, x21);
            loc_9bf9f4:
            *(uint8_t*)((char*)(x22) + x21) = 0;
        }
        sub_10813b4(&local_10, /* sret_x8= */ &local_30);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_30);
        sub_10812a4(x20, /* sret_x8= */ &local_a0);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_a0);
        sub_738ca4(x19, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_a0);
        goto loc_9bfbf0;
        loc_9bf09c:
        auto call_13_1 = sub_115b4f8(arg0);
        sub_12c5a0c(((int32_t)(*(int32_t*)((char*)(arg2) + 0x58))), /* sret_x8= */ &local_48);
        sub_738ca4(call_13_1, &local_48);
        x19 = (int64_t)(call_13_1);
        goto loc_9bfbf4;
        loc_9bf0cc:
        auto call_14_1 = sub_115b4f8(arg0);
        sub_12c598c(((int32_t)(*(int32_t*)((char*)(arg2) + 0x58))), /* sret_x8= */ &local_98);
        sub_738ca4(call_14_1, &local_98);
        x19 = (int64_t)(call_14_1);
        goto loc_9bfbf4;
        loc_9bf0fc:
        x8 = (int64_t)((arg2 + 0x28));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        atoi@plt();
        auto call_38_2 = sub_14a0984();
        auto call_38_3 = sub_115b5b0(arg0);
        x19 = (int64_t)(call_38_3);
        x20 = (int64_t)(call_38_2);
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x22 == 0) {
            auto call_39_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_39_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_39_1) + 0x20) = 0;
            *(int64_t*)((call_39_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x23) + 0x18) = call_39_1;
            *(int64_t*)((char*)(call_39_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_39_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_39_1) + 0x38) = 0;
            *(int64_t*)(call_39_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_39_1) + 0x8) = (call_39_1 + 0x10);
            *(int32_t*)((char*)(call_39_1) + 0x3c) = -1;
            x22 = (int64_t)(call_39_1);
        }
        auto call_40_1 = sub_5badac((x22 + 8), (x20 + 40));
        x23 = (int64_t)(call_40_1);
        if ((x22 + 16) != x23) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_60, (x23 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        x22 = (int64_t)RtWeakPtr_Resolve(&local_60);
        x8 = (int64_t)((x22 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        auto call_82_1 = sub_163a83c();
        x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x88));
        x22 = (int64_t)(call_82_1);
        if (((int32_t)(x8)) != 2) {
            if (((int32_t)x8) != 1) goto loc_9bfbdc;
            auto call_84_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_84_1, &local_60, /* sret_x8= */ &local_80);
            auto call_84_3 = RtWeakPtr_IsNull_0x14d926c(&local_80);
            x23 = (int64_t)(call_84_1);
            if (((call_84_3) & 1) != 0) goto loc_9bfab4;
            auto call_85_1 = RtWeakPtr_GetTableId_0x14d9178(&local_80);
            auto call_85_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_85_1)));
            x0 = (int64_t)(call_85_2);
            if (x0 == 0) goto loc_9bfab4;
            auto call_86_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_80);
            x23 = (int64_t)(call_86_1);
            goto loc_9bfab8;
        }
        sub_1346958(arg1, (x20 + 112));
        sub_105cef0((x20 + 88), /* sret_x8= */ &local_a0);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_a0);
        sub_123251c(x19, x20, x22);
        RtWeakPtr_Reset_0x14d9154(&local_a0);
        loc_9bfbdc:
        auto call_130_1 = sub_5ec398(x19);
        call_130_1->vfunc_46();
        goto loc_9bfbf0;
        loc_9bf110:
        sub_115b5b0(arg0);
        auto call_17_2 = sub_163a83c("PopAnimRig");
        auto call_17_3 = operator_new@plt(32);
        local_90 = (int64_t)(call_17_3);
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_17_3) + 0xf) = *(__int128*)((char*)("POPANIM_ZEN_GARDEN_SPROUTDOOBER") + 0xf);
        *(__int128*)(call_17_3) = *(__int128*)("POPANIM_ZEN_GARDEN_SPROUTDOOBER");
        *(uint8_t*)((char*)(call_17_3) + 0x1f) = 0;
        sub_105cef0(&local_80, /* sret_x8= */ &local_a0);
        x20 = (int64_t)(call_17_2);
        x21 = (int64_t)(call_17_5);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_a0);
        sub_123251c(x19, x21, x20);
        RtWeakPtr_Reset_0x14d9154(&local_a0);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_34_1 = sub_5ec398(x19);
        local_80 = 0;
        local_88 = 0;
        local_80 = 18;
        local_90 = 0;
        std::string sso_80 = "ANIMATION";
        local_a8 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(call_34_1, &sso_80, 0, &local_a8);
        goto loc_9bfce8;
        loc_9bf1b8:
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a820));
        if (x19 == 0) {
            auto call_21_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_21_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_21_1) + 0x20) = 0;
            *(int64_t*)((call_21_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x820) = call_21_1;
            *(int64_t*)((char*)(call_21_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_21_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_21_1) + 0x38) = 0;
            *(int64_t*)(call_21_1) = &vtable_ObjectTypeDirectory_CollectableType;
            *(int64_t*)((char*)(call_21_1) + 0x8) = (call_21_1 + 0x10);
            *(int32_t*)((char*)(call_21_1) + 0x3c) = -1;
            x19 = (int64_t)(call_21_1);
        }
        auto call_22_1 = sub_5eb91c((x19 + 8), (arg2 + 40));
        x20 = (int64_t)(call_22_1);
        if ((x19 + 16) != x20) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_60, (x20 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        sub_115b4f8(arg0);
        x20 = (int64_t)(call_88_2);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_60);
        sub_5b5dd8((x20 + 208), *(int32_t*)(0x2574508), /* sret_x8= */ &sso_80);
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        RtWeakPtr_CopyAssign_0x14d920c(&local_40, &sso_80);
        RtWeakPtr_Reset_0x14d9154(&sso_80);
        sub_738ca4(x19, &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        goto loc_9bfbf0;
        loc_9bf234:
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a820));
        if (x19 == 0) {
            auto call_25_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_25_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_25_1) + 0x20) = 0;
            *(int64_t*)((call_25_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x820) = call_25_1;
            *(int64_t*)((char*)(call_25_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_25_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_25_1) + 0x38) = 0;
            *(int64_t*)(call_25_1) = &vtable_ObjectTypeDirectory_CollectableType;
            *(int64_t*)((char*)(call_25_1) + 0x8) = (call_25_1 + 0x10);
            *(int32_t*)((char*)(call_25_1) + 0x3c) = -1;
            x19 = (int64_t)(call_25_1);
        }
        auto call_26_1 = sub_5eb91c((x19 + 8), (arg2 + 40));
        x20 = (int64_t)((arg2 + 40));
        x21 = (int64_t)(call_26_1);
        if ((x19 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_a0, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        auto call_94_1 = sub_115b4f8(arg0);
        sub_14cf18c(x20, /* sret_x8= */ &local_60);
        sub_14d5764("IMAGE_ENDLEVEL_KEY_%s", ((((local_60) & 1) == 0) ? (&local_60 | 1) : local_70), /* sret_x8= */ &sso_80);
        sub_9578d8(*(int64_t*)(0x2593760), &sso_80, 0, /* sret_x8= */ &local_38);
        sub_738ca4(call_94_1, &local_38);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x19 = (int64_t)(call_94_1);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        goto loc_9bfbf4;
        loc_9bf2b4:
        auto call_28_1 = sub_115b4f8(arg0);
        sub_12c436c(((int32_t)(*(int32_t*)((char*)(arg2) + 0x58))), /* sret_x8= */ &local_58);
        sub_738ca4(call_28_1, &local_58);
        x19 = (int64_t)(call_28_1);
        goto loc_9bfbf4;
        loc_9bf2e4:
        local_88 = 0;
        local_90 = 0;
        local_80 = 0;
        x8 = (int64_t)((arg2 + 0x28));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_90 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_80) = *(__int128*)(x8);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x30));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_9bfd00;
            x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x38));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_80 = (int64_t)(((int32_t)((x19 << 1))));
                x23 = (int64_t)((&local_80 | 1));
                if (x19 != 0) goto loc_9bf98c;
                goto loc_9bf99c;
            }
            auto call_104_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_80 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_104_1);
            loc_9bf98c:
            memcpy@plt(x23, x21, x19);
            loc_9bf99c:
            *(uint8_t*)((char*)(x23) + x19) = 0;
        }
        auto call_107_1 = sub_115b554(arg0);
        sub_116e7ac(call_107_1, &local_80, ((int32_t)(*(int32_t*)((char*)(arg2) + 0x58))));
        x19 = (int64_t)(call_107_1);
        goto loc_9bfce8;
        loc_9bfab4:
        x23 = 0;
        loc_9bfab8:
        RtWeakPtr_Reset_0x14d9154(&local_80);
        sub_1346958(arg1, (x23 + 232));
        x21 = (int64_t)RtWeakPtr_Resolve(&local_60);
        sub_105cef0((x21 + 80), /* sret_x8= */ &local_a0);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_a0);
        sub_123251c(x19, x21, x22);
        RtWeakPtr_Reset_0x14d9154(&local_a0);
        auto call_129_4 = sub_5ec398(x19);
        sub_5c81c0(call_129_4, (x20 + 64), 1);
        goto loc_9bfbdc;
        loc_9bfd00:
        throw_length_error_0x5ac64c(&local_80);
        loc_9bfd08:
        throw_length_error_0x5ac64c(&local_10);
        // 0x9beedc..0x9c001c: 1104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 241 basic blocks (53 unwind)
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

    // helper @ 0xc2f364 (76 bytes, 19 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c2f364(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_PVZ2UIStrechAndCenterImage;
        auto call_0_2 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 0xb8));
        return call_0_2;
        // 0xc2f364..0xc2f3b0: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xc2f420 (8 bytes, 2 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c2f420(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return RtWeakPtr_CopyAssign_0x14d920c((arg0 + 184));
        // 0xc2f420..0xc2f428: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd6fdd4 (508 bytes, 127 instructions, role=helper_d2, classCallers=3)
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

    // helper @ 0xd70278 (600 bytes, 150 instructions, role=helper_d2, classCallers=3)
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
            auto call_16_1 = sub_12ecb2c();
            auto vcall_16_2 = x19->vfunc_4(call_16_1);
            x0 = (int64_t)(((((vcall_16_2) & 1) != 0) ? x19 : 0));
        } else {
            x0 = 0;
        }
        return x0;
        // 0xd70278..0xd704d0: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 35 basic blocks (3 unwind)
    }

    // helper @ 0xd7920c (412 bytes, 103 instructions, role=helper_d2, classCallers=5)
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

    // helper @ 0xd793a8 (348 bytes, 87 instructions, role=helper_d2, classCallers=3)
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

    // helper @ 0x10410cc (204 bytes, 51 instructions, role=helper_d3, classCallers=13)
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

    // helper @ 0x1041718 (80 bytes, 20 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1041718(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_6d0dd4(*(int64_t*)(0x25a4618));
        *(float*)((char*)(arg0) + 0xc0) = call_0_1;
        auto call_0_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), farg1);
        *(float*)((char*)(arg0) + 0xc4) = call_0_2;
        return call_0_2;
        // 0x1041718..0x1041768: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x105398c (2912 bytes, 728 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_105398c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_PVZ2UIRewardObjectDisplayer;
        memset@plt((arg0 + 184), 0, 120);
        x20 = (int64_t)((arg0 + 208));
        x21 = (int64_t)((arg0 + 184));
        x22 = (int64_t)((arg0 + 0xe8));
        x23 = (int64_t)(arg1);
        if (x23 != 0) {
            auto call_1_1 = sub_149f6e0();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x24 = (int64_t)(arg1);
            if (((vcall_1_2) & 1) == 0) goto loc_1053afc;
            x24 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
            if (x24 == 0) {
                auto call_3_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
                *(int64_t*)((call_3_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x25) + 0x18) = call_3_1;
                *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_3_1) + 0x38) = 0;
                *(int64_t*)(call_3_1) = &vtable_ObjectTypeDirectory_PlantType;
                *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
                *(int32_t*)((char*)(call_3_1) + 0x3c) = -1;
                x24 = (int64_t)(call_3_1);
            }
            auto call_4_1 = sub_5badac((x24 + 8), (arg1 + 40));
            x25 = (int64_t)(call_4_1);
            if ((x24 + 16) == x25) goto loc_1053a94;
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x25 + 56));
            goto loc_1053a9c;
        }
        x24 = 0;
        loc_1053afc:
        auto call_13_1 = operator_new@plt(0x1f0);
        sub_90ba24(call_13_1, x24, 1);
        *(int64_t*)((char*)(arg0) + 0x130) = call_13_1;
        sub_90c57c(call_13_1, 0);
        auto vcall_13_4 = arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0x130));
        x0 = (int64_t)(vcall_13_4);
        if (arg1 != 0) {
            auto call_14_1 = sub_c6bb70();
            auto vcall_14_2 = arg1->vfunc_4(call_14_1);
            if (((vcall_14_2) & 1) != 0) {
                auto call_15_1 = sub_5e7aa4(g_data_0x2589480);
                *(int64_t*)((char*)(arg0) + 0x150) = call_15_1;
                sub_14a2f54("[", /* sret_x8= */ &local_40);
                if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) goto loc_1053be0;
                *(int32_t*)((char*)(arg0) + 0x4) = 0;
                *(uint8_t*)(arg0) = 0;
                goto loc_1053bec;
            }
            auto call_17_1 = sub_149f6e0();
            auto vcall_17_2 = arg1->vfunc_4(call_17_1);
            if (((vcall_17_2) & 1) != 0) {
                auto call_18_1 = sub_5e7aa4(g_data_0x2589480);
                *(int64_t*)((char*)(arg0) + 0x150) = call_18_1;
                sub_14a2f54("[", /* sret_x8= */ &local_40);
                if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) goto loc_1053d04;
                *(int32_t*)((char*)(arg0) + 0x4) = 0;
                *(uint8_t*)(arg0) = 0;
                goto loc_1053d10;
            }
            auto call_23_1 = sub_107d364();
            auto vcall_23_2 = arg1->vfunc_4(call_23_1);
            if (((vcall_23_2) & 1) != 0) {
                auto call_24_1 = sub_5e7aa4(g_data_0x25894a8);
                *(int64_t*)((char*)(arg0) + 0x150) = call_24_1;
                sub_14a2f54("[", /* sret_x8= */ &local_40);
                if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) goto loc_105407c;
                *(int32_t*)((char*)(arg0) + 0x4) = 0;
                *(uint8_t*)(arg0) = 0;
                goto loc_1054088;
            }
            auto call_36_1 = sub_107385c();
            auto vcall_36_2 = arg1->vfunc_4(call_36_1);
            x0 = (int64_t)(vcall_36_2);
            if (((x0) & 1) != 0) {
                auto call_37_1 = sub_5e7aa4(g_data_0x25894a8);
                *(int64_t*)((char*)(arg0) + 0x150) = call_37_1;
                sub_14a2f54("[", /* sret_x8= */ &local_40);
                if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
                    *(int32_t*)((char*)(arg0) + 0x4) = 0;
                    *(uint8_t*)(arg0) = 0;
                } else {
                    *(int32_t*)(*(int64_t*)((char*)(arg0) + 0xf8)) = 0;
                    *(int64_t*)((char*)(arg0) + 0xf0) = 0;
                }
                sub_5b5f6c(arg0, 0);
                *(int64_t*)((char*)(arg0) + 0x10) = local_50;
                *(__int128*)(arg0) = *(__int128*)(&local_40);
                sub_14cfa34((arg1 + 272), /* sret_x8= */ &local_20);
                sub_14a2e4c(&local_20, /* sret_x8= */ &local_40);
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                    *(int32_t*)((char*)(x21) + 0x4) = 0;
                    *(uint8_t*)(x21) = 0;
                } else {
                    *(int32_t*)(*(int64_t*)((char*)(arg0) + 0xc8)) = 0;
                    *(int64_t*)((char*)(arg0) + 0xc0) = 0;
                }
                sub_5b5f6c(x21, 0);
                *(int64_t*)((char*)(x21) + 0x10) = local_50;
                *(__int128*)(x21) = *(__int128*)(&local_40);
                local_40 = 0;
                local_48 = 0;
                local_50 = 0;
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
                sub_1074668(arg1, /* sret_x8= */ &local_8);
                sub_14cfa34(&local_8, /* sret_x8= */ &local_20);
                sub_14a2e4c(&local_20, /* sret_x8= */ &local_40);
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                    *(int32_t*)((char*)(x20) + 0x4) = 0;
                    *(uint8_t*)(x20) = 0;
                } else {
                    *(int32_t*)(*(int64_t*)((char*)(arg0) + 0xe0)) = 0;
                    *(int64_t*)((char*)(arg0) + 0xd8) = 0;
                }
                auto call_89_1 = sub_5b5f6c(x20, 0);
                x0 = (int64_t)(call_89_1);
                loc_1054264:
                *(int64_t*)((char*)(x20) + 0x10) = local_50;
                *(__int128*)(x20) = *(__int128*)(&local_40);
                local_40 = 0;
                local_48 = 0;
                local_50 = 0;
                if (((local_20) & 1) != 0) {
                    auto call_91_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_91_1);
                }
                if (((local_8) & 1) != 0) {
                    auto call_93_1 = operator_delete@plt(local_18);
                    x0 = (int64_t)(call_93_1);
                }
            }
        }
        loc_105429c:
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        return x0;
        loc_1053a94:
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        loc_1053a9c:
        x24 = (int64_t)RtWeakPtr_Resolve(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        goto loc_1053afc;
        loc_1053be0:
        *(int32_t*)(*(int64_t*)((char*)(arg0) + 0xf8)) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        loc_1053bec:
        sub_5b5f6c(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = local_50;
        *(__int128*)(arg0) = *(__int128*)(&local_40);
        sub_c6f2f8(arg1, /* sret_x8= */ &local_40);
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(int32_t*)((char*)(x21) + 0x4) = 0;
            *(uint8_t*)(x21) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0xc8)) = 0;
            *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        }
        sub_5b5f6c(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = local_50;
        *(__int128*)(x21) = *(__int128*)(&local_40);
        sub_c6f410(arg1, /* sret_x8= */ &local_40);
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            *(int32_t*)((char*)(x20) + 0x4) = 0;
            *(uint8_t*)(x20) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0xe0)) = 0;
            *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        }
        sub_5b5f6c(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = local_50;
        *(__int128*)(x20) = *(__int128*)(&local_40);
        sub_90c59c(*(int64_t*)((char*)(arg0) + 0x130), *(float*)((char*)(arg1) + 0xcc));
        auto call_30_3 = sub_90cf1c(*(int64_t*)((char*)(arg0) + 0x130), *(float*)((char*)(arg1) + 0xd0));
        x0 = (int64_t)(call_30_3);
        goto loc_105429c;
        loc_1053d04:
        *(int32_t*)(*(int64_t*)((char*)(arg0) + 0xf8)) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        loc_1053d10:
        sub_5b5f6c(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = local_50;
        *(__int128*)(arg0) = *(__int128*)(&local_40);
        x24 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x24 == 0) {
            auto call_33_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_33_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_33_1) + 0x20) = 0;
            *(int64_t*)((call_33_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x25) + 0x18) = call_33_1;
            *(int64_t*)((char*)(call_33_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_33_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_33_1) + 0x38) = 0;
            *(int64_t*)(call_33_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_33_1) + 0x8) = (call_33_1 + 0x10);
            *(int32_t*)((char*)(call_33_1) + 0x3c) = -1;
            x24 = (int64_t)(call_33_1);
        }
        auto call_34_1 = sub_5badac((x24 + 8), (arg1 + 40));
        x25 = (int64_t)(call_34_1);
        if ((x24 + 16) != x25) {
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, (x25 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
        }
        x24 = (int64_t)RtWeakPtr_Resolve(&local_38);
        sub_c6f2f8(x24, /* sret_x8= */ &local_40);
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(int32_t*)((char*)(x21) + 0x4) = 0;
            *(uint8_t*)(x21) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0xc8)) = 0;
            *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        }
        sub_5b5f6c(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = local_50;
        *(__int128*)(x21) = *(__int128*)(&local_40);
        local_20 = 0;
        local_30 = 0;
        sub_5b5b84(&local_20, "[", 34);
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            x24 = (int64_t)((x21 + 4));
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        }
        local_8 = 0;
        local_18 = 0;
        auto call_50_1 = wcslen@plt(x24);
        sub_5b5b84(&local_8, x24, call_50_1);
        sub_14a4c04(&local_20, "{", &local_8, /* sret_x8= */ &local_40);
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            *(int32_t*)((char*)(x20) + 0x4) = 0;
            *(uint8_t*)(x20) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0xe0)) = 0;
            *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        }
        sub_5b5f6c(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = local_50;
        *(__int128*)(x20) = *(__int128*)(&local_40);
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sub_90cdb8(*(int64_t*)((char*)(arg0) + 0x130), *(int32_t*)((char*)(arg1) + 0x20));
        sub_5c8314();
        if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x88))) == 1) {
            auto call_58_1 = sub_90cdb8(*(int64_t*)((char*)(arg0) + 0x130), *(int32_t*)((char*)(arg1) + 0x20));
            sub_5c81c0(call_58_1, (arg1 + 64), 1);
        }
        x24 = (int64_t)(call_59_1);
        x23 = (int64_t)RtWeakPtr_Resolve(&local_38);
        sub_90c59c(x23, *(float*)((char*)(x24) + 0xcc));
        x24 = (int64_t)(call_63_3);
        x23 = (int64_t)RtWeakPtr_Resolve(&local_38);
        sub_90cf1c(x23, *(float*)((char*)(x24) + 0xd0));
        auto call_67_3 = RtWeakPtr_Reset_0x14d9154(&local_38);
        x0 = (int64_t)(call_67_3);
        goto loc_105429c;
        loc_105407c:
        *(int32_t*)(*(int64_t*)((char*)(arg0) + 0xf8)) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        loc_1054088:
        sub_5b5f6c(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = local_50;
        *(__int128*)(arg0) = *(__int128*)(&local_40);
        sub_14cf18c((arg1 + 32), /* sret_x8= */ &local_8);
        sub_14cfd1c(&local_8, /* sret_x8= */ &local_20);
        sub_14a2e4c(&local_20, /* sret_x8= */ &local_40);
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(int32_t*)((char*)(x21) + 0x4) = 0;
            *(uint8_t*)(x21) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0xc8)) = 0;
            *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        }
        sub_5b5f6c(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = local_50;
        *(__int128*)(x21) = *(__int128*)(&local_40);
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_14cf18c((arg1 + 56), /* sret_x8= */ &local_8);
        sub_14cfd1c(&local_8, /* sret_x8= */ &local_20);
        sub_14a2e4c(&local_20, /* sret_x8= */ &local_40);
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            *(int32_t*)((char*)(x20) + 0x4) = 0;
            *(uint8_t*)(x20) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0xe0)) = 0;
            *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        }
        auto call_79_1 = sub_5b5f6c(x20, 0);
        x0 = (int64_t)(call_79_1);
        goto loc_1054264;
        // 0x105398c..0x10544ec: 728 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 163 basic blocks (35 unwind)
    }

    // helper @ 0x10544ec (496 bytes, 124 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10544ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_PVZ2UIRewardObjectDisplayer;
        memset@plt((arg0 + 184), 0, 128);
        x20 = (int64_t)((arg0 + 184));
        x21 = (int64_t)((arg0 + 208));
        x22 = (int64_t)((arg0 + 0xe8));
        if (arg1 != 0) {
            auto call_1_1 = operator_new@plt(0x1f0);
            sub_90b704(call_1_1, arg1);
            *(int64_t*)((char*)(arg0) + 0x130) = call_1_1;
            sub_90c57c(call_1_1, 0);
            arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0x130));
        }
        auto call_2_1 = sub_5e7aa4(g_data_0x25894a8);
        *(int64_t*)((char*)(arg0) + 0x150) = call_2_1;
        x0 = (int64_t)(call_2_1);
        if (arg0 != arg2) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            auto call_3_2 = sub_5ba964(arg0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? (arg2 + 4) : *(int64_t*)((char*)(arg2) + 0x10)), v3_1);
            x0 = (int64_t)(call_3_2);
        }
        if (x20 != arg3) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
            auto call_5_2 = sub_5ba964(x20, (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? (arg3 + 4) : *(int64_t*)((char*)(arg3) + 0x10)), v5_1);
            x0 = (int64_t)(call_5_2);
        }
        if (x21 != arg4) {
            auto v7_1 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
            auto call_7_2 = sub_5ba964(x21, (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? (arg4 + 4) : *(int64_t*)((char*)(arg4) + 0x10)), v7_1);
            x0 = (int64_t)(call_7_2);
        }
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        return x0;
        // 0x10544ec..0x10546dc: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0x1054cc0 (20 bytes, 5 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1054cc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
        x1 = (int64_t)(arg1);
        if (x0 != 0) {
            return sub_90c588(x0, (((int32_t)x1) & 1));
        }
        return x0;
        // 0x1054cc0..0x1054cd4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1054cd4 (20 bytes, 5 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1054cd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
        x1 = (int64_t)(arg1);
        if (x0 != 0) {
            return sub_90c570(x0, (((int32_t)x1) & 1));
        }
        return x0;
        // 0x1054cd4..0x1054ce8: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x105cb38 (256 bytes, 64 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_105cb38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0;
        sub_105cc38(arg0, 1, /* sret_x8= */ sret_x8);
        auto call_0_2 = sub_5d8abc(sret_x8);
        x0 = (int64_t)(call_0_2);
        if (((x0) & 1) == 0) {
            std::string sso_8 = "IMAGE_MISSING_IMAGE";
            sub_105cc38(&sso_8, 0, /* sret_x8= */ &local_20);
            sub_14d91c8(sret_x8, &local_20);
            auto call_1_3 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_1_3);
        }
        return x0;
        // 0x105cb38..0x105cc38: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (3 unwind)
    }

    // helper @ 0x105cc38 (212 bytes, 53 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_105cc38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1640d3c(arg0);
        ((RtObject*)(*(int64_t*)(0x2574500)))->vfunc_2(call_0_1, arg0, (((int32_t)(((int32_t)(arg1)))) & 1), /* sret_x8= */ sp);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
        auto call_0_5 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0x105cc38..0x105cd0c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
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

    // helper @ 0x10dc9b4 (748 bytes, 187 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dc9b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_8 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_PVZ2UIDialog;
        *(int64_t*)((char*)(arg0) + 0xb8) = (&vtable_PVZ2UIDialog + 808);
        sub_153bb8c((arg0 + 196));
        sub_153bb8c((arg0 + 212));
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x1c8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1d0) = 0;
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        *(int64_t*)((char*)(arg0) + 0x160) = 0;
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((arg0 + 428)) = 0;
        *(int64_t*)((arg0 + 420)) = 0;
        *(int64_t*)((arg0 + 412)) = 0;
        *(int64_t*)((arg0 + 404)) = 0;
        *(int64_t*)((arg0 + 396)) = 0;
        *(int64_t*)((arg0 + 388)) = 0;
        sub_153bb8c((arg0 + 472));
        auto call_0_5 = sub_1674d14();
        *(__int128*)((arg0 + 488)) = *(__int128*)(((((call_0_5) & 1) != 0) ? g_data_0x258aba0 : g_data_0x258abd0));
        double fv0_6 = *(__int128*)((char*)(((((call_0_5) & 1) != 0) ? g_data_0x258aba0 : g_data_0x258abd0)) + 0x20);
        *(__int128*)((char*)((arg0 + 488)) + 0x20) = fv0_6;
        double fv0_7 = *(__int128*)((char*)(((((call_0_5) & 1) != 0) ? g_data_0x258aba0 : g_data_0x258abd0)) + 0x10);
        *(__int128*)((char*)((arg0 + 488)) + 0x10) = fv0_7;
        auto call_0_8 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((arg0 + 488)));
        *(int32_t*)((char*)(arg0) + 0x1e8) = ((int32_t)(call_0_8));
        auto call_0_9 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg0) + 0x1ec));
        *(int32_t*)((char*)(arg0) + 0x1ec) = ((int32_t)(call_0_9));
        auto call_0_10 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg0) + 0x1f0));
        *(int32_t*)((char*)(arg0) + 0x1f0) = ((int32_t)(call_0_10));
        auto call_0_11 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg0) + 0x1f8));
        *(int32_t*)((char*)(arg0) + 0x1f8) = ((int32_t)(call_0_11));
        auto call_0_12 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg0) + 0x1fc));
        *(int32_t*)((char*)(arg0) + 0x1fc) = ((int32_t)(call_0_12));
        auto call_0_13 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg0) + 0x200));
        *(int32_t*)((char*)(arg0) + 0x200) = ((int32_t)(call_0_13));
        auto call_0_14 = sub_78dc64(*(int64_t*)(0x2575a08));
        sub_153bc90(&local_8, 1);
        *(int64_t*)((char*)(arg0) + 0x208) = call_0_14;
        *(__int128*)((arg0 + 212)) = *(__int128*)(&local_8);
        auto call_0_16 = sub_78dc64(*(int64_t*)(0x2575978));
        *(int64_t*)((char*)(arg0) + 0x210) = call_0_16;
        *(__int128*)((arg0 + 196)) = *(__int128*)(0x25758f8);
        *(uint8_t*)((char*)(arg0) + 0xe4) = 1;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int32_t*)((char*)(arg0) + 0x168) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(int64_t*)((char*)(arg0) + 0xf8) = 0;
        *(int32_t*)((char*)(arg0) + 0x170) = 1000;
        *(uint16_t*)((char*)(arg0) + 0x180) = 0;
        auto call_0_17 = sub_5d7904(g_data_0x258aa08);
        *(int32_t*)((char*)(arg0) + 0x178) = 0;
        *(uint8_t*)((char*)(arg0) + 0x1b8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1c0) = 0;
        *(int32_t*)((char*)(arg0) + 0x17c) = ((int32_t)(*(int32_t*)((char*)(call_0_17) + 0x4c)));
        auto call_0_18 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        *(int32_t*)((char*)(arg0) + 0x1b4) = ((int32_t)((((int32_t)(call_0_18)) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1f8))))));
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x1fc))); // 0x10dcbac
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x200))); // 0x10dcbb0
        *(float*)((char*)(arg0) + 0x16c) = s0;
        *(float*)((char*)(arg0) + 0x168) = s1;
        *(int32_t*)((char*)(arg0) + 0x174) = 0;
        auto call_0_19 = operator_new@plt(216);
        sub_7da4ac(call_0_19);
        *(int64_t*)((char*)(arg0) + 0xe8) = call_0_19;
        *(int32_t*)((char*)(call_0_19) + 0x60) = 2;
        auto vcall_0_21 = arg0->vfunc_11(call_0_19);
        x0 = (int64_t)(vcall_0_21);
        return x0;
        // 0x10dc9b4..0x10dcca0: 187 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x10dccb0 (16 bytes, 4 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dccb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x210) = arg1;
        *(__int128*)((char*)(arg0) + 0xc4) = *(__int128*)(arg2);
        return;
        // 0x10dccb0..0x10dccc0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10dce08 (268 bytes, 67 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dce08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_20 = 0;
        auto call_0_1 = sub_10dcf14(arg0, ((int32_t)(((int32_t)(arg4)))));
        sub_7da508(*(int64_t*)((char*)(arg0) + 0xe8), ((int32_t)(((int32_t)(arg1)))));
        local_20 = 0;
        sub_7da694(*(int64_t*)((char*)(arg0) + 0xe8), call_0_1, sp, arg3);
        x0 = (int64_t)(local_20);
        x20 = (int64_t)(((int32_t)(arg4)));
        x21 = (int64_t)(call_0_1);
        if (sp != x0) {
            if (x0 == 0) goto loc_10dce9c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_10dce98;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_10dce98:
        ((auto(*)(...))(x8))(x0);
        loc_10dce9c:
        if ((((int32_t)x20) & 1) != 0) {
            *(int64_t*)((char*)(arg0) + 0xf0) = x21;
        }
        *(uint8_t*)((char*)(arg0) + 0xe4) = 1;
        return x21;
        // 0x10dce08..0x10dcf14: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x10dd6f8 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dd6f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_7dae28(*(int64_t*)((char*)(arg0) + 0xe8));
        // 0x10dd6f8..0x10dd700: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10dd9c0 (164 bytes, 41 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dd9c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14a2e4c(arg1, /* sret_x8= */ sp);
        x20 = (int64_t)((arg0 + 336));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x150))) & 1) == 0) {
            *(int32_t*)((char*)(x20) + 0x4) = 0;
            *(uint8_t*)(x20) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x160)) = 0;
            *(int64_t*)((char*)(arg0) + 0x158) = 0;
        }
        auto call_3_1 = sub_5b5f6c(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = local_10;
        *(__int128*)(x20) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(arg0) + 0xe4) = 1;
        x0 = (int64_t)(call_3_1);
        return x0;
        // 0x10dd9c0..0x10dda64: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x10de0a0 (56 bytes, 14 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10de0a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = arg0->vfunc_11();
        *(int64_t*)((char*)(arg0) + 0x130) = arg1;
        *(uint8_t*)((char*)(arg0) + 0xe4) = 1;
        return vcall_0_1;
        // 0x10de0a0..0x10de0d8: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10de0d8 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10de0d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(arg0) + 0x130);
        // 0x10de0d8..0x10de0e0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1144714 (8 bytes, 2 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1144714(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint16_t*)((char*)(arg0) + 0x11e);
        // 0x1144714..0x114471c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x115b670 (104 bytes, 26 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_115b670(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258c400), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_115b688: // loop header
            return g_data_0x258c3f0;
        }
        auto call_2_1 = __cxa_guard_acquire@plt(g_data_0x258c400);
        if (((int32_t)(call_2_1)) == 0) goto loc_115b688;
        *(int64_t*)(g_data_0x258c3f0) = &vtable_StandaloneEffectFactory;
        *(int32_t*)((char*)(g_data_0x258c3f0) + 0x8) = -1;
        __cxa_guard_release@plt(g_data_0x258c400);
        goto loc_115b688;
        // 0x115b670..0x115b6d8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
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

    // helper @ 0x12e9c08 (208 bytes, 52 instructions, role=helper_d2, classCallers=3)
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

    // helper @ 0x12ecb2c (176 bytes, 44 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12ecb2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2590978));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2590978) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2590778));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x778) = call_2_1;
                auto call_2_2 = sub_81bcec();
                call_2_1->vfunc_8("AdaptorTabbedInterface", call_2_2, g_data_0x12e9308);
                sub_12e9348();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x778));
            }
            ((auto(*)(...))(x22))(x19, "AdaptorQuestTabbedDialog", x2, g_data_0x12ecbe0);
            sub_12ecc20();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2590978));
        }
        return x0;
        // 0x12ecb2c..0x12ecbdc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x12ecdfc (420 bytes, 105 instructions, role=helper_d3, classCallers=3)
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

    // helper @ 0x12ed1b0 (408 bytes, 102 instructions, role=helper_d3, classCallers=3)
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

    // helper @ 0x13ab928 (28 bytes, 7 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13ab928(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8bf6fc();
        return sub_1246048(call_0_1, g_data_0x2593210);
        // 0x13ab928..0x13ab944: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x13e4b6c (1120 bytes, 280 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e4b6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0, local_c = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xc0));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xc0))) != 3) {
            if (((int32_t)x8) != 2) goto loc_13e4c60;
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
            if (x0 == 0) goto loc_13e4c60;
            auto vcall_3_1 = x0->vfunc_44(0);
            x0 = (int64_t)(vcall_3_1);
            goto loc_13e4c60;
        }
        x21 = (int64_t)RtWeakPtr_Resolve(((*(int64_t*)((char*)(arg0) + 0x150) + (*(int32_t*)((char*)(arg0) + 0x168) * 456)) + 320));
        sub_94d55c(*(int64_t*)(0x2593760), (x21 + 352));
        auto call_8_3 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_8_3);
        loc_13e4c60:
        *(int32_t*)((char*)(arg0) + 0xc0) = ((int32_t)x20);
        x21 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0xc4) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x18)));
        x8 = (int64_t)((((int32_t)x20) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(8)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c3f4bc) + (x8 << 2)) + g_data_0x1c3f4bc)))))) { // jump table @ 0x1c3f4bc
                case 0: goto loc_13e4cc4;
                case 1: goto loc_13e4cd8;
                case 2: goto loc_13e4d40;
                case 3: case 6: goto loc_13e4f48;
                case 4: goto loc_13e4db8;
                case 5: goto loc_13e4e70;
                case 7: goto loc_13e4ccc;
                case 8: goto loc_13e4d20;
                default: goto loc_13e4f48;
            }
            loc_13e4cc4:
            *(int32_t*)((char*)(arg0) + 0xc8) = 0;
        }
        loc_13e4f48:
        return x0;
        loc_13e4ccc:
        *(int32_t*)((char*)(arg0) + 0xc8) = 0x3f800000;
        goto loc_13e4f48;
        loc_13e4cd8:
        auto v15_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x158) - *(int64_t*)((char*)(arg0) + 0x150))) >> 3) * 0x823ee08fb823ee09);
        *(int32_t*)((char*)(arg0) + 0x168) = ((int32_t)((*(int32_t*)((char*)(arg0) + 0x168) + 1)));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x150));
        x9 = (int64_t)((*(int32_t*)((char*)(arg0) + 0x168) + 1));
        if ((uint64_t)(v15_1) > (uint64_t)(x9)) {
            auto call_16_1 = sub_13eab7c(arg0, (x8 + (x9 * 456)));
            x0 = (int64_t)(call_16_1);
        }
        goto loc_13e4f48;
        loc_13e4d20:
        if (*(int64_t*)((char*)(arg0) + 0x108) == 0) {
            if (*(int64_t*)((char*)(arg0) + 0xf8) == 0) goto loc_13e4f48;
        }
        auto vcall_19_1 = ((RtObject*)((arg0 + 240)))->vfunc_35();
        x0 = (int64_t)(vcall_19_1);
        goto loc_13e4f48;
        loc_13e4d40:
        *(int32_t*)((char*)(arg0) + 0x120) = 0;
        *(uint8_t*)((char*)(arg0) + 0x124) = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(((*(int64_t*)((char*)(arg0) + 0x150) + (*(int32_t*)((char*)(arg0) + 0x168) * 456)) + 320));
        sub_949798(*(int64_t*)(0x2593760), (x19 + 352));
        auto call_27_3 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_27_3);
        goto loc_13e4f48;
        loc_13e4db8:
        sub_7dafa4(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xd0)) + 0xe8), 0, 1004);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xd0)))->vfunc_44(1);
        std::string sso_8 = "QUEST_LOG_AWARD_SCREEN";
        local_28 = (int64_t)(&vtable_Sexy_Delegate0);
        local_8 = 44;
        *(__int128*)(&local_30) = simd_insert_u64(0.0, 0, g_data_0x13ec398);
        auto call_23_3 = sub_11fb838(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf0), &local_8, &local_28);
        x0 = (int64_t)(call_23_3);
        if (((local_8) & 1) != 0) {
            auto call_24_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_24_1);
        }
        goto loc_13e4f48;
        loc_13e4e70:
        auto v25_1 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf4))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf4))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf4))) + 1));
        auto call_25_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 3);
        auto v25_3 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf8))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf8))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf8))) + 1));
        auto call_25_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 145);
        auto call_25_5 = sub_1040f64();
        auto call_25_6 = sub_8ae4cc(call_25_5, 75, 1);
        *(int64_t*)((char*)(arg0) + 0x1a0) = call_25_6;
        sub_1041718(5.0f, 25.0f);
        sub_ac4638(*(int64_t*)((char*)(arg0) + 0x1a0), 1);
        *(float*)(&local_8) = ((float)((int32_t)(((int32_t)((((int32_t)(call_25_2)) + ((int32_t)(((int32_t)(v25_1))) >> 1)))))));
        *(float*)(&local_c) = ((float)((int32_t)(((int32_t)((((int32_t)(call_25_4)) + ((int32_t)(((int32_t)(v25_3))) >> 1)))))));
        sub_ac46c4(*(int64_t*)((char*)(arg0) + 0x1a0), &local_8, 0xf4240);
        auto call_25_10 = sub_ac4cb8(*(int64_t*)((char*)(arg0) + 0x1a0), 1);
        x0 = (int64_t)(call_25_10);
        goto loc_13e4f48;
        // 0x13e4b6c..0x13e4fcc: 280 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 41 basic blocks (5 unwind)
    }

    // helper @ 0x13e549c (644 bytes, 161 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e549c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
        if (x20 != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b8));
            if (x21 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x28))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x18));
                    }
                    x22 = (int64_t)((x21 - 72));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x40))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x30));
                    }
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
                goto loc_13e5500;
            }
            x0 = (int64_t)(x20);
            loc_13e5500:
            *(int64_t*)((char*)(arg0) + 0x1b8) = x20;
            operator_delete@plt(x0);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x190))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x178))) & 1) != 0) goto loc_13e5590;
            loc_13e5518: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x160))) & 1) != 0) {
                loc_13e5520: // loop header
                operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x170));
            }
            loc_13e5528: // loop header
            RtWeakPtr_Reset_0x14d9154((arg0 + 344));
            RtWeakPtr_Reset_0x14d9154((arg0 + 320));
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x120));
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x108));
            if (x20 == 0) goto loc_13e55b0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x110));
            if (x8 == x20) goto loc_13e55a4;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x108));
            goto loc_13e55a8;
        }
        operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x1a0));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x178))) & 1) == 0) goto loc_13e5518;
        loc_13e5590:
        operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x188));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x160))) & 1) != 0) goto loc_13e5520;
        goto loc_13e5528;
        loc_13e55a4:
        x0 = (int64_t)(x20);
        loc_13e55a8:
        *(int64_t*)((char*)(arg0) + 0x110) = x20;
        operator_delete@plt(x0);
        loc_13e55b0:
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf0));
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
                goto loc_13e55fc;
            }
            x0 = (int64_t)(x20);
            loc_13e55fc:
            *(int64_t*)((char*)(arg0) + 0xe0) = x20;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        if (x21 != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
                goto loc_13e5638;
            }
            x0 = (int64_t)(x21);
            loc_13e5638:
            *(int64_t*)((char*)(arg0) + 0xc0) = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
        if (x21 != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa8));
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
                goto loc_13e5674;
            }
            x0 = (int64_t)(x21);
            loc_13e5674:
            *(int64_t*)((char*)(arg0) + 0xa8) = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((arg0 + 152));
        RtWeakPtr_Reset_0x14d9154((arg0 + 136));
        auto call_51_3 = RtWeakPtr_Reset_0x14d9154((arg0 + 128));
        x0 = (int64_t)(call_51_3);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x68))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) & 1) != 0) goto loc_13e56dc;
            loc_13e56a4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38))) & 1) != 0) goto loc_13e56ec;
            loc_13e56ac: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x20))) & 1) != 0) goto loc_13e56fc;
            loc_13e56b4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) & 1) != 0) goto loc_13e570c;
            loc_13e56bc: // loop header
            return x0;
        }
        auto call_57_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x78));
        x0 = (int64_t)(call_57_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) & 1) == 0) goto loc_13e56a4;
        loc_13e56dc:
        auto call_58_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x60));
        x0 = (int64_t)(call_58_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38))) & 1) == 0) goto loc_13e56ac;
        loc_13e56ec:
        auto call_59_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x48));
        x0 = (int64_t)(call_59_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x20))) & 1) == 0) goto loc_13e56b4;
        loc_13e56fc:
        auto call_60_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x30));
        x0 = (int64_t)(call_60_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) & 1) == 0) goto loc_13e56bc;
        loc_13e570c:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x18));
        // 0x13e549c..0x13e5720: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 62 basic blocks (0 unwind)
    }

    // helper @ 0x13eab7c (3560 bytes, 890 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13eab7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_100 = 0, local_110 = 0, local_120 = 0, local_128 = 0, local_130 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0, local_f0 = 0;
        x0 = (int64_t)((arg0 + 216));
        x8 = (int64_t)((arg1 + 32));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(__tp_idr_el0());
        if (x0 != x8) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) == 0) ? (x8 + 4) : *(int64_t*)((char*)(arg1) + 0x30));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x20)) >> 1) : *(int64_t*)((char*)(arg1) + 0x28));
            sub_5ba964(x0, v1_1, v1_2);
        }
        x8 = (int64_t)(*(int32_t*)(arg1));
        if (((int32_t)(x8)) != 9) {
            if (((int32_t)x8) != 5) goto loc_13eac6c;
            auto call_4_1 = sub_13e4b6c(arg0, 3);
            *(int32_t*)((char*)(arg0) + 0x16c) = 0;
            x0 = (int64_t)(call_4_1);
            goto loc_13eb6e4;
        }
        *(__int128*)(&local_130) = simd_insert_u64(0.0, 0, g_data_0x13eb964);
        local_128 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_885d74(&local_128, (arg1 + 8), (arg1 + 432), 32, *(int32_t*)((char*)(arg1) + 0xd0));
        auto call_5_2 = sub_13e4b6c(arg0, 4);
        x0 = (int64_t)(call_5_2);
        loc_13eb6e4:
        return x0;
        loc_13eac6c:
        auto call_6_1 = operator_new@plt(544);
        sub_10dc9b4();
        *(int64_t*)((char*)(arg0) + 0xd0) = call_6_1;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2593c98));
        x10 = (int64_t)((arg1 + 328));
        x21 = (int64_t)(call_6_1);
        x22 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x148));
        if (((int32_t)(x22)) == -1) {
            x22 = (int64_t)(*(int32_t*)(x8));
        }
        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x150));
        x23 = (int64_t)(*(int32_t*)((char*)(((((int32_t)(*(int32_t*)((char*)(arg1) + 0x14c))) == -1) ? x8 : x10)) + 0x4));
        if (((int32_t)(x9)) == -1) {
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0x8));
        }
        auto call_10_1 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x22));
        auto v10_2 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_10_1))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_10_1))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_10_1))))) + 1));
        auto call_10_3 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)((((int32_t)x23) - ((int32_t)x9)))));
        auto v10_4 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(call_10_3))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(call_10_3))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(call_10_3))))) + 1));
        auto call_10_5 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x22));
        auto call_10_6 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x23));
        x21->vfunc_52(((int32_t)(((int32_t)(((int32_t)(v10_2))) >> 1))), ((int32_t)(((int32_t)(((int32_t)(v10_4))) >> 1))), ((int32_t)(((int32_t)(call_10_5)))), ((int32_t)(call_10_6)));
        sub_10dd91c(*(int64_t*)((char*)(arg0) + 0xd0), (arg1 + 56));
        sub_10dd9c0(*(int64_t*)((char*)(arg0) + 0xd0), (arg1 + 80));
        auto call_10_10 = sub_78dc64(*(int64_t*)(0x2575978));
        sub_10dccb0(*(int64_t*)((char*)(arg0) + 0xd0), call_10_10, 0x25758f8);
        x8 = (int64_t)(*(int32_t*)(arg1));
        x24 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x158) - 456));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(11)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c3f4f8) + (x8 << 2)) + g_data_0x1c3f4f8)))))) { // jump table @ 0x1c3f4f8
                case 0: goto loc_13eadb4;
                case 1: goto loc_13eaeb0;
                case 2: goto loc_13eae0c;
                case 3: goto loc_13eaf08;
                case 4: case 5: case 9: goto loc_13eb3f8;
                case 6: goto loc_13eaf38;
                case 7: goto loc_13eae48;
                case 8: goto loc_13eafe8;
                case 10: goto loc_13eb03c;
                case 11: goto loc_13eb094;
                default: goto loc_13eb3f8;
            }
            loc_13eadb4:
            operator_new@plt(344);
            x22 = (int64_t)(call_12_2);
            x21 = (int64_t)RtWeakPtr_Resolve((arg1 + 128));
            sub_105398c(x21, x22);
            sub_1054cc0(x21, 0);
            sub_1054cd4(x21, 0);
            local_b8 = 0;
            local_c0 = 0;
            local_c8 = 0;
            sub_5b5b84(&local_b8, g_data_0x1c48058, 0);
            sub_5ba964((x21 + 232), ((((local_b8) & 1) == 0) ? (&local_b8 | 4) : local_c8), ((((local_b8) & 1) == 0) ? ((uint64_t)(local_b8) >> 1) : local_c0));
            if (((local_b8) & 1) != 0) {
                x0 = (int64_t)(local_c8);
                loc_13eb3e8:
                operator_delete@plt(x0);
            }
            loc_13eb3ec:
            sub_10de0a0(*(int64_t*)((char*)(arg0) + 0xd0), x21);
        }
        loc_13eb3f8:
        if (x24 != arg1) {
            loc_13eb400:
            x21 = 1;
        } else {
            loc_13eb408:
            x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x178));
            if ((((int32_t)(x21)) & (1ULL << 2)) != 0) {
                local_58 = 0;
                local_60 = 0;
                local_68 = 0;
                sub_5b5b84(&local_58, "[", 13);
                sub_10dce08(*(int64_t*)((char*)(arg0) + 0xd0), 1002, &local_58, (arg0 + 184), 2);
                if (((local_58) & 1) != 0) {
                    operator_delete@plt(local_68);
                }
            }
            if ((((int32_t)x21) & (1ULL << 3)) != 0) {
                local_58 = 0;
                local_60 = 0;
                local_68 = 0;
                sub_5b5b84(&local_58, "[", 14);
                sub_10dce08(*(int64_t*)((char*)(arg0) + 0xd0), 1002, &local_58, (arg0 + 184), 2);
                if (((local_58) & 1) != 0) {
                    operator_delete@plt(local_68);
                }
            }
            if ((((int32_t)x21) & (1ULL << 5)) != 0) {
                auto call_84_1 = sub_75c2b8();
                std::string sso_58 = "ZenGarden";
                auto call_84_2 = sub_75c7c0(call_84_1, &sso_58);
                if (((call_84_2) & 1) != 0) {
                    auto call_85_1 = sub_13ab928();
                    x20 = (int64_t)(((int32_t)(call_85_1)));
                    if ((((int32_t)x20) & 1) == 0) goto loc_13eb544;
                    local_58 = 0;
                    local_60 = 0;
                    local_68 = 0;
                    sub_5b5b84(&local_58, g_data_0x1c48058, 0);
                    sub_10dce08(*(int64_t*)((char*)(arg0) + 0xd0), 1003, &local_58, (arg0 + 184), 8);
                }
                if (((local_58) & 1) != 0) {
                    operator_delete@plt(local_68);
                }
            }
            loc_13eb544:
            if ((((int32_t)x21) & (1ULL << 6)) != 0) {
                auto call_92_1 = sub_d6fb2c(0);
                if (((call_92_1) & 1) != 0) {
                    local_58 = 0;
                    local_60 = 0;
                    local_68 = 0;
                    sub_5b5b84(&local_58, g_data_0x1c48058, 0);
                    sub_10dce08(*(int64_t*)((char*)(arg0) + 0xd0), 1004, &local_58, (arg0 + 184), 16);
                    if (((local_58) & 1) != 0) {
                        operator_delete@plt(local_68);
                    }
                }
            }
            if ((((int32_t)x21) & (1ULL << 1)) != 0) {
                local_58 = 0;
                local_60 = 0;
                local_68 = 0;
                sub_5b5b84(&local_58, "[", 31);
                sub_10dce08(*(int64_t*)((char*)(arg0) + 0xd0), 1000, &local_58, (arg0 + 184), 0);
                if (((local_58) & 1) != 0) {
                    operator_delete@plt(local_68);
                }
            }
            if ((((int32_t)x21) & 1) == 0) goto loc_13eb634;
        }
        loc_13eb5ec:
        local_58 = 0;
        local_60 = 0;
        local_68 = 0;
        sub_5b5b84(&local_58, "[", 17);
        sub_10dce08(*(int64_t*)((char*)(arg0) + 0xd0), 1000, &local_58, (arg0 + 184), 0);
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        loc_13eb634:
        if ((((int32_t)x21) & (1ULL << 4)) != 0) {
            local_58 = 0;
            local_60 = 0;
            local_68 = 0;
            sub_5b5b84(&local_58, "[", 23);
            sub_10dce08(*(int64_t*)((char*)(arg0) + 0xd0), 1000, &local_58, (arg0 + 184), 0);
            if (((local_58) & 1) != 0) {
                operator_delete@plt(local_68);
            }
        }
        if ((((int32_t)x21) & (1ULL << 7)) != 0) {
            local_58 = 0;
            local_60 = 0;
            local_68 = 0;
            sub_5b5b84(&local_58, "[", 17);
            sub_10dce08(*(int64_t*)((char*)(arg0) + 0xd0), 1005, &local_58, (arg0 + 184), 0);
            if (((local_58) & 1) != 0) {
                operator_delete@plt(local_68);
            }
        }
        auto vcall_107_1 = arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0xd0));
        x0 = (int64_t)(vcall_107_1);
        goto loc_13eb6e4;
        loc_13eae0c:
        auto call_15_1 = operator_new@plt(192);
        sub_c2f364();
        RtWeakPtr_InitNull_0x14d90dc(&local_80);
        RtWeakPtr_CopyAssign_0x14d920c(&local_80, (arg1 + 152));
        sub_c2f420(call_15_1, &local_80);
        RtWeakPtr_Reset_0x14d9154(&local_80);
        x21 = (int64_t)(call_15_1);
        goto loc_13eb3ec;
        loc_13eae48:
        auto call_16_1 = operator_new@plt(344);
        sub_105398c(call_16_1, *(int64_t*)((char*)(arg1) + 0x90));
        local_a0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        sub_5b5b84(&local_a0, g_data_0x1c48058, 0);
        sub_5ba964((call_16_1 + 232), ((((local_a0) & 1) == 0) ? (&local_a0 | 4) : local_b0), ((((local_a0) & 1) == 0) ? ((uint64_t)(local_a0) >> 1) : local_a8));
        x21 = (int64_t)(call_16_1);
        if (((local_a0) & 1) != 0) {
            x0 = (int64_t)(local_b0);
            goto loc_13eb3e8;
        }
        goto loc_13eb3ec;
        loc_13eaeb0:
        operator_new@plt(344);
        x22 = (int64_t)(call_18_2);
        x21 = (int64_t)RtWeakPtr_Resolve((arg1 + 136));
        sub_105398c(x21, x22);
        local_88 = 0;
        local_90 = 0;
        local_98 = 0;
        sub_5b5b84(&local_88, g_data_0x1c48058, 0);
        sub_5ba964((x21 + 232), ((((local_88) & 1) == 0) ? (&local_88 | 4) : local_98), ((((local_88) & 1) == 0) ? ((uint64_t)(local_88) >> 1) : local_90));
        if (((local_88) & 1) != 0) {
            x0 = (int64_t)(local_98);
            goto loc_13eb3e8;
        }
        goto loc_13eb3ec;
        loc_13eaf08:
        auto call_21_1 = operator_new@plt(248);
        sub_7f4220();
        x21 = (int64_t)(call_21_1);
        x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
        if (*(int64_t*)((char*)(arg1) + 0xa8) == x24) {
            loc_13eaf24: // loop header
            sub_10de0a0(*(int64_t*)((char*)(arg0) + 0xd0), x21);
            *(uint8_t*)((char*)(arg0) + 0x125) = 0;
        } else {
            x22 = 0;
            x23 = 0;
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_78);
                RtWeakPtr_CopyAssign_0x14d920c(&local_78, (x24 + x22));
                RtWeakPtr_InitNull_0x14d90dc(&local_70);
                RtWeakPtr_CopyAssign_0x14d920c(&local_70, (*(int64_t*)((char*)(arg1) + 0xb8) + x22));
                sub_7f4440(x21, &local_78, &local_70);
                RtWeakPtr_Reset_0x14d9154(&local_70);
                RtWeakPtr_Reset_0x14d9154(&local_78);
                x22 = (int64_t)((x22 + 8));
                x23 = (int64_t)((x23 + 1));
                x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0xa8) - x24)) >> 3)) > (uint64_t)(x23));
            goto loc_13eaf24;
        }
        goto loc_13eb400;
        loc_13eaf38:
        local_58 = 0;
        local_60 = 0;
        local_68 = 0;
        sub_5b5b84(&local_58, g_data_0x1c48058, 0);
        sub_10dd91c(*(int64_t*)((char*)(arg0) + 0xd0), &local_58);
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        local_58 = 0;
        local_60 = 0;
        local_68 = 0;
        sub_5b5b84(&local_58, g_data_0x1c48058, 0);
        sub_10dd9c0(*(int64_t*)((char*)(arg0) + 0xd0), &local_58);
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        auto call_27_1 = operator_new@plt(312);
        sub_6edcf8(call_27_1, arg1);
        sub_10de0a0(*(int64_t*)((char*)(arg0) + 0xd0), call_27_1);
        x21 = 1;
        if (x24 == arg1) {
            if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x138))) == 0) {
                goto loc_13eb5ec;
            }
            goto loc_13eb408;
        }
        goto loc_13eb5ec;
        loc_13eafe8:
        auto call_30_1 = operator_new@plt(248);
        sub_7f4220();
        auto call_30_3 = sub_115b670();
        auto call_30_4 = sub_9beedc(call_30_3, (arg0 + 384), *(int64_t*)((char*)(arg1) + 0x1a8));
        sub_ac4cb8(call_30_4, 0);
        auto call_30_6 = operator_new@plt(240);
        sub_7f37cc(call_30_6, call_30_4, 2);
        sub_7f45fc(call_30_1, call_30_6);
        x21 = (int64_t)(call_30_1);
        goto loc_13eb3ec;
        loc_13eb03c:
        operator_new@plt(344);
        x22 = (int64_t)(call_31_2);
        x21 = (int64_t)RtWeakPtr_Resolve((arg1 + 344));
        local_120 = 0;
        local_110 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x160))) & 1) == 0) {
            local_120 = (int64_t)(*(int64_t*)((char*)((arg1 + 352)) + 0x10));
            *(__int128*)(&local_110) = *(__int128*)((arg1 + 352));
        } else {
            sub_5b5b84(&local_110, *(int64_t*)((char*)(arg1) + 0x170), *(int64_t*)((char*)(arg1) + 0x168));
        }
        local_100 = 0;
        local_f0 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x178))) & 1) == 0) {
            local_100 = (int64_t)(*(int64_t*)((char*)((arg1 + 376)) + 0x10));
            *(__int128*)(&local_f0) = *(__int128*)((arg1 + 376));
        } else {
            sub_5b5b84(&local_f0, *(int64_t*)((char*)(arg1) + 0x188), *(int64_t*)((char*)(arg1) + 0x180));
        }
        local_e0 = 0;
        local_d0 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x190))) & 1) == 0) {
            local_e0 = (int64_t)(*(int64_t*)((char*)((arg1 + 400)) + 0x10));
            *(__int128*)(&local_d0) = *(__int128*)((arg1 + 400));
        } else {
            sub_5b5b84(&local_d0, *(int64_t*)((char*)(arg1) + 0x1a0), *(int64_t*)((char*)(arg1) + 0x198));
        }
        sub_10544ec(x21, x22, &local_110, &local_f0, &local_d0);
        if (((local_d0) & 1) == 0) {
            if (((local_f0) & 1) != 0) goto loc_13eb3d4;
            loc_13eb3b8: // loop header
            if (((local_110) & 1) != 0) goto loc_13eb3e4;
            goto loc_13eb3ec;
        }
        operator_delete@plt(local_e0);
        if (((local_f0) & 1) == 0) goto loc_13eb3b8;
        loc_13eb3d4:
        operator_delete@plt(local_100);
        if (((local_110) & 1) != 0) {
            loc_13eb3e4:
            x0 = (int64_t)(local_120);
            goto loc_13eb3e8;
        }
        goto loc_13eb3ec;
        loc_13eb094:
        sub_14a2f54("[", /* sret_x8= */ &local_58);
        auto call_34_2 = operator_new@plt(344);
        local_40 = 0;
        local_50 = 0;
        x21 = (int64_t)(call_34_2);
        if (((local_58) & 1) == 0) {
            local_50 = (int64_t)(local_68);
            *(__int128*)(&local_40) = *(__int128*)(&local_58);
        } else {
            sub_5b5b84(&local_40, local_68, local_60);
        }
        sub_14a2f54("[", /* sret_x8= */ &local_28);
        sub_14a2f54("[", /* sret_x8= */ &local_10);
        sub_10544ec(x21, 0, &local_40, &local_28, &local_10);
        if (((local_10) & 1) == 0) {
            if (((local_28) & 1) != 0) goto loc_13eb33c;
            loc_13eb2c0: // loop header
            if (((local_40) & 1) != 0) {
                loc_13eb2c8: // loop header
                operator_delete@plt(local_50);
            }
            loc_13eb2d0: // loop header
            sub_10de0a0(*(int64_t*)((char*)(arg0) + 0xd0), x21);
            if (((local_58) & 1) == 0) goto loc_13eb3f8;
            operator_delete@plt(local_68);
            if (x24 != arg1) goto loc_13eb400;
            goto loc_13eb408;
        }
        operator_delete@plt(local_20);
        if (((local_28) & 1) == 0) goto loc_13eb2c0;
        loc_13eb33c:
        operator_delete@plt(local_38);
        if (((local_40) & 1) != 0) goto loc_13eb2c8;
        goto loc_13eb2d0;
        // 0x13eab7c..0x13eb964: 890 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 174 basic blocks (31 unwind)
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

    // helper @ 0x14ccef4 (24 bytes, 6 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ccef4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_155560c(*(int64_t*)((char*)(arg0) + 0x20), arg0, ((int32_t)(((int32_t)(arg1)))));
        // 0x14ccef4..0x14ccf0c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x154ec14 (12 bytes, 3 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154ec14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x57) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x154ec14..0x154ec20: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1551c9c (136 bytes, 34 instructions, role=helper_d2, classCallers=8)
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

    // helper @ 0x155e654 (244 bytes, 61 instructions, role=helper_d1, classCallers=6)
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
