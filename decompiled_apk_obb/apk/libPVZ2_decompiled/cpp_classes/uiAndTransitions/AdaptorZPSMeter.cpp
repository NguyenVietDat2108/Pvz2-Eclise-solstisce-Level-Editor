// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorZPSMeter | VTable: 0x24d2760 (101 virtual slots) | type_info 0x24d2b10 | sizeof: 0x140 (320 bytes)
// C++ name: AdaptorZPSMeter
// Inheritance (RTTI primary bases): AdaptorZPSMeter -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x24d2a98 (offset_to_top -184, 9 slots): 0x1409ef4, 0x1409f28, 0x5afa00, 0x5afa04, 0x140b7f4, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x24d2af0 (offset_to_top -192, 4 slots): 0x1409efc, 0x1409f50, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorZPSMeter : public HotUIAdaptor {
public:
    // Member Fields (13 RtClass / accessed offsets):
    int64_t ptr_e8; // +0xe8
    int64_t ptr_110; // +0x110
    float f32_118; // +0x118
    float f32_11c; // +0x11c
    float f32_120; // +0x120
    float f32_124; // +0x124
    int32_t i32_128; // +0x128
    int32_t i32_12c; // +0x12c
    int32_t i32_130; // +0x130
    uint8_t u8_134; // +0x134
    uint8_t u8_135; // +0x135
    uint8_t u8_136; // +0x136
    int32_t i32_138; // +0x138

    // vtable[0] @ 0x1409bb4 (104 bytes, 26 instructions)
    // strings: ["AdaptorZPSMeter"]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593f60));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593f60) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorZPSMeter", call_1_2, &AdaptorZPSMeter_construct_0x1409c1c);
            AdaptorZPSMeter_registerClass_0x1409c94();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593f60));
        }
        return x0;
        // 0x1409bb4..0x1409c1c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1409d58 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1409d58..0x1409d60: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1409ef0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0x1409ef0..0x1409ef4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1409f04 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0x1409f04..0x1409f28: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x1409f78 (4288 bytes, 1072 instructions)
    // strings: ["meter_out_to_lunch","ZombossLockedLabel","ZombossReturnTime","meter_out_to_lunch","ZombossLockedLabel","ZombossReturnTime","Play_UI_Rift_Zomboss_Meter_Start","anim_fight","Play_UI_Rift_Zomboss_Meter_Full","anim_fightloop","anim_fightloop","anim_fight","Play_UI_Rift_Zomboss_Meter_End","[","%","{","[","%","{","[","%","{","anim_fight","Play_UI_Rift_Zomboss_Meter_Full"]
    // floats: [0.001,1,1,100,0,100,0,100,0]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_51 = 0, local_58 = 0, local_59 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_98 = 0, local_a0 = 0;
        auto call_0_1 = sub_ce4e14(this);
        x19 = (int64_t)(this);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            auto call_1_1 = sub_7aa17c(x20, 4);
            if (((call_1_1) & 1) == 0) {
                auto call_2_1 = sub_7aa17c(x20, 5);
                if (((call_2_1) & 1) == 0) goto loc_140a114;
            }
            this->vfunc_44(1) /* HotUIAdaptor::vfunc_44 */;
            x8 = 0;
            goto loc_140a12c;
        }
        auto call_4_1 = sub_ce4d8c();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_6339f4();
            if (((call_5_1) & 1) == 0) goto loc_140a138;
            loc_140a004: // loop header
            auto call_6_1 = sub_62d7e4();
            if (((call_6_1) & 1) == 0) goto loc_140a138;
            auto call_7_1 = sub_632978();
            x0 = (int64_t)(this->ptr_110);
            x24 = (int64_t)((this + 272));
            if (((int32_t)(((int32_t)(call_7_1)))) != 0) goto loc_140a140;
            std::string sso_50 = "meter_out_to_lunch";
            sub_9db8d0(x0, &sso_50, 1);
            sso_50 = "ZombossLockedLabel";
            sub_81cc84(this, &sso_50, 1);
            sso_50 = "ZombossReturnTime";
            sub_81cc84(this, &sso_50, 1);
            auto call_14_1 = sub_140b038(this);
            x0 = (int64_t)(call_14_1);
            x21 = 1;
            if (this->ptr_e8 != 0) goto loc_140a228;
            goto loc_140ace0;
        }
        loc_140a114:
        this->vfunc_44(0) /* HotUIAdaptor::vfunc_44 */;
        x8 = 1;
        loc_140a12c:
        this->u8_136 = ((int32_t)x8);
        auto call_17_1 = sub_6339f4();
        if (((call_17_1) & 1) != 0) goto loc_140a004;
        loc_140a138:
        x0 = (int64_t)(this->ptr_110);
        x24 = (int64_t)((this + 272));
        loc_140a140:
        sso_50 = "meter_out_to_lunch";
        sub_9db8d0(x0, &sso_50, 0);
        sso_50 = "ZombossLockedLabel";
        sub_81cc84(this, &sso_50, 0);
        sso_50 = "ZombossReturnTime";
        auto call_23_1 = sub_81cc84(this, &sso_50, 0);
        x0 = (int64_t)(call_23_1);
        x21 = 0;
        if (this->ptr_e8 != 0) {
            loc_140a228:
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            x22 = (int64_t)(this->u8_134);
            if (x20 != 0) {
                s0 = (float)(*(float*)((char*)(x20) + 0x24));
                if (((int32_t)x22) == 0) goto loc_140a3e4;
                loc_140a240: // loop header
                nzcv = arm64_fcmp_nzcv(s0, this->f32_124); // 0x140a244
                if (s0 >= this->f32_124) goto loc_140a698;
                if (x20 == 0) {
                    auto call_30_1 = operator_new@plt(104);
                    memset@plt(call_30_1, 0, 104);
                    *(int64_t*)((char*)(x25) + 0x10) = call_30_1;
                    *(int64_t*)(call_30_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_30_1);
                }
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x24), this->f32_120); // 0x140a284
                if (*(float*)((char*)(x20) + 0x24) >= this->f32_120) {
                    if (((int32_t)(this->u8_135)) == 0) {
                        if (((int32_t)(this->u8_136)) == 0) {
                            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                            if (x8 == 0) {
                                auto call_35_1 = operator_new@plt(72);
                                memset@plt(call_35_1, 0, 72);
                                *(int64_t*)(call_35_1) = &vtable_AudioMgr;
                                *(int64_t*)((call_35_1 + 0x18)) = 0;
                                *(int64_t*)((char*)(x21) + 0x180) = call_35_1;
                                *(int64_t*)((char*)(call_35_1) + 0x20) = 0;
                                *(int64_t*)((char*)(call_35_1) + 0x10) = (call_35_1 + 0x18);
                                auto call_35_3 = operator_new@plt(16);
                                *(int32_t*)(call_35_3) = 0;
                                *(int64_t*)((char*)(call_35_3) + 0x8) = 0;
                                __atomic_store_n((uint64_t*)((call_35_1 + 56)), call_35_3, __ATOMIC_RELEASE);
                                __atomic_store_n((uint64_t*)((call_35_1 + 48)), call_35_3, __ATOMIC_RELEASE);
                                *(int64_t*)((char*)(call_35_1) + 0x28) = call_35_3;
                                *(int64_t*)((char*)(call_35_1) + 0x40) = 0;
                                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
                            }
                            sub_a38d18(x8, "Play_UI_Rift_Zomboss_Meter_Start", 0);
                            this->u8_135 = 1;
                            x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                        }
                    }
                }
                if (x20 == 0) {
                    auto call_38_1 = operator_new@plt(104);
                    memset@plt(call_38_1, 0, 104);
                    *(int64_t*)((char*)(x25) + 0x10) = call_38_1;
                    *(int64_t*)(call_38_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_38_1);
                }
                nzcv = arm64_fcmp_nzcv(fabsf((this->f32_124 - this->f32_120)), 0.001f); // 0x140a37c
                x0 = (int64_t)(this->i32_130);
                s0 = (float)(this->f32_120);
                s1 = (float)((this->f32_124 - this->f32_120));
                s8 = (float)(0.001f);
                if (fabsf((this->f32_124 - s0)) >= s8) goto loc_140a754;
                loc_140a384: // loop header
                if ((uint64_t)(((int32_t)x0)) <= (uint64_t)(14)) {
                    if ((((int32_t)((1 << (((int32_t)x0) & 31)))) & 30464) != 0) goto loc_140a7a4;
                }
                x20 = (int64_t)(this->i32_12c);
                if (((int32_t)(this->i32_138)) != 0) goto loc_140a7b0;
                goto loc_140a7b8;
            }
            auto call_44_1 = operator_new@plt(104);
            memset@plt(call_44_1, 0, 104);
            *(int64_t*)((char*)(x25) + 0x10) = call_44_1;
            *(int64_t*)(call_44_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_44_1);
            s0 = (float)(*(float*)((char*)(call_44_1) + 0x24));
            if (((int32_t)x22) != 0) goto loc_140a240;
            loc_140a3e4:
            nzcv = arm64_fcmp_nzcv(s0, this->f32_118); // 0x140a3f4
            if ((((int32_t)((((int32_t)x21) | ((int32_t)((s0 < this->f32_118)))))) & 1) == 0) {
                local_50 = 0;
                local_58 = 0;
                local_50 = 20;
                local_59 = 29800;
                sso_50 = "anim_fight";
                *(__int128*)(&local_a0) = simd_insert_u64(0.0, 0, g_data_0x140b390);
                local_98 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
                sub_9dbce4(this->ptr_110, &sso_50, 0, &local_98);
                if (((int32_t)(this->u8_136)) == 0) {
                    x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                    if (x8 == 0) {
                        auto call_50_1 = operator_new@plt(72);
                        memset@plt(call_50_1, 0, 72);
                        *(int64_t*)(call_50_1) = &vtable_AudioMgr;
                        *(int64_t*)((call_50_1 + 0x18)) = 0;
                        *(int64_t*)((char*)(x21) + 0x180) = call_50_1;
                        *(int64_t*)((char*)(call_50_1) + 0x20) = 0;
                        *(int64_t*)((char*)(call_50_1) + 0x10) = (call_50_1 + 0x18);
                        auto call_50_3 = operator_new@plt(16);
                        *(int32_t*)(call_50_3) = 0;
                        *(int64_t*)((char*)(call_50_3) + 0x8) = 0;
                        __atomic_store_n((uint64_t*)((call_50_1 + 56)), call_50_3, __ATOMIC_RELEASE);
                        __atomic_store_n((uint64_t*)((call_50_1 + 48)), call_50_3, __ATOMIC_RELEASE);
                        *(int64_t*)((char*)(call_50_1) + 0x28) = call_50_3;
                        *(int64_t*)((char*)(call_50_1) + 0x40) = 0;
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
                        x20 = (int64_t)(call_50_1);
                    }
                    sub_a38d18(x8, "Play_UI_Rift_Zomboss_Meter_Full", 0);
                }
                this->i32_118 = 0x7f7fffff;
                local_50 = 0;
                local_58 = 0;
                local_60 = 0;
                local_50 = 16;
                local_59 = 0;
                local_38 = 0;
                local_40 = 0;
                local_48 = 0;
                sub_5b5b84(&local_38, g_data_0x1c48058, 0);
                sub_81c924(this, &local_50, &local_38);
                if (((local_38) & 1) != 0) goto loc_140ad14;
                if (((local_50) & 1) != 0) goto loc_140ad24;
                loc_140a580: // loop header
                auto call_54_1 = sub_6337d0();
                if (((call_54_1) & 1) != 0) {
                    loc_140a588: // loop header
                    sub_9ddf4c(*(int64_t*)(x24));
                }
            }
            loc_140a590: // loop header
            sub_9de1bc(*(int64_t*)(x24), /* sret_x8= */ &local_50);
            x21 = (int64_t)(&local_50);
            x22 = (int64_t)(local_50);
            if (((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_58) == 14) {
                auto call_57_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? (x21 | 1) : x20), "anim_fightloop", 14);
                if (((int32_t)(call_57_1)) == 0) goto loc_140ad38;
            }
            if ((((int32_t)x22) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            loc_140a5ec: // loop header
            sub_9de1bc(*(int64_t*)(x24), /* sret_x8= */ &local_50);
            x8 = (int64_t)(local_50);
            x20 = (int64_t)(&local_50);
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_58) == 14) {
                auto call_61_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (x20 | 1) : local_60), "anim_fightloop", 14);
                x21 = (int64_t)((((int32_t)x8) & 1));
                if (((int32_t)(call_61_1)) == 0) goto loc_140aef8;
            }
            sub_9de1bc(*(int64_t*)(x24), /* sret_x8= */ &local_38);
            x21 = (int64_t)(local_38);
            if (((((x21) & 1) == 0) ? ((uint64_t)(x21) >> 1) : local_40) == 10) {
                auto call_63_1 = memcmp@plt((((((int32_t)x21) & 1) == 0) ? (&local_38 | 1) : local_48), "anim_fight", 10);
                x20 = (int64_t)((((int32_t)(call_63_1)) == 0));
                if ((((int32_t)x21) & 1) != 0) goto loc_140a978;
                goto loc_140a980;
            }
            x20 = 0;
            if ((((int32_t)x21) & 1) != 0) {
                loc_140a978:
                operator_delete@plt(local_48);
            }
            loc_140a980:
            if (((int32_t)((((int32_t)(local_50)) & 1))) != 0) {
                loc_140a98c: // loop header
                operator_delete@plt(local_60);
            }
            loc_140a994: // loop header
            if (((int32_t)x20) != 0) {
                x19 = (int64_t)(*(int64_t*)(x24));
                x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                if (x20 == 0) {
                    auto call_98_1 = operator_new@plt(104);
                    memset@plt(call_98_1, 0, 104);
                    *(int64_t*)((char*)(x25) + 0x10) = call_98_1;
                    *(int64_t*)(call_98_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_98_1);
                }
                auto call_99_1 = sub_9dcc10(x19, *(float*)((char*)(x20) + 0x24), *(float*)((char*)(x20) + 0x28));
                x0 = (int64_t)(call_99_1);
                goto loc_140ace0;
            }
            auto call_100_1 = sub_8bf6fc();
            auto call_100_2 = sub_123ef84();
            auto call_100_3 = sub_62d3b4();
            float fv100_4 = ((((float)((int32_t)(((int32_t)(call_100_2))))) / ((float)((int32_t)(((int32_t)(call_100_3)))))) * 100.0f);
            sub_9ddfd4(*(int64_t*)(x24), ((float)((int32_t)(((int32_t)(((int32_t)(fv100_4))))))), (((float)((int32_t)(((int32_t)(call_100_2))))) / ((float)((int32_t)(((int32_t)(call_100_3)))))));
            x20 = (int64_t)(call_100_1);
            x21 = (int64_t)(*(int64_t*)(x24));
            x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
            if (x22 == 0) {
                auto call_101_1 = operator_new@plt(104);
                memset@plt(call_101_1, 0, 104);
                *(int64_t*)((char*)(x25) + 0x10) = call_101_1;
                *(int64_t*)(call_101_1) = &vtable_TimeMgr;
                x22 = (int64_t)(call_101_1);
            }
            sub_9dcc10(x21, *(float*)((char*)(x22) + 0x24), 0.0f);
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            local_20 = 0;
            local_28 = 0;
            local_50 = 16;
            local_59 = 0;
            local_30 = 0;
            sub_5b5b84(&local_20, "[", 16);
            auto call_102_3 = sub_123ef84(x20);
            sub_14d5980("%", ((int32_t)(call_102_3)), /* sret_x8= */ &local_8);
            sub_14a4c04(&local_20, "{", &local_8, /* sret_x8= */ &local_38);
            auto call_102_6 = sub_81c924(this, &local_50, &local_38);
            x0 = (int64_t)(call_102_6);
            loc_140aad8:
            if (((local_38) & 1) == 0) {
                if (((local_8) & 1) != 0) goto loc_140ab04;
                loc_140aae8: // loop header
                if (((local_20) & 1) != 0) goto loc_140ab20;
                goto loc_140ab14;
            }
            auto call_107_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_107_1);
            if (((local_8) & 1) == 0) goto loc_140aae8;
            loc_140ab04:
            auto call_108_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_108_1);
            if (((local_20) & 1) == 0) {
                loc_140ab14: // loop header
                if (((local_50) & 1) == 0) goto loc_140ace0;
                goto loc_140ab30;
            }
            loc_140ab20:
            x0 = (int64_t)(local_30);
            loc_140ab24: // loop header
            auto call_112_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_112_1);
            if (((local_50) & 1) != 0) {
                loc_140ab30:
                auto call_113_1 = operator_delete@plt(local_60);
                x0 = (int64_t)(call_113_1);
            }
        }
        loc_140ace0:
        return x0;
        loc_140a698:
        if (((int32_t)(this->u8_135)) != 0) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_67_1 = operator_new@plt(72);
                memset@plt(call_67_1, 0, 72);
                *(int64_t*)(call_67_1) = &vtable_AudioMgr;
                *(int64_t*)((call_67_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_67_1;
                *(int64_t*)((char*)(call_67_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_67_1) + 0x10) = (call_67_1 + 0x18);
                auto call_67_3 = operator_new@plt(16);
                *(int32_t*)(call_67_3) = 0;
                *(int64_t*)((char*)(call_67_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_67_1 + 56)), call_67_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_67_1 + 48)), call_67_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_67_1) + 0x28) = call_67_3;
                *(int64_t*)((char*)(call_67_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            sub_a38d18(x8, "Play_UI_Rift_Zomboss_Meter_End", 0);
            this->u8_135 = 0;
        }
        auto call_69_1 = sub_633394();
        if (((call_69_1) & 1) != 0) {
            sub_63337c();
        }
        x21 = (int64_t)(this->i32_12c);
        if (((int32_t)(this->i32_138)) != 0) {
            auto call_72_1 = sub_62d3b4();
            x20 = (int64_t)((((int32_t)(call_72_1)) - ((int32_t)x21)));
            x21 = (int64_t)(this->i32_12c);
        } else {
            x20 = (int64_t)(((int32_t)x21));
        }
        auto call_115_1 = sub_62d3b4();
        auto v115_2 = ((int32_t)(((((float)((int32_t)x21)) / ((float)((int32_t)(((int32_t)(call_115_1)))))) * 100.0f)));
        sub_9ddfd4(*(int64_t*)(x24), ((float)((int32_t)(((int32_t)(v115_2))))), (((float)((int32_t)x21)) / ((float)((int32_t)(((int32_t)(call_115_1)))))));
        x21 = (int64_t)(*(int64_t*)(x24));
        x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
        if (x22 == 0) {
            auto call_116_1 = operator_new@plt(104);
            memset@plt(call_116_1, 0, 104);
            *(int64_t*)((char*)(x25) + 0x10) = call_116_1;
            *(int64_t*)(call_116_1) = &vtable_TimeMgr;
            x22 = (int64_t)(call_116_1);
        }
        sub_9dcc10(x21, *(float*)((char*)(x22) + 0x24), 0.0f);
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        local_20 = 0;
        local_28 = 0;
        local_50 = 16;
        local_51 = 0x6c6562614c53505a;
        local_59 = 0;
        local_30 = 0;
        sub_5b5b84(&local_20, "[", 16);
        sub_14d5980("%", ((int32_t)x20), /* sret_x8= */ &local_8);
        sub_14a4c04(&local_20, "{", &local_8, /* sret_x8= */ &local_38);
        sub_81c924(this, &local_50, &local_38);
        if (((local_38) & 1) == 0) {
            if (((local_8) & 1) != 0) goto loc_140acb0;
            loc_140ac44: // loop header
            if (((local_20) & 1) != 0) goto loc_140acc0;
            loc_140ac4c: // loop header
            if (((local_50) & 1) != 0) goto loc_140acd0;
            loc_140ac54: // loop header
            auto call_121_1 = sub_62d280();
            x0 = (int64_t)(call_121_1);
            if (((x0) & 1) == 0) goto loc_140ace0;
            loc_140ac5c: // loop header
            x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
            if (x20 == 0) {
                auto call_123_1 = operator_new@plt(104);
                auto call_123_2 = memset@plt(call_123_1, 0, 104);
                *(int64_t*)((char*)(x25) + 0x10) = call_123_1;
                *(int64_t*)(call_123_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_123_2);
                x20 = (int64_t)(call_123_1);
            }
            this->u8_134 = 0;
            this->i32_118 = ((int32_t)(*(int32_t*)((char*)(x20) + 0x24)));
            goto loc_140ace0;
        }
        operator_delete@plt(local_48);
        if (((local_8) & 1) == 0) goto loc_140ac44;
        loc_140acb0:
        operator_delete@plt(local_18);
        if (((local_20) & 1) == 0) goto loc_140ac4c;
        loc_140acc0:
        operator_delete@plt(local_30);
        if (((local_50) & 1) == 0) goto loc_140ac54;
        loc_140acd0:
        operator_delete@plt(local_60);
        auto call_128_2 = sub_62d280();
        x0 = (int64_t)(call_128_2);
        if (((x0) & 1) != 0) goto loc_140ac5c;
        goto loc_140ace0;
        loc_140a754:
        nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x20) + 0x24) - s0) / s1), 0.0f); // 0x140a760
        s0 = (float)(((*(float*)((char*)(x20) + 0x24) - s0) / s1));
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x140a76c
            if (s0 >= 1.0f) goto loc_140a384;
            auto call_75_1 = sub_7ca638();
            float fv75_2 = (call_75_1 * ((float)((int32_t)(((int32_t)((((int32_t)(this->i32_12c)) - ((int32_t)(this->i32_128)))))))));
            x20 = (int64_t)(((int32_t)((fv75_2 + ((float)((int32_t)(((int32_t)(this->i32_128)))))))));
            if (((int32_t)(this->i32_138)) != 0) goto loc_140a7b0;
            goto loc_140a7b8;
        }
        loc_140a7a4:
        x20 = (int64_t)(this->i32_128);
        if (((int32_t)(this->i32_138)) != 0) {
            loc_140a7b0:
            auto call_78_1 = sub_62d3b4();
            x20 = (int64_t)((((int32_t)(call_78_1)) - ((int32_t)x20)));
        }
        loc_140a7b8:
        x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
        if (x21 == 0) {
            auto call_80_1 = operator_new@plt(104);
            memset@plt(call_80_1, 0, 104);
            *(int64_t*)((char*)(x25) + 0x10) = call_80_1;
            *(int64_t*)(call_80_1) = &vtable_TimeMgr;
            x21 = (int64_t)(call_80_1);
        }
        nzcv = arm64_fcmp_nzcv(fabsf((this->f32_124 - this->f32_120)), s8); // 0x140a800
        x0 = (int64_t)(this->i32_130);
        s0 = (float)(this->f32_120);
        s1 = (float)((this->f32_124 - this->f32_120));
        if (fabsf((this->f32_124 - s0)) < s8) {
            loc_140a808: // loop header
            if ((uint64_t)(((int32_t)x0)) <= (uint64_t)(14)) {
                if ((((int32_t)((1 << (((int32_t)x0) & 31)))) & 30464) != 0) goto loc_140a874;
            }
            x8 = (int64_t)(this->i32_12c);
            goto loc_140a878;
        }
        nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x21) + 0x24) - s0) / s1), 0.0f); // 0x140a838
        s0 = (float)(((*(float*)((char*)(x21) + 0x24) - s0) / s1));
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x140a844
            if (s0 >= 1.0f) goto loc_140a808;
            auto call_87_1 = sub_7ca638();
            float fv87_2 = (call_87_1 * ((float)((int32_t)(((int32_t)((((int32_t)(this->i32_12c)) - ((int32_t)(this->i32_128)))))))));
            x8 = (int64_t)(((int32_t)((fv87_2 + ((float)((int32_t)(((int32_t)(this->i32_128)))))))));
            goto loc_140a878;
        }
        loc_140a874:
        x8 = (int64_t)(this->i32_128);
        loc_140a878:
        auto call_89_1 = sub_62d3b4();
        auto v89_2 = ((int32_t)(((((float)((int32_t)x8)) / ((float)((int32_t)(((int32_t)(call_89_1)))))) * 100.0f)));
        sub_9ddfd4(*(int64_t*)(x24), ((float)((int32_t)(((int32_t)(v89_2))))), (((float)((int32_t)x8)) / ((float)((int32_t)(((int32_t)(call_89_1)))))));
        x21 = (int64_t)(*(int64_t*)(x24));
        x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
        if (x22 == 0) {
            auto call_90_1 = operator_new@plt(104);
            memset@plt(call_90_1, 0, 104);
            *(int64_t*)((char*)(x25) + 0x10) = call_90_1;
            *(int64_t*)(call_90_1) = &vtable_TimeMgr;
            x22 = (int64_t)(call_90_1);
        }
        sub_9dcc10(x21, *(float*)((char*)(x22) + 0x24), 0.0f);
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        local_20 = 0;
        local_28 = 0;
        local_50 = 16;
        local_51 = 0x6c6562614c53505a;
        local_59 = 0;
        local_30 = 0;
        sub_5b5b84(&local_20, "[", 16);
        sub_14d5980("%", ((int32_t)x20), /* sret_x8= */ &local_8);
        sub_14a4c04(&local_20, "{", &local_8, /* sret_x8= */ &local_38);
        auto call_91_5 = sub_81c924(this, &local_50, &local_38);
        x0 = (int64_t)(call_91_5);
        goto loc_140aad8;
        loc_140ad14:
        operator_delete@plt(local_48);
        if (((local_50) & 1) == 0) goto loc_140a580;
        loc_140ad24:
        operator_delete@plt(local_60);
        auto call_132_2 = sub_6337d0();
        if (((call_132_2) & 1) != 0) goto loc_140a588;
        goto loc_140a590;
        loc_140ad38:
        x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
        if (x21 == 0) {
            auto call_135_1 = operator_new@plt(104);
            memset@plt(call_135_1, 0, 104);
            *(int64_t*)((char*)(x25) + 0x10) = call_135_1;
            *(int64_t*)(call_135_1) = &vtable_TimeMgr;
            x21 = (int64_t)(call_135_1);
        }
        s8 = (float)(*(float*)((char*)(x21) + 0x24));
        s9 = (float)(this->f32_11c);
        if ((((int32_t)x22) & 1) != 0) {
            operator_delete@plt(x20);
        }
        nzcv = arm64_fcmp_nzcv(s8, s9); // 0x140ad84
        if (s8 < s9) goto loc_140a5ec;
        local_50 = 0;
        local_58 = 0;
        local_50 = 20;
        local_59 = 29800;
        sso_50 = "anim_fight";
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x140b390);
        local_68 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        sub_9dbce4(this->ptr_110, &sso_50, 0, &local_68);
        if (((int32_t)(this->u8_136)) == 0) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_143_1 = operator_new@plt(72);
                memset@plt(call_143_1, 0, 72);
                *(int64_t*)(call_143_1) = &vtable_AudioMgr;
                *(int64_t*)((call_143_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_143_1;
                *(int64_t*)((char*)(call_143_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_143_1) + 0x10) = (call_143_1 + 0x18);
                auto call_143_3 = operator_new@plt(16);
                *(int32_t*)(call_143_3) = 0;
                *(int64_t*)((char*)(call_143_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_143_1 + 56)), call_143_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_143_1 + 48)), call_143_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_143_1) + 0x28) = call_143_3;
                *(int64_t*)((char*)(call_143_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            sub_a38d18(x8, "Play_UI_Rift_Zomboss_Meter_Full", 0);
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        local_38 = 0;
        local_40 = 0;
        local_50 = 16;
        local_59 = 0;
        local_48 = 0;
        sub_5b5b84(&local_38, g_data_0x1c48058, 0);
        auto call_145_2 = sub_81c924(this, &local_50, &local_38);
        x0 = (int64_t)(call_145_2);
        if (((local_38) & 1) == 0) goto loc_140ab14;
        x0 = (int64_t)(local_48);
        goto loc_140ab24;
        loc_140aef8:
        x20 = 1;
        if (((int32_t)x21) != 0) goto loc_140a98c;
        goto loc_140a994;
        // 0x1409f78..0x140b038: 1072 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 196 basic blocks (23 unwind)
    }

    // vtable[94] @ 0x140b710 (228 bytes, 57 instructions)
    // strings: ["UIWorldMapEventBar"]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(arg1)) == 1) {
            std::string sso_0 = "UIWorldMapEventBar";
            auto call_1_1 = sub_5beb44(sp);
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = WorldMap_EventBar_getRtClass_0x139248c();
                auto vcall_2_2 = x19->vfunc_4(call_2_1);
                x0 = (int64_t)(vcall_2_2);
                x19 = (int64_t)(((((vcall_2_2) & 1) != 0) ? x19 : 0));
            }
            if (x19 != 0) {
                auto call_6_1 = sub_139a2d0(x19);
                x0 = (int64_t)(call_6_1);
            }
        }
        return x0;
        // 0x140b710..0x140b7f4: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // vtable[98] @ 0x140b8b0 (304 bytes, 76 instructions)
    // strings: ["RiftZPSMeter"]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_20 = 0;
        local_20 = (int64_t)(((char*)(&local_20) + 8));
        if (this->ptr_e8 == 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
            if (x0 == 0) {
                auto call_2_1 = operator_new@plt(40);
                sub_d1b8a0(call_2_1);
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd48));
            }
            std::string sso_8 = "RiftZPSMeter";
            auto call_3_1 = sub_d1c45c(x0, &sso_8, &local_20);
            x20 = (int64_t)(call_3_1);
            sub_81c5cc(this, x20);
        }
        auto call_6_1 = sub_5afb78(&local_20);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x140b8b0..0x140b9e0: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // vtable[99] @ 0x140b9e0 (1740 bytes, 435 instructions)
    // strings: ["anim_idle","meter_out_to_lunch","ZombossLockedLabel","ZombossReturnTime","FightZombossButton","anim_fightloop","[","["]
    // floats: [2.5,0.5,6,0.5]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_81 = 0, local_88 = 0, local_89 = 0, local_90 = 0, local_91 = 0, local_93 = 0, local_98 = 0;
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        local_80 = 16;
        local_81 = 0x726574654d53505a;
        local_89 = 0;
        auto call_0_1 = sub_125bf1c(this->ptr_e8, &local_80);
        x20 = (int64_t)(call_0_1);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        this->ptr_110 = *(int64_t*)((char*)(x20) + 0x238);
        local_80 = 0;
        local_88 = 0;
        local_80 = 18;
        local_90 = 0;
        local_89 = 101;
        local_70 = 0;
        std::string sso_80 = "anim_idle";
        local_68 = 0;
        ((RtObject*)(*(int64_t*)((char*)(x20) + 0x238)))->vfunc_13(&sso_80, 0, 0, &local_68);
        x0 = (int64_t)(local_68);
        if (x0 != 0) {
            local_70 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        local_80 = 36;
        local_91 = 26723;
        *(__int128*)(&local_10) = *(__int128*)("meter_out_to_lunch");
        sso_80 = "meter_out_to_lunch";
        sub_9db8d0(this->ptr_110, &sso_80, 0);
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        local_80 = 36;
        local_91 = 27749;
        *(__int128*)(&local_20) = *(__int128*)("ZombossLockedLabel");
        sso_80 = "ZombossLockedLabel";
        sub_81cc84(this, &sso_80, 0);
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        local_80 = 34;
        *(__int128*)(&local_0) = *(__int128*)("ZombossReturnTime");
        sso_80 = "ZombossReturnTime";
        sub_81cc84(this, &sso_80, 0);
        auto call_12_1 = sub_633394();
        if (((call_12_1) & 1) != 0) {
            auto call_13_1 = sub_8bf6fc();
            auto call_13_2 = sub_62d3b4();
            auto call_13_3 = sub_123ef84(call_13_1);
            auto call_13_4 = sub_62d3b4();
            auto call_13_5 = sub_62d3b4();
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            x21 = (int64_t)((((int32_t)(call_13_4)) - ((int32_t)(((int32_t)(call_13_2))))));
            x22 = (int64_t)((((int32_t)(call_13_5)) - ((int32_t)(((int32_t)(call_13_3))))));
            if (x20 == 0) {
                auto call_14_1 = operator_new@plt(104);
                memset@plt(call_14_1, 0, 104);
                *(int64_t*)((char*)(x24) + 0x10) = call_14_1;
                *(int64_t*)(call_14_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_14_1);
            }
            this->i32_128 = ((int32_t)x21);
            this->i32_12c = ((int32_t)x22);
            this->i32_130 = 1;
            this->u8_134 = 1;
            this->i32_138 = 1;
            this->f32_120 = (((TimeMgr*)(x20))->m_curTime + 2.5f);
            this->f32_124 = ((((TimeMgr*)(x20))->m_curTime + 2.5f) + 0.5f);
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            local_80 = 16;
            local_81 = 0x646e655f6d696e61;
            local_89 = 0;
            local_58 = 0;
            local_50 = 0;
            ((RtObject*)(this->ptr_110))->vfunc_13(&local_80, 0, 0, &local_50);
            x0 = (int64_t)(local_50);
            if (x0 != 0) {
                local_58 = (int64_t)(x0);
                loc_140bcb0: // loop header
                operator_delete@plt(x0);
            }
            loc_140bcb4: // loop header
            if (((local_80) & 1) == 0) goto loc_140bfdc;
            operator_delete@plt(local_90);
            goto loc_140bfdc;
        }
        auto call_20_1 = sub_62d7e4();
        if (((call_20_1) & 1) != 0) {
            auto call_21_1 = sub_632978();
            if (((int32_t)(call_21_1)) == 0) goto loc_140bea8;
        }
        auto call_22_1 = sub_62d280();
        if (((call_22_1) & 1) != 0) {
            sso_80 = "FightZombossButton";
            auto call_23_1 = sub_125bf1c(this->ptr_e8, &sso_80);
            x20 = (int64_t)(call_23_1);
            sub_a3b324(x20, 1, (this + 184));
            auto call_25_2 = sub_6337d0();
            if (((call_25_2) & 1) != 0) {
                local_80 = 28;
                local_90 = 0;
                sso_80 = "anim_fightloop";
                local_98 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
                sub_9dbedc(this->ptr_110, &sso_80, 0, &local_98);
                x20 = (int64_t)TimeMgr::GetInstance();
                this->f32_11c = (((TimeMgr*)(x20))->m_curTime + 6.0f);
                local_80 = 0;
                local_88 = 0;
                local_90 = 0;
                local_80 = 16;
                local_81 = 0x6c6562614c53505a;
                local_89 = 0;
                sub_14a2f54("[", (((TimeMgr*)(x20))->m_curTime + 6.0f), 6.0f, /* sret_x8= */ &local_38);
                sub_81c924(this, &local_80, &local_38);
                if (((local_38) & 1) == 0) goto loc_140bcb4;
                x0 = (int64_t)(local_48);
                goto loc_140bcb0;
            }
            x21 = (int64_t)TimeMgr::GetInstance();
            this->f32_118 = (((TimeMgr*)(x21))->m_curTime + 0.5f);
            x20->vfunc_50(1, (((TimeMgr*)(x21))->m_curTime + 0.5f), 0.5f);
        }
        loc_140bfdc:
        auto call_46_1 = sub_62e214();
        x0 = (int64_t)(call_46_1);
        return x0;
        loc_140bea8:
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        local_80 = 36;
        local_91 = 26723;
        *(__int128*)(&local_81) = *(__int128*)(&local_10);
        local_93 = 0;
        sub_9db8d0(this->ptr_110, &local_80, 1);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        local_80 = 36;
        local_91 = 27749;
        *(__int128*)(&local_81) = *(__int128*)(&local_20);
        local_93 = 0;
        sub_81cc84(this, &local_80, 1);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        local_80 = 34;
        *(__int128*)(&local_81) = *(__int128*)(&local_0);
        local_91 = 101;
        sub_81cc84(this, &local_80, 1);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        local_80 = 36;
        local_91 = 27749;
        *(__int128*)(&local_81) = *(__int128*)(&local_20);
        local_93 = 0;
        sub_14a2f54("[", /* sret_x8= */ &local_38);
        sub_81c924(this, &local_80, &local_38);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        sub_140b038(this);
        goto loc_140bfdc;
        // 0x140b9e0..0x140c0ac: 435 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 72 basic blocks (13 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x62d280 (204 bytes, 51 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62d280(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)(call_1_1) = &vtable_CheatManager;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x19) + 0xd0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            *(uint8_t*)((char*)(call_1_1) + 0x3c) = 0;
        }
        sub_8bf6fc();
        auto call_2_2 = sub_123fa0c();
        x0 = (int64_t)(call_2_2);
        x19 = (int64_t)(call_2_2);
        if (x0 != 0) {
            auto call_3_1 = sub_13a19f0();
            auto call_3_2 = sub_13a30d0(call_3_1, x19);
            x0 = (int64_t)(call_3_2);
            if (x0 != 0) {
                auto call_4_1 = sub_d9f340((x0 + 64));
                x0 = (int64_t)(call_4_1);
                if (x0 != 0) {
                    sub_8bf6fc();
                    auto call_5_2 = sub_123ef84();
                    sub_8bf6fc();
                    auto call_5_4 = sub_123fa0c();
                    auto call_5_5 = sub_13a19f0();
                    auto call_5_6 = sub_13a30d0(call_5_5, call_5_4);
                    auto call_5_7 = sub_d9f340((call_5_6 + 64));
                    x0 = (int64_t)((((int32_t)(((int32_t)(call_5_2)))) >= ((int32_t)(*(int32_t*)((char*)(call_5_7) + 0x28)))));
                }
            }
        }
        return x0;
        // 0x62d280..0x62d34c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x62d3b4 (104 bytes, 26 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62d3b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        sub_8bf6fc();
        auto call_0_2 = sub_123fa0c();
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x19);
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_d9f340((x0 + 64));
                x0 = (int64_t)(call_2_1);
                if (x0 != 0) {
                    sub_8bf6fc();
                    auto call_3_2 = sub_123fa0c();
                    auto call_3_3 = sub_13a19f0();
                    auto call_3_4 = sub_13a30d0(call_3_3, call_3_2);
                    auto call_3_5 = sub_d9f340((call_3_4 + 64));
                    x0 = (int64_t)(*(int32_t*)((char*)(call_3_5) + 0x28));
                }
            }
        }
        return x0;
        // 0x62d3b4..0x62d41c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x62d7e4 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62d7e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8bf6fc();
        auto call_0_2 = sub_123fa0c();
        auto call_0_3 = sub_13a19f0();
        auto call_0_4 = sub_13a30d0(call_0_3, call_0_2);
        auto call_0_5 = sub_d9f340((call_0_4 + 64));
        sub_8bf6fc();
        auto call_0_7 = sub_123f71c();
        return (((int32_t)(call_0_7)) >= ((int32_t)(*(int32_t*)((char*)(call_0_5) + 0xbc))));
        // 0x62d7e4..0x62d830: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x62d830 (280 bytes, 70 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62d830(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        sub_8bf6fc();
        auto call_0_2 = sub_123fa0c();
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x19);
            x0 = (int64_t)(call_1_2);
            x19 = (int64_t)(call_1_2);
            if (x0 != 0) {
                x20 = (int64_t)TimeMgr::GetInstance();
                auto call_4_1 = sub_111b26c(x20);
                x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                if (((call_4_1) & 1) == 0) {
                    if (x20 == 0) goto loc_62d900;
                    if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x64))) == 0) goto loc_62d934;
                }
                loc_62d8b8: // loop header
                x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
                if (x20 == 0) {
                    auto call_8_1 = operator_new@plt(104);
                    memset@plt(call_8_1, 0, 104);
                    *(int64_t*)((char*)(x21) + 0x10) = call_8_1;
                    *(int64_t*)(call_8_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_8_1);
                }
                auto call_9_1 = sub_111b408(x20);
                x0 = (int64_t)(((x19 - call_9_1) & (~((int64_t)((x19 - call_9_1)) >> 63))));
            }
        }
        loc_62d938:
        return x0;
        loc_62d900:
        auto call_10_1 = operator_new@plt(104);
        memset@plt(call_10_1, 0, 104);
        *(int64_t*)((char*)(x21) + 0x10) = call_10_1;
        *(int64_t*)(call_10_1) = &vtable_TimeMgr;
        x20 = (int64_t)(call_10_1);
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x64))) != 0) goto loc_62d8b8;
        loc_62d934:
        x0 = 0;
        goto loc_62d938;
        // 0x62d830..0x62d948: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x62d948 (108 bytes, 27 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62d948(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        auto call_0_1 = sub_62e148();
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b408(x20);
        return (x19 - call_2_1);
        // 0x62d948..0x62d9b4: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x62e148 (204 bytes, 51 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62e148(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f;
        sub_8bf6fc();
        auto call_0_2 = sub_123fa0c();
        auto call_0_3 = sub_13a19f0();
        auto call_0_4 = sub_13a30d0(call_0_3, call_0_2);
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x20 = (int64_t)(*(int64_t*)(call_0_4));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)((char*)(x21) + 0x10) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x19 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_111b408(x19);
        sub_8bf6fc();
        auto call_2_3 = sub_123fa0c();
        auto call_2_4 = sub_13a19f0();
        auto call_2_5 = sub_13a30d0(call_2_4, call_2_3);
        auto call_2_6 = sub_d9f340((call_2_5 + 64));
        s0 = (float)(simd_scvtf(*(float*)((char*)(call_2_6) + 0xb8))); // 0x62e1e8
        auto v2_7 = ((int64_t)((0x100000000 + (((int64_t)((call_2_1 - x20)) / (int64_t)(((int64_t)((s0 * 3600.0f))))) << 32))) >> 32);
        return (x20 + (v2_7 * ((int64_t)((s0 * 3600.0f)))));
        // 0x62e148..0x62e214: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x62e214 (44 bytes, 11 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62e214(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8bf6fc();
        auto call_0_2 = sub_62e148();
        return sub_123f6cc(call_0_1, call_0_2);
        // 0x62e214..0x62e240: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6307b4 (232 bytes, 58 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_6307b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        auto call_0_1 = operator_new@plt(0x180);
        sub_81c094();
        *(int64_t*)(call_0_1) = &vtable_AdaptorRiftZombossLevelSetup;
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorRiftZombossLevelSetup + 840)), 1, (&vtable_AdaptorRiftZombossLevelSetup + 928));
        *(int64_t*)((char*)(call_0_1) + 0x110) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x118) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x120) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x128) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(call_0_1) + 0x138) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x140) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x130) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x148) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x170) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x178) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x168) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x158) = 0;
        *(__int128*)((char*)(call_0_1) + 0xb8) = fv0_3;
        *(uint8_t*)((char*)(call_0_1) + 0x15c) = 0;
        x0 = (int64_t)((call_0_1 + 272));
        x20 = (int64_t)(call_0_1);
        x22 = (int64_t)((call_0_1 + 304));
        if (x0 != arg0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), v1_1);
        }
        *(__int128*)((char*)(x22) + 0xc) = *(__int128*)((char*)(arg1) + 0x14);
        *(__int128*)(x22) = *(__int128*)((char*)(arg1) + 0x8);
        *(int64_t*)((char*)(x20) + 0x150) = *(int64_t*)((char*)(arg1) + 0x28);
        return sub_81c4fc(x20);
        // 0x6307b4..0x63089c: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x6327cc (428 bytes, 107 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_6327cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_62d280();
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_75c2b8();
            auto call_1_2 = operator_new@plt(32);
            local_10 = (int64_t)(call_1_2);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
            *(__int128*)((char*)(call_1_2) + 0xb) = *(__int128*)((char*)("RiftZombossAvailabiltyTimer") + 0xb);
            *(__int128*)(call_1_2) = *(__int128*)("RiftZombossAvailabiltyTimer");
            *(uint8_t*)((char*)(call_1_2) + 0x1b) = 0;
            auto call_1_3 = sub_75c7c0(call_1_1, sp);
            x19 = (int64_t)(((int32_t)(call_1_3)));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if ((((int32_t)x19) & 1) == 0) goto loc_63292c;
            sub_8bf6fc();
            auto call_4_2 = sub_123fa0c();
            x0 = (int64_t)(call_4_2);
            x19 = (int64_t)(call_4_2);
            if (x0 == 0) goto loc_632930;
            auto call_5_1 = sub_13a19f0();
            auto call_5_2 = sub_13a30d0(call_5_1, x19);
            x0 = (int64_t)(call_5_2);
            if (x0 == 0) goto loc_632930;
            auto call_6_1 = sub_d9f340((x0 + 64));
            x0 = (int64_t)(call_6_1);
            if (x0 == 0) goto loc_632930;
            sub_8bf6fc();
            auto call_7_2 = sub_1456dc4();
            sub_8bf6fc();
            auto call_7_4 = sub_123fa0c();
            auto call_7_5 = sub_13a19f0();
            auto call_7_6 = sub_13a30d0(call_7_5, call_7_4);
            auto call_7_7 = sub_d9f340((call_7_6 + 64));
            s0 = (float)(simd_scvtf(*(float*)((char*)(call_7_7) + 0x40))); // 0x6328c4
            x19 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            x21 = (int64_t)(((int64_t)(((s0 * 3600.0f) + ((float)((int64_t)(call_7_2)))))));
            if (x19 == 0) {
                auto call_8_1 = operator_new@plt(104);
                memset@plt(call_8_1, 0, 104);
                *(int64_t*)((char*)(x22) + 0x10) = call_8_1;
                *(int64_t*)(call_8_1) = &vtable_TimeMgr;
                x19 = (int64_t)(call_8_1);
            }
            auto call_9_1 = sub_111b408(x19);
            auto call_9_2 = sub_62d830();
            x0 = (int64_t)(((call_9_2 < (x21 - call_9_1)) ? call_9_2 : (x21 - call_9_1)));
            goto loc_632930;
        }
        x0 = 0;
        loc_632930:
        return x0;
        loc_63292c:
        auto call_11_1 = sub_62d830();
        x0 = (int64_t)(call_11_1);
        goto loc_632930;
        // 0x6327cc..0x632978: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x632978 (20 bytes, 5 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_632978(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8bf6fc();
        return sub_123f588();
        // 0x632978..0x63298c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x63337c (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_63337c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8bf6fc();
        return sub_1456e18(call_0_1, 0);
        // 0x63337c..0x633394: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x633394 (20 bytes, 5 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_633394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8bf6fc();
        return sub_1456e00();
        // 0x633394..0x6333a8: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6337d0 (84 bytes, 21 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6337d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_62d280();
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_8bf6fc();
            auto call_1_2 = sub_123f588();
            x19 = (int64_t)(call_1_1);
            if (((int32_t)(call_1_2)) >= 1) {
                sub_123f530(x19);
                sub_123f638(x19, 0);
                x0 = 1;
                goto loc_633818;
            }
        }
        x0 = 0;
        loc_633818:
        return x0;
        // 0x6337d0..0x633824: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x6339f4 (220 bytes, 55 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6339f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_7499d4();
        if (((call_0_1) & 1) != 0) {
            sub_8bf6fc();
            auto call_1_2 = sub_123fa0c();
            x19 = (int64_t)(call_1_2);
            if (x19 != 0) {
                auto call_2_1 = sub_13a19f0();
                auto call_2_2 = sub_13a30d0(call_2_1, x19);
                x0 = (int64_t)(call_2_2);
                if (x0 != 0) {
                    auto call_3_1 = sub_d9f340((x0 + 64));
                    if (call_3_1 != 0) {
                        auto call_4_1 = sub_13a19f0();
                        x19 = (int64_t)(call_4_1);
                        x20 = (int64_t)TimeMgr::GetInstance();
                        auto call_6_1 = sub_111b408(x20);
                        auto call_6_2 = sub_13a2fd4(x19, call_6_1);
                        sub_8bf6fc();
                        auto call_6_4 = sub_123fa0c();
                        x0 = (int64_t)(call_6_4);
                        x19 = (int64_t)(call_6_2);
                        x20 = (int64_t)(call_6_4);
                        if (x0 != 0) {
                            auto call_7_1 = sub_13a19f0();
                            auto call_7_2 = sub_13a30d0(call_7_1, x20);
                            x0 = (int64_t)(call_7_2);
                        }
                        if (x19 == x0) goto loc_633ac8;
                    }
                }
            }
        }
        x0 = 0;
        loc_633ab8: // loop header
        return x0;
        loc_633ac8:
        x0 = 1;
        goto loc_633ab8;
        // 0x6339f4..0x633ad0: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x7499d4 (164 bytes, 41 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7499d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b26c(x19);
        if (((call_2_1) & 1) != 0) {
            return 1;
        }
        x19 = (int64_t)TimeMgr::GetInstance();
        return sub_111b4fc(x19);
        // 0x7499d4..0x749a78: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x7aa17c (16 bytes, 4 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7aa17c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0xc0))) == ((int32_t)(arg1)));
        // 0x7aa17c..0x7aa18c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7aad68 (476 bytes, 119 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7aad68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0;
        auto call_0_1 = sub_142ce54(arg1);
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(((int32_t)(arg3)));
        if (((call_0_1) & 1) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2b9))) != 0) goto loc_7aae28;
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x23c))) != 0) goto loc_7aae28;
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xc0))) != 4) goto loc_7aae28;
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0xfa8));
            }
            auto vcall_6_1 = x0->vfunc_3();
            x0 = (int64_t)(vcall_6_1);
            if (x0 != 0) {
                sub_1242904(x0, 0, *(float*)((char*)(arg0) + 0x318));
            }
            if ((((int32_t)x22) & 1) == 0) goto loc_7aae70;
            sub_caee34(*(int64_t*)(0x2574520));
            goto loc_7aaef8;
        }
        return sub_94046c(*(int64_t*)(0x2593760));
        loc_7aae28:
        *(uint8_t*)((char*)(arg0) + 0x2b9) = 1;
        x0 = (int64_t)((arg0 + 712));
        if (x0 != arg1) {
            auto v12_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            auto call_12_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v12_1);
            x0 = (int64_t)(call_12_2);
        }
        *(int32_t*)((char*)(arg0) + 0x2e0) = ((int32_t)x19);
        return x0;
        loc_7aae70:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_15_1 = operator_new@plt(72);
            memset@plt(call_15_1, 0, 72);
            *(int64_t*)(call_15_1) = &vtable_AudioMgr;
            *(int64_t*)((call_15_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_15_1;
            *(int64_t*)((char*)(call_15_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x10) = (call_15_1 + 0x18);
            auto call_15_3 = operator_new@plt(16);
            *(int32_t*)(call_15_3) = 0;
            *(int64_t*)((char*)(call_15_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_15_1 + 56)), call_15_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_15_1 + 48)), call_15_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_15_1) + 0x28) = call_15_3;
            *(int64_t*)((char*)(call_15_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        sub_a38d18(x8, "Play_UI_Map_Select_Level", 0);
        loc_7aaef8:
        return sub_cad7cc(*(int64_t*)(0x2574520), arg1, ((int32_t)x19));
        // 0x7aad68..0x7aaf44: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0x81d418 (48 bytes, 12 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81d418(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        return call_0_1->vfunc_50((((int32_t)(((int32_t)(arg2)))) & 1));
        // 0x81d418..0x81d448: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x942290 (708 bytes, 177 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_942290(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_2c = 0, local_40 = 0;
        auto call_0_1 = operator_new@plt(544);
        sub_10dc9b4();
        *(int64_t*)((char*)(arg0) + 0xb48) = call_0_1;
        auto v0_3 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x71c))) - ((int32_t)(((int32_t)(arg1))))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x71c))) - ((int32_t)(((int32_t)(arg1))))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x71c))) - ((int32_t)(((int32_t)(arg1))))))) + 1));
        auto v0_4 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x720))) - ((int32_t)(((int32_t)(arg2))))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x720))) - ((int32_t)(((int32_t)(arg2))))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x720))) - ((int32_t)(((int32_t)(arg2))))))) + 1));
        call_0_1->vfunc_52(((int32_t)(((int32_t)(v0_3))) >> 1), ((int32_t)(((int32_t)(v0_4))) >> 1), ((int32_t)(((int32_t)(arg1)))), ((int32_t)(((int32_t)(arg2)))));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_11(*(int64_t*)((char*)(arg0) + 0xb48));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xb48));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xaf0));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xaf8));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xb98));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0x9b8));
        sub_1555b3c(*(int64_t*)((char*)(arg0) + 0x380), *(int64_t*)((char*)(arg0) + 0xb48));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_19(*(int64_t*)((char*)(arg0) + 0xb48));
        sub_10dd91c(*(int64_t*)((char*)(arg0) + 0xb48), arg3);
        sub_10dd9c0(*(int64_t*)((char*)(arg0) + 0xb48), arg4);
        auto call_0_16 = sub_78dc64(*(int64_t*)(0x2575978));
        sub_10dccb0(*(int64_t*)((char*)(arg0) + 0xb48), call_0_16, 0x25758f8);
        auto call_0_18 = sub_78dc64(*(int64_t*)(0x25759e0));
        sub_153bc90(sp, 1);
        sub_10dcca0(*(int64_t*)((char*)(arg0) + 0xb48), call_0_18, sp);
        sub_10dda78(*(int64_t*)((char*)(arg0) + 0xb48), 1);
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 18);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb48));
        if (*(int64_t*)((char*)(arg5) + 0x18) == 0) {
            if (*(int64_t*)((char*)(arg5) + 0x8) == 0) goto loc_9424e8;
        }
        *(__int128*)(&local_2c) = *(__int128*)((char*)(arg5) + 0x14);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_20) = *(__int128*)((char*)(arg5) + 0x8);
        local_40 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x28));
        loc_942494: // loop header
        sub_10dd298(x21, sp, &local_18, 3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb48));
        return x0;
        loc_9424e8:
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x942554);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        local_40 = (int64_t)(g_data_0x9595a4);
        goto loc_942494;
        // 0x942290..0x942554: 177 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x942554 (72 bytes, 18 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_942554(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_12(*(int64_t*)((char*)(arg0) + 0xb48));
        auto vcall_0_2 = arg0->vfunc_41(*(int64_t*)((char*)(arg0) + 0xb48));
        *(int64_t*)((char*)(arg0) + 0xb48) = 0;
        return vcall_0_2;
        // 0x942554..0x94259c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9ddf4c (136 bytes, 34 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ddf4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_4 = 0;
        local_0 = -1;
        local_4 = -1;
        auto call_0_1 = sub_153ffe4(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0x18), (arg0 + 56), &local_4, sp);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(local_0);
        if ((((int32_t)((((int32_t)(x8)) | ((int32_t)(local_4))))) & (1ULL << 31)) == 0) {
            *(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0xc) = ((float)((int32_t)(((int32_t)((((int32_t)x8) - 1))))));
        }
        return x0;
        // 0x9ddf4c..0x9ddfd4: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x9ddfd4 (196 bytes, 49 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ddfd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_10 = 0, local_14 = 0, local_4 = 0, local_8 = 0, local_c = 0;
        local_10 = -1;
        local_14 = -1;
        auto call_0_1 = sub_153ffe4(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0x18), (arg0 + 56), &local_14, &local_10);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(local_10);
        x9 = (int64_t)(local_14);
        if ((((int32_t)((((int32_t)(x8)) | ((int32_t)(x9))))) & (1ULL << 31)) == 0) {
            nzcv = arm64_fcmp_nzcv((((float)((int32_t)x9)) + farg0), ((float)((int32_t)x8))); // 0x9de040
            *(float*)(&local_4) = ((float)((int32_t)x8));
            *(float*)(&local_8) = (((float)((int32_t)x9)) + farg0);
            auto v1_1 = (((((float)((int32_t)x9)) + farg0) > ((float)((int32_t)x8))) ? &local_4 : &local_8);
            *(float*)(&local_c) = ((float)((int32_t)x9));
            nzcv = arm64_fcmp_nzcv(*(float*)(v1_1), ((float)((int32_t)x9))); // 0x9de05c
            *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0xc) = ((int32_t)(*(int32_t*)(((*(float*)(v1_1) > ((float)((int32_t)x9))) ? v1_1 : &local_c))));
        }
        return x0;
        // 0x9ddfd4..0x9de098: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xcac7a4 (32 bytes, 8 instructions, role=helper_d4, classCallers=11)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cac7a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        return sub_665140(*(int64_t*)((char*)(arg0) + 0x8), 25, 0, 0);
        // 0xcac7a4..0xcac7c4: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcad7cc (1008 bytes, 252 instructions, role=helper_d4, classCallers=14)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cad7cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x20 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(*(int64_t*)(&g_data_0x2574820));
        if (x22 == 0) {
            operator_new@plt(280);
            sub_d7f154();
            x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0x820));
        }
        auto call_2_1 = sub_8bf6fc();
        sub_d7f1a8(x22, call_2_1, arg1, /* sret_x8= */ &local_8);
        x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x820));
        if (x0 == 0) {
            auto call_3_1 = operator_new@plt(280);
            sub_d7f154(call_3_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x820));
        }
        auto call_4_1 = sub_d7f9d8(x0, &local_8);
        x0 = (int64_t)(call_4_1);
        if (((x0) & 1) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x820));
            if (x0 == 0) {
                auto call_6_1 = operator_new@plt(280);
                sub_d7f154(call_6_1);
                x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x820));
            }
            auto call_7_1 = sub_d7fbe0(x0, &local_8, 1);
            x0 = (int64_t)(call_7_1);
            if (((x0) & 1) != 0) {
                if (*(int64_t*)((char*)(x23) + 0x820) == 0) {
                    auto call_9_1 = operator_new@plt(280);
                    sub_d7f154(call_9_1);
                }
                auto call_10_1 = sub_d807cc();
                x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                x22 = (int64_t)(call_10_1);
                if (x0 == 0) {
                    auto call_11_1 = operator_new@plt(232);
                    sub_9ea554(call_11_1);
                    x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0xfa8));
                }
                sub_9ef5f0(x0, *(int32_t*)((char*)(x22) + 0x80), /* sret_x8= */ sp);
                auto call_12_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_12_2, sp, /* sret_x8= */ &local_20);
                auto call_12_4 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                x23 = (int64_t)(call_12_2);
                if (((call_12_4) & 1) != 0) goto loc_cad940;
                auto call_13_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                auto call_13_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_13_1)));
                x0 = (int64_t)(call_13_2);
                if (x0 == 0) goto loc_cad940;
                auto call_14_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x23 = (int64_t)(call_14_1);
                goto loc_cad944;
            }
        }
        x22 = 0;
        loc_cad9e0:
        auto v23_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)(v23_1);
        if (x9 != 7) {
            if (x9 != 6) goto loc_cada64;
            auto call_25_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "egypt7", 6);
            x0 = (int64_t)(call_25_1);
            if (((int32_t)(x0)) != 0) goto loc_cada64;
            goto loc_cada48;
        }
        auto call_27_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "pirate1", 7);
        x0 = (int64_t)(call_27_1);
        if (((int32_t)(x0)) == 0) {
            loc_cada48:
            auto call_28_1 = sub_8bf6fc();
            auto call_28_2 = sub_1245b9c(call_28_1, 18);
            x0 = (int64_t)(call_28_2);
            if (((x0) & 1) == 0) {
                auto call_29_1 = sub_8bf6fc();
                *(int32_t*)((char*)(call_29_1) + 0x8) = 18;
                x0 = (int64_t)(call_29_1);
            }
        }
        loc_cada64:
        if ((((int32_t)x22) & 1) == 0) {
            x0 = (int64_t)((arg0 + 4936));
            if (x0 != arg1) {
                auto v32_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v32_1);
            }
            *(uint8_t*)((char*)(arg0) + 5056) = 0;
            *(int32_t*)((char*)(arg0) + 0x1340) = ((int32_t)x20);
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b0));
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x10c))) == 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x238));
                if (x0 != 0) {
                    x0->vfunc_3();
                }
            }
            *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
            auto call_36_1 = sub_665140(*(int64_t*)((char*)(arg0) + 0x8), 10, 1, 1);
            x0 = (int64_t)(call_36_1);
        }
        if (((local_8) & 1) != 0) {
            auto call_38_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_38_1);
        }
        return x0;
        loc_cad940:
        x23 = 0;
        loc_cad944:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_17_2 = sub_8bf6fc();
        if (call_17_2 != x23) {
            x22 = 0;
        } else {
            x0 = (int64_t)((arg0 + 4936));
            x8 = (int64_t)((x22 + 40));
            x23 = (int64_t)(*(int32_t*)((char*)(x22) + 0x40));
            if (x0 != x8) {
                auto v20_1 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x28))) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x38) : (x8 + 1));
                auto v20_2 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x22) + 0x28)) >> 1) : *(int64_t*)((char*)(x22) + 0x30));
                sub_5afa28(x0, v20_1, v20_2);
            }
            *(uint8_t*)((char*)(arg0) + 5056) = 1;
            *(int32_t*)((char*)(arg0) + 0x1340) = ((int32_t)x23);
            *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
            sub_665140(*(int64_t*)((char*)(arg0) + 0x8), 10, 1, 1);
            sub_12c6f24(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b8));
            x22 = 1;
        }
        auto call_22_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_22_1);
        goto loc_cad9e0;
        // 0xcad7cc..0xcadbbc: 252 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 60 basic blocks (8 unwind)
    }

    // helper @ 0xcaee34 (16 bytes, 4 instructions, role=helper_d4, classCallers=11)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_caee34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xd0) = 1;
        return;
        // 0xcaee34..0xcaee44: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce5c3c (336 bytes, 84 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce5c3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto v0_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x48d159e26af37c05) >> 64))) >> 63);
        auto v0_2 = ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x48d159e26af37c05) >> 64))) >> 10);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        sub_5b5b84(sret_x8, "[", 18);
        std_to_wstring@plt(((int32_t)((((int32_t)(v0_2)) + ((int32_t)(v0_1))))), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_3_1 = sub_5b5f6c(sret_x8, 0);
        local_20 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        x0 = (int64_t)(call_3_1);
        if (((local_8) & 1) != 0) {
            auto call_4_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0xce5c3c..0xce5d8c: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0xce5d8c (308 bytes, 77 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce5d8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        sub_5b5b84(sret_x8, "[", 20);
        std_to_wstring@plt(arg0, /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_3_1 = sub_5b5f6c(sret_x8, 0);
        local_20 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        x0 = (int64_t)(call_3_1);
        if (((local_8) & 1) != 0) {
            auto call_4_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0xce5d8c..0xce5ec0: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0xce629c (712 bytes, 178 instructions, role=helper_d2, classCallers=13)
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

    // helper @ 0xd807cc (8 bytes, 2 instructions, role=helper_d5, classCallers=14)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d807cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 16);
        // 0xd807cc..0xd807d4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd9f340 (572 bytes, 143 instructions, role=helper_d2, classCallers=16)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d9f340(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x20 = (int64_t)(arg0);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x22) + 0xd8) = call_1_1;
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
        sub_14cfa34(arg0, /* sret_x8= */ sp);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, ((((local_0) & 1) == 0) ? (sp | 4) : x23));
        local_18 = (int64_t)(((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, ((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, ((int32_t)(((int32_t)(call_2_3)))));
        local_20 = (int64_t)(call_2_7);
        sub_d9f57c(x19, 120, &local_18, /* sret_x8= */ &local_28);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_18);
        local_20 = (int64_t)(g_data_0x1c48058);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xd9f340..0xd9f57c: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0xd9f57c (280 bytes, 70 instructions, role=helper_d3, classCallers=16)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d9f57c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0xd9f57c..0xd9f694: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x10dcca0 (16 bytes, 4 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dcca0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x208) = arg1;
        *(__int128*)((char*)(arg0) + 0xd4) = *(__int128*)(arg2);
        return;
        // 0x10dcca0..0x10dccb0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x111b4fc (8 bytes, 2 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111b4fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0x64);
        // 0x111b4fc..0x111b504: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x123f530 (8 bytes, 2 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f530(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x144);
        // 0x123f530..0x123f538: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x123f588 (8 bytes, 2 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f588(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x148);
        // 0x123f588..0x123f590: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x123f638 (40 bytes, 10 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f638(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x150));
        x9 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x158) - x8)) >> 2)) > (uint64_t)(x9)) {
            return *(int32_t*)((char*)(x8) + (x9 << 2));
        }
        return 0;
        // 0x123f638..0x123f660: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x123f6cc (80 bytes, 20 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f6cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x408) = arg1;
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x123f6cc..0x123f71c: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x123f71c (8 bytes, 2 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f71c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x410);
        // 0x123f71c..0x123f724: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x139a2d0 (204 bytes, 51 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139a2d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_62e7a4(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_62d830();
            if (call_1_1 >= 1) {
                auto call_2_1 = sub_6327cc();
                if (call_2_1 > 0) {
                    *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x139a618);
                    local_8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
                    sub_6307b4((x19 + 184), &local_8);
                    goto loc_139a36c;
                }
            }
            sub_139a39c(arg0);
            loc_139a36c:
            x0 = 1;
        }
        return x0;
        // 0x139a2d0..0x139a39c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x139a39c (636 bytes, 159 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139a39c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = sub_6327cc(arg0);
        if (call_0_1 > 0) {
            x23 = 0;
        } else {
            auto call_2_1 = sub_62d830();
            x23 = (int64_t)((call_2_1 > 0));
        }
        auto call_3_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 490);
        auto call_3_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 280);
        local_30 = 0;
        local_20 = 0;
        sub_5b5b84(&local_20, ((((int32_t)x23) != 0) ? "[" : "["), ((((int32_t)x23) != 0) ? 26 : 18));
        local_18 = 0;
        local_8 = 0;
        sub_5b5b84(&local_8, ((((int32_t)x23) != 0) ? "[" : "["), ((((int32_t)x23) != 0) ? 31 : 23));
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x139a700);
        local_38 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_942290(*(int64_t*)(0x2593760), ((int32_t)(((int32_t)(call_3_1)))), ((int32_t)(((int32_t)(call_3_2)))), &local_20, &local_8, &local_38);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_8_1 = operator_new@plt(72);
            memset@plt(call_8_1, 0, 72);
            *(int64_t*)(call_8_1) = &vtable_AudioMgr;
            *(int64_t*)((call_8_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_8_1;
            *(int64_t*)((char*)(call_8_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x10) = (call_8_1 + 0x18);
            auto call_8_3 = operator_new@plt(16);
            *(int32_t*)(call_8_3) = 0;
            *(int64_t*)((char*)(call_8_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_8_1 + 56)), call_8_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_8_1 + 48)), call_8_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_8_1) + 0x28) = call_8_3;
            *(int64_t*)((char*)(call_8_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        auto call_9_1 = sub_a38d18(x8, "Play_UI_Menu_PopUp_General", 0);
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0x139a39c..0x139a618: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x139a618 (232 bytes, 58 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139a618(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14d5764("WorldMap::onStartRiftLevel - Starting zomboss level from rift dialog callback: %s", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), /* sret_x8= */ sp);
        sub_1687d10(sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_2_1 = sub_62d830();
        if (call_2_1 >= 1) {
            auto call_3_1 = sub_6327cc();
            if (call_3_1 > 0) {
                auto call_4_1 = sub_7aad68(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8), arg1, 5, 0);
                x0 = (int64_t)(call_4_1);
                goto loc_139a6bc;
            }
        }
        auto call_5_1 = sub_139a39c(arg0);
        x0 = (int64_t)(call_5_1);
        loc_139a6bc:
        return x0;
        // 0x139a618..0x139a700: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x139a700 (36 bytes, 9 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139a700(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_942554(*(int64_t*)(0x2593760));
        sub_ce4dc8();
        return sub_cac7a4();
        // 0x139a700..0x139a724: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x139a724 (28 bytes, 7 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139a724(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x139a724..0x139a740: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x139a75c (28 bytes, 7 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139a75c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x139a75c..0x139a778: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13a2fd4 (108 bytes, 27 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13a2fd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - *(int64_t*)((char*)(arg0) + 0x28)));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if ((x10 - x8) != 0) {
            x11 = (int64_t)(x10);
            do {
                if ((uint64_t)(*(int64_t*)((char*)(x11) - 0x100)) <= (uint64_t)(x1)) {
                    if ((uint64_t)(*(int64_t*)((char*)(x11) - 0xf8)) > (uint64_t)(x1)) goto loc_13a3010;
                }
                x11 = (int64_t)((x11 - 256));
            } while (x8 != x11);
        }
        do {
            return 0;
            loc_13a3010:
            x10 = (int64_t)((((int32_t)((((int32_t)(((uint64_t)(x9) >> 8))) - ((int32_t)(((uint64_t)((x10 - x11)) >> 8)))))) - 1));
        } while (x10 < 0);
        return (((uint64_t)(((int64_t)(x9) >> 8)) > (uint64_t)(((int32_t)(x10)))) ? (x8 + (((int32_t)(x10)) << 8)) : 0);
        // 0x13a2fd4..0x13a3040: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1409b4c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto AdaptorZPSMeter_getRtClass_0x1409b4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593f60));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593f60) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorZPSMeter", call_1_2, &AdaptorZPSMeter_construct_0x1409c1c);
            AdaptorZPSMeter_registerClass_0x1409c94();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593f60));
        }
        return x0;
        // 0x1409b4c..0x1409bb4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1409c1c (120 bytes, 30 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    auto AdaptorZPSMeter_construct_0x1409c1c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(320);
        sub_81c094();
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorZPSMeter + 840)), 1, (&vtable_AdaptorZPSMeter + 928));
        *(uint16_t*)((char*)(call_0_1) + 0x134) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x136) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x118) = 0x7f7fffff;
        *(int64_t*)(call_0_1) = &vtable_AdaptorZPSMeter;
        *(__int128*)((char*)(call_0_1) + 0xb8) = fv0_3;
        *(int32_t*)((char*)(call_0_1) + 0x138) = 0;
        return call_0_1;
        // 0x1409c1c..0x1409c94: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1409c94 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto AdaptorZPSMeter_registerClass_0x1409c94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "AdaptorZPSMeter";
                auto vcall_2_1 = x0->vfunc_5(sp, &AdaptorZPSMeter_buildSymbols_0x1409d60, 320, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1409c94..0x1409d58: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1409d60 (400 bytes, 100 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto AdaptorZPSMeter_buildSymbols_0x1409d60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2593f60));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593f60) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorZPSMeter", call_1_2, &AdaptorZPSMeter_construct_0x1409c1c);
            AdaptorZPSMeter_registerClass_0x1409c94();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2593f60));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2593f60));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593f60) = call_3_1;
            auto call_3_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_3_1->vfunc_8("AdaptorZPSMeter", call_3_2, &AdaptorZPSMeter_construct_0x1409c1c);
            AdaptorZPSMeter_registerClass_0x1409c94();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2593f60));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "HotUIAdaptor";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x1409d60..0x1409ef0: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x1409ef4 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    auto AdaptorZPSMeter_0xb8_vfunc_0_0x1409ef4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return HotUIAdaptor_vfunc_2_0x81c200((this - 184));
        // 0x1409ef4..0x1409efc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1409efc (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    auto AdaptorZPSMeter_0xc0_vfunc_0_0x1409efc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return HotUIAdaptor_vfunc_2_0x81c200((this - 192));
        // 0x1409efc..0x1409f04: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1409f28 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    auto AdaptorZPSMeter_0xb8_vfunc_1_0x1409f28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIAdaptor_vfunc_2_0x81c200((this - 184));
        return operator_delete@plt((this - 184));
        // 0x1409f28..0x1409f50: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1409f50 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    auto AdaptorZPSMeter_0xc0_vfunc_1_0x1409f50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIAdaptor_vfunc_2_0x81c200((this - 192));
        return operator_delete@plt((this - 192));
        // 0x1409f50..0x1409f78: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x140b038 (652 bytes, 163 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    auto sub_140b038(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        auto call_0_1 = sub_62d948(this);
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(x0)) >= 3600) {
            sub_ce5c3c(/* sret_x8= */ &local_38);
            if (((local_50) & 1) != 0) goto loc_140b0c8;
            local_54 = 0;
            local_50 = 0;
            goto loc_140b0d4;
        }
        if (((int32_t)x0) >= 60) {
            sub_ce629c(/* sret_x8= */ &local_38);
            if (((local_50) & 1) != 0) goto loc_140b0e4;
            local_54 = 0;
            local_50 = 0;
            goto loc_140b0f0;
        }
        sub_ce5d8c(/* sret_x8= */ &local_38);
        if (((local_50) & 1) == 0) {
            local_54 = 0;
            local_50 = 0;
        } else {
            *(int32_t*)(local_60) = 0;
            local_58 = 0;
        }
        sub_5b5f6c(&local_50, 0);
        loc_140b118:
        *(__int128*)(&local_50) = *(__int128*)(&local_38);
        local_60 = (int64_t)(local_48);
        local_38 = 0;
        local_48 = 0;
        local_8 = 0;
        std::string sso_38 = "ZombossReturnTime";
        local_18 = 0;
        sub_5b5b84(&local_8, "[", 27);
        sub_14a4c04(&local_8, "{", &local_50, /* sret_x8= */ &local_20);
        auto call_14_3 = sub_81c924(this, &sso_38, &local_20);
        x0 = (int64_t)(call_14_3);
        if (((local_20) & 1) == 0) {
            if (((local_8) & 1) != 0) goto loc_140b1ec;
            loc_140b1a4: // loop header
            if (((local_38) & 1) != 0) goto loc_140b1fc;
            loc_140b1ac: // loop header
            if (((local_50) & 1) != 0) {
                loc_140b1b4: // loop header
                auto call_18_1 = operator_delete@plt(local_60);
                x0 = (int64_t)(call_18_1);
            }
            loc_140b1bc: // loop header
            return x0;
        }
        auto call_21_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_21_1);
        if (((local_8) & 1) == 0) goto loc_140b1a4;
        loc_140b1ec:
        auto call_22_1 = operator_delete@plt(local_18);
        x0 = (int64_t)(call_22_1);
        if (((local_38) & 1) == 0) goto loc_140b1ac;
        loc_140b1fc:
        auto call_23_1 = operator_delete@plt(local_48);
        x0 = (int64_t)(call_23_1);
        if (((local_50) & 1) != 0) goto loc_140b1b4;
        goto loc_140b1bc;
        loc_140b0c8:
        *(int32_t*)(local_60) = 0;
        local_58 = 0;
        loc_140b0d4:
        sub_5b5f6c(&local_50, 0);
        goto loc_140b118;
        loc_140b0e4:
        *(int32_t*)(local_60) = 0;
        local_58 = 0;
        loc_140b0f0:
        sub_5b5f6c(&local_50, 0);
        goto loc_140b118;
        // 0x140b038..0x140b2c4: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 43 basic blocks (5 unwind)
    }

    // helper @ 0x140b390 (648 bytes, 162 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_140b390(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 16;
        local_29 = 0;
        sub_14a2f54("[", /* sret_x8= */ &local_8);
        sub_81c924(arg0, &local_20, &local_8);
        if (((local_8) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_140b4dc;
            loc_140b40c: // loop header
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x134))) != 0) goto loc_140b4ec;
            loc_140b414: // loop header
            auto call_3_1 = sub_62d7e4();
            if (((call_3_1) & 1) != 0) {
                auto call_4_1 = sub_632978();
                if (((int32_t)(call_4_1)) == 0) goto loc_140b4ec;
            }
            std::string sso_20 = "FightZombossButton";
            sub_81d418(arg0, &sso_20, 0);
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            local_20 = 16;
            local_29 = 0;
            sub_14a2f54("[", /* sret_x8= */ &local_8);
            sub_81c924(arg0, &local_20, &local_8);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            if (((local_20) & 1) == 0) goto loc_140b4ec;
            operator_delete@plt(local_30);
            goto loc_140b4ec;
        }
        operator_delete@plt(local_18);
        if (((local_20) & 1) == 0) goto loc_140b40c;
        loc_140b4dc:
        operator_delete@plt(local_30);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x134))) == 0) goto loc_140b414;
        loc_140b4ec:
        local_20 = 28;
        sso_20 = "anim_fightloop";
        local_38 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_13_1 = sub_9dbedc(*(int64_t*)((char*)(arg0) + 0x110), &sso_20, 0, &local_38);
        x0 = (int64_t)(call_13_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(float*)((char*)(arg0) + 0x11c) = (((TimeMgr*)(x20))->m_curTime + 6.0f);
        return x0;
        // 0x140b390..0x140b618: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (3 unwind)
    }

    // helper @ 0x140b7f4 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    auto AdaptorZPSMeter_0xb8_vfunc_4_0x140b7f4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorZPSMeter_vfunc_94_0x140b710(this);
        // 0x140b7f4..0x140b7f8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x140c0ac (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_140c0ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x140c0ac..0x140c0c8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x142ce54 (124 bytes, 31 instructions, role=helper_d4, classCallers=11)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142ce54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        auto call_0_1 = sub_d95710(*(int64_t*)(&g_data_0x25947e8), arg0);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((*(int64_t*)((char*)(x0) + 0x168) + 0x38)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((*(int64_t*)((char*)(x0) + 0x168) + 0x38))) >> 1) : *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x168)) + 0x40));
            x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x168) + 0x38));
            x9 = (int64_t)(*(int64_t*)((char*)(x0) + 0x168));
            x10 = (int64_t)(*(uint8_t*)((*(int64_t*)((char*)(x0) + 0x168) + 0x38)));
            if (v1_1 == 5) {
                auto call_2_1 = memcmp@plt((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x9) + 0x48) : (x8 + 1)), "egypt", 5);
                if (((int32_t)(call_2_1)) == 0) {
                    return 1;
                }
            }
        }
        return sub_ce4214();
        // 0x142ce54..0x142ced0: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1456dc4 (24 bytes, 6 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1456dc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        return *(int64_t*)((char*)(call_0_1) + 0x228);
        // 0x1456dc4..0x1456ddc: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1456e00 (24 bytes, 6 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1456e00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        return *(uint8_t*)((char*)(call_0_1) + 0x230);
        // 0x1456e00..0x1456e18: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1456e18 (36 bytes, 9 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1456e18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        *(uint8_t*)((char*)(call_0_1) + 0x230) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return sub_1453978();
        // 0x1456e18..0x1456e3c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x24d2760) ---
    //   [0] 0x1409bb4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1409d58  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1409ef0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x1409f04  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x1409f78  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [94] 0x140b710  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x140b8b0  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0x140b9e0  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
};
