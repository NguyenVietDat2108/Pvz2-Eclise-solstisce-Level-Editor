// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HotUIAnimProperties | VTable: 0x2389430 (15 virtual slots) | type_info 0x23894b0 | sizeof: 0x290 (656 bytes)
// C++ name: HotUIAnimProperties
// Inheritance (RTTI primary bases): HotUIAnimProperties -> HotUIWidgetProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class HotUIAnimProperties : public HotUIWidgetProperties {
public:
    // Member Fields (33 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    void* Name; // +0x28 (HotUIWidgetProperties :: std::string, default="")
    int64_t Width; // +0x40 (HotUIWidgetProperties :: DynamicSizeData, default={})
    int64_t Height; // +0x60 (HotUIWidgetProperties :: DynamicSizeData, default={})
    int64_t MinWidth; // +0x80 (HotUIWidgetProperties :: DynamicSizeData, default={})
    int64_t MinHeight; // +0xa0 (HotUIWidgetProperties :: DynamicSizeData, default={})
    int64_t MaxWidth; // +0xc0 (HotUIWidgetProperties :: DynamicSizeData, default={})
    int64_t MaxHeight; // +0xe0 (HotUIWidgetProperties :: DynamicSizeData, default={})
    int64_t Padding; // +0x100 (HotUIWidgetProperties :: DynamicPadding, default={"Left":{},"Top":{},"Right":{},"Bottom":{}})
    int64_t Children; // +0x180 (HotUIWidgetProperties :: std::vector<RtWeakPtr<>>, default=[])
    int64_t Anchor; // +0x198 (HotUIWidgetProperties :: AnchorDescriptor)
    bool IgnoreMouseInput; // +0x1f0 (HotUIWidgetProperties :: bool, default=false)
    bool EntryPoint; // +0x1f1 (HotUIWidgetProperties :: bool, default=false)
    float DarkenBackground; // +0x1f4 (HotUIWidgetProperties :: float, default=0)
    bool IgnoreClipRect; // +0x1f8 (HotUIWidgetProperties :: bool, default=false)
    bool ClearClipRect; // +0x1f9 (HotUIWidgetProperties :: bool, default=false)
    bool IgnoreSafeArea; // +0x1fa (HotUIWidgetProperties :: bool, default=false)
    int64_t Resources; // +0x200 (HotUIWidgetProperties :: std::vector<std::string>, default=[])
    void* PopAnimName; // +0x218 (HotUIAnimProperties :: std::string, default="")
    char* PopAnimName_data; // +0x228 (HotUIAnimProperties::PopAnimName.__data_ :: char*)
    void* PopAnimRigClass; // +0x230 (HotUIAnimProperties :: std::string, default="PopAnimRig")
    char* PopAnimRigClass_data; // +0x240 (HotUIAnimProperties::PopAnimRigClass.__data_ :: char*)
    float OffsetPercentX; // +0x248 (HotUIAnimProperties :: float, default=0)
    float OffsetPercentY; // +0x24c (HotUIAnimProperties :: float, default=0)
    float ScaleOverride; // +0x250 (HotUIAnimProperties :: float, default=1)
    float RotationDegrees; // +0x254 (HotUIAnimProperties :: float, default=0)
    void* InitialAnimationName; // +0x258 (HotUIAnimProperties :: std::string, default="")
    char* InitialAnimationName_data; // +0x268 (HotUIAnimProperties::InitialAnimationName.__data_ :: char*)
    int64_t AnimLayersToDisable; // +0x270 (HotUIAnimProperties :: std::vector<std::string>, default=[])
    int64_t AnimLayersToDisable_end; // +0x278 (HotUIAnimProperties::AnimLayersToDisable.__end_ :: int64_t)
    int32_t DrawStyle; // +0x288 (HotUIAnimProperties :: UIImageDrawStyle)
    int32_t PlayStyle; // +0x28c (HotUIAnimProperties :: HotUIAnimPlayStyle, default="playandcontinue")

    // vtable[0] @ 0x6ae198 (104 bytes, 26 instructions)
    // strings: ["HotUIAnimProperties"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d2d0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256d2d0) = call_1_1;
            auto call_1_2 = HotUIWidgetProperties_getRtClass_0x8b7838();
            call_1_1->vfunc_8("HotUIAnimProperties", call_1_2, &HotUIAnimProperties_construct_0x6ae200);
            HotUIAnimProperties_registerClass_0x6ae240();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d2d0));
        }
        return x0;
        // 0x6ae198..0x6ae200: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6ae754 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6ae754..0x6ae75c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6b01c4 (196 bytes, 49 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_HotUIAnimProperties;
        x20 = (int64_t)(this->AnimLayersToDisable);
        if (x20 != 0) {
            x8 = (int64_t)(this->AnimLayersToDisable_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->AnimLayersToDisable);
                goto loc_6b0228;
            }
            x0 = (int64_t)(x20);
            loc_6b0228:
            this->AnimLayersToDisable_end = x20;
            operator_delete@plt(x0);
        }
        if (((this->InitialAnimationName) & 1) == 0) {
            if (((this->PopAnimRigClass) & 1) != 0) goto loc_6b0274;
            loc_6b0240: // loop header
            if (((this->PopAnimName) & 1) != 0) {
                loc_6b0248: // loop header
                operator_delete@plt(this->PopAnimName_data);
            }
            loc_6b0250: // loop header
            return HotUIWidgetProperties_vfunc_2_0x63a0e4(this);
        }
        operator_delete@plt(this->InitialAnimationName_data);
        if (((this->PopAnimRigClass) & 1) == 0) goto loc_6b0240;
        loc_6b0274:
        operator_delete@plt(this->PopAnimRigClass_data);
        if (((this->PopAnimName) & 1) != 0) goto loc_6b0248;
        goto loc_6b0250;
        // 0x6b01c4..0x6b0288: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6b0288 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIAnimProperties_vfunc_2_0x6b01c4(this);
        return operator_delete@plt(this);
        // 0x6b0288..0x6b02ac: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x6b02ac (104 bytes, 26 instructions)
    // strings: ["HotUIAnim"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d2d8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256d2d8) = call_1_1;
            auto call_1_2 = HotUIWidget_getRtClass_0x8b9b80();
            call_1_1->vfunc_8("HotUIAnim", call_1_2, &HotUIAnim_construct_0x6aef44);
            HotUIAnim_registerClass_0x6aefdc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d2d8));
        }
        return x0;
        // 0x6b02ac..0x6b0314: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6ae130 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto HotUIAnimProperties_getRtClass_0x6ae130(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d2d0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256d2d0) = call_1_1;
            auto call_1_2 = HotUIWidgetProperties_getRtClass_0x8b7838();
            call_1_1->vfunc_8("HotUIAnimProperties", call_1_2, &HotUIAnimProperties_construct_0x6ae200);
            HotUIAnimProperties_registerClass_0x6ae240();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d2d0));
        }
        return x0;
        // 0x6ae130..0x6ae198: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6ae200 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto HotUIAnimProperties_construct_0x6ae200(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(656);
        sub_6ae618();
        return call_0_1;
        // 0x6ae200..0x6ae240: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x6ae240 (984 bytes, 246 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto HotUIAnimProperties_registerClass_0x6ae240(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_19 = 0, local_1d = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_18 = 30;
        local_0 = 0;
        local_8 = 0;
        std::string sso_18 = "playandcontinue";
        local_30 = 0;
        sub_5baa34(sp, &sso_18);
        sso_18 = "playandstop";
        local_30 = 1;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 8;
        local_28 = 0;
        local_19 = 0x656e6f6e;
        local_1d = 0;
        local_30 = 2;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 10;
        local_1d = 100;
        local_28 = 0;
        local_19 = 0x65786966;
        local_30 = 3;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_14_1 = sub_1624024();
        if (call_14_1 != 0) {
            auto call_15_1 = sub_162413c();
            x0 = (int64_t)(call_15_1);
            if (x0 != 0) {
                sso_18 = "HotUIAnimPlayStyle";
                x0->vfunc_6(&sso_18, sp, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_6ae4e4;
            }
            x0 = (int64_t)(x20);
            loc_6ae4e4:
            operator_delete@plt(x0);
        }
        auto call_27_1 = sub_1624024();
        x0 = (int64_t)(call_27_1);
        if (x0 != 0) {
            auto call_28_1 = sub_162413c();
            x0 = (int64_t)(call_28_1);
            if (x0 != 0) {
                sso_18 = "HotUIAnimProperties";
                auto vcall_29_1 = x0->vfunc_5(&sso_18, &HotUIAnimProperties_buildSymbols_0x6ae75c, 656, 0);
                x0 = (int64_t)(vcall_29_1);
            }
        }
        return x0;
        // 0x6ae240..0x6ae618: 246 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 54 basic blocks (6 unwind)
    }

    // helper @ 0x6ae618 (316 bytes, 79 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6ae618(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_63a354(arg0);
        *(int64_t*)(arg0) = &vtable_HotUIAnimProperties;
        *(int64_t*)((char*)(arg0) + 0x218) = 0;
        *(__int128*)((char*)(arg0) + 0x230) = 0.0;
        *(__int128*)((char*)(arg0) + 0x240) = 0.0;
        *(__int128*)((char*)(arg0) + 0x220) = 0.0;
        *(__int128*)((arg0 + 600)) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x280) = 0;
        *(int64_t*)((char*)(arg0) + 0x278) = 0;
        *(int64_t*)((char*)(arg0) + 0x270) = 0;
        *(int64_t*)((char*)(arg0) + 0x268) = 0;
        *(float*)((char*)(arg0) + 0x250) = 1.0f;
        *(float*)((char*)(arg0) + 0x254) = 0.0f;
        auto call_0_2 = sub_5afa28((arg0 + 560), "PopAnimRig", 10);
        *(int32_t*)((char*)(arg0) + 0x28c) = 0;
        return call_0_2;
        // 0x6ae618..0x6ae754: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x6ae75c (1816 bytes, 454 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto HotUIAnimProperties_buildSymbols_0x6ae75c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256d2d0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x2d0) = call_1_1;
            auto call_1_2 = HotUIWidgetProperties_getRtClass_0x8b7838();
            call_1_1->vfunc_8("HotUIAnimProperties", call_1_2, &HotUIAnimProperties_construct_0x6ae200);
            HotUIAnimProperties_registerClass_0x6ae240();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x2d0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x2d0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x2d0) = call_3_1;
            auto call_3_2 = HotUIWidgetProperties_getRtClass_0x8b7838();
            call_3_1->vfunc_8("HotUIAnimProperties", call_3_2, &HotUIAnimProperties_construct_0x6ae200);
            HotUIAnimProperties_registerClass_0x6ae240();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x2d0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "HotUIWidgetProperties";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "PopAnimName";
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, &sso_20, 536, vcall_6_3);
        sso_20 = "PopAnimRigClass";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 560, vcall_8_2);
        sso_20 = "OffsetPercentX";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 584, vcall_10_1);
        sso_20 = "OffsetPercentY";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 588, vcall_12_1);
        sso_20 = "ScaleOverride";
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 592, vcall_14_1);
        sso_20 = "RotationDegrees";
        auto vcall_16_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 596, vcall_16_1);
        sso_20 = "InitialAnimationName";
        auto vcall_18_1 = arg0->vfunc_7(4, 1);
        auto vcall_18_2 = arg0->vfunc_10(0, vcall_18_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 600, vcall_18_2);
        sso_20 = "AnimLayersToDisable";
        local_0 = 0;
        local_10 = 0;
        auto call_20_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_20_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_20_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_20_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_20_1) + 0x18) = 0;
        auto call_20_2 = sub_5c2ba8(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 624, call_20_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "DrawStyle";
        local_20 = 18;
        local_30 = 0;
        std::string sso_0 = "UIImageDrawStyle";
        auto call_24_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 648, call_24_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "PlayStyle";
        sso_0 = "HotUIAnimPlayStyle";
        auto call_28_1 = sub_161b22c(arg0, sp);
        auto vcall_28_2 = arg0->vfunc_13(arg1, &sso_20, 652, call_28_1);
        x0 = (int64_t)(vcall_28_2);
        return x0;
        // 0x6ae75c..0x6aee74: 454 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 52 basic blocks (10 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x2389430) ---
    //   [0] 0x6ae198  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6ae754  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6b01c4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x6b0288  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x6b02ac  own implementation (rendered above); introduced by HotUIWidgetProperties
};
