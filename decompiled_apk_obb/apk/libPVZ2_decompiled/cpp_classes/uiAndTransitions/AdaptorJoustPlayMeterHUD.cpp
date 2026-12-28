// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorJoustPlayMeterHUD | VTable: 0x24c1c60 (101 virtual slots) | type_info 0x24c2010 | sizeof: 0x160 (352 bytes)
// C++ name: AdaptorJoustPlayMeterHUD
// Inheritance (RTTI primary bases): AdaptorJoustPlayMeterHUD -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x24c1f98 (offset_to_top -184, 9 slots): 0x130c308, 0x130c310, 0x5afa00, 0x5afa04, 0x5ba47c, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x24c1ff0 (offset_to_top -192, 4 slots): 0x130c338, 0x130c340, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorJoustPlayMeterHUD : public HotUIAdaptor {
public:
    // Member Fields (14 RtClass / accessed offsets):
    int64_t ptr_e8; // +0xe8
    uint64_t m_leftScore; // +0x110 (AdaptorJoustPlayMeterHUD :: unsigned __int64, default=0)
    uint64_t m_rightScore; // +0x118 (AdaptorJoustPlayMeterHUD :: unsigned __int64, default=0)
    float m_previousCenterScoreRatio; // +0x120 (AdaptorJoustPlayMeterHUD :: float, default=0.5)
    float m_desiredCenterScoreRatio; // +0x124 (AdaptorJoustPlayMeterHUD :: float, default=0.5)
    float m_currentCenterScoreRatio; // +0x128 (AdaptorJoustPlayMeterHUD :: float, default=0.5)
    float m_startScoreRatioLerp; // +0x12c (AdaptorJoustPlayMeterHUD :: float, default=3.4028235e+38)
    float m_endScoreRatioLerp; // +0x130 (AdaptorJoustPlayMeterHUD :: float, default=3.4028235e+38)
    int32_t i32_138; // +0x138
    int64_t ptr_140; // +0x140
    int64_t ptr_148; // +0x148
    bool m_isPulseWinningScoreEnabled; // +0x150 (AdaptorJoustPlayMeterHUD :: bool, default=false)
    uint8_t u8_151; // +0x151
    uint8_t u8_152; // +0x152

    // vtable[0] @ 0x130a674 (104 bytes, 26 instructions)
    // strings: ["AdaptorJoustPlayMeterHUD"]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2590d88));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2590d88) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorJoustPlayMeterHUD", call_1_2, &AdaptorJoustPlayMeterHUD_construct_0x130a6dc);
            AdaptorJoustPlayMeterHUD_registerClass_0x130a770();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2590d88));
        }
        return x0;
        // 0x130a674..0x130a6dc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x130a850 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x130a850..0x130a858: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x130c2e4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0x130c2e4..0x130c308: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x130b9c8 (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_130ba18(this);
        auto call_0_2 = sub_130bb48(this);
        x0 = (int64_t)(call_0_2);
        if (((int32_t)(this->u8_151)) != 0) {
            this->u8_152 = ((int32_t)(((uint64_t)(this->m_leftScore) >= (uint64_t)(this->m_rightScore))));
            return sub_130c1b8(this);
        }
        return x0;
        // 0x130b9c8..0x130ba18: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[98] @ 0x130ada0 (388 bytes, 97 instructions)
    // strings: ["JoustPlayMeter"]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        if (x0->ptr_e8 == 0) {
            local_8 = 0;
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
            if (x0 == 0) {
                auto call_2_1 = operator_new@plt(40);
                sub_d1b8a0(call_2_1);
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd48));
            }
            std::string sso_18 = "JoustPlayMeter";
            auto call_3_1 = sub_d1c45c(x0, &sso_18, sp);
            x20 = (int64_t)(call_3_1);
            sub_81c5cc(this, x20);
            local_18 = (int64_t)(&vtable_Sexy_Delegate0);
            *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x130af24);
            sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe634, &local_18);
            auto call_5_3 = sub_5afb78(sp, local_8);
            x0 = (int64_t)(call_5_3);
        }
        return x0;
        // 0x130ada0..0x130af24: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // vtable[99] @ 0x130af38 (288 bytes, 72 instructions)
    // strings: ["LabelScoreLeft","LabelScoreRight"]
    // floats: [0.5]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "LabelScoreLeft";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, sp);
        this->ptr_140 = call_0_1;
        sso_0 = "LabelScoreRight";
        auto call_2_1 = sub_125bf1c(this->ptr_e8, sp);
        this->ptr_148 = call_2_1;
        sub_130b058(this, 0.5f);
        this->u8_151 = 0;
        sub_81cc84(this, g_data_0x2590d70, 0);
        auto call_4_3 = sub_130b468(this);
        x0 = (int64_t)(call_4_3);
        return x0;
        // 0x130af38..0x130b058: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[100] @ 0x130b564 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_100(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_81c668(this);
        // 0x130b564..0x130b568: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x81c668 (16 bytes, 4 instructions, role=helper_d1, classCallers=73)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81c668(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        if (x0 != 0) {
            return sub_125c314();
        }
        return x0;
        // 0x81c668..0x81c678: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x81cbe8 (156 bytes, 39 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81cbe8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = HotUIImage_getRtClass_0x14210f4();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                sub_153bb9c(&local_8, arg2);
                *(__int128*)((x20 + 632)) = *(__int128*)(&local_8);
                x0 = 1;
            } else {
                x0 = 0;
            }
        }
        return x0;
        // 0x81cbe8..0x81cc84: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x93dc74 (16 bytes, 4 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_93dc74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x228));
        if (x0 != 0) {
            return sub_16517d0();
        }
        return x0;
        // 0x93dc74..0x93dc84: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x130a60c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto AdaptorJoustPlayMeterHUD_getRtClass_0x130a60c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2590d88));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2590d88) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorJoustPlayMeterHUD", call_1_2, &AdaptorJoustPlayMeterHUD_construct_0x130a6dc);
            AdaptorJoustPlayMeterHUD_registerClass_0x130a770();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2590d88));
        }
        return x0;
        // 0x130a60c..0x130a674: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x130a6dc (148 bytes, 37 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto AdaptorJoustPlayMeterHUD_construct_0x130a6dc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(352);
        sub_81c094();
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustPlayMeterHUD + 840)), 1, (&vtable_AdaptorJoustPlayMeterHUD + 928));
        *(__int128*)((char*)(call_0_1) + 0xb8) = fv0_3;
        *(int64_t*)((char*)(call_0_1) + 0x130) = 0x404000007f7fffff;
        *(int64_t*)((char*)(call_0_1) + 0x110) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x118) = 0;
        *(uint16_t*)((char*)(call_0_1) + 0x150) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x138) = 4;
        *(int64_t*)(call_0_1) = &vtable_AdaptorJoustPlayMeterHUD;
        *(__int128*)((char*)(call_0_1) + 0x120) = *(__int128*)(&g_data_0x1bc97f0) /* rodata 0x1bc97f0: u32x4={0x3f000000, 0x3f000000, 0x3f000000, 0x7f7fffff} */;
        *(uint8_t*)((char*)(call_0_1) + 0x158) = 0;
        return call_0_1;
        // 0x130a6dc..0x130a770: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x130a770 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto AdaptorJoustPlayMeterHUD_registerClass_0x130a770(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("AdaptorJoustPlayMeterHUD") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorJoustPlayMeterHUD");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &AdaptorJoustPlayMeterHUD_buildSymbols_0x130a858, 352, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x130a770..0x130a850: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x130a858 (1352 bytes, 338 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto AdaptorJoustPlayMeterHUD_buildSymbols_0x130a858(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        std::string sso_10 = "HotUIAdaptor";
        auto vcall_0_1 = arg0->vfunc_11(&sso_10);
        auto vcall_0_2 = vcall_0_1->vfunc_13();
        x21 = (int64_t)(vcall_0_2);
        arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2590d88));
        if (x0 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xd88) = call_3_1;
            auto call_3_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_3_1->vfunc_8("AdaptorJoustPlayMeterHUD", call_3_2, &AdaptorJoustPlayMeterHUD_construct_0x130a6dc);
            AdaptorJoustPlayMeterHUD_registerClass_0x130a770();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd88));
        }
        sub_163b0dc(x0, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd88));
        if (x8 == 0) {
            auto call_5_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xd88) = call_5_1;
            auto call_5_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_5_1->vfunc_8("AdaptorJoustPlayMeterHUD", call_5_2, &AdaptorJoustPlayMeterHUD_construct_0x130a6dc);
            AdaptorJoustPlayMeterHUD_registerClass_0x130a770();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd88));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        sso_10 = "m_leftScore";
        auto vcall_6_1 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, &sso_10, 272, vcall_6_1);
        sso_10 = "m_rightScore";
        auto vcall_8_1 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, &sso_10, 280, vcall_8_1);
        auto call_10_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_10_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_10_1) + 0xa) = *(__int128*)((char*)("m_previousCenterScoreRatio") + 0xa);
        *(__int128*)(call_10_1) = *(__int128*)("m_previousCenterScoreRatio");
        *(uint8_t*)((char*)(call_10_1) + 0x1a) = 0;
        auto vcall_10_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_10, 288, vcall_10_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_12_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_12_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_12_1) + 0x9) = *(__int128*)((char*)("m_desiredCenterScoreRatio") + 0x9);
        *(__int128*)(call_12_1) = *(__int128*)("m_desiredCenterScoreRatio");
        *(uint8_t*)((char*)(call_12_1) + 0x19) = 0;
        auto vcall_12_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_10, 292, vcall_12_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_14_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_14_1);
        *(__int128*)((char*)(call_14_1) + 0x9) = *(__int128*)((char*)("m_currentCenterScoreRatio") + 0x9);
        *(__int128*)(call_14_1) = *(__int128*)("m_currentCenterScoreRatio");
        *(__int128*)(&local_10) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_14_1) + 0x19) = 0;
        auto vcall_14_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_10, 296, vcall_14_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "m_startScoreRatioLerp";
        auto vcall_16_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_10, 300, vcall_16_1);
        sso_10 = "m_endScoreRatioLerp";
        auto vcall_18_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_10, 304, vcall_18_1);
        auto call_20_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_20_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_20_1) + 0xc) = *(__int128*)((char*)("m_isPulseWinningScoreEnabled") + 0xc);
        *(__int128*)(call_20_1) = *(__int128*)("m_isPulseWinningScoreEnabled");
        *(uint8_t*)((char*)(call_20_1) + 0x1c) = 0;
        auto vcall_20_2 = arg0->vfunc_7(3, 1);
        auto vcall_20_3 = arg0->vfunc_13(arg1, &local_10, 336, vcall_20_2);
        x0 = (int64_t)(vcall_20_3);
        if (((local_10) & 1) != 0) {
            auto call_21_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        // 0x130a858..0x130ada0: 338 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (7 unwind)
    }

    // helper @ 0x130af24 (20 bytes, 5 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130af24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x151) = 0;
        return sub_81cc84(arg0, g_data_0x2590d70, 0);
        // 0x130af24..0x130af38: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x130b058 (728 bytes, 182 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130b058(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s9 = 0.0f, s10 = 0.0f;
        int64_t local_0 = 0, local_8 = 0, local_c = 0;
        *(float*)((char*)(arg0) + 0x128) = farg0;
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 304);
        std::string sso_0 = "BackgroundImageLeft";
        auto call_0_2 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(call_0_2);
        x23 = 0x25a4618;
        s9 = (float)(((float)((int32_t)(((int32_t)(((int32_t)(call_0_1))))))));
        *(int32_t*)((char*)(x20) + 0x4c) = ((int32_t)(((int32_t)((s9 * farg0)))));
        sso_0 = "BackgroundImageRight";
        auto call_2_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        x20 = (int64_t)(call_2_1);
        x21 = (int64_t)(((int32_t)((s9 * farg0))));
        *(int32_t*)((char*)(x20) + 0x44) = ((int32_t)(((int32_t)((-((1.0f - farg0) * s9))))));
        auto call_4_1 = sub_6d0e74(*(int64_t*)(x23), 3, (1.0f - farg0), (-((1.0f - farg0) * s9)));
        *(int32_t*)((char*)(x20) + 0x4c) = ((int32_t)(((int32_t)((((1.0f - farg0) * s9) + ((float)((int32_t)(((int32_t)(call_4_1))))))))));
        sso_0 = "GauntletScoreOffset";
        auto call_4_2 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        x20 = (int64_t)(call_4_2);
        s10 = (float)(((1.0f - farg0) * s9));
        *(int32_t*)((char*)(x20) + 0x44) = ((int32_t)(((int32_t)(((farg0 + -0.5f) * s9)))));
        sso_0 = "PoleImageLeft";
        auto call_6_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp, ((farg0 + -0.5f) * s9));
        x20 = (int64_t)(call_6_1);
        *(uint8_t*)((char*)(x20) + 0x65) = 1;
        local_0 = 0;
        local_8 = (int64_t)(((int32_t)x21));
        local_c = (int64_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x50))));
        sub_1423b8c(x20, sp);
        sso_0 = "PoleImageRight";
        auto call_8_2 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        x19 = (int64_t)(call_8_2);
        *(uint8_t*)((char*)(x19) + 0x65) = 1;
        local_0 = (int64_t)(((int32_t)(((int32_t)((s9 - s10))))));
        local_8 = (int64_t)(((int32_t)(((int32_t)((s9 + s9))))));
        local_c = (int64_t)(((int32_t)(*(int32_t*)((char*)(x19) + 0x50))));
        auto call_10_1 = sub_1423b8c(x19, sp, (s9 - s10), (s9 + s9));
        x0 = (int64_t)(call_10_1);
        return x0;
        // 0x130b058..0x130b330: 182 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 19 basic blocks (3 unwind)
    }

    // helper @ 0x130b468 (240 bytes, 60 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130b468(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        local_0 = 16;
        sub_81cc84(arg0, sp, *(uint8_t*)((char*)(arg0) + 0x158));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std::string sso_0 = "BrainDot2";
        auto call_2_1 = sub_81cc84(arg0, sp, *(uint8_t*)((char*)(arg0) + 0x158));
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x130b468..0x130b558: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x130ba18 (304 bytes, 76 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto sub_130ba18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f;
        nzcv = arm64_fcmp_nzcv(this->m_endScoreRatioLerp, 3.4028235e+38f); // 0x130ba3c
        x0 = (int64_t)(this);
        s8 = (float)(this->m_endScoreRatioLerp);
        if (x0->m_endScoreRatioLerp != 3.4028235e+38f) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, s8); // 0x130ba80
            s0 = (float)(((TimeMgr*)(x20))->m_curTime);
            if (s0 <= s8) goto loc_130bab0;
            auto call_4_1 = sub_130b058(this, this->m_desiredCenterScoreRatio);
            this->m_endScoreRatioLerp = std::bit_cast<float>((int32_t)(0x7f7fffff));
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        loc_130bab0:
        nzcv = arm64_fcmp_nzcv(fabsf((s8 - this->m_startScoreRatioLerp)), 0.001f); // 0x130bac8
        x0 = (int64_t)(this->i32_138);
        s1 = (float)(this->m_startScoreRatioLerp);
        s2 = (float)((s8 - this->m_startScoreRatioLerp));
        if (fabsf((s8 - s1)) >= 0.001f) {
            nzcv = arm64_fcmp_nzcv(((s0 - s1) / s2), 0.0f); // 0x130bad8
            s0 = (float)(((s0 - s1) / s2));
            if (s0 <= 0.0f) goto loc_130bb24;
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x130bae4
            if (s0 < 1.0f) {
                auto call_9_1 = sub_7ca638();
                float fv9_2 = (this->m_previousCenterScoreRatio + (call_9_1 * (this->m_desiredCenterScoreRatio - this->m_previousCenterScoreRatio)));
                goto loc_130bb28;
            }
        }
        if ((uint64_t)(((int32_t)x0)) <= (uint64_t)(14)) {
            if ((((int32_t)((1 << (((int32_t)x0) & 31)))) & 30464) != 0) {
                loc_130bb24:
                loc_130bb28: // loop header
                return sub_130b058(this);
            }
        }
        goto loc_130bb28;
        // 0x130ba18..0x130bb48: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x130bb48 (244 bytes, 61 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto sub_130bb48(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_isPulseWinningScoreEnabled)) != 0) {
            auto v1_1 = (((uint64_t)(*(int64_t*)((char*)(x0) + 0x110)) < (uint64_t)(*(int64_t*)((char*)(x0) + 0x118))) ? (x0 + 328) : (x0 + 320));
            x19 = (int64_t)(*(int64_t*)(((*(int64_t*)(v1_1) == *(int64_t*)((char*)(x0) + 0x140)) ? (x0 + 328) : (x0 + 320))));
            x20 = (int64_t)(*(int64_t*)(v1_1));
            x21 = (int64_t)TimeMgr::GetInstance();
            auto call_3_1 = fmodf@plt(((TimeMgr*)(x21))->m_curTime, 2.0f);
            nzcv = arm64_fcmp_nzcv((call_3_1 * 0.5f), 0.0f); // 0x130bbd8
            s0 = (float)(1.0f);
            s1 = (float)((call_3_1 * 0.5f));
            if (s1 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s1, 1.0f); // 0x130bbe8
                s8 = (float)(1.0f);
                if (s1 < s8) {
                    auto call_5_1 = sub_7ca638(14, d1);
                    s0 = (float)(((call_5_1 * 0.20000005f) + s8));
                }
            }
            sub_93dc74(x20, s0, d0);
            return sub_93dc74(x19, 1.0f, 1.0f);
        }
        return x0;
        // 0x130bb48..0x130bc3c: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x130c1b8 (300 bytes, 75 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130c1b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f;
        int64_t local_18 = 0, local_8 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = fmod@plt(((double)((((TimeMgr*)(x20))->m_curTime - *(float*)((char*)(arg0) + 0x154)))), 3.0);
        nzcv = arm64_fcmp_nzcv((((float)(call_2_1)) / 3.0f), 0.0f); // 0x130c238
        x20 = 0;
        s0 = (float)((((float)(call_2_1)) / 3.0f));
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x130c248
            if (s0 < 1.0f) {
                auto call_4_1 = sub_7ca638(12);
                x20 = (int64_t)(((int32_t)((((call_4_1 * 0.45f) + 0.0f) * 255.0f))));
            }
        }
        sub_153bc90(&local_18, ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x152))) == 0) ? 2 : 6));
        sub_153bb9c(&local_8, &local_18);
        auto call_5_3 = sub_81cbe8(arg0, g_data_0x2590d70, &local_8);
        x0 = (int64_t)(call_5_3);
        return x0;
        // 0x130c1b8..0x130c2e4: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x130c308 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto AdaptorJoustPlayMeterHUD_0xb8_vfunc_0_0x130c308(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return HotUIAdaptor_vfunc_2_0x81c200((this - 184));
        // 0x130c308..0x130c310: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x130c310 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto AdaptorJoustPlayMeterHUD_0xb8_vfunc_1_0x130c310(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIAdaptor_vfunc_2_0x81c200((this - 184));
        return operator_delete@plt((this - 184));
        // 0x130c310..0x130c338: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x130c338 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto AdaptorJoustPlayMeterHUD_0xc0_vfunc_0_0x130c338(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return HotUIAdaptor_vfunc_2_0x81c200((this - 192));
        // 0x130c338..0x130c340: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x130c340 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto AdaptorJoustPlayMeterHUD_0xc0_vfunc_1_0x130c340(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIAdaptor_vfunc_2_0x81c200((this - 192));
        return operator_delete@plt((this - 192));
        // 0x130c340..0x130c368: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x130c368 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130c368(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x130c368..0x130c384: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1423b8c (24 bytes, 6 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1423b8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x210) = 1;
        *(__int128*)((arg0 + 532)) = *(__int128*)(arg1);
        return;
        // 0x1423b8c..0x1423ba4: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x24c1c60) ---
    //   [0] 0x130a674  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x130a850  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x81c200  inherited, implemented by HotUIAdaptor; introduced by Sexy::RtObject
    //   [3] 0x130c2e4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x130b9c8  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [94] 0x5ba478  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x130ada0  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0x130af38  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x130b564  own implementation (rendered above); introduced by HotUIAdaptor
};
