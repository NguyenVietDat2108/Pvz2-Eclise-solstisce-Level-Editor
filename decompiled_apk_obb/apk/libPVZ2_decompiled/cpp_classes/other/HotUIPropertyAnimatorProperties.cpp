// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HotUIPropertyAnimatorProperties | VTable: 0x2384000 (15 virtual slots) | type_info 0x2384080 | sizeof: 0x80 (128 bytes)
// C++ name: HotUIPropertyAnimatorProperties
// Inheritance (RTTI primary bases): HotUIPropertyAnimatorProperties -> HotUIComponentProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class HotUIPropertyAnimatorProperties : public HotUIComponentProperties {
public:
    // Member Fields (7 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t Targets; // +0x40 (HotUIComponentProperties :: std::vector<RtWeakPtr<>>, default=[])
    int32_t Curve; // +0x58 (HotUIPropertyAnimatorProperties :: CurveType, default="constant")
    int32_t TargetProperty; // +0x5c (HotUIPropertyAnimatorProperties :: PropertyAnimatorTarget, default="widgetx")
    int64_t FirstTargetCurve; // +0x60 (HotUIPropertyAnimatorProperties :: PropertyAnimatorCurveParams, default={"StartValue":0,"EndValue":0,"Duration":0,"PhaseOffset":0})
    int64_t NextTargetDelta; // +0x70 (HotUIPropertyAnimatorProperties :: PropertyAnimatorCurveParams, default={"StartValue":0,"EndValue":0,"Duration":0,"PhaseOffset":0})

    // vtable[0] @ 0x6756b0 (104 bytes, 26 instructions)
    // strings: ["HotUIPropertyAnimatorProperties"]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256c628));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256c628) = call_1_1;
            auto call_1_2 = HotUIComponentProperties_getRtClass_0x8a4510();
            call_1_1->vfunc_8("HotUIPropertyAnimatorProperties", call_1_2, &HotUIPropertyAnimatorProperties_construct_0x675718);
            PropertyAnimatorCurveParams_registerClass_0x675774();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256c628));
        }
        return x0;
        // 0x6756b0..0x675718: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x675ab8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x675ab8..0x675ac0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x67693c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIComponentProperties_vfunc_2_0x676860(this);
        return operator_delete@plt(this);
        // 0x67693c..0x676960: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x676960 (104 bytes, 26 instructions)
    // strings: ["HotUIPropertyAnimator"]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256c630));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256c630) = call_1_1;
            auto call_1_2 = HotUIComponent_getRtClass_0x8a4948();
            call_1_1->vfunc_8("HotUIPropertyAnimator", call_1_2, &HotUIPropertyAnimator_construct_0x676214);
            HotUIPropertyAnimator_registerClass_0x6762b4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256c630));
        }
        return x0;
        // 0x676960..0x6769c8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x675648 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto HotUIPropertyAnimatorProperties_getRtClass_0x675648(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256c628));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256c628) = call_1_1;
            auto call_1_2 = HotUIComponentProperties_getRtClass_0x8a4510();
            call_1_1->vfunc_8("HotUIPropertyAnimatorProperties", call_1_2, &HotUIPropertyAnimatorProperties_construct_0x675718);
            PropertyAnimatorCurveParams_registerClass_0x675774();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256c628));
        }
        return x0;
        // 0x675648..0x6756b0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x675718 (92 bytes, 23 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto HotUIPropertyAnimatorProperties_construct_0x675718(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(128);
        sub_676ad8();
        *(int64_t*)((char*)(call_0_1) + 0x70) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x78) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x60) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x68) = 0;
        *(int64_t*)(call_0_1) = &vtable_HotUIPropertyAnimatorProperties;
        *(int64_t*)((char*)(call_0_1) + 0x58) = 0;
        return call_0_1;
        // 0x675718..0x675774: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x675774 (836 bytes, 209 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto PropertyAnimatorCurveParams_registerClass_0x675774(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 14;
        local_21 = 0x78746567646977;
        local_38 = 0;
        sub_5baa34(&local_8, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 14;
        local_21 = 0x79746567646977;
        local_30 = 0;
        local_38 = 1;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        auto call_6_1 = sub_1624024();
        if (call_6_1 != 0) {
            auto call_7_1 = sub_162413c();
            x0 = (int64_t)(call_7_1);
            if (x0 != 0) {
                std::string sso_20 = "PropertyAnimatorTarget";
                x0->vfunc_6(&sso_20, &local_8, 0);
            }
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x19) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x19 != x8);
                x0 = (int64_t)(local_8);
                goto loc_6758fc;
            }
            x0 = (int64_t)(x19);
            loc_6758fc:
            operator_delete@plt(x0);
        }
        auto call_19_1 = sub_1624024();
        if (call_19_1 != 0) {
            auto call_20_1 = sub_162413c();
            x19 = (int64_t)(call_20_1);
            if (x19 != 0) {
                auto call_21_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_21_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_21_1) + 0xb) = *(__int128*)((char*)("PropertyAnimatorCurveParams") + 0xb);
                *(__int128*)(call_21_1) = *(__int128*)("PropertyAnimatorCurveParams");
                *(uint8_t*)((char*)(call_21_1) + 0x1b) = 0;
                x19->vfunc_5(&local_20, &PropertyAnimatorCurveParams_buildSymbols_0x675ac0, 16, 0);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
        }
        auto call_23_1 = sub_1624024();
        x0 = (int64_t)(call_23_1);
        if (x0 != 0) {
            auto call_24_1 = sub_162413c();
            x0 = (int64_t)(call_24_1);
            x19 = (int64_t)(call_24_1);
            if (x0 != 0) {
                auto call_25_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_25_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
                *(__int128*)((char*)(call_25_1) + 0xf) = *(__int128*)((char*)("HotUIPropertyAnimatorProperties") + 0xf);
                *(__int128*)(call_25_1) = *(__int128*)("HotUIPropertyAnimatorProperties");
                *(uint8_t*)((char*)(call_25_1) + 0x1f) = 0;
                auto vcall_25_2 = x19->vfunc_5(&local_20, &HotUIPropertyAnimatorProperties_buildSymbols_0x675cec, 128, 0);
                x0 = (int64_t)(vcall_25_2);
                if (((local_20) & 1) != 0) {
                    auto call_26_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_26_1);
                }
            }
        }
        return x0;
        // 0x675774..0x675ab8: 209 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 49 basic blocks (4 unwind)
    }

    // helper @ 0x675ac0 (556 bytes, 139 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto PropertyAnimatorCurveParams_buildSymbols_0x675ac0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_8 = 0, local_9 = 0;
        std::string sso_0 = "StartValue";
        auto vcall_0_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 16;
        local_1 = 0x65756c6156646e45;
        local_9 = 0;
        auto vcall_2_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 4, vcall_2_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 16;
        local_1 = 0x6e6f697461727544;
        local_9 = 0;
        auto vcall_4_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 8, vcall_4_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "PhaseOffset";
        auto vcall_6_1 = arg0->vfunc_7(8, 4);
        auto vcall_6_2 = arg0->vfunc_13(arg1, sp, 12, vcall_6_1);
        x0 = (int64_t)(vcall_6_2);
        return x0;
        // 0x675ac0..0x675cec: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x675cec (1112 bytes, 278 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto HotUIPropertyAnimatorProperties_buildSymbols_0x675cec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256c628));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256c628) = call_1_1;
            auto call_1_2 = HotUIComponentProperties_getRtClass_0x8a4510();
            call_1_1->vfunc_8("HotUIPropertyAnimatorProperties", call_1_2, &HotUIPropertyAnimatorProperties_construct_0x675718);
            PropertyAnimatorCurveParams_registerClass_0x675774();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256c628));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256c628));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256c628) = call_3_1;
            auto call_3_2 = HotUIComponentProperties_getRtClass_0x8a4510();
            call_3_1->vfunc_8("HotUIPropertyAnimatorProperties", call_3_2, &HotUIPropertyAnimatorProperties_construct_0x675718);
            PropertyAnimatorCurveParams_registerClass_0x675774();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256c628));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_4_1);
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0x10) = *(int64_t*)((char*)("HotUIComponentProperties") + 0x10);
        *(__int128*)(call_4_1) = *(__int128*)("HotUIComponentProperties");
        *(uint8_t*)((char*)(call_4_1) + 0x18) = 0;
        auto vcall_4_2 = arg0->vfunc_11(&local_50);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        arg0->vfunc_12(arg1, x21, 0);
        local_50 = 0;
        local_58 = 0;
        local_50 = 10;
        local_30 = 0;
        local_38 = 0;
        local_30 = 18;
        local_60 = 0;
        std::string sso_30 = "CurveType";
        auto call_6_2 = sub_161b22c(arg0, &sso_30);
        arg0->vfunc_13(arg1, &local_50, 88, call_6_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        local_50 = 28;
        local_30 = 44;
        std::string sso_50 = "TargetProperty";
        sso_30 = "PropertyAnimatorTarget";
        auto call_10_1 = sub_161b22c(arg0, &sso_30);
        arg0->vfunc_13(arg1, &sso_50, 92, call_10_1);
        sso_50 = "FirstTargetCurve";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_14_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_14_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)(&local_20) = *(__int128*)((char*)("PropertyAnimatorCurveParams") + 0xb);
        *(__int128*)((char*)(call_14_1) + 0xb) = *(__int128*)((char*)("PropertyAnimatorCurveParams") + 0xb);
        *(__int128*)(&local_0) = *(__int128*)("PropertyAnimatorCurveParams");
        *(__int128*)(call_14_1) = *(__int128*)("PropertyAnimatorCurveParams");
        *(uint8_t*)((char*)(call_14_1) + 0x1b) = 0;
        auto call_14_2 = sub_161b22c(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 96, call_14_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_50 = 0;
        local_58 = 0;
        local_50 = 30;
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        sso_50 = "NextTargetDelta";
        auto call_18_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_18_1);
        *(uint8_t*)((char*)(call_18_1) + 0x1b) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&local_10);
        *(__int128*)((char*)(call_18_1) + 0xb) = *(__int128*)(&local_20);
        *(__int128*)(call_18_1) = *(__int128*)(&local_0);
        auto call_18_2 = sub_161b22c(arg0, &local_30);
        auto vcall_18_3 = arg0->vfunc_13(arg1, &sso_50, 112, call_18_2);
        x0 = (int64_t)(vcall_18_3);
        if (((local_30) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        // 0x675cec..0x676144: 278 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 36 basic blocks (4 unwind)
    }

    // helper @ 0x676ad8 (296 bytes, 74 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_676ad8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)(arg0) = &vtable_HotUIComponentProperties;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        auto call_0_2 = sub_5afa28((arg0 + 0x28), g_data_0x1c7dc30, 0);
        return call_0_2;
        // 0x676ad8..0x676c00: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x2384000) ---
    //   [0] 0x6756b0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x675ab8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x676860  inherited, implemented by HotUIComponentProperties; introduced by Sexy::RtObject
    //   [3] 0x67693c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5b2110  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
    //   [14] 0x676960  own implementation (rendered above); introduced by HotUIComponentProperties
};
